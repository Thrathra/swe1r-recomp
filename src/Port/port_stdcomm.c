#include "Win95/stdComm.h"
#include "Win95/DirectX.h"
#include "Win95/Window.h"
#include "globals.h"
#include "types.h"
#include "General/stdString.h"
#include <string.h>
#include <wchar.h>
#include "Platform/cstdlib.h"

int stdComm_Startup(void)
{
    int res;
    if (stdComm_bInitted == 0 || stdComm_pDirectPlay == NULL)
    {
        res = DirectPlay_Startup();
        if (res != 0)
            return 0;
        stdComm_bInitted = 1;
    }
    return 1;
}

int stdComm_Shutdown(void)
{
    if (stdComm_bInitted != 0)
    {
        DirectPlay_Destroy();
        stdComm_bInitted = 0;
    }
    return 1;
}

int stdComm_InitializeConnection(int connectionIndex)
{
    unsigned int tmp;
    if (stdComm_pDirectPlay == NULL)
        return -0x7788ff06;
    tmp = (*stdComm_pDirectPlay->lpVtbl->InitializeConnection)(stdComm_pDirectPlay, stdComm_Connections[connectionIndex].lpConnection, 0);
    return (int)tmp;
}

int stdComm_GetNumConnections(void) { return stdComm_numConnections; }

int stdComm_GetConnection(unsigned int connectionIndex, StdCommConnection* connection_out)
{
    if ((unsigned int)stdComm_numConnections <= connectionIndex)
        return 1;
    memcpy(connection_out, &stdComm_Connections[connectionIndex], sizeof(StdCommConnection));
    return 0;
}

int stdComm_GetNumSessionSettings(void) { return stdComm_numSessionSettings; }

int stdComm_GetSessionSettingsByIndex(unsigned int index, StdCommSessionSettings* pSettings)
{
    if (index >= (unsigned int)stdComm_numSessionSettings) return -1;
    memcpy(pSettings, &stdCommSessionSettings[index], sizeof(StdCommSessionSettings));
    return 0;
}

int stdComm_Send(DPID idFrom, DPID idTo, LPVOID lpData, DWORD dwDataSize, DWORD dwFlags)
{
    if (!stdComm_pDirectPlay) return -1;
    return (*stdComm_pDirectPlay->lpVtbl->Send)(stdComm_pDirectPlay, idFrom, idTo, dwFlags, lpData, dwDataSize);
}

int stdComm_Receive(DPID* pSender, void* pData, unsigned int* pLength)
{
    DPID idTo = 0;
    HRESULT res;
    int msgResult;
    if (!stdComm_pDirectPlay) return STDCOMM_RECV_ERROR;
    res = (*stdComm_pDirectPlay->lpVtbl->Receive)(stdComm_pDirectPlay, pSender, &idTo, DPRECEIVE_ALL, pData, (LPDWORD)pLength);
    while (res >= 0) {
        if (*pSender != DPID_SYSMSG)
            return STDCOMM_RECV_DATA;
        msgResult = stdComm_ProcessSystemMessage((LPDPMSG_GENERIC)pData, pSender);
        if (msgResult != STDCOMM_RECV_NONE)
            return msgResult;
        res = (*stdComm_pDirectPlay->lpVtbl->Receive)(stdComm_pDirectPlay, pSender, &idTo, DPRECEIVE_ALL, pData, (LPDWORD)pLength);
    }
    return (res == DPERR_NOMESSAGES) ? STDCOMM_RECV_NONE : STDCOMM_RECV_ERROR;
}

