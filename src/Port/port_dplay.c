#include "types.h"
#include "types_directx.h"
#include "globals.h"
#include "Win95/stdComm.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <wchar.h>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <winsock2.h>
#include <ws2tcpip.h>
#include <io.h>
#define close closesocket
typedef int socklen_t;
static int dp_socket_init(void){ static int inited=0; if(!inited){ WSADATA w; WSAStartup(MAKEWORD(2,2),&w); inited=1;} return 1; }
static void dp_set_nonblock(int s){ u_long m=1; ioctlsocket((SOCKET)s, FIONBIO, &m); }
#ifndef inet_aton
static int inet_aton(const char* cp, struct in_addr* inp){ if(!cp||!inp) return 0; inp->s_addr = inet_addr(cp); return inp->s_addr != INADDR_NONE; }
#endif
#else
#include <arpa/inet.h>
#include <sys/socket.h>
#include <sys/select.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
static int dp_socket_init(void){ return 1; }
static void dp_set_nonblock(int s){ fcntl(s, F_SETFL, fcntl(s,F_GETFL,0) | O_NONBLOCK); }
#endif

/* Minimal Linux DirectPlay4 shim (TCP/IP LAN / direct-IP).
 * Implements the subset used by swe1r-recomp so multiplayer menus work.
 */

#define DP_OK 0
#define DPERR_GENERIC ((HRESULT)0x80004005L)
#define DPERR_UNSUPPORTED ((HRESULT)0x80004001L)
#define DPERR_INVALIDPARAMS ((HRESULT)0x80070057L)
#define DPERR_UNINITIALIZED ((HRESULT)0x80040000L | 0x1501)
#define DPERR_INVALIDPLAYER ((HRESULT)0x80040000L | 0x1505)
#define DPERR_BUFFERTOOSMALL ((HRESULT)0x80040000L | 0x150A)
#define DPERR_NOMESSAGES ((HRESULT)0x80040000L | 0x1510)
#define DPERR_NOSESSIONS ((HRESULT)0x80040000L | 0x150D)

#ifndef DPENUMSESSIONS_AVAILABLE
#define DPENUMSESSIONS_AVAILABLE 0x00000001
#endif
#ifndef DPENUMSESSIONS_ASYNC
#define DPENUMSESSIONS_ASYNC 0x00000010
#endif
#ifndef DPOPEN_CREATE
#define DPOPEN_CREATE 0x00000001
#endif
#ifndef DPOPEN_JOIN
#define DPOPEN_JOIN 0x00000002
#endif
#ifndef DPENUMPLAYERS_LOCAL
#define DPENUMPLAYERS_LOCAL 0x00000008
#endif
#ifndef DPENUMPLAYERS_REMOTE
#define DPENUMPLAYERS_REMOTE 0x00000010
#endif
#ifndef DPENUMPLAYERS_ALL
#define DPENUMPLAYERS_ALL 0x00000000
#endif
#ifndef DPPLAYER_LOCAL
#define DPPLAYER_LOCAL 0x00000008
#endif

typedef struct PortDP PortDP;
typedef struct PortPlayer { DPID id; char shortName[128]; char longName[128]; int local; int used; } PortPlayer;
typedef struct PortMsg { DPID from; DPID to; DWORD size; uint8_t* data; struct PortMsg* next; } PortMsg;

struct PortDP {
    IDirectPlay4 iface;
    int initialized;
    int open;
    int isHost;
    GUID appGuid;
    DPSESSIONDESC2 session;
    char sessionName[128];
    PortPlayer players[16];
    DPID nextPlayerId;
    PortMsg* head;
    PortMsg* tail;
#if 1 /* port networking */
    int sock;           /* UDP socket */
    uint16_t port;
    struct sockaddr_in peer; /* for join: host addr; for host: last peer */
    int hasPeer;
#endif
};

static size_t dp_mbstowcs(wchar_t* dst, const char* src, size_t n);
static size_t dp_wcstombs(char* dst, const wchar_t* src, size_t n);
static PortDP g_dp;

static void dp_push(PortDP* dp, DPID from, DPID to, const void* data, DWORD size)
{
    PortMsg* m = (PortMsg*)calloc(1, sizeof(PortMsg));
    if (!m) return;
    m->from = from; m->to = to; m->size = size;
    m->data = (uint8_t*)malloc(size ? size : 1);
    if (data && size) memcpy(m->data, data, size);
    if (dp->tail) dp->tail->next = m; else dp->head = m;
    dp->tail = m;
}

