#include "Platform/a3d.h"
#include <string.h>

int a3d_RegisterAll(void) { return 0; }
void a3d_RegisterCLSID(LPCSTR str1, LPCSTR str2, char* str3) { (void)str1; (void)str2; (void)str3; }
HRESULT a3d_CoInitialize(void) { return 0; }
HRESULT a3d_CoCreateInstance(GUID* null, IA3d4** ia3d, LPUNKNOWN null2, DWORD features)
{
    (void)null; (void)null2; (void)features;
    if (ia3d) *ia3d = NULL;
    return (HRESULT)0x80004005L; /* E_FAIL - no 3D audio on port for now */
}
