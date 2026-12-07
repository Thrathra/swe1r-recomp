#include "Platform/wuRegistry.h"
#include <string.h>
#include <stdio.h>

int wuRegistry_Startup(HKEY hKey, LPCSTR lpSubKey) { (void)hKey; (void)lpSubKey; return 0; }
void wuRegistry_Shutdown(void) {}
int wuRegistry_SaveInt(LPCSTR lpValueName, int val) { (void)lpValueName; (void)val; return 0; }
int wuRegistry_GetInt(LPCSTR lpValueName, int val) { (void)lpValueName; return val; }
int wuRegistry_SaveInt2(LPCSTR lpValueName, int val) { (void)lpValueName; (void)val; return 0; }
int wuRegistry_GetInt2(LPCSTR lpValueName, int val) { (void)lpValueName; return val; }
int wuRegistry_SetString(LPCSTR lpValueName, char* lpData) { (void)lpValueName; (void)lpData; return 0; }
int wuRegistry_GetString(LPCSTR lpValueName, char* lpData, int outSize, char* outDefault)
{
    (void)lpValueName;
    const char* src = outDefault ? outDefault : "";
    if (lpData && outSize > 0) {
        strncpy(lpData, src, (size_t)outSize - 1);
        lpData[outSize - 1] = 0;
    }
    return outDefault ? 1 : 0;
}
