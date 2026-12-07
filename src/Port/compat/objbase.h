#ifndef SWR_PORT_COMPAT_OBJBASE_H
#define SWR_PORT_COMPAT_OBJBASE_H
#include <windows.h>

HRESULT CoInitialize(LPVOID pvReserved);
void CoUninitialize(void);
HRESULT CoCreateInstance(REFCLSID rclsid, LPUNKNOWN pUnkOuter, DWORD dwClsContext, REFIID riid, LPVOID *ppv);

#endif