static PortPlayer* dp_find_player(PortDP* dp, DPID id)
{
    int i; for (i=0;i<16;i++) if (dp->players[i].used && dp->players[i].id==id) return &dp->players[i];
    return NULL;
}

static HRESULT __stdcall dp_QueryInterface(IDirectPlay4* This, IID* riid, LPVOID* ppvObj) { (void)This; (void)riid; if (ppvObj) *ppvObj = NULL; return DPERR_UNSUPPORTED; }
static ULONG __stdcall dp_AddRef(IDirectPlay4* This) { (void)This; return 1; }
static ULONG __stdcall dp_Release(IDirectPlay4* This) { (void)This; return 0; }
static HRESULT __stdcall dp_AddPlayerToGroup(IDirectPlay4* This, DPID a, DPID b){(void)This;(void)a;(void)b;return DP_OK;}
static HRESULT __stdcall dp_Close(IDirectPlay4* This)
{
    PortDP* dp=(PortDP*)This;
    PortMsg* m=dp->head;
    while(m){ PortMsg* n=m->next; free(m->data); free(m); m=n; }
    dp->head=dp->tail=NULL;
#if 1 /* port networking */
    if (dp->sock >= 0) { close(dp->sock); dp->sock = -1; }
#endif
    dp->open = 0; dp->isHost = 0; dp->hasPeer = 0; memset(dp->players,0,sizeof(dp->players));
    return DP_OK;
}
static HRESULT __stdcall dp_CreateGroup(IDirectPlay4* This, LPDPID id, LPDPNAME n, LPVOID d, DWORD ds, DWORD f){(void)This;(void)n;(void)d;(void)ds;(void)f; if(id)*id=0x1000; return DP_OK;}
static HRESULT __stdcall dp_CreatePlayer(IDirectPlay4* This, LPDPID lpidPlayer, LPDPNAME lpPlayerName, HANDLE hEvent, LPVOID lpData, DWORD dwDataSize, DWORD dwFlags)
{
    PortDP* dp=(PortDP*)This; int i;
    (void)hEvent;(void)lpData;(void)dwDataSize;(void)dwFlags;
    for(i=0;i<16;i++) if(!dp->players[i].used) {
        dp->players[i].used=1;
        dp->players[i].id = ++dp->nextPlayerId;
        dp->players[i].local = 1;
        if (lpPlayerName) {
            if (lpPlayerName->lpszShortName) {
                dp_wcstombs(dp->players[i].shortName, lpPlayerName->lpszShortName, 127);
                dp->players[i].shortName[127]=0;
            } else if (lpPlayerName->lpszShortNameA) {
                strncpy(dp->players[i].shortName, lpPlayerName->lpszShortNameA, 127);
            }
            if (lpPlayerName->lpszLongName) {
                dp_wcstombs(dp->players[i].longName, lpPlayerName->lpszLongName, 127);
                dp->players[i].longName[127]=0;
            } else if (lpPlayerName->lpszLongNameA) {
                strncpy(dp->players[i].longName, lpPlayerName->lpszLongNameA, 127);
            }
        }
        if(lpidPlayer) *lpidPlayer = dp->players[i].id;
        return DP_OK;
    }
    return DPERR_GENERIC;
}
static HRESULT __stdcall dp_DeletePlayerFromGroup(IDirectPlay4* This, DPID a, DPID b){(void)This;(void)a;(void)b;return DP_OK;}
static HRESULT __stdcall dp_DestroyGroup(IDirectPlay4* This, DPID a){(void)This;(void)a;return DP_OK;}
static HRESULT __stdcall dp_DestroyPlayer(IDirectPlay4* This, DPID id){ PortDP*dp=(PortDP*)This; PortPlayer*p=dp_find_player(dp,id); if(p) memset(p,0,sizeof(*p)); return DP_OK; }
static HRESULT __stdcall dp_EnumGroupPlayers(IDirectPlay4* This, DPID g, GUID* a, LPDPENUMPLAYERSCALLBACK2 cb, LPVOID ctx, DWORD f){(void)This;(void)g;(void)a;(void)cb;(void)ctx;(void)f;return DP_OK;}
static HRESULT __stdcall dp_EnumGroups(IDirectPlay4* This, GUID* a, LPDPENUMPLAYERSCALLBACK2 cb, LPVOID ctx, DWORD f){(void)This;(void)a;(void)cb;(void)ctx;(void)f;return DP_OK;}
static HRESULT __stdcall dp_EnumPlayers(IDirectPlay4* This, GUID* lpISP, LPDPENUMPLAYERSCALLBACK2 lpEnumPlayersCallback2, LPVOID lpContext, DWORD dwFlags)
{
    PortDP* dp=(PortDP*)This; int i;
    (void)lpISP;
    if (!lpEnumPlayersCallback2) return DPERR_INVALIDPARAMS;
    for(i=0;i<16;i++) {
        PortPlayer* p=&dp->players[i];
        if(!p->used) continue;
        if ((dwFlags & DPENUMPLAYERS_LOCAL) && !p->local) continue;
        if ((dwFlags & DPENUMPLAYERS_REMOTE) && p->local) continue;
        {
            DPNAME name; static wchar_t wshort[16][128]; static wchar_t wlong[16][128];
            memset(&name,0,sizeof(name)); name.dwSize=sizeof(name);
            dp_mbstowcs(wshort[i], p->shortName[0] ? p->shortName : "Player", 127); wshort[i][127]=0;
            dp_mbstowcs(wlong[i], p->longName[0] ? p->longName : (p->shortName[0]?p->shortName:"Player"), 127); wlong[i][127]=0;
            name.lpszShortName = wshort[i];
            name.lpszLongName = wlong[i];
            if (!lpEnumPlayersCallback2(p->id, 0, &name, p->local?DPPLAYER_LOCAL:0, lpContext)) break;
        }
    }
    return DP_OK;
}

