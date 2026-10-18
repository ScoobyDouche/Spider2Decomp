/* The Linux host's window: SDL2 + OpenGL on a thread of its own, which is
 * also the GL backend's render thread (port/gpu/glr.c runs the GS commands
 * the game thread queues). With SM2_SOFTGS=1 the software GS draws instead
 * and the game thread hands over the displayed picture at VSync. Pictures
 * are shown 4:3, letterboxed. The keyboard or a game controller is the pad;
 * Escape or closing the window quits.
 *
 * Keyboard: WASD left stick, IJKL right stick, arrows D-pad, Space cross,
 * E circle, F square, R triangle, Q L1, Left Shift R1, 1 L2, 3 R2, Z L3, C R3,
 * Return start, Backspace select. */
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <GL/gl.h>
#include "recomp.h"
#include "gpu/gpu.h"
#include "gpu/glq.h"
#include "gpu/glr.h"
#include "sdl_min.h"
#include "window.h"

extern u16 pad_buttons;
extern u8 pad_sticks[4];

#define MAXW 1024
#define MAXH 1024

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t ready = PTHREAD_COND_INITIALIZER;
static int state;                       /* 0 starting, 1 open, -1 failed */
static int want_gl;
static u32 staged[MAXW * MAXH];
static int staged_w, staged_h, staged_new;
static unsigned flips;                  /* game frames (DISPFB changes) */

static SDL_Window *win;
static SDL_GameController *pad;

void window_frame(const u32 *rgba, int w, int h) {
    pthread_mutex_lock(&lock);
    memcpy(staged, rgba, (size_t)w * h * 4);
    staged_w = w; staged_h = h; staged_new = 1;
    pthread_mutex_unlock(&lock);
}

void window_flip(void) { flips++; }

static void find_pad(void) {
    if (pad && SDL_GameControllerGetAttached(pad)) return;
    if (pad) { SDL_GameControllerClose(pad); pad = NULL; }
    for (int i = 0; i < SDL_NumJoysticks(); i++)
        if (SDL_IsGameController(i) && (pad = SDL_GameControllerOpen(i))) {
            fprintf(stderr, "[window] controller: %s\n", SDL_GameControllerName(pad));
            return;
        }
}

static u8 axis(int16_t v) { return (u8)((v + 32768) >> 8); }

static void controls(void) {
    const u8 *k = SDL_GetKeyboardState(NULL);
    static const struct { u8 sc; u16 bit; } keys[] = {
        { SC_BACKSPACE, 0x0001 }, { SC_Z, 0x0002 }, { SC_C, 0x0004 }, { SC_RETURN, 0x0008 },
        { SC_UP, 0x0010 }, { SC_RIGHT, 0x0020 }, { SC_DOWN, 0x0040 }, { SC_LEFT, 0x0080 },
        { SC_1, 0x0100 }, { SC_3, 0x0200 }, { SC_Q, 0x0400 }, { SC_LSHIFT, 0x0800 },
        { SC_R, 0x1000 }, { SC_E, 0x2000 }, { SC_SPACE, 0x4000 }, { SC_F, 0x8000 } };
    u16 b = 0;
    for (unsigned i = 0; i < sizeof keys / sizeof keys[0]; i++) if (k[keys[i].sc]) b |= keys[i].bit;
    u8 st[4] = { 0x80, 0x80, 0x80, 0x80 };              /* rx ry lx ly */
    if (k[SC_L]) st[0] = 0xFF; if (k[SC_J]) st[0] = 0x00;
    if (k[SC_K]) st[1] = 0xFF; if (k[SC_I]) st[1] = 0x00;
    if (k[SC_D]) st[2] = 0xFF; if (k[SC_A]) st[2] = 0x00;
    if (k[SC_S]) st[3] = 0xFF; if (k[SC_W]) st[3] = 0x00;

    if (pad) {
        static const struct { u8 btn; u16 bit; } map[] = {
            { SDL_CONTROLLER_BUTTON_BACK, 0x0001 }, { SDL_CONTROLLER_BUTTON_LEFTSTICK, 0x0002 },
            { SDL_CONTROLLER_BUTTON_RIGHTSTICK, 0x0004 }, { SDL_CONTROLLER_BUTTON_START, 0x0008 },
            { SDL_CONTROLLER_BUTTON_DPAD_UP, 0x0010 }, { SDL_CONTROLLER_BUTTON_DPAD_RIGHT, 0x0020 },
            { SDL_CONTROLLER_BUTTON_DPAD_DOWN, 0x0040 }, { SDL_CONTROLLER_BUTTON_DPAD_LEFT, 0x0080 },
            { SDL_CONTROLLER_BUTTON_LEFTSHOULDER, 0x0400 }, { SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, 0x0800 },
            { SDL_CONTROLLER_BUTTON_Y, 0x1000 }, { SDL_CONTROLLER_BUTTON_B, 0x2000 },
            { SDL_CONTROLLER_BUTTON_A, 0x4000 }, { SDL_CONTROLLER_BUTTON_X, 0x8000 } };
        for (unsigned i = 0; i < sizeof map / sizeof map[0]; i++)
            if (SDL_GameControllerGetButton(pad, map[i].btn)) b |= map[i].bit;
        if (SDL_GameControllerGetAxis(pad, SDL_CONTROLLER_AXIS_TRIGGERLEFT) > 16000) b |= 0x0100;
        if (SDL_GameControllerGetAxis(pad, SDL_CONTROLLER_AXIS_TRIGGERRIGHT) > 16000) b |= 0x0200;
        static const u8 ax[4] = { SDL_CONTROLLER_AXIS_RIGHTX, SDL_CONTROLLER_AXIS_RIGHTY,
                                  SDL_CONTROLLER_AXIS_LEFTX, SDL_CONTROLLER_AXIS_LEFTY };
        for (int i = 0; i < 4; i++) {
            int16_t v = SDL_GameControllerGetAxis(pad, ax[i]);
            if (v > 6000 || v < -6000) st[i] = axis(v);  /* outside the dead zone: the stick wins */
        }
    }
    pad_buttons = b;
    memcpy(pad_sticks, st, 4);
}

