#include "Win95/stdComm.h"
#include "globals.h"
#include <string.h>

int stdComm_Startup(void) { stdComm_bInitted = 1; stdComm_numConnections = 0; stdComm_numSessionSettings = 0; stdComm_numPlayers = 0; return 1; }
int stdComm_Shutdown(void) { stdComm_bInitted = 0; stdComm_bGameActive = 0; return 1; }
int stdComm_InitializeConnection(int connectionIndex) { (void)connectionIndex; return 0; }
int stdComm_GetNumConnections(void) { return 0; }
int stdComm_GetConnection(unsigned int connectionIndex, StdCommConnection* connection_out) { (void)connectionIndex; (void)connection_out; return -1; }
int stdComm_GetNumSessionSettings(void) { return 0; }
int stdComm_GetSessionSettingsByIndex(unsigned int index, StdCommSessionSettings* pSettings) { (void)index; if (pSettings) memset(pSettings,0,sizeof(*pSettings)); return -1; }
int stdComm_Send(DPID idFrom, DPID idTo, LPVOID lpData, DWORD dwDataSize, DWORD dwFlags) { (void)idFrom; (void)idTo; (void)lpData; (void)dwDataSize; (void)dwFlags; return 0; }
int stdComm_Receive(DPID* pSender, void* pData, unsigned int* pLength) { (void)pSender; (void)pData; if (pLength) *pLength = 0; return 0; }
HRESULT stdComm_HostSession(StdCommSessionSettings* pSettings) { (void)pSettings; return (HRESULT)-1; }
int stdComm_GetSessionSettings(StdCommSessionSettings* pSettings) { (void)pSettings; return -1; }
int stdComm_SetSessionOpenState(char* nameSuffix, DWORD maxPlayers, int bOpen) { (void)nameSuffix; (void)maxPlayers; (void)bOpen; return -1; }
HRESULT stdComm_JoinSession(int sessionIndex, wchar_t* password) { (void)sessionIndex; (void)password; return (HRESULT)-1; }
void stdComm_Close(void) { stdComm_bGameActive = 0; }
int stdComm_UpdatePlayers(unsigned int sessionNum) { (void)sessionNum; return 0; }
void stdComm_EnumSessions(int one, wchar_t* password) { (void)one; (void)password; }
DPID stdComm_CreatePlayer(wchar_t* const pPlayerName) { (void)pPlayerName; return 0; }
void stdComm_DestroyPlayer(DPID playerId) { (void)playerId; }
int stdComm_GetNumPlayers(void) { return 0; }
DPID stdComm_GetPlayerId(int index) { (void)index; return 0; }
BOOL __stdcall stdComm_EnumSessionsCallback(LPCDPSESSIONDESC2 lpThisSD, LPDWORD lpdwTimeOut, DWORD dwFlags, LPVOID lpContext) { (void)lpThisSD; (void)lpdwTimeOut; (void)dwFlags; (void)lpContext; return 0; }
BOOL __stdcall stdComm_EnumPlayersCallback(DPID playerId, DWORD dwPlayerType, LPCDPNAME lpName, DWORD dwFlags, LPVOID lpContext) { (void)playerId; (void)dwPlayerType; (void)lpName; (void)dwFlags; (void)lpContext; return 0; }
int stdComm_ProcessSystemMessage(LPDPMSG_GENERIC pMessage, DPID* pSender) { (void)pMessage; (void)pSender; return 0; }
void stdComm_SessionToSettings(LPDPSESSIONDESC2 pSession, StdCommSessionSettings* pSettings) { (void)pSession; if (pSettings) memset(pSettings,0,sizeof(*pSettings)); }
