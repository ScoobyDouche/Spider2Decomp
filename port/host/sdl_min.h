/* The few SDL2 entry points the Linux host uses, declared here because the
 * machine has the SDL2 runtime (32-bit) but no development headers. SDL2's
 * C ABI is stable; values are from SDL 2.0's headers. */
#ifndef SDL_MIN_H
#define SDL_MIN_H
#include <stdint.h>

typedef struct SDL_Window SDL_Window;
typedef void *SDL_GLContext;

#define SDL_INIT_VIDEO 0x00000020u
#define SDL_INIT_JOYSTICK 0x00000200u
#define SDL_INIT_GAMECONTROLLER 0x00002000u
#define SDL_WINDOW_OPENGL 0x00000002u
#define SDL_WINDOW_RESIZABLE 0x00000020u
#define SDL_WINDOWPOS_CENTERED 0x2FFF0000u
#define SDL_QUIT 0x100u

enum { SDL_GL_DOUBLEBUFFER = 5, SDL_GL_DEPTH_SIZE = 6, SDL_GL_CONTEXT_MAJOR_VERSION = 17,
       SDL_GL_CONTEXT_MINOR_VERSION = 18, SDL_GL_CONTEXT_PROFILE_MASK = 21 };
#define SDL_GL_CONTEXT_PROFILE_COMPATIBILITY 0x0002

/* scancodes */
enum { SC_A = 4, SC_D = 7, SC_E = 8, SC_F = 9, SC_1 = 30, SC_3 = 32, SC_Q = 20, SC_R = 21, SC_S = 22, SC_W = 26, SC_X = 27, SC_Z = 29,
       SC_C = 6, SC_V = 25, SC_RETURN = 40, SC_ESCAPE = 41, SC_BACKSPACE = 42, SC_TAB = 43, SC_SPACE = 44,
       SC_RIGHT = 79, SC_LEFT = 80, SC_DOWN = 81, SC_UP = 82, SC_I = 12, SC_J = 13, SC_K = 14, SC_L = 15,
       SC_LSHIFT = 225, SC_RSHIFT = 229 };

int SDL_Init(uint32_t flags);
void SDL_Quit(void);
const char *SDL_GetError(void);
SDL_Window *SDL_CreateWindow(const char *title, int x, int y, int w, int h, uint32_t flags);
void SDL_GetWindowSize(SDL_Window *w, int *pw, int *ph);
int SDL_GL_SetAttribute(int attr, int value);
SDL_GLContext SDL_GL_CreateContext(SDL_Window *w);
int SDL_GL_MakeCurrent(SDL_Window *w, SDL_GLContext c);
void SDL_GL_GetDrawableSize(SDL_Window *w, int *pw, int *ph);
int SDL_GL_SetSwapInterval(int interval);
void SDL_GL_SwapWindow(SDL_Window *w);
int SDL_PollEvent(void *event);            /* SDL_Event: 56 bytes, type first */
const uint8_t *SDL_GetKeyboardState(int *numkeys);
void SDL_SetWindowTitle(SDL_Window *w, const char *title);

/* game controllers */
typedef struct SDL_GameController SDL_GameController;
enum { SDL_CONTROLLER_BUTTON_A, SDL_CONTROLLER_BUTTON_B, SDL_CONTROLLER_BUTTON_X, SDL_CONTROLLER_BUTTON_Y,
       SDL_CONTROLLER_BUTTON_BACK, SDL_CONTROLLER_BUTTON_GUIDE, SDL_CONTROLLER_BUTTON_START,
       SDL_CONTROLLER_BUTTON_LEFTSTICK, SDL_CONTROLLER_BUTTON_RIGHTSTICK, SDL_CONTROLLER_BUTTON_LEFTSHOULDER,
       SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, SDL_CONTROLLER_BUTTON_DPAD_UP, SDL_CONTROLLER_BUTTON_DPAD_DOWN,
       SDL_CONTROLLER_BUTTON_DPAD_LEFT, SDL_CONTROLLER_BUTTON_DPAD_RIGHT };
enum { SDL_CONTROLLER_AXIS_LEFTX, SDL_CONTROLLER_AXIS_LEFTY, SDL_CONTROLLER_AXIS_RIGHTX,
       SDL_CONTROLLER_AXIS_RIGHTY, SDL_CONTROLLER_AXIS_TRIGGERLEFT, SDL_CONTROLLER_AXIS_TRIGGERRIGHT };
int SDL_NumJoysticks(void);
int SDL_IsGameController(int joystick_index);
SDL_GameController *SDL_GameControllerOpen(int joystick_index);
void SDL_GameControllerClose(SDL_GameController *c);
int SDL_GameControllerGetAttached(SDL_GameController *c);
const char *SDL_GameControllerName(SDL_GameController *c);
int16_t SDL_GameControllerGetAxis(SDL_GameController *c, int axis);
uint8_t SDL_GameControllerGetButton(SDL_GameController *c, int button);

#endif