static void draw(GLuint tex, int *tw, int *th) {
    pthread_mutex_lock(&lock);
    if (staged_new) {
        glBindTexture(GL_TEXTURE_2D, tex);
        if (staged_w != *tw || staged_h != *th) {
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, staged_w, staged_h, 0, GL_RGBA, GL_UNSIGNED_BYTE, staged);
            *tw = staged_w; *th = staged_h;
        } else
            glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, staged_w, staged_h, GL_RGBA, GL_UNSIGNED_BYTE, staged);
        staged_new = 0;
    }
    pthread_mutex_unlock(&lock);

    int dw, dh;
    SDL_GL_GetDrawableSize(win, &dw, &dh);
    glViewport(0, 0, dw, dh);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    if (!*tw) return;
    float sx = 1, sy = 1;                               /* 4:3 inside the window */
    if (dw * 3 > dh * 4) sx = (float)(dh * 4) / (dw * 3);
    else sy = (float)(dw * 3) / (dh * 4);
    glEnable(GL_TEXTURE_2D);
    glBegin(GL_QUADS);
    glTexCoord2f(0, 1); glVertex2f(-sx, -sy);
    glTexCoord2f(1, 1); glVertex2f(sx, -sy);
    glTexCoord2f(1, 0); glVertex2f(sx, sy);
    glTexCoord2f(0, 0); glVertex2f(-sx, sy);
    glEnd();
}

static void *window_main(void *arg) {
    (void)arg;
    int ok = SDL_Init(SDL_INIT_VIDEO | SDL_INIT_JOYSTICK | SDL_INIT_GAMECONTROLLER) == 0;
    SDL_GLContext gl = NULL;
    if (ok) {
        SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
        win = SDL_CreateWindow("Spider-Man 2", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 960, 720,
                               SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE);
        ok = win && (gl = SDL_GL_CreateContext(win)) != NULL;
    }
    if (!ok) fprintf(stderr, "[window] can't open a window: %s\n", SDL_GetError());
    pthread_mutex_lock(&lock);
    state = ok ? 1 : -1;
    pthread_cond_signal(&ready);
    pthread_mutex_unlock(&lock);
    if (!ok) return NULL;

    SDL_GL_SetSwapInterval(1);
    if (want_gl) glr_init();
    GLuint tex;
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_2D, tex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP);
    int tw = 0, th = 0;
    unsigned n = 0, last_flips = 0;
    u32 last_tick = 0;
    for (;; n++) {
        u8 ev[56];
        while (SDL_PollEvent(ev)) if (*(u32 *)ev == SDL_QUIT) exit(0);
        if (SDL_GetKeyboardState(NULL)[SC_ESCAPE]) exit(0);
        if (n % 60 == 0) find_pad();
        controls();
        if (want_gl) {
            int dw, dh;
            SDL_GL_GetDrawableSize(win, &dw, &dh);
            glr_window(dw, dh);
            if (!glr_run(8)) { n--; continue; }
        } else draw(tex, &tw, &th);
        SDL_GL_SwapWindow(win);
        if (n % 60 == 0) {                              /* game frames per second in the title */
            extern u32 kernel_vblank_count;
            u32 t = kernel_vblank_count;
            if (last_tick && t > last_tick) {
                char title[64];
                snprintf(title, sizeof title, "Spider-Man 2 - %.1f fps",
                         (flips - last_flips) * 60.0 / (t - last_tick));
                SDL_SetWindowTitle(win, title);
            }
            last_tick = t; last_flips = flips;
        }
    }
    return NULL;
}

int window_open(void) {
    pthread_t t;
    want_gl = !getenv("SM2_SOFTGS");
    if (want_gl) glq_init(32u << 20);
    if (pthread_create(&t, NULL, window_main, NULL)) return 0;
    pthread_mutex_lock(&lock);
    while (!state) pthread_cond_wait(&ready, &lock);
    pthread_mutex_unlock(&lock);
    if (state > 0) gs_gl = want_gl;
    return state > 0;
}
