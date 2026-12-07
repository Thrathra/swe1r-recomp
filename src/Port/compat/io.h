#ifndef SWR_PORT_COMPAT_IO_H
#define SWR_PORT_COMPAT_IO_H
#include <windows.h>
#include <stdint.h>

// MSVCRT _findfirst/_findnext family, implemented in port_win32.c.
typedef struct _finddata_t {
    unsigned attrib;
    int32_t time_create;
    int32_t time_access;
    int32_t time_write;
    uint32_t size;
    char name[260];
} _finddata_t;

intptr_t _findfirst(const char *filespec, void *fileinfo);
int _findnext(intptr_t handle, void *fileinfo);
int _findclose(intptr_t handle);
int _chdir(const char *path);
char *_getcwd(char *buffer, int maxlen);
int _mkdir(const char *path);
int _rmdir(const char *path);
int _unlink(const char *path);
int _access(const char *path, int mode);

#endif