HRESULT stdComm_HostSession(StdCommSessionSettings* pSettings)
{
    DPSESSIONDESC2 desc; HRESULT hr;
    if (!stdComm_pDirectPlay || !pSettings) return -1;
    memset(&desc,0,sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.dwFlags = 0;
    desc.guidApplication = *Window_GetGUID();
    desc.dwMaxPlayers = pSettings->maxPlayers;
    desc.lpszSessionName = pSettings->aSessionName;
    desc.dwUser1 = pSettings->user1;
    desc.dwUser2 = pSettings->user2;
    desc.dwUser3 = pSettings->user3;
    desc.dwUser4 = 0;
    hr = (*stdComm_pDirectPlay->lpVtbl->Open)(stdComm_pDirectPlay, &desc, DPOPEN_CREATE);
    if (hr == 0) { stdComm_bIsServer = 1; stdComm_bGameActive = 1; }
    return hr;
}

int stdComm_GetSessionSettings(StdCommSessionSettings* pSettings)
{
    (void)pSettings;
    return 0;
}

int stdComm_SetSessionOpenState(char* nameSuffix, DWORD maxPlayers, int bOpen)
{
    (void)nameSuffix; (void)maxPlayers; (void)bOpen;
    return 0;
}

HRESULT stdComm_JoinSession(int sessionIndex, wchar_t* password)
{
    DPSESSIONDESC2 desc; HRESULT hr;
    (void)password;
    if (!stdComm_pDirectPlay) return -1;
    if (sessionIndex < 0 || sessionIndex >= stdComm_numSessionSettings) return -1;
    memset(&desc,0,sizeof(desc));
    desc.dwSize = sizeof(desc);
    desc.guidInstance = stdCommSessionSettings[sessionIndex].guid;
    desc.guidApplication = *Window_GetGUID();
    hr = (*stdComm_pDirectPlay->lpVtbl->Open)(stdComm_pDirectPlay, &desc, DPOPEN_JOIN);
    if (hr == 0) { stdComm_bIsServer = 0; stdComm_bGameActive = 1; }
    return hr;
}

void stdComm_Close(void)
{
    if (stdComm_pDirectPlay && stdComm_bGameActive)
        (*stdComm_pDirectPlay->lpVtbl->Close)(stdComm_pDirectPlay);
    stdComm_bGameActive = 0;
    stdComm_bIsServer = 0;
}

int stdComm_UpdatePlayers(unsigned int sessionNum)
{
    stdComm_numPlayers = 0;
    memset(stdComm_aPlayerInfos, 0, sizeof(stdComm_aPlayerInfos));
    if (!stdComm_pDirectPlay) return -1;
    if (stdComm_bGameActive)
        return (*stdComm_pDirectPlay->lpVtbl->EnumPlayers)(stdComm_pDirectPlay, NULL, stdComm_EnumPlayersCallback, NULL, 0);
    if (sessionNum < (unsigned int)stdComm_numSessionSettings)
        return (*stdComm_pDirectPlay->lpVtbl->EnumPlayers)(stdComm_pDirectPlay, &stdCommSessionSettings[sessionNum].guid, stdComm_EnumPlayersCallback, NULL, 0);
    return -1;
}

void stdComm_EnumSessions(int one, wchar_t* password)
{
    DPSESSIONDESC2 desc; DWORD flags;
    if (!stdComm_pDirectPlay) return;
    flags = DPENUMSESSIONS_AVAILABLE;
    if (one) flags |= DPENUMSESSIONS_ASYNC;
    stdComm_numSessionSettings = 0;
    memset(stdCommSessionSettings, 0, sizeof(stdCommSessionSettings));
    memset(&desc, 0, sizeof(desc));
    desc.dwSize = sizeof(DPSESSIONDESC2);
    desc.guidApplication = *Window_GetGUID();
    if (password != NULL && c_wcslen(password) != 0)
        desc.lpszPassword = password;
    (*stdComm_pDirectPlay->lpVtbl->EnumSessions)(stdComm_pDirectPlay, &desc, 0, stdComm_EnumSessionsCallback, NULL, flags);
}

DPID stdComm_CreatePlayer(wchar_t* const pPlayerName)
{
    DPNAME name; DPID id = 0; HRESULT hr;
    if (!stdComm_pDirectPlay) return 0;
    memset(&name,0,sizeof(name));
    name.dwSize = sizeof(DPNAME);
    name.lpszShortName = pPlayerName;
    name.lpszLongName = pPlayerName;
    hr = (*stdComm_pDirectPlay->lpVtbl->CreatePlayer)(stdComm_pDirectPlay, &id, &name, NULL, NULL, 0, 0);
    if (hr != 0) fprintf(stderr, "[dplay] CreatePlayer failed hr=%d\n", (int)hr);
    return id;
}

void stdComm_DestroyPlayer(DPID playerId)
{
    if (stdComm_pDirectPlay)
        (*stdComm_pDirectPlay->lpVtbl->DestroyPlayer)(stdComm_pDirectPlay, playerId);
}

int stdComm_GetNumPlayers(void) { return stdComm_numPlayers; }
DPID stdComm_GetPlayerId(int index) { return stdComm_aPlayerInfos[index].id; }

BOOL __stdcall stdComm_EnumSessionsCallback(LPCDPSESSIONDESC2 lpThisSD, LPDWORD lpdwTimeOut, DWORD dwFlags, LPVOID lpContext)
{
    (void)lpdwTimeOut; (void)lpContext;
    if (dwFlags & 1) return FALSE; /* timed out */
    if ((unsigned int)stdComm_numSessionSettings < 20)
        stdComm_SessionToSettings((LPDPSESSIONDESC2)lpThisSD, &stdCommSessionSettings[stdComm_numSessionSettings++]);
    return TRUE;
}

BOOL __stdcall stdComm_EnumPlayersCallback(DPID playerId, DWORD dwPlayerType, LPCDPNAME lpName, DWORD dwFlags, LPVOID lpContext)
{
    (void)dwFlags; (void)lpContext;
    if ((unsigned int)stdComm_numPlayers < 20) {
        StdCommPlayerInfo* info = &stdComm_aPlayerInfos[stdComm_numPlayers++];
        memset(info, 0, sizeof(*info));
        info->id = playerId;
        if (lpName && lpName->lpszShortName)
            c_wcsncpy(info->aName, lpName->lpszShortName, 19);
        info->aName[19] = 0;
        (void)dwPlayerType;
    }
    return TRUE;
}

int stdComm_ProcessSystemMessage(LPDPMSG_GENERIC pMessage, DPID* pSender)
{
    if (!pMessage) return STDCOMM_RECV_NONE;
    switch (pMessage->dwType) {
    case DPSYS_CREATEPLAYERORGROUP:
        *pSender = ((LPDPMSG_CREATEPLAYERORGROUP)pMessage)->dpId;
        return ((LPDPMSG_CREATEPLAYERORGROUP)pMessage)->dwPlayerType == DPPLAYERTYPE_PLAYER
            ? STDCOMM_RECV_PLAYER_JOINED : STDCOMM_RECV_NONE;
    case DPSYS_DESTROYPLAYERORGROUP:
        *pSender = ((LPDPMSG_DESTROYPLAYERORGROUP)pMessage)->dpId;
        return STDCOMM_RECV_PLAYER_LEFT;
    case DPSYS_SESSIONLOST:
        return STDCOMM_RECV_SESSION_LOST;
    case DPSYS_HOST:
        stdComm_bIsServer = 1;
        return STDCOMM_RECV_BECAME_HOST;
    default:
        return STDCOMM_RECV_NONE;
    }
}

static void dp_copy_wide_to_char(char* dst, const wchar_t* src, size_t n)
{
    size_t i=0; if(!dst||!src){ if(dst&&n) dst[0]=0; return; }
    for(; i+1<n && src[i]; i++) dst[i] = (char)(src[i] & 0xFF);
    dst[i]=0;
}

void stdComm_SessionToSettings(LPDPSESSIONDESC2 pSession, StdCommSessionSettings* pSettings)
{
    wchar_t sessionName[128];
    size_t i=0, j=0;
    if (!pSession || !pSettings) return;
    memset(pSettings, 0, sizeof(*pSettings));
    if (pSession->lpszSessionName) {
        c_wcsncpy(sessionName, pSession->lpszSessionName, 127); sessionName[127] = 0;
        /* parse "name:suffix" */
        while (sessionName[i] && sessionName[i] != ':' && sessionName[i] != '\n' && j < 31) {
            pSettings->aSessionName[j++] = sessionName[i++];
        }
        pSettings->aSessionName[j] = 0;
        if (sessionName[i] == ':') i++;
        j = 0;
        while (sessionName[i] && sessionName[i] != '\n' && j < 31) {
            pSettings->aSomething[j++] = (char)(sessionName[i++] & 0xFF);
        }
        pSettings->aSomething[j] = 0;
    }
    pSettings->guid = pSession->guidInstance;
    pSettings->maxPlayers = pSession->dwMaxPlayers;
    pSettings->numCurrentPlayers = pSession->dwCurrentPlayers;
    pSettings->user1 = pSession->dwUser1;
    pSettings->user2 = pSession->dwUser3;
    pSettings->user3 = pSession->dwUser4;
}
