#include "std.h"

#include <stdio.h>
#include <string.h>
#include <dirent.h>
#include <sys/stat.h>
#include "globals.h"

#include <Platform/cstdlib.h>

// 0x00484880
int stdCalcBitPos(signed int val)
{
    int result;

    for (result = 0; val > 1; ++result)
        val >>= 1;
    return result;
}

static const char* std_norm_path(const char* path, char* buf, size_t bufsize)
{
    if (!path) return path;
    const char* p = path;
    if (p[0] == '.' && (p[1] == '\\' || p[1] == '/')) p += 2;
    size_t j = 0;
    for (size_t i = 0; p[i] && j + 1 < bufsize; i++) {
        char c = p[i];
        if (c == '\\') c = '/';
        buf[j++] = c;
    }
    buf[j] = 0;
    return buf;
}

static int std_file_exists(const char* path)
{
    struct stat st;
    return stat(path, &st) == 0;
}

static const char* std_resolve_path(const char* path, char* buf, size_t bufsize)
{
    const char* p = std_norm_path(path, buf, bufsize);
    if (std_file_exists(buf)) return buf;

    /* case-insensitive component walk */
    char tmp[1024];
    size_t len = strlen(buf);
    if (len >= sizeof(tmp)) return buf;
    memcpy(tmp, buf, len+1);

    char out[1024];
    size_t outLen = 0;
    out[0] = 0;
    char* cursor = tmp;
    if (tmp[0] == '/') { out[0] = '/'; out[1] = 0; outLen = 1; cursor++; }

    while (*cursor) {
        char* slash = strchr(cursor, '/');
        if (slash) *slash = 0;
        char dir[1024];
        if (outLen == 0) strcpy(dir, ".");
        else { memcpy(dir, out, outLen+1); if (outLen > 1 && dir[outLen-1]=='/') dir[outLen-1]=0; }
        DIR* d = opendir(dir);
        int found = 0;
        if (d) {
            struct dirent* de;
            while ((de = readdir(d)) != NULL) {
                if (strcasecmp(de->d_name, cursor) == 0) {
                    size_t nlen = strlen(de->d_name);
                    if (outLen + nlen + 2 < sizeof(out)) {
                        memcpy(out+outLen, de->d_name, nlen);
                        outLen += nlen;
                        out[outLen] = 0;
                        found = 1;
                    }
                    break;
                }
            }
            closedir(d);
        }
        if (!found) {
            /* append original and give up on rest */
            size_t nlen = strlen(cursor);
            if (outLen + nlen + 2 < sizeof(out)) { memcpy(out+outLen, cursor, nlen); outLen += nlen; out[outLen]=0; }
            if (slash) {
                out[outLen++] = '/'; out[outLen]=0;
                size_t rest = strlen(slash+1);
                if (outLen + rest + 1 < sizeof(out)) { memcpy(out+outLen, slash+1, rest+1); outLen += rest; }
                break;
            }
        } else if (slash) {
            out[outLen++] = '/'; out[outLen] = 0;
        }
        if (!slash) break;
        cursor = slash + 1;
    }
    if (outLen < bufsize) { memcpy(buf, out, outLen+1); }
    return buf;
}

// 0x0048c5f0
FILE* stdFileOpen(const char* _Filename, const char* _Mode)
{
    char buf[1024];
    return fopen(std_resolve_path(_Filename, buf, sizeof(buf)), _Mode);
}

// 0x0048c610
int stdFileClose(FILE* _File)
{
    return fclose(_File);
}

// 0x0048c620
size_t stdFileRead(FILE* _File, void* _DstBuf, size_t _Count)
{
    return fread(_DstBuf, 1, _Count, _File);
}

// 0x0048c660
char* stdFileGets(FILE* _File, char* _Buf, size_t _MaxCount)
{
    return fgets(_Buf, _MaxCount, _File);
}

// 0x0048c640
size_t stdFileWrite(FILE* _File, const void* _Str, size_t _Count)
{
    return fwrite(_Str, 1, _Count, _File);
}

// 0x0048c6b0
int stdFtell(FILE* _File)
{
    return ftell(_File);
}

// 0x0048c6c0
int stdFseek(FILE* _File, int _Offset, int _Origin)
{
    return fseek(_File, _Offset, _Origin);
}

// 0x0048c6e0
int stdFileSize(const char* _Filename)
{
    FILE* f = stdFileOpen(_Filename, "rb");
    if (f == NULL)
        return 0;
    stdFseek(f, 0, SEEK_END);
    int size = stdFtell(f);
    stdFileClose(f);
    return size;
}

// 0x0048c730
int stdFilePrintf(FILE* f, const char* format, ...)
{
    va_list args;
    va_start(args, format);
    int len = vsnprintf(stdFilePrintf_buffer, sizeof(stdFilePrintf_buffer), format, args);
    va_end(args);
    stdFileWrite(f, stdFilePrintf_buffer, len);
    return 0;
}

// 0x0048c680
wchar_t* stdFileGetws(FILE* _File, wchar_t* _Dst, size_t _SizeInWords)
{
    return fgetws(_Dst, _SizeInWords, _File);
}