static HRESULT __stdcall dp_EnumSessions(IDirectPlay4* This, LPDPSESSIONDESC2 lpThisSD, DWORD dwTimeout, LPDPENUMSESSIONSCALLBACK2 lpEnumSessionsCallback2, LPVOID lpContext, DWORD dwFlags)
{
    PortDP* dp=(PortDP*)This;
    (void)lpThisSD; (void)dwTimeout;
    if (!lpEnumSessionsCallback2) return DPERR_INVALIDPARAMS;

    /* Direct-IP mode: advertise a joinable session (use SWR_DP_HOST on join side). */
    {
        const char* host = getenv("SWR_DP_HOST");
        DPSESSIONDESC2 sd; memset(&sd,0,sizeof(sd));
        sd.dwSize = sizeof(sd);
        sd.dwFlags = 0;
        sd.guidInstance = dp->appGuid; /* stable enough */
        sd.guidApplication = dp->appGuid;
        sd.dwMaxPlayers = 8;
        sd.dwCurrentPlayers = host && *host ? 1 : 0;
        sd.lpszSessionName = (wchar_t*)L"SWR LAN (Direct IP)";
        lpEnumSessionsCallback2(&sd, (LPDWORD)&dwTimeout, 0, lpContext);
    }
    (void)dwFlags;
    return DP_OK;
}


static HRESULT __stdcall dp_GetCaps(IDirectPlay4* This, LPDPCAPS caps, DWORD f){(void)f; if(caps){ memset(caps,0,sizeof(*caps)); caps->dwSize=sizeof(*caps); caps->dwFlags=0; caps->dwMaxBufferSize=8192; caps->dwMaxQueueSize=0; caps->dwMaxPlayers=8; caps->dwHundredBaud=0; caps->dwLatency=0; caps->dwMaxLocalPlayers=1; caps->dwHeaderLength=0; caps->dwTimeout=5000; } (void)This; return DP_OK;}
static HRESULT __stdcall dp_GetGroupData(IDirectPlay4* This, DPID a, LPVOID b, LPDWORD c, DWORD d){(void)This;(void)a;(void)b;if(c)*c=0;(void)d;return DP_OK;}
static HRESULT __stdcall dp_GetGroupName(IDirectPlay4* This, DPID a, LPVOID b, LPDWORD c){(void)This;(void)a;(void)b;if(c)*c=0;return DP_OK;}
static HRESULT __stdcall dp_GetMessageCount(IDirectPlay4* This, DPID a, LPDWORD c){(void)This;(void)a;if(c)*c=0;return DP_OK;}
static HRESULT __stdcall dp_GetPlayerAddress(IDirectPlay4* This, DPID a, LPVOID b, LPDWORD c){(void)This;(void)a;(void)b;if(c)*c=0;return DP_OK;}
static HRESULT __stdcall dp_GetPlayerCaps(IDirectPlay4* This, DPID a, LPDPCAPS c, DWORD f){(void)This;(void)a;(void)f; if(c){memset(c,0,sizeof(*c)); c->dwSize=sizeof(*c);} return DP_OK;}
static HRESULT __stdcall dp_GetPlayerData(IDirectPlay4* This, DPID a, LPVOID b, LPDWORD c, DWORD d){(void)This;(void)a;(void)b;if(c)*c=0;(void)d;return DP_OK;}

