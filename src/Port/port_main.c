#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "globals.h"
#include "hook_mode.h"
#include "main.h"
#include "swr_data_addr.h"
#include "standalone.h"
#include "standalone_owned.h"
#include "Win95/Window.h"

/* Generated hook table */
void hook_generated(FILE* hook_log);
extern FILE* hook_log;
extern FILE* standalone_log;

#define RETAIL_BASE 0x00400000u
#define RETAIL_TEXT_LO 0x00401000u
#define RETAIL_TEXT_HI 0x004ac000u

__attribute__((aligned(4096))) char swr_data_image[SWR_DATA_HI - SWR_DATA_LO];

extern const uint32_t standalone_data_relocs[];
extern const int standalone_data_reloc_count;
extern const uint32_t standalone_code_relocs[];
extern const int standalone_code_reloc_count;

static const StandaloneOwnedGlobal* owned_at(unsigned a)
{
    int lo = 0, hi = standalone_owned_global_count - 1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        const StandaloneOwnedGlobal* g = &standalone_owned_globals[mid];
        if (a < g->retail)
            hi = mid - 1;
        else if (a >= g->retail + g->size)
            lo = mid + 1;
        else
            return g;
    }
    return NULL;
}

void* swr_data_ptr(unsigned a)
{
    const StandaloneOwnedGlobal* g = owned_at(a);
    if (g)
        return (char*)g->ours + (a - g->retail);
    return SWR_IMAGE_PTR(a);
}

static int in_converted(unsigned a)
{
    const StandaloneOwnedGlobal* g = owned_at(a);
    return g && g->converted;
}

static void load_exe_into_image(const char* path)
{
    FILE* f = fopen(path, "rb");
    if (!f)
        return;
    unsigned char hdr[0x1000];
    if (fread(hdr, 1, sizeof(hdr), f) != sizeof(hdr)) {
        fclose(f);
        return;
    }
    /* Minimal PE section copy: copy raw sections whose VA falls in data image. */
    uint32_t peoff = *(uint32_t*)(hdr + 0x3c);
    if (peoff > sizeof(hdr) - 0x100) { fclose(f); return; }
    /* re-read headers properly */
    fseek(f, 0, SEEK_SET);
    unsigned char* buf = (unsigned char*)malloc(1024 * 1024);
    if (!buf) { fclose(f); return; }
    /* read full file (small, ~2MB) */
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    fseek(f, 0, SEEK_SET);
    if (sz <= 0 || sz > 16 * 1024 * 1024) { free(buf); fclose(f); return; }
    unsigned char* file = (unsigned char*)malloc((size_t)sz);
    if (!file) { free(buf); fclose(f); return; }
    if (fread(file, 1, (size_t)sz, f) != (size_t)sz) { free(file); free(buf); fclose(f); return; }
    fclose(f);

    uint32_t pe = *(uint32_t*)(file + 0x3c);
    if (pe + 0xf8 > (uint32_t)sz) { free(file); free(buf); return; }
    uint16_t nsec = *(uint16_t*)(file + pe + 0x06);
    uint16_t opthdr = *(uint16_t*)(file + pe + 0x14);
    uint32_t secbase = pe + 0x18 + opthdr;
    for (uint16_t i = 0; i < nsec; i++) {
        uint32_t sh = secbase + i * 40;
        if (sh + 40 > (uint32_t)sz) break;
        uint32_t va = *(uint32_t*)(file + sh + 12);
        uint32_t vsize = *(uint32_t*)(file + sh + 8);
        uint32_t rawsize = *(uint32_t*)(file + sh + 16);
        uint32_t rawptr = *(uint32_t*)(file + sh + 20);
        uint32_t copy = rawsize < vsize ? rawsize : vsize;
        if (!copy) continue;
        uint32_t start = RETAIL_BASE + va;
        uint32_t end = start + copy;
        /* copy bytes that fall inside data image */
        for (uint32_t a = start; a < end; a++) {
            if (a < SWR_DATA_LO || a >= SWR_DATA_HI) continue;
            uint32_t off = a - start;
            if (rawptr + off >= (uint32_t)sz) continue;
            if (in_converted(a)) continue; /* src/data owns it */
            swr_data_image[a - SWR_DATA_LO] = (char)file[rawptr + off];
        }
    }
    free(file);
    free(buf);
    fprintf(stderr, "[port] loaded data image from %s\n", path);
}

