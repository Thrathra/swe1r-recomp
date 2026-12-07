#include "types.h"
#include <string.h>

HRESULT CoInitialize(LPVOID pvReserved) { (void)pvReserved; return 0; }
void CoUninitialize(void) {}
HRESULT CoCreateInstance(REFCLSID rclsid, LPUNKNOWN pUnkOuter, DWORD dwClsContext, REFIID riid, LPVOID *ppv)
{
    (void)rclsid; (void)pUnkOuter; (void)dwClsContext; (void)riid;
    if (ppv) *ppv = NULL;
    return (HRESULT)0x80040154L; /* REGDB_E_CLASSNOTREG */
}
HRESULT OleInitialize(LPVOID pvReserved) { (void)pvReserved; return 0; }
void OleUninitialize(void) {}
