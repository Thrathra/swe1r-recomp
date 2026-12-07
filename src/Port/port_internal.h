#ifndef SWR_PORT_INTERNAL_H
#define SWR_PORT_INTERNAL_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

struct SDL_Window;
struct SDL_Window* Port_GetSDLWindow(void);
void Port_SetSDLWindow(struct SDL_Window* w);
int Port_GetWindowWidth(void);
int Port_GetWindowHeight(void);
void Port_SetWindowSize(int w, int h);
void Port_PumpSDLEvents(void);

#ifdef __cplusplus
}
#endif

#endif
