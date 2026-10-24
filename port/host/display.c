/* The Linux host's display: at VSync, the GS's displayed picture goes to the
 * window (window.c; not with SM2_HEADLESS=1 or without $DISPLAY) and is
 * written to build/frames/ every SM2_DUMP VBlanks (PPM), with the GPU counters. */
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include "recomp.h"
#include "gpu/gpu.h"
#include "window.h"

extern void (*kernel_vsync_hook)(void);
extern u32 kernel_vblank_count;

static int every;
static int windowed = -1;
static u32 pic[1024 * 1024];

void pad_vsync(void);

/* SM2_PEEK="ADDR[+OFF...],...": log these guest words every 120 VBlanks; each
 * +OFF first loads the pointer at the address so far (e.g. 608940+304 is the
 * word 0x304 into the object D_00608940 points at). Hex. */
static void peek(void) {
    static const char *spec;
    static int init;
    if (!init) { spec = getenv("SM2_PEEK"); init = 1; }
    if (!spec || kernel_vblank_count % 120) return;
    char line[512];
    int n = snprintf(line, sizeof line, "[peek] vblank %u:", kernel_vblank_count);
    for (const char *p = spec; *p && n < (int)sizeof line - 40;) {
        char *e;
        u32 a = (u32)strtoul(p, &e, 16);
        while (*e == '+') {
            a = MEM(u32, a);
            a += (u32)strtoul(e + 1, &e, 16);
        }
        n += snprintf(line + n, sizeof line - n, " %.*s=%08X", (int)(e - p), p, MEM(u32, a));
        p = *e == ',' ? e + 1 : e;
        if (e == p && *p) break;
    }
    fprintf(stderr, "%s\n", line);
}

/* SM2_POKE="ADDR[+OFF...]=VAL,...": write these guest words every VBlank
 * (addresses as for SM2_PEEK; skipped while a pointer on the way is null). Hex. */
static void poke(void) {
    static const char *spec;
    static int init;
    if (!init) { spec = getenv("SM2_POKE"); init = 1; }
    if (!spec) return;
    for (const char *p = spec; *p;) {
        char *e;
        u32 a = (u32)strtoul(p, &e, 16);
        int ok = 1;
        while (*e == '+') {
            a = MEM(u32, a);
            ok &= a != 0;
            a += (u32)strtoul(e + 1, &e, 16);
        }
        if (*e != '=') break;
        u32 v = (u32)strtoul(e + 1, &e, 16);
        if (ok) MEM(u32, a) = v;
        if (*e != ',') break;
        p = e + 1;
    }
}

static void vsync(void) {
    pad_vsync();
    peek();
    poke();
    extern int gs_log;
    static int log_at = -1;
    if (log_at < 0) log_at = getenv("SM2_GSLOG_AT") ? atoi(getenv("SM2_GSLOG_AT")) : 0;
    if (log_at) gs_log = kernel_vblank_count >= (u32)log_at && kernel_vblank_count < (u32)log_at + 2;
    static int vram_at = -1;
    if (vram_at < 0) vram_at = getenv("SM2_VRAM") ? atoi(getenv("SM2_VRAM")) : 0;
    if (vram_at && kernel_vblank_count == (u32)vram_at) {
        gpuq_drain();
        FILE *f = fopen("build/vram.bin", "wb");
        if (f) { fwrite(gs_vram, 1, sizeof gs_vram, f); fclose(f); }
        fprintf(stderr, "[display] VRAM dumped at vblank %u\n", kernel_vblank_count);
    }
    static int ee_at = -1;
    if (ee_at < 0) ee_at = getenv("SM2_EEDUMP") ? atoi(getenv("SM2_EEDUMP")) : 0;
    if (ee_at && kernel_vblank_count == (u32)ee_at) {
        FILE *f = fopen("build/ee.bin", "wb");
        if (f) { fwrite(HOST(0), 1, 16 << 20, f); fwrite(HOST(16 << 20), 1, 16 << 20, f); fclose(f); }
        fprintf(stderr, "[display] EE RAM dumped at vblank %u\n", kernel_vblank_count);
    }
    int w, h;
    if (windowed < 0) windowed = getenv("DISPLAY") && !getenv("SM2_HEADLESS") && window_open();
    if (windowed) {
        static u64 last_fb;
        static u32 last_shown;
        volatile u64 *priv = (volatile u64 *)gpu_host(0x12000000u);
        u64 fb = priv[0x70 / 8] ^ priv[0x90 / 8] << 1;  /* DISPFB1/2: the game flipped */
        int flipped = fb != last_fb;
        static u32 flips;
        last_fb = fb;
        flips += flipped;
        gpu_perf_tick(kernel_vblank_count, flips);
        if (flipped) window_flip();
        if (flipped || kernel_vblank_count - last_shown >= 30) {
            last_shown = kernel_vblank_count;
            if (gs_gl) gpuq_present();
            else { gpuq_drain(); if (gs_display(pic, 1024, 1024, &w, &h) && w && h) window_frame(pic, w, h); }
        }
    }
    if (!every || kernel_vblank_count % every) return;
    gpuq_drain();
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
