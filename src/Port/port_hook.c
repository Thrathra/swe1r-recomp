#include "hook_mode.h"
#include "standalone.h"

#include <stdint.h>
#include <stdio.h>
#include <string.h>

int (*hook_mode_delta_owned)(uint32_t reimpl_addr, uint32_t retail_addr) = NULL;
void* (*hook_mode_shadow_entry)(const char* function_name, uint32_t reimpl_addr, uint32_t retail_addr, hook_ret_kind ret) = NULL;

FILE* hook_log = NULL;
FILE* standalone_log = NULL;

#define MAX_BODIES 8192
static uint32_t body_addr[MAX_BODIES];
static uint32_t body_retail[MAX_BODIES];
static int body_count = 0;

void standalone_ftol(void) {}

uint32_t standalone_retail_of(uint32_t body)
{
    for (int i = 0; i < body_count; i++)
        if (body_addr[i] == body)
            return body_retail[i];
    return 0;
}

uint32_t standalone_body_of(uint32_t retail)
{
    for (int i = 0; i < body_count; i++)
        if (body_retail[i] == retail)
            return body_addr[i];
    return 0;
}

static void record_body(uint32_t body, uint32_t retail)
{
    if (body_count < MAX_BODIES) {
        body_addr[body_count] = body;
        body_retail[body_count++] = retail;
    }
}

uint8_t* hook_retail_ptr(uint32_t retail_addr)
{
    (void)retail_addr;
    return NULL;
}

hook_mode hook_mode_for(const char* function_name)
{
    (void)function_name;
    return HOOK_MODE_REIMPL;
}

int hook_verify_requested(void)
{
    return 0;
}

void hook_install(const char* function_name, uint32_t reimpl_addr, uint32_t retail_addr, hook_install_kind kind, hook_ret_kind ret, FILE* log)
{
    (void)function_name;
    (void)kind;
    (void)ret;
    (void)log;
    record_body(reimpl_addr, retail_addr);
}

void hook_mode_log_summary(FILE* log)
{
    if (log) {
        fprintf(log, "hook: %d bodies recorded (POSIX, no retail code range)\n", body_count);
        fflush(log);
    }
}

int standalone_retail_text_loaded(void)
{
    return 0;
}

int standalone_code_range_mapped(void)
{
    return 0;
}
