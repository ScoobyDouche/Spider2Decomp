/* Vita display and controls, first version: the software GS's picture
 * scaled into a 960x544 framebuffer at every VSync (4:3, centred); the
 * buttons and sticks read for the pad HLE. (The GL backend replaces the
 * software GS later.) */
#include <stdio.h>
#include <string.h>
#include <psp2/display.h>
#include <psp2/ctrl.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/threadmgr.h>
#include "recomp.h"
#include "gpu/gpu.h"
#include "video.h"

#define W 960
#define H 544

extern void (*kernel_vsync_hook)(void);
extern u16 pad_buttons;
extern u8 pad_sticks[4];
void pad_vsync(void);

static u32 *fb[2];
static int cur;
static u32 pic[640 * 512];

static void flip(void) {
    SceDisplayFrameBuf f = { sizeof f, fb[cur], W, SCE_DISPLAY_PIXELFORMAT_A8B8G8R8, W, H };
    sceDisplaySetFrameBuf(&f, SCE_DISPLAY_SETBUF_NEXTFRAME);
    cur ^= 1;
}

static void controls(void) {
    SceCtrlData c;
    memset(&c, 0, sizeof c);
    sceCtrlPeekBufferPositive(0, &c, 1);
    static const struct { u32 vita; u16 ps2; } map[] = {
        { SCE_CTRL_SELECT, 0x0001 }, { SCE_CTRL_START, 0x0008 }, { SCE_CTRL_UP, 0x0010 },
        { SCE_CTRL_RIGHT, 0x0020 }, { SCE_CTRL_DOWN, 0x0040 }, { SCE_CTRL_LEFT, 0x0080 },
        { SCE_CTRL_LTRIGGER, 0x0400 }, { SCE_CTRL_RTRIGGER, 0x0800 }, { SCE_CTRL_TRIANGLE, 0x1000 },
        { SCE_CTRL_CIRCLE, 0x2000 }, { SCE_CTRL_CROSS, 0x4000 }, { SCE_CTRL_SQUARE, 0x8000 } };
    u16 b = 0;
    for (unsigned i = 0; i < sizeof map / sizeof map[0]; i++) if (c.buttons & map[i].vita) b |= map[i].ps2;
    pad_buttons = b;
    pad_sticks[0] = c.rx; pad_sticks[1] = c.ry; pad_sticks[2] = c.lx; pad_sticks[3] = c.ly;
}

/* A blinking square in the corner: the game is alive (however slow). */
static void heartbeat(u32 *d, int n) {
    u32 c = (n >> 4) & 1 ? 0xFF00FF00 : 0xFF004000;
    for (int y = 4; y < 14; y++) for (int x = 4; x < 14; x++) d[y * W + x] = c;
}

static void vsync(void) {
    controls();
    pad_vsync();
    static int n;
    if (++n & 1) return;                        /* the game draws at 30 Hz */
    int w, h;
    u32 *d = fb[cur];
    if (!gs_display(pic, 640, 512, &w, &h) || !w || !h) { memset(d, 0, W * H * 4); heartbeat(d, n); flip(); return; }
    int dw = H * 4 / 3, x0 = (W - dw) / 2;      /* 725 x 544, 4:3 */
    for (int y = 0; y < H; y++) {
        const u32 *s = pic + (y * h / H) * w;
        u32 *o = d + y * W;
        for (int x = 0; x < x0; x++) o[x] = 0xFF000000;
        for (int x = 0; x < dw; x++) o[x0 + x] = s[x * w / dw];
        for (int x = x0 + dw; x < W; x++) o[x] = 0xFF000000;
    }
    heartbeat(d, n);
    flip();
}

void video_init(void) {
    SceUID mb = sceKernelAllocMemBlock("fb", SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, 2 * 0x200000, NULL);
    void *base;
    sceKernelGetMemBlockBase(mb, &base);
    fb[0] = base;
    fb[1] = (u32 *)((u8 *)base + 0x200000);
    memset(base, 0, 2 * 0x200000);
    flip();
    sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG);
    kernel_vsync_hook = vsync;
}

void video_fatal(const char *msg) {
    /* no font yet: a red screen, and the message on the debug output */
    fprintf(stderr, "fatal: %s\n", msg);
    for (int i = 0; i < W * H; i++) fb[cur][i] = 0xFF0000C0;
    flip();
    SceCtrlData c;
    do { sceKernelDelayThread(16000); sceCtrlPeekBufferPositive(0, &c, 1); } while (!c.buttons);
}