static HRESULT __stdcall dp_GetPlayerName(IDirectPlay4* This, DPID id, LPVOID lpData, LPDWORD lpdwDataSize)
{
    PortDP* dp=(PortDP*)This; PortPlayer* p=dp_find_player(dp,id);
    DPNAME name; DWORD need;
    static wchar_t ws[128]; static wchar_t wl[128];
    if (!lpdwDataSize) return DPERR_INVALIDPARAMS;
    memset(&name,0,sizeof(name)); name.dwSize=sizeof(name);
    dp_mbstowcs(ws, (p && p->shortName[0]) ? p->shortName : "Player", 127); ws[127]=0;
    dp_mbstowcs(wl, (p && p->longName[0]) ? p->longName : ((p && p->shortName[0])?p->shortName:"Player"), 127); wl[127]=0;
    name.lpszShortName = ws;
    name.lpszLongName = wl;
    need = sizeof(DPNAME);
    if (!lpData || *lpdwDataSize < need) { *lpdwDataSize = need; return DPERR_BUFFERTOOSMALL; }
    memcpy(lpData, &name, sizeof(name));
    *lpdwDataSize = need;
    return DP_OK;
}

static HRESULT __stdcall dp_GetSessionDesc(IDirectPlay4* This, LPVOID lpData, LPDWORD lpdwDataSize)
{
    PortDP* dp=(PortDP*)This; DWORD need=sizeof(DPSESSIONDESC2);
    if (!lpdwDataSize) return DPERR_INVALIDPARAMS;
    if (!lpData || *lpdwDataSize < need) { *lpdwDataSize = need; return DPERR_BUFFERTOOSMALL; }
    memcpy(lpData, &dp->session, sizeof(dp->session));
    ((DPSESSIONDESC2*)lpData)->dwSize = sizeof(DPSESSIONDESC2);
    {
        static wchar_t wname[128];
        dp_mbstowcs(wname, dp->sessionName[0] ? dp->sessionName : "SWR Session", 127); wname[127]=0;
        ((DPSESSIONDESC2*)lpData)->lpszSessionName = wname;
    }
    *lpdwDataSize = need;
    return DP_OK;
}

static HRESULT __stdcall dp_Initialize(IDirectPlay4* This, GUID* g){ PortDP*dp=(PortDP*)This; if(g) dp->appGuid=*g; dp->initialized=1; return DP_OK; }

static size_t dp_dp_mbstowcs(wchar_t* dst, const char* src, size_t n)
{
    size_t i=0; if(!dst||!src) return 0;
    for(; i<n && src[i]; i++) dst[i] = (unsigned char)src[i];
    if(i<n) dst[i]=0;
    return i;
}
static size_t dp_mbstowcs(wchar_t* dst, const char* src, size_t n)
{
    size_t i=0; if(!dst||!src) return 0;
    for(; i<n && src[i]; i++) dst[i] = (unsigned char)src[i];
    if(i<n) dst[i]=0;
    return i;
}
static size_t dp_wcstombs(char* dst, const wchar_t* src, size_t n)
{
    size_t i=0; if(!dst||!src) return 0;
    for(; i<n && src[i]; i++) dst[i] = (char)(src[i] & 0xFF);
    if(i<n) dst[i]=0;
    return i;
}

static const char* dp_prompt_host_ip(void)
{
    static char ipbuf[128];
    const char* env = getenv("SWR_DP_HOST");
    if (env && *env) return env;
#if !defined(_WIN32)
    {
        FILE* f;
        const char* const cmds[] = {
            "zenity --entry --title='SWE1R LAN' --text='Enter host IP address:' 2>/dev/null",
            "kdialog --inputbox 'Enter host IP address:' '127.0.0.1' 2>/dev/null",
            "yad --entry --title='SWE1R LAN' --text='Enter host IP address:' 2>/dev/null",
            NULL
        };
        int i;
        for (i = 0; cmds[i]; i++) {
            f = popen(cmds[i], "r");
            if (!f) continue;
            if (fgets(ipbuf, sizeof(ipbuf), f)) {
                size_t n = strlen(ipbuf);
                while (n > 0 && (ipbuf[n-1]=='\n' || ipbuf[n-1]=='\r' || ipbuf[n-1]==' ')) ipbuf[--n]=0;
                pclose(f);
                if (n > 0) {
                    return ipbuf;
                }
            } else {
                pclose(f);
            }
        }
    }
#endif
    /* terminal fallback */
    fflush(stderr);
    if (fgets(ipbuf, sizeof(ipbuf), stdin)) {
        size_t n = strlen(ipbuf);
        while (n > 0 && (ipbuf[n-1]=='\n' || ipbuf[n-1]=='\r' || ipbuf[n-1]==' ')) ipbuf[--n]=0;
        if (n > 0) return ipbuf;
    }
    return "127.0.0.1";
}

