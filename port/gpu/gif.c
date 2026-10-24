/* GIF: tags and their data from the three paths, turned into GS register
 * writes (PACKED, REGLIST) and image data (IMAGE). PATH2/PATH3 are streams
 * (a packet can span DMA tags); PATH1 packets sit whole in VU1 memory. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "gpu.h"

typedef struct {
    u32 nloop, nreg, flg, eop, reg;     /* current tag; reg = index into REGS */
    u64 regs;
    u32 part[4], npart;                 /* a qword split across calls */
} Gif;

static Gif p2, p3;

static void tag(Gif *g, const u32 *q) {
    u64 lo = q[0] | (u64)q[1] << 32;
    g->nloop = lo & 0x7FFF;
    g->eop = (lo >> 15) & 1;
    g->flg = (lo >> 58) & 3;
    g->nreg = (lo >> 60) & 15;
    if (!g->nreg) g->nreg = 16;
    g->regs = q[2] | (u64)q[3] << 32;
    g->reg = 0;
    if ((lo >> 46) & 1) gs_write(0x00, (lo >> 47) & 0x7FF);           /* PRE: PRIM */
    static int log = -1;
    if (log < 0) log = getenv("SM2_GIFLOG") != NULL;
    if (log) fprintf(stderr, "[gif] %s tag %08X %08X %08X %08X\n", g == &p2 ? "p2" : g == &p3 ? "p3" : "p1", q[0], q[1], q[2], q[3]);
}

/* One qword of the stream. */
static void qword(Gif *g, const u32 *q) {
    if (!g->nloop) { tag(g, q); return; }
    switch (g->flg) {
    case 0: {                                                           /* PACKED */
        u32 r = (g->regs >> (g->reg * 4)) & 15;
        gs_packed(r, q);
        if (++g->reg == g->nreg) { g->reg = 0; g->nloop--; }
        break;
    }
    case 1:                                                             /* REGLIST: two 64-bit values */
        for (int h = 0; h < 2 && g->nloop; h++) {
            u32 r = (g->regs >> (g->reg * 4)) & 15;
            u64 v = q[h * 2] | (u64)q[h * 2 + 1] << 32;
            if (r != 0xE) gs_write(r, v);
            if (++g->reg == g->nreg) { g->reg = 0; g->nloop--; }
            /* an odd register count leaves the last half of the final qword as padding */
        }
        break;
    default:                                                            /* IMAGE */
        gs_image(q, 1);
        g->nloop--;
        gpu_stats.images++;
        break;
    }
}

static void stream(Gif *g, const u32 *w, u32 count) {
    u32 i = 0;
    while (g->npart && i < count) {
        g->part[g->npart++] = w[i++];
        if (g->npart == 4) { qword(g, g->part); g->npart = 0; }
    }
    for (; i + 4 <= count; i += 4) {
        if (g->nloop && g->flg >= 2) {                                  /* IMAGE: in bulk */
            u32 n = (count - i) / 4;
            if (n > g->nloop) n = g->nloop;
            gs_image(w + i, n);
            gpu_stats.images += n;
            g->nloop -= n;
            i += n * 4 - 4;
            continue;
        }
        qword(g, w + i);
    }
    while (i < count) g->part[g->npart++] = w[i++];
}

void gif_path2(const u32 *words, u32 count) {
    u64 t0 = gpu_now_us();
    stream(&p2, words, count);
    gpu_stats.gs_us += gpu_now_us() - t0;
}

static void p3sink(const u32 *w, u32 count) { stream(&p3, w, count); }

void gif_transfer(u32 madr, u32 qwc, u32 tadr, u32 chcr) {
    u64 t0 = gpu_now_us();
    { extern int gs_log; if (gs_log) fprintf(stderr, "[dma] GIF kick %08X qwc %u tadr %08X chcr %08X\n", madr, qwc, tadr, chcr); }
    dma_walk(madr, qwc, tadr, chcr, p3sink, 0);
    gpu_stats.gs_us += gpu_now_us() - t0;
}

static void path1(const u8 *mem, u32 addr);

void gif_path1(const u8 *mem, u32 addr) {
    u64 t0 = gpu_now_us();
    path1(mem, addr);
    u64 dt = gpu_now_us() - t0;
    gpu_stats.gs_us += dt;
    gpu_stats.kick_us += dt;
}

static void path1(const u8 *mem, u32 addr) {
    Gif g;
    memset(&g, 0, sizeof g);
    gpu_stats.kicks++;
    for (int guard = 0; guard < 1024 * 16; guard++) {
        const u32 *q = (const u32 *)(mem + (addr & 0x3FF0));
        addr += 16;
        if (!g.nloop) {
            if (g.eop && guard) return;
            tag(&g, q);
            if (!g.nloop && g.eop) return;
            continue;
        }
        qword(&g, q);
        if (!g.nloop && g.eop) return;
    }
}
