/* Vita display and controls: vitaGL on a render thread of its own (on the
 * second core), which runs the GL backend (port/gpu/glr.c) on the commands
 * the game thread queues; at every VSync the game thread reads the buttons
 * and sticks for the pad HLE and hands over the displayed picture. */
#include <pthread.h>
#include <stdio.h>
#include <string.h>
#include <vitaGL.h>
#include <psp2/ctrl.h>
#include <psp2/kernel/threadmgr.h>
#include "recomp.h"
#include "gpu/gpu.h"
#include "gpu/glq.h"
#include "gpu/glr.h"
#include "video.h"
#include "touch.h"

#define W 960
#define H 544

extern void (*kernel_vsync_hook)(void);
extern u32 kernel_vblank_count;
extern u16 pad_buttons;
extern u8 pad_sticks[4];
void pad_vsync(void);

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t ready = PTHREAD_COND_INITIALIZER;
static int started;

static SceTouchPanelInfo panels[SCE_TOUCH_PORT_MAX_NUM];
static int sampling[SCE_TOUCH_PORT_MAX_NUM];

static void controls(void) {
    SceCtrlData c;
    if (sceCtrlPeekBufferPositive(0, &c, 1) <= 0) {
        c.buttons = 0;
        c.rx = c.ry = c.lx = c.ly = 0x80;
    }
    static const struct { u32 vita; u16 ps2; } map[] = {
        { SCE_CTRL_SELECT, 0x0001 }, { SCE_CTRL_START, 0x0008 }, { SCE_CTRL_UP, 0x0010 },
        { SCE_CTRL_RIGHT, 0x0020 }, { SCE_CTRL_DOWN, 0x0040 }, { SCE_CTRL_LEFT, 0x0080 },
        { SCE_CTRL_LTRIGGER, 0x0400 }, { SCE_CTRL_RTRIGGER, 0x0800 }, { SCE_CTRL_TRIANGLE, 0x1000 },
        { SCE_CTRL_CIRCLE, 0x2000 }, { SCE_CTRL_CROSS, 0x4000 }, { SCE_CTRL_SQUARE, 0x8000 } };
    u16 b = 0;
    for (unsigned i = 0; i < sizeof map / sizeof map[0]; i++) if (c.buttons & map[i].vita) b |= map[i].ps2;
    for (unsigned port = 0; port < SCE_TOUCH_PORT_MAX_NUM; port++) {
        SceTouchData sample;
        if (sampling[port] && sceTouchPeek(port, &sample, 1) > 0) {
            /* Front L3/R3, rear L2/R2. */
            b |= touch_buttons(&panels[port], &sample, port == SCE_TOUCH_PORT_FRONT ? 0x0002 : 0x0100);
        }
    }
    pad_buttons = b;
    pad_sticks[0] = c.rx; pad_sticks[1] = c.ry; pad_sticks[2] = c.lx; pad_sticks[3] = c.ly;
}

static void vsync(void) {
    controls();
    pad_vsync();
    static u64 last_fb;
    static u32 last_shown, flips;
    volatile u64 *priv = (volatile u64 *)gpu_host(0x12000000u);
    u64 fb = priv[0x70 / 8] ^ priv[0x90 / 8] << 1;      /* DISPFB1/2: the game flipped */
    int flipped = fb != last_fb;
    last_fb = fb;
    flips += flipped;
    gpu_perf_tick(kernel_vblank_count, flips);
    if (flipped || kernel_vblank_count - last_shown >= 30) {
        last_shown = kernel_vblank_count;
        gpuq_present();
    }
}

static void *render_main(void *arg) {
    (void)arg;
    vglInitExtended(0x80000, W, H, 16 * 1024 * 1024, SCE_GXM_MULTISAMPLE_NONE);
    glr_init();
    glr_window(W, H);
    fprintf(stderr, "render thread: vitaGL up\n");
    pthread_mutex_lock(&lock);
    started = 1;
    pthread_cond_signal(&ready);
    pthread_mutex_unlock(&lock);
    for (;;) if (glr_run(8)) vglSwapBuffers(GL_FALSE);
    return NULL;
}

void video_init(void) {
    sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG);
    for (unsigned port = 0; port < SCE_TOUCH_PORT_MAX_NUM; port++) {
        sampling[port] = sceTouchGetPanelInfo(port, &panels[port]) >= 0 &&
                         sceTouchSetSamplingState(port, SCE_TOUCH_SAMPLING_STATE_START) >= 0;
        if (!sampling[port]) fprintf(stderr, "Touch panel %u unavailable\n", port);
    }
    glq_init(24u << 20);
    pthread_attr_t at;
    pthread_attr_init(&at);
    pthread_attr_setstacksize(&at, 1 << 20);
    pthread_t t;
    if (pthread_create(&t, &at, render_main, NULL)) { fprintf(stderr, "no render thread\n"); return; }
    pthread_attr_destroy(&at);
    pthread_mutex_lock(&lock);
    while (!started) pthread_cond_wait(&ready, &lock);
    pthread_mutex_unlock(&lock);
    gs_gl = 1;
    kernel_vsync_hook = vsync;
}

void video_fatal(const char *msg) {
    /* no font yet: a red screen, and the message in the log */
    fprintf(stderr, "fatal: %s\n", msg);
    if (started) {
        GlcPresentPixels *c = glq_begin(GLC_PRESENT_PIXELS, sizeof *c + 64 * 48 * 4);
        c->w = 64; c->h = 48;
        for (int i = 0; i < 64 * 48; i++) c->px[i] = 0xFF0000C0;
        glq_end();
    }
    SceCtrlData c;
    do { sceKernelDelayThread(16000); sceCtrlPeekBufferPositive(0, &c, 1); } while (!c.buttons);
}