static int dp_make_socket(uint16_t port)
{
    int s;
    int one = 1;
    struct sockaddr_in addr;
    dp_socket_init();
    s = (int)socket(AF_INET, SOCK_DGRAM, 0);
    if (s < 0) return -1;
    setsockopt(s, SOL_SOCKET, SO_REUSEADDR, (const char*)&one, sizeof(one));
    memset(&addr,0,sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_addr.s_addr = htonl(INADDR_ANY);
    addr.sin_port = htons(port);
    if (bind(s, (struct sockaddr*)&addr, sizeof(addr)) < 0) { /* try ephemeral */ 
        addr.sin_port = htons(0);
        if (bind(s,(struct sockaddr*)&addr,sizeof(addr)) < 0) { close(s); return -1; }
    }
    dp_set_nonblock(s);
    return s;
}

static HRESULT __stdcall dp_Open(IDirectPlay4* This, LPDPSESSIONDESC2 lpSessionDesc, DWORD dwFlags)
{
    PortDP* dp=(PortDP*)This;
    /* clear stale messages */
    while (dp->head) { PortMsg* n=dp->head->next; free(dp->head->data); free(dp->head); dp->head=n; }
    dp->tail = NULL;
    if (lpSessionDesc) {
        dp->session = *lpSessionDesc;
        dp->sessionName[0] = 0;
        if (lpSessionDesc->lpszSessionName) {
            /* game uses wide strings */
            dp_wcstombs(dp->sessionName, lpSessionDesc->lpszSessionName, sizeof(dp->sessionName)-1);
            dp->sessionName[sizeof(dp->sessionName)-1] = 0;
        } else if (lpSessionDesc->lpszSessionNameA) {
            strncpy(dp->sessionName, lpSessionDesc->lpszSessionNameA, sizeof(dp->sessionName)-1);
            dp->sessionName[sizeof(dp->sessionName)-1] = 0;
        }
        dp->session.lpszSessionNameA = dp->sessionName;
    } else {
        memset(&dp->session,0,sizeof(dp->session));
        dp->session.dwSize = sizeof(dp->session);
    }
    dp->open = 1;
    dp->isHost = (dwFlags & DPOPEN_CREATE) != 0;
#if 1 /* port networking */
    {
        const char* portEnv = getenv("SWR_DP_PORT");
        const char* hostEnv = getenv("SWR_DP_HOST");
        dp->port = (uint16_t)(portEnv && *portEnv ? atoi(portEnv) : 23196);
        if (dp->sock >= 0) close(dp->sock);
        dp->sock = dp_make_socket(dp->isHost ? dp->port : 0);
        dp->hasPeer = 0;
        if (!dp->isHost) {
            const char* target = dp_prompt_host_ip();
            memset(&dp->peer,0,sizeof(dp->peer));
            dp->peer.sin_family = AF_INET;
            dp->peer.sin_port = htons(dp->port);
            if (inet_aton(target, &dp->peer.sin_addr) == 0) {
                inet_aton("127.0.0.1", &dp->peer.sin_addr);
            }
            dp->hasPeer = 1;
            /* send hello */
            if (dp->sock >= 0) {
                uint32_t hello[4] = {0x53575231u, 0, 0, 0}; /* SWR1 hello */
                sendto(dp->sock, hello, sizeof(hello), 0, (struct sockaddr*)&dp->peer, sizeof(dp->peer));
            }
        }
    }
#endif
    return DP_OK;
}

static void dp_queue_create_player(PortDP* dp, DPID id, int isLocal)
{
    DPMSG_CREATEPLAYERORGROUP msg;
    memset(&msg,0,sizeof(msg));
    msg.dwType = DPSYS_CREATEPLAYERORGROUP;
    msg.dwPlayerType = DPPLAYERTYPE_PLAYER;
    msg.dpId = id;
    /* from = DPID_SYSMSG */
    dp_push(dp, DPID_SYSMSG, 0, &msg, sizeof(msg));
    (void)isLocal;
}

static HRESULT __stdcall dp_Receive(IDirectPlay4* This, LPDPID lpidFrom, LPDPID lpidTo, DWORD dwFlags, LPVOID lpData, LPDWORD lpdwDataSize)
{
    PortDP* dp=(PortDP*)This;
    (void)dwFlags;
#if 1 /* port networking */
    /* drain socket */
    if (dp->sock >= 0) {
        uint8_t buf[8192];
        struct sockaddr_in from; socklen_t flen = sizeof(from);
        ssize_t n;
        while ((n = recvfrom(dp->sock, buf, sizeof(buf), 0, (struct sockaddr*)&from, &flen)) > 0) {
            if (n >= 16) {
                uint32_t magic; uint32_t pfrom, pto, psize;
                memcpy(&magic, buf+0,4); memcpy(&pfrom, buf+4,4); memcpy(&pto, buf+8,4); memcpy(&psize, buf+12,4);
                if (magic == 0x53575231u && psize <= (uint32_t)n - 16) {
                    int wasPeer = dp->hasPeer;
                    dp->peer = from; dp->hasPeer = 1;
                    if (psize > 0) {
                        dp_push(dp, (DPID)pfrom, (DPID)pto, buf+16, psize);
                    } else {
                        /* hello packet */
                        if (dp->isHost && !wasPeer) {
                            /* create remote player for joiner */
                            DPID rid = 0x200;
                            dp_queue_create_player(dp, rid, 0);
                            /* send welcome back */
                            {
                                uint32_t pkt[4] = {0x53575232u, (uint32_t)rid, 0, 0}; /* SWR2 welcome */
                                sendto(dp->sock, pkt, sizeof(pkt), 0, (struct sockaddr*)&dp->peer, sizeof(dp->peer));
                            }
                        } else if (!dp->isHost && pfrom == 0x53575232u) {
                            /* not expected in this channel */
                        }
                    }
                    /* welcome packet from host */
                    if (magic == 0x53575231u && pfrom == 0x53575232u && psize == 0) {
                        /* shouldn't happen; handled above */
                    }
                } else if (magic == 0x53575232u) {
                    /* welcome: pfrom = assigned remote/host player id */
                    dp->peer = from; dp->hasPeer = 1;
                    dp_queue_create_player(dp, (DPID)pfrom, 0);
                }
            }
            flen = sizeof(from);
        }
    }
#endif
    if (!lpdwDataSize) return DPERR_INVALIDPARAMS;
    if (!dp->head) return DPERR_NOMESSAGES;
    if (!lpData || *lpdwDataSize < dp->head->size) { *lpdwDataSize = dp->head->size; return DPERR_BUFFERTOOSMALL; }
    if (lpidFrom) *lpidFrom = dp->head->from;
    if (lpidTo) *lpidTo = dp->head->to;
    memcpy(lpData, dp->head->data, dp->head->size);
    *lpdwDataSize = dp->head->size;
    { PortMsg* m=dp->head; dp->head=m->next; if(!dp->head) dp->tail=NULL; free(m->data); free(m); }
    return DP_OK;
}

static HRESULT __stdcall dp_Send(IDirectPlay4* This, DPID idFrom, DPID idTo, DWORD dwFlags, LPVOID lpData, DWORD dwDataSize)
{
    PortDP* dp=(PortDP*)This; (void)dwFlags;
#if 1 /* port networking */
    if (dp->sock >= 0 && dp->hasPeer && lpData && dwDataSize <= 8000) {
        uint8_t buf[8192];
        uint32_t magic=0x53575231u, pfrom=(uint32_t)idFrom, pto=(uint32_t)idTo, psize=(uint32_t)dwDataSize;
        memcpy(buf+0,&magic,4); memcpy(buf+4,&pfrom,4); memcpy(buf+8,&pto,4); memcpy(buf+12,&psize,4);
        memcpy(buf+16, lpData, dwDataSize);
        sendto(dp->sock, buf, 16 + dwDataSize, 0, (struct sockaddr*)&dp->peer, sizeof(dp->peer));
    }
#else
    (void)This; (void)idFrom; (void)idTo; (void)lpData; (void)dwDataSize;
#endif
    return DP_OK;
}

static HRESULT __stdcall dp_SetSessionDesc(IDirectPlay4* This, LPDPSESSIONDESC2 lpSessionDesc, DWORD dwFlags)
{
    PortDP* dp=(PortDP*)This; (void)dwFlags;
    if (lpSessionDesc) {
        dp->session = *lpSessionDesc;
        if (lpSessionDesc->lpszSessionName) {
            dp_wcstombs(dp->sessionName, lpSessionDesc->lpszSessionName, sizeof(dp->sessionName)-1);
            dp->sessionName[sizeof(dp->sessionName)-1] = 0;
        } else if (lpSessionDesc->lpszSessionNameA) {
            strncpy(dp->sessionName, lpSessionDesc->lpszSessionNameA, sizeof(dp->sessionName)-1);
            dp->sessionName[sizeof(dp->sessionName)-1] = 0;
        }
        dp->session.lpszSessionNameA = dp->sessionName;
    }
    return DP_OK;
}

static HRESULT __stdcall dp_SetGroupData(IDirectPlay4* This, DPID a, LPVOID b, DWORD c, DWORD d){(void)This;(void)a;(void)b;(void)c;(void)d;return DP_OK;}
static HRESULT __stdcall dp_SetGroupName(IDirectPlay4* This, DPID a, LPDPNAME b, DWORD c){(void)This;(void)a;(void)b;(void)c;return DP_OK;}
static HRESULT __stdcall dp_SetPlayerData(IDirectPlay4* This, DPID a, LPVOID b, DWORD c, DWORD d){(void)This;(void)a;(void)b;(void)c;(void)d;return DP_OK;}
static HRESULT __stdcall dp_SetPlayerName(IDirectPlay4* This, DPID a, LPDPNAME b, DWORD c){(void)This;(void)a;(void)b;(void)c;return DP_OK;}
static HRESULT __stdcall dp_AddGroupToGroup(IDirectPlay4* This, DPID a, DPID b){(void)This;(void)a;(void)b;return DP_OK;}
static HRESULT __stdcall dp_CreateGroupInGroup(IDirectPlay4* This, DPID a, LPDPID b, LPDPNAME c, LPVOID d, DWORD e, DWORD f){(void)This;(void)a;(void)c;(void)d;(void)e;(void)f;if(b)*b=0x1001;return DP_OK;}
static HRESULT __stdcall dp_DeleteGroupFromGroup(IDirectPlay4* This, DPID a, DPID b){(void)This;(void)a;(void)b;return DP_OK;}
static HRESULT __stdcall dp_EnumGroupsInGroup(IDirectPlay4* This, DPID a, GUID* b, LPDPENUMPLAYERSCALLBACK2 cb, LPVOID ctx, DWORD f){(void)This;(void)a;(void)b;(void)cb;(void)ctx;(void)f;return DP_OK;}
static HRESULT __stdcall dp_GetGroupConnectionSettings(IDirectPlay4* This, DWORD a, DPID b, LPVOID c, LPDWORD d){(void)This;(void)a;(void)b;(void)c;if(d)*d=0;return DP_OK;}
static HRESULT __stdcall dp_EnumConnections(IDirectPlay4* This, GUID* lpguidApplication, LPDPENUMCONNECTIONSCALLBACK lpEnumCallback, LPVOID lpContext, DWORD dwFlags)
{
    (void)This; (void)lpguidApplication; (void)dwFlags;
    if (lpEnumCallback) {
        DPNAME name; GUID guid; memset(&name,0,sizeof(name)); memset(&guid,0,sizeof(guid));
        name.dwSize = sizeof(name);
        name.lpszShortName = (wchar_t*)L"TCP/IP LAN";
        name.lpszLongName = (wchar_t*)L"TCP/IP LAN (swe1r-port)";
        /* connection blob is just a dummy string; stdComm copies it */
        {
            char conn[] = "TCPIP";
            BOOL r = lpEnumCallback(&guid, conn, sizeof(conn), &name, 0, lpContext);
        }
    }
    return DP_OK;
}
static HRESULT __stdcall dp_InitializeConnection(IDirectPlay4* This, LPVOID lpConnection, DWORD dwFlags)
{
    (void)This; (void)lpConnection; (void)dwFlags;
    return DP_OK;
}
static HRESULT __stdcall dp_SecureOpen(IDirectPlay4* This, LPCDPSESSIONDESC2 a, DWORD b, LPCDPSECURITYDESC c, LPCDPCREDENTIALS d){(void)c;(void)d; return dp_Open(This,(LPDPSESSIONDESC2)a,b); }
static HRESULT __stdcall dp_SendChatMessage(IDirectPlay4* This, DPID a, DPID b, DWORD c, LPDPCHAT d){(void)This;(void)a;(void)b;(void)c;(void)d;return DP_OK;}
static HRESULT __stdcall dp_SetGroupConnectionSettings(IDirectPlay4* This, DWORD a, DPID b, LPDPLCONNECTION c){(void)This;(void)a;(void)b;(void)c;return DP_OK;}
static HRESULT __stdcall dp_StartSession(IDirectPlay4* This, DWORD a, DPID b){(void)This;(void)a;(void)b;return DP_OK;}
static HRESULT __stdcall dp_GetGroupFlags(IDirectPlay4* This, DPID a, LPDWORD b){(void)This;(void)a;if(b)*b=0;return DP_OK;}
static HRESULT __stdcall dp_GetGroupParent(IDirectPlay4* This, DPID a, LPDPID b){(void)This;(void)a;if(b)*b=0;return DP_OK;}
static HRESULT __stdcall dp_GetPlayerAccount(IDirectPlay4* This, DPID a, DWORD b, LPVOID c, LPDWORD d){(void)This;(void)a;(void)b;(void)c;if(d)*d=0;return DP_OK;}
static HRESULT __stdcall dp_GetPlayerFlags(IDirectPlay4* This, DPID a, LPDWORD b){(void)This;(void)a;if(b)*b=0;return DP_OK;}
static HRESULT __stdcall dp_GetGroupOwner(IDirectPlay4* This, DPID a, LPDPID b){(void)This;(void)a;if(b)*b=0;return DP_OK;}
static HRESULT __stdcall dp_SetGroupOwner(IDirectPlay4* This, DPID a, DPID b){(void)This;(void)a;(void)b;return DP_OK;}
static HRESULT __stdcall dp_SendEx(IDirectPlay4* This, DPID idFrom, DPID idTo, DWORD dwFlags, LPVOID lpData, DWORD dwDataSize, DWORD dwPriority, DWORD dwTimeout, LPVOID lpContext, DWORD* lpdwMsgID)
{ (void)dwPriority; (void)dwTimeout; (void)lpContext; if(lpdwMsgID)*lpdwMsgID=1; return dp_Send(This,idFrom,idTo,dwFlags,lpData,dwDataSize); }
static HRESULT __stdcall dp_GetMessageQueue(IDirectPlay4* This, DPID a, DPID b, DWORD c, LPDWORD d, LPDWORD e){(void)This;(void)a;(void)b;(void)c;if(d)*d=0;if(e)*e=0;return DP_OK;}
static HRESULT __stdcall dp_CancelMessage(IDirectPlay4* This, DWORD a, DWORD b){(void)This;(void)a;(void)b;return DP_OK;}
static HRESULT __stdcall dp_CancelPriority(IDirectPlay4* This, DWORD a, DWORD b, DWORD c){(void)This;(void)a;(void)b;(void)c;return DP_OK;}

static IDirectPlay4Vtbl g_dpVtbl = {
    dp_QueryInterface, dp_AddRef, dp_Release,
    dp_AddPlayerToGroup, dp_Close, dp_CreateGroup, dp_CreatePlayer,
    dp_DeletePlayerFromGroup, dp_DestroyGroup, dp_DestroyPlayer, dp_EnumGroupPlayers, dp_EnumGroups,
    dp_EnumPlayers, dp_EnumSessions, dp_GetCaps, dp_GetGroupData, dp_GetGroupName,
    dp_GetMessageCount, dp_GetPlayerAddress, dp_GetPlayerCaps, dp_GetPlayerData,
    dp_GetPlayerName, dp_GetSessionDesc, dp_Initialize, dp_Open, dp_Receive, dp_Send,
    dp_SetGroupData, dp_SetGroupName, dp_SetPlayerData, dp_SetPlayerName, dp_SetSessionDesc,
    dp_AddGroupToGroup, dp_CreateGroupInGroup, dp_DeleteGroupFromGroup, dp_EnumConnections,
    dp_EnumGroupsInGroup, dp_GetGroupConnectionSettings, dp_InitializeConnection, dp_SecureOpen,
    dp_SendChatMessage, dp_SetGroupConnectionSettings, dp_StartSession, dp_GetGroupFlags,
    dp_GetGroupParent, dp_GetPlayerAccount, dp_GetPlayerFlags,
    dp_GetGroupOwner, dp_SetGroupOwner, dp_SendEx, dp_GetMessageQueue, dp_CancelMessage, dp_CancelPriority
};

IDirectPlay4* port_dplay_create(void)
{
    memset(&g_dp, 0, sizeof(g_dp));
    g_dp.iface.lpVtbl = &g_dpVtbl;
#if 1 /* port networking */
    g_dp.sock = -1;
#endif
    g_dp.nextPlayerId = 0x100;
    g_dp.session.dwSize = sizeof(g_dp.session);
    g_dp.session.lpszSessionNameA = g_dp.sessionName;
    return &g_dp.iface;
}
