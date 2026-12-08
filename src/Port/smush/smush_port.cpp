#include "smush_port.h"
#include "smushvideo.h"
#include "audioman.h"
#include <stdio.h>
#include <string.h>

extern "C" int port_smush_play(const char* filename, int (*callback)(const SmushImagePort* image)) {
    if (!filename || !filename[0]) return 1;

    /* resolve common SWER path forms */
    char path[1024];
    strncpy(path, filename, sizeof(path)-1);
    path[sizeof(path)-1] = 0;
    for (char* p = path; *p; p++) if (*p == '\\') *p = '/';

    AudioManager audio;
    audio.init();
    SMUSHVideo video(audio);
    if (!video.load(path)) {
        fprintf(stderr, "[smush] failed to load '%s'\n", path);
        return 1;
    }

    struct Ctx { int (*cb)(const SmushImagePort*); } ctx;
    ctx.cb = callback;
    auto thunk = [](const SmushImagePort* img, void* ud) -> int {
        Ctx* c = (Ctx*)ud;
        if (!c->cb) return 0;
        return c->cb(img);
    };
    return video.playCallback(thunk, &ctx);
}
