/* The Linux host's display: at VSync, the GS's displayed picture is written
 * to build/frames/ every SM2_DUMP VBlanks (PPM), with the GPU counters. */
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include "recomp.h"
#include "gpu/gpu.h"

extern void (*kernel_vsync_hook)(void);
extern u32 kernel_vblank_count;

static int every;
static u32 pic[1024 * 1024];

void pad_vsync(void);

static void vsync(void) {
    pad_vsync();
    extern int gs_log;
    static int log_at = -1;
    if (log_at < 0) log_at = getenv("SM2_GSLOG_AT") ? atoi(getenv("SM2_GSLOG_AT")) : 0;
    if (log_at) gs_log = kernel_vblank_count >= (u32)log_at && kernel_vblank_count < (u32)log_at + 2;
    static int vram_at = -1;
    if (vram_at < 0) vram_at = getenv("SM2_VRAM") ? atoi(getenv("SM2_VRAM")) : 0;
    if (vram_at && kernel_vblank_count == (u32)vram_at) {
        FILE *f = fopen("build/vram.bin", "wb");
        if (f) { fwrite(gs_vram, 1, sizeof gs_vram, f); fclose(f); }
        fprintf(stderr, "[display] VRAM dumped at vblank %u\n", kernel_vblank_count);
    }
    if (!every || kernel_vblank_count % every) return;
    int w, h;
    if (!gs_display(pic, 1024, 1024, &w, &h)) { fprintf(stderr, "[display] no circuit enabled\n"); return; }
    char path[64];
    mkdir("build/frames", 0777);
    snprintf(path, sizeof path, "build/frames/f%05u.ppm", kernel_vblank_count);
    FILE *f = fopen(path, "wb");
    if (!f) return;
    fprintf(f, "P6\n%d %d\n255\n", w, h);
    for (int i = 0; i < w * h; i++) {
        u8 px[3] = { pic[i] & 255, (pic[i] >> 8) & 255, (pic[i] >> 16) & 255 };
        fwrite(px, 1, 3, f);
    }
    fclose(f);
    GpuStats *s = &gpu_stats;
    fprintf(stderr, "[display] %s %dx%d  prims %llu px %llu kicks %llu vu1 %llu runs %llu cyc mpg %llu unpack %llu direct %llu image %llu\n",
            path, w, h, (unsigned long long)s->prims, (unsigned long long)s->pixels, (unsigned long long)s->kicks,
            (unsigned long long)s->vu1_runs, (unsigned long long)s->vu1_cycles, (unsigned long long)s->mpg,
            (unsigned long long)s->unpacks, (unsigned long long)s->directs, (unsigned long long)s->images);
}

__attribute__((constructor)) static void display_init(void) {
    const char *e = getenv("SM2_DUMP");
    every = e ? atoi(e) : 0;
    kernel_vsync_hook = vsync;
}
