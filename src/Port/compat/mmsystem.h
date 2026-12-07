#ifndef SWR_PORT_COMPAT_MMSYSTEM_H
#define SWR_PORT_COMPAT_MMSYSTEM_H
#include <windows.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef uint32_t MMRESULT;
DWORD timeGetTime(void);
MMRESULT timeBeginPeriod(UINT uPeriod);
MMRESULT timeEndPeriod(UINT uPeriod);
#ifdef __cplusplus
}
#endif
#endif
