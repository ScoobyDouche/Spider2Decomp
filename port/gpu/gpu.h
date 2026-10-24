/* The PS2 graphics path as the port runs it: DMA chains -> VIF1 -> VU1
 * microprograms -> GIF (PATH1/2/3) -> GS. Shared by the Linux host and the
 * Vita; the GS backend differs (software rasterizer on the host for now). */
#ifndef GPU_H
#define GPU_H
#include <time.h>
#include "vu.h"

typedef int64_t s64;

/* Guest address -> host pointer (the runtime's region table). */
extern u8 *ee_lut[256];
static inline void *gpu_host(u32 a) { return ee_lut[a >> 24] + (a & 0xFFFFFFu); }

/* DMA source chain walk (EE DMAC tag semantics); SINK gets the data in
 * order, TTE (VIF only) the upper half of each tag first. */
typedef void (*DmaSink)(const u32 *words, u32 count);
void dma_walk(u32 madr, u32 qwc, u32 tadr, u32 chcr, DmaSink sink, int tte);

/* VIF1: a DMA channel 1 transfer; returns how many I-bit interrupts are still to deliver
 * (those VIF1_IRQ_HOOK did not take at once; it returns nonzero when it ran the handlers). */
int vif1_transfer(u32 madr, u32 qwc, u32 tadr, u32 chcr);
extern int (*vif1_irq_hook)(void);
/* GIF: a DMA channel 2 (PATH3) transfer. */
void gif_transfer(u32 madr, u32 qwc, u32 tadr, u32 chcr);

void gif_path1(const u8 *vumem, u32 addr);       /* XGKICK: packet at ADDR in VU1 memory */
void gif_path2(const u32 *words, u32 count);     /* VIF1 DIRECT/DIRECTHL data */

/* GS */
void gs_write(u32 reg, u64 v);                   /* general register (A+D form) */
void gs_packed(u32 reg, const u32 *q);           /* PACKED register descriptor */
void gs_image(const u32 *q, u32 nqw);            /* IMAGE data for a host->local transfer */
void gs_priv_write(u32 off, u64 v);              /* 0x12000000 + off (CSR, DISPFB, ...) */
/* The displayed picture as RGBA8888 (DISPFB/DISPLAY of the enabled circuit). */
int gs_display(u32 *rgba, int maxw, int maxh, int *w, int *h);

extern u32 gs_vram[1 << 20];                     /* 4 MB local memory, as words */

/* The GL backend (gsgl.c front end, glr.c on the render thread); off unless gs_gl. */
extern int gs_gl;
void gsgl_vsync(void);                           /* show the displayed picture */

typedef struct {
    u64 prims, pixels, kicks, vu1_runs, vu1_cycles, mpg, unpacks, directs, images;
    u64 vu_us, gs_us, gl_us;                    /* time in VU1 programs (with their XGKICKs), GIF/GS, GL thread */
} GpuStats;
extern GpuStats gpu_stats;

static inline u64 gpu_now_us(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (u64)t.tv_sec * 1000000u + (u64)t.tv_nsec / 1000u;
}
/* At every VSync: every 120, log where the time went (and FLIPS, game frames). */
void gpu_perf_tick(u32 vblank, u32 flips);

#endif
