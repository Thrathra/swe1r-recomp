#ifndef SMUSH_PORT_H
#define SMUSH_PORT_H
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef struct SmushImagePort {
    uint8_t* data;
    uint32_t width;
    uint32_t height;
    uint32_t unk1;
    uint32_t unk2;
    uint32_t rowSize;
} SmushImagePort;

int port_smush_play(const char* filename, int (*callback)(const SmushImagePort* image));

#ifdef __cplusplus
}
#endif
#endif