static void relocate_data_pointers(void)
{
    for (int i = 0; i < standalone_data_reloc_count; i++) {
        uint32_t a = standalone_data_relocs[i];
        if (a < SWR_DATA_LO || a + 4 > SWR_DATA_HI) continue;
        if (in_converted(a)) continue;
        uint32_t* slot = (uint32_t*)(swr_data_image + (a - SWR_DATA_LO));
        uint32_t v = *slot;
        if (v >= SWR_DATA_LO && v < SWR_DATA_HI) {
            *slot = (uint32_t)(uintptr_t)swr_data_ptr(v);
        }
    }
}

static void relocate_code_pointers_in_range(uint8_t* p, uint32_t size, uint32_t retail_base_addr)
{
    /* scan dwords for retail code pointers and replace with our bodies */
    for (uint32_t off = 0; off + 4 <= size; off += 4) {
        uint32_t v = *(uint32_t*)(p + off);
        if (v >= RETAIL_TEXT_LO && v < RETAIL_TEXT_HI) {
            uint32_t body = standalone_body_of(v);
            if (body) {
                *(uint32_t*)(p + off) = body;
            }
        }
    }
    (void)retail_base_addr;
}

static void relocate_code_pointers(void)
{
    /* image */
    relocate_code_pointers_in_range((uint8_t*)swr_data_image, (uint32_t)(SWR_DATA_HI - SWR_DATA_LO), SWR_DATA_LO);
    /* owned globals */
    for (int i = 0; i < standalone_owned_global_count; i++) {
        StandaloneOwnedGlobal* g = &standalone_owned_globals[i];
        if (!g->ours || !g->size) continue;
        relocate_code_pointers_in_range((unsigned char*)g->ours, g->size, g->retail);
    }
}

static char* find_exe_path(int argc, char** argv)
{
    const char* env = getenv("SWR_EXE");
    if (env && env[0]) return strdup(env);
    /* common names in cwd */
    const char* names[] = {"SWEP1RCR.EXE", "swep1rcr.exe", "SWEP1RCR.EXE.exe", NULL};
    for (int i = 0; names[i]; i++) {
        FILE* f = fopen(names[i], "rb");
        if (f) { fclose(f); return strdup(names[i]); }
    }
    (void)argc; (void)argv;
    return NULL;
}

static int stub_SmushStartup(void* hwnd, int unk) { (void)hwnd; (void)unk; fprintf(stderr, "[port] SmushStartup (stub)\n"); return 0; }
static void stub_SmushSetVolume(int volume) { (void)volume; }
static int stub_SmushPlay(const char* file, int flags, int a,int b,int c,int w,int h,int g,int i2, void* cb, int j,int k,int l) {
    fprintf(stderr, "[port] SmushPlay stub: %s\n", file ? file : "(null)");
    (void)flags;(void)a;(void)b;(void)c;(void)w;(void)h;(void)g;(void)i2;(void)cb;(void)j;(void)k;(void)l;
    return 1;
}
static void stub_SmushShutdown(void) { fprintf(stderr, "[port] SmushShutdown (stub)\n"); }

static void patch_smush_iat(void)
{
    struct { unsigned addr; void* fn; } patches[] = {
        { 0x004ac1c8u, (void*)stub_SmushStartup },
        { 0x004ac1bcu, (void*)stub_SmushSetVolume },
        { 0x004ac1c0u, (void*)stub_SmushPlay },
        { 0x004ac1c4u, (void*)stub_SmushShutdown },
    };
    for (int i = 0; i < 4; i++) {
        void* p = swr_data_ptr(patches[i].addr);
        if (p) *(void**)p = patches[i].fn;
    }
}

int main(int argc, char** argv)
{
    standalone_log = stderr;
    hook_log = stderr;

    char* exe = find_exe_path(argc, argv);
    if (exe) {
        load_exe_into_image(exe);
        free(exe);
    } else {
        fprintf(stderr, "[port] SWEP1RCR.EXE not found in cwd; continuing with src/data + zeroed image (set SWR_EXE=...)\n");
    }

    hook_generated(hook_log);
    relocate_data_pointers();
    relocate_code_pointers();
    patch_smush_iat();

    /* Port init: disable CD check before Window_Main uses it. */
    Window_bCDCheckEnabled = 0;

    /* Call the original game entry. */
    return WinMain((HINSTANCE)0x400000, (HINSTANCE)0, (PSTR)"", 1);
}

int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PSTR pCmdLine, int nCmdShow)
{
    Window_Main(hInstance, hPrevInstance, pCmdLine, nCmdShow, "Episode I Racer: Community Edition");
    return 0;
}
