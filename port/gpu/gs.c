/* GS: register file, local memory with the hardware's swizzled layouts, and a
 * software rasterizer (the Linux host's backend; the Vita gets a GL one).
 *
 * Local memory layouts (pages -> blocks -> columns) follow the GS User's
 * Manual; the CT32/T8/T4 tables are the ones tools/gs.py checked against the
 * game's textures. Coordinates are 12.4 fixed point, pixel centres sampled at
 * integers with a top-left fill rule. */
#include <math.h>
#include <signal.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "gpu.h"
#include "gs_priv.h"

int gs_log = -1;
#define GSLOG(...) do { if (gs_log < 0) gs_log = getenv("SM2_GSLOG") != NULL; if (gs_log) fprintf(stderr, __VA_ARGS__); } while (0)

u32 gs_vram[1 << 20];
#define V8 ((u8 *)gs_vram)
#define V16 ((u16 *)gs_vram)

/* -- swizzling --------------------------------------------------------------- */

static const u8 blk32[4][8] = { { 0, 1, 4, 5, 16, 17, 20, 21 }, { 2, 3, 6, 7, 18, 19, 22, 23 },
                                { 8, 9, 12, 13, 24, 25, 28, 29 }, { 10, 11, 14, 15, 26, 27, 30, 31 } };
static const u8 blk32z[4][8] = { { 24, 25, 28, 29, 8, 9, 12, 13 }, { 26, 27, 30, 31, 10, 11, 14, 15 },
                                 { 16, 17, 20, 21, 0, 1, 4, 5 }, { 18, 19, 22, 23, 2, 3, 6, 7 } };
static const u8 blk16[8][4] = { { 0, 2, 8, 10 }, { 1, 3, 9, 11 }, { 4, 6, 12, 14 }, { 5, 7, 13, 15 },
                                { 16, 18, 24, 26 }, { 17, 19, 25, 27 }, { 20, 22, 28, 30 }, { 21, 23, 29, 31 } };
static const u8 blk16s[8][4] = { { 0, 2, 16, 18 }, { 1, 3, 17, 19 }, { 8, 10, 24, 26 }, { 9, 11, 25, 27 },
                                 { 4, 6, 20, 22 }, { 5, 7, 21, 23 }, { 12, 14, 28, 30 }, { 13, 15, 29, 31 } };
static const u8 blk16z[8][4] = { { 24, 26, 16, 18 }, { 25, 27, 17, 19 }, { 28, 30, 20, 22 }, { 29, 31, 21, 23 },
                                 { 8, 10, 0, 2 }, { 9, 11, 1, 3 }, { 12, 14, 4, 6 }, { 13, 15, 5, 7 } };
static const u8 blk16sz[8][4] = { { 24, 26, 8, 10 }, { 25, 27, 9, 11 }, { 16, 18, 0, 2 }, { 17, 19, 1, 3 },
                                  { 28, 30, 12, 14 }, { 29, 31, 13, 15 }, { 20, 22, 4, 6 }, { 21, 23, 5, 7 } };
static const u8 col32[8][8] = { { 0, 1, 4, 5, 8, 9, 12, 13 }, { 2, 3, 6, 7, 10, 11, 14, 15 },
                                { 16, 17, 20, 21, 24, 25, 28, 29 }, { 18, 19, 22, 23, 26, 27, 30, 31 },
                                { 32, 33, 36, 37, 40, 41, 44, 45 }, { 34, 35, 38, 39, 42, 43, 46, 47 },
                                { 48, 49, 52, 53, 56, 57, 60, 61 }, { 50, 51, 54, 55, 58, 59, 62, 63 } };
static const u8 col16[8][16] = {
    { 0, 2, 8, 10, 16, 18, 24, 26, 1, 3, 9, 11, 17, 19, 25, 27 },
    { 4, 6, 12, 14, 20, 22, 28, 30, 5, 7, 13, 15, 21, 23, 29, 31 },
    { 32, 34, 40, 42, 48, 50, 56, 58, 33, 35, 41, 43, 49, 51, 57, 59 },
    { 36, 38, 44, 46, 52, 54, 60, 62, 37, 39, 45, 47, 53, 55, 61, 63 },
    { 64, 66, 72, 74, 80, 82, 88, 90, 65, 67, 73, 75, 81, 83, 89, 91 },
    { 68, 70, 76, 78, 84, 86, 92, 94, 69, 71, 77, 79, 85, 87, 93, 95 },
    { 96, 98, 104, 106, 112, 114, 120, 122, 97, 99, 105, 107, 113, 115, 121, 123 },
    { 100, 102, 108, 110, 116, 118, 124, 126, 101, 103, 109, 111, 117, 119, 125, 127 } };
static const u8 col8[16][16] = {
    { 0, 4, 16, 20, 32, 36, 48, 52, 2, 6, 18, 22, 34, 38, 50, 54 },
    { 8, 12, 24, 28, 40, 44, 56, 60, 10, 14, 26, 30, 42, 46, 58, 62 },
    { 33, 37, 49, 53, 1, 5, 17, 21, 35, 39, 51, 55, 3, 7, 19, 23 },
    { 41, 45, 57, 61, 9, 13, 25, 29, 43, 47, 59, 63, 11, 15, 27, 31 },
    { 96, 100, 112, 116, 64, 68, 80, 84, 98, 102, 114, 118, 66, 70, 82, 86 },
    { 104, 108, 120, 124, 72, 76, 88, 92, 106, 110, 122, 126, 74, 78, 90, 94 },
    { 65, 69, 81, 85, 97, 101, 113, 117, 67, 71, 83, 87, 99, 103, 115, 119 },
    { 73, 77, 89, 93, 105, 109, 121, 125, 75, 79, 91, 95, 107, 111, 123, 127 },
    { 128, 132, 144, 148, 160, 164, 176, 180, 130, 134, 146, 150, 162, 166, 178, 182 },
    { 136, 140, 152, 156, 168, 172, 184, 188, 138, 142, 154, 158, 170, 174, 186, 190 },
    { 161, 165, 177, 181, 129, 133, 145, 149, 163, 167, 179, 183, 131, 135, 147, 151 },
    { 169, 173, 185, 189, 137, 141, 153, 157, 171, 175, 187, 191, 139, 143, 155, 159 },
    { 224, 228, 240, 244, 192, 196, 208, 212, 226, 230, 242, 246, 194, 198, 210, 214 },
    { 232, 236, 248, 252, 200, 204, 216, 220, 234, 238, 250, 254, 202, 206, 218, 222 },
    { 193, 197, 209, 213, 225, 229, 241, 245, 195, 199, 211, 215, 227, 231, 243, 247 },
    { 201, 205, 217, 221, 233, 237, 249, 253, 203, 207, 219, 223, 235, 239, 251, 255 } };
static const u8 col4[8][32] = {
    { 0, 8, 32, 40, 64, 72, 96, 104, 2, 10, 34, 42, 66, 74, 98, 106, 4, 12, 36, 44, 68, 76, 100, 108, 6, 14, 38, 46, 70, 78, 102, 110 },
    { 16, 24, 48, 56, 80, 88, 112, 120, 18, 26, 50, 58, 82, 90, 114, 122, 20, 28, 52, 60, 84, 92, 116, 124, 22, 30, 54, 62, 86, 94, 118, 126 },
    { 65, 73, 97, 105, 1, 9, 33, 41, 67, 75, 99, 107, 3, 11, 35, 43, 69, 77, 101, 109, 5, 13, 37, 45, 71, 79, 103, 111, 7, 15, 39, 47 },
    { 81, 89, 113, 121, 17, 25, 49, 57, 83, 91, 115, 123, 19, 27, 51, 59, 85, 93, 117, 125, 21, 29, 53, 61, 87, 95, 119, 127, 23, 31, 55, 63 },
    { 192, 200, 224, 232, 128, 136, 160, 168, 194, 202, 226, 234, 130, 138, 162, 170, 196, 204, 228, 236, 132, 140, 164, 172, 198, 206, 230, 238, 134, 142, 166, 174 },
    { 208, 216, 240, 248, 144, 152, 176, 184, 210, 218, 242, 250, 146, 154, 178, 186, 212, 220, 244, 252, 148, 156, 180, 188, 214, 222, 246, 254, 150, 158, 182, 190 },
    { 129, 137, 161, 169, 193, 201, 225, 233, 131, 139, 163, 171, 195, 203, 227, 235, 133, 141, 165, 173, 197, 205, 229, 237, 135, 143, 167, 175, 199, 207, 231, 239 },
    { 145, 153, 177, 185, 209, 217, 241, 249, 147, 155, 179, 187, 211, 219, 243, 251, 149, 157, 181, 189, 213, 221, 245, 253, 151, 159, 183, 191, 215, 223, 247, 255 } };

/* Offsets within a page, by format. */
static u16 t32[32][64], t32z[32][64];
static u16 t16[64][64], t16s[64][64], t16z[64][64], t16sz[64][64];
static u16 t8[64][128];
static u16 t4[128][128];

static void tables(void) {
    static int done;
    if (done) return;
    done = 1;
    for (int y = 0; y < 32; y++) for (int x = 0; x < 64; x++) {
        t32[y][x] = blk32[y >> 3][x >> 3] * 64 + col32[y & 7][x & 7];
        t32z[y][x] = blk32z[y >> 3][x >> 3] * 64 + col32[y & 7][x & 7];
    }
    for (int y = 0; y < 64; y++) for (int x = 0; x < 64; x++) {
        u32 c = col16[y & 7][x & 15];
        t16[y][x] = blk16[y >> 3][x >> 4] * 128 + c;
        t16s[y][x] = blk16s[y >> 3][x >> 4] * 128 + c;
        t16z[y][x] = blk16z[y >> 3][x >> 4] * 128 + c;
        t16sz[y][x] = blk16sz[y >> 3][x >> 4] * 128 + c;
    }
    for (int y = 0; y < 64; y++) for (int x = 0; x < 128; x++)
        t8[y][x] = blk32[y >> 4][x >> 4] * 256 + col8[y & 15][x & 15];
    for (int y = 0; y < 128; y++) for (int x = 0; x < 128; x++)
        t4[y][x] = blk16[y >> 4][x >> 5] * 512 + col4[y & 7][x & 31] + ((y & 8) ? 256 : 0);
}


static inline u32 w32(u32 bp, u32 bw, u32 x, u32 y, int z) {
    u32 page = (x >> 6) + (y >> 5) * bw;
    return (bp * 64 + page * 2048 + (z ? t32z : t32)[y & 31][x & 63]) & 0xFFFFF;
}
static inline u32 h16(u32 bp, u32 bw, u32 x, u32 y, const u16 (*t)[64]) {
    u32 page = (x >> 6) + (y >> 6) * bw;
    return (bp * 128 + page * 4096 + t[y & 63][x & 63]) & 0x1FFFFF;
}
static inline u32 b8(u32 bp, u32 bw, u32 x, u32 y) {
    u32 pw = bw >> 1 ? bw >> 1 : 1;
    u32 page = (x >> 7) + (y >> 6) * pw;
    return (bp * 256 + page * 8192 + t8[y & 63][x & 127]) & 0x3FFFFF;
}
static inline u32 n4(u32 bp, u32 bw, u32 x, u32 y) {
    u32 pw = bw >> 1 ? bw >> 1 : 1;
    u32 page = (x >> 7) + (y >> 7) * pw;
    return (bp * 512 + page * 16384 + t4[y & 127][x & 127]) & 0x7FFFFF;
}

static u32 rd(u32 psm, u32 bp, u32 bw, u32 x, u32 y) {
    switch (psm) {
    case CT32: case CT24: return gs_vram[w32(bp, bw, x, y, 0)];
    case Z32: case Z24: return gs_vram[w32(bp, bw, x, y, 1)];
    case CT16: return V16[h16(bp, bw, x, y, t16)];
    case CT16S: return V16[h16(bp, bw, x, y, t16s)];
    case Z16: return V16[h16(bp, bw, x, y, t16z)];
    case Z16S: return V16[h16(bp, bw, x, y, t16sz)];
    case T8: return V8[b8(bp, bw, x, y)];
    case T4: { u32 n = n4(bp, bw, x, y); return (V8[n >> 1] >> ((n & 1) * 4)) & 15; }
    case T8H: return gs_vram[w32(bp, bw, x, y, 0)] >> 24;
    case T4HL: return (gs_vram[w32(bp, bw, x, y, 0)] >> 24) & 15;
    case T4HH: return gs_vram[w32(bp, bw, x, y, 0)] >> 28;
    }
    return gs_vram[w32(bp, bw, x, y, 0)];
}

u32 gs_rd(u32 psm, u32 bp, u32 bw, u32 x, u32 y) { return rd(psm, bp, bw, x, y); }

static void wr(u32 psm, u32 bp, u32 bw, u32 x, u32 y, u32 v) {
    switch (psm) {
    case CT32: case Z32: gs_vram[w32(bp, bw, x, y, psm == Z32)] = v; return;
    case CT24: case Z24: { u32 *p = &gs_vram[w32(bp, bw, x, y, psm == Z24)]; *p = (*p & 0xFF000000) | (v & 0xFFFFFF); return; }
    case CT16: V16[h16(bp, bw, x, y, t16)] = v; return;
    case CT16S: V16[h16(bp, bw, x, y, t16s)] = v; return;
    case Z16: V16[h16(bp, bw, x, y, t16z)] = v; return;
    case Z16S: V16[h16(bp, bw, x, y, t16sz)] = v; return;
    case T8: V8[b8(bp, bw, x, y)] = v; return;
    case T4: { u32 n = n4(bp, bw, x, y); u8 *p = &V8[n >> 1]; *p = (n & 1) ? (*p & 0x0F) | (v << 4) : (*p & 0xF0) | (v & 15); return; }
    case T8H: { u32 *p = &gs_vram[w32(bp, bw, x, y, 0)]; *p = (*p & 0x00FFFFFF) | (v << 24); return; }
    case T4HL: { u32 *p = &gs_vram[w32(bp, bw, x, y, 0)]; *p = (*p & 0xF0FFFFFF) | ((v & 15) << 24); return; }
    case T4HH: { u32 *p = &gs_vram[w32(bp, bw, x, y, 0)]; *p = (*p & 0x0FFFFFFF) | ((v & 15) << 28); return; }
    }
}

void gs_wr(u32 psm, u32 bp, u32 bw, u32 x, u32 y, u32 v) { wr(psm, bp, bw, x, y, v); }

/* -- registers ------------------------------------------------------------------ */


static struct {
    u64 prim, prmode, prmodecont, rgbaq, st, uv, fog, texclut, texa, fogcol, dimx, dthe, colclamp, pabe, scanmsk;
    u64 bitbltbuf, trxpos, trxreg, trxdir;
    Ctx c[2];
    float q;
    u32 cbp0, cbp1;
} G = { .prmodecont = 1 };

u32 gs_clut[512];           /* raw entries: CT32 values or CT16 values */
#define clut gs_clut

typedef struct { s32 x, y; u32 z; u8 r, g, b, a, f; float s, t, q; u32 u, v; } Vtx;
static Vtx vq[3];
static int nv;


static u32 clut_epoch;                  /* palette loads */

static void clut_load(u64 tex0) {
    u32 psm = BITS(tex0, 20, 6), cbp = BITS(tex0, 37, 14), cpsm = BITS(tex0, 51, 4), csa = BITS(tex0, 56, 5);
    u32 cld = BITS(tex0, 61, 3);
    if (psm != T8 && psm != T4 && psm != T8H && psm != T4HL && psm != T4HH) return;
    switch (cld) {
    case 0: return;
    case 1: break;
    case 2: G.cbp0 = cbp; break;
    case 3: G.cbp1 = cbp; break;
    case 4: if (cbp == G.cbp0) return; G.cbp0 = cbp; break;
    case 5: if (cbp == G.cbp1) return; G.cbp1 = cbp; break;
    default: return;
    }
    clut_epoch++;
    u32 cps = cpsm == 0 || cpsm == 1 ? CT32 : cpsm == 2 ? CT16 : CT16S;    /* CT24 palettes sit in CT32 layout */
    if (BITS(tex0, 55, 1)) {                                    /* CSM2: a line at TEXCLUT */
        u32 cbw = BITS(G.texclut, 0, 6), cou = BITS(G.texclut, 6, 6) * 16, cov = BITS(G.texclut, 12, 10);
        u32 n = (psm == T8 || psm == T8H) ? 256 : 16;
        for (u32 i = 0; i < n; i++) clut[i] = rd(cps, cbp, cbw, cou + i, cov);
        return;
    }
    if (psm == T8 || psm == T8H) {
        for (u32 i = 0; i < 256; i++) {
            u32 p = (i & ~0x18u) | ((i & 8) << 1) | ((i & 0x10) >> 1);
            u32 v = rd(cps, cbp, 1, p & 15, p >> 4);
            clut[i] = v;
        }
    } else {
        u32 off = (cpsm < 2 ? (csa & 15) : csa) * 16;
        for (u32 i = 0; i < 16; i++) clut[(off + i) & 511] = rd(cps, cbp, 1, i & 7, i >> 3);
    }
}

static int dirty = 1;                   /* draw setup must be recomputed */

void gs_write(u32 reg, u64 v) {
    if (reg > 0x05 && reg != 0x0A && reg != 0x0C && reg != 0x0D) dirty = 1;
    switch (reg) {
    case 0x00: if (v != G.prim) dirty = 1; G.prim = v; nv = 0; break;
    case 0x01: G.rgbaq = v; { u32 qb = (u32)(v >> 32); memcpy(&G.q, &qb, 4); } break;
    case 0x02: G.st = v; break;
    case 0x03: G.uv = v; break;
    case 0x04: case 0x05: case 0x0C: case 0x0D: {               /* XYZF2 XYZ2 XYZF3 XYZ3 */
        extern void gs_vertex(u64 v, int fog, int kick);
        gs_vertex(v, reg == 0x04 || reg == 0x0C, reg == 0x04 || reg == 0x05);
        break;
    }
    case 0x06: case 0x07: G.c[reg - 6].tex0 = v; clut_load(v); break;
    case 0x08: case 0x09: G.c[reg - 8].clamp = v; break;
    case 0x0A: G.fog = v; break;
    case 0x14: case 0x15: G.c[reg - 0x14].tex1 = v; break;
    case 0x16: case 0x17: {                                     /* TEX2: TEX0's palette fields */
        u64 m = 0x3Full << 20 | 0xFFFFFFFFull << 32;
        Ctx *c = &G.c[reg - 0x16];
        c->tex0 = (c->tex0 & ~m) | (v & m);
        clut_load(c->tex0);
        break;
    }
    case 0x18: case 0x19: G.c[reg - 0x18].xyoffset = v; break;
    case 0x1A: G.prmodecont = v; break;
    case 0x1B: G.prmode = v; break;
    case 0x1C: G.texclut = v; break;
    case 0x22: G.scanmsk = v; break;
    case 0x34: case 0x35: G.c[reg - 0x34].miptbp1 = v; break;
    case 0x36: case 0x37: G.c[reg - 0x36].miptbp2 = v; break;
    case 0x3B: G.texa = v; break;
    case 0x3D: G.fogcol = v; break;
    case 0x40: case 0x41: G.c[reg - 0x40].scissor = v; break;
    case 0x42: case 0x43: G.c[reg - 0x42].alpha = v; break;
    case 0x44: G.dimx = v; break;
    case 0x45: G.dthe = v; break;
    case 0x46: G.colclamp = v; break;
    case 0x47: case 0x48: G.c[reg - 0x47].test = v; break;
    case 0x49: G.pabe = v; break;
    case 0x4A: case 0x4B: G.c[reg - 0x4A].fba = v; break;
    case 0x4C: case 0x4D: G.c[reg - 0x4C].frame = v; break;
    case 0x4E: case 0x4F: G.c[reg - 0x4E].zbuf = v; break;
    case 0x50: G.bitbltbuf = v; break;
    case 0x51: G.trxpos = v; break;
    case 0x52: G.trxreg = v; break;
    case 0x53: {
        extern void gs_transfer_start(u32 dir);
        G.trxdir = v;
        gs_transfer_start(v & 3);
        break;
    }
    case 0x60: case 0x61: case 0x62: {                          /* SIGNAL FINISH LABEL */
        volatile u32 *csr = (volatile u32 *)gpu_host(0x12001000u);
        if (reg == 0x60) *csr |= 1;
        if (reg == 0x61) *csr |= 2;
        break;
    }
    }
}

void gs_packed(u32 reg, const u32 *q) {
    switch (reg) {
    case 0x0: gs_write(0x00, q[0] & 0x7FF); break;
    case 0x1: {                                                 /* RGBAQ: Q from the last ST */
        u32 qb; memcpy(&qb, &G.q, 4);
        gs_write(0x01, (q[0] & 0xFF) | (q[1] & 0xFF) << 8 | (q[2] & 0xFF) << 16 | (q[3] & 0xFF) << 24 | (u64)qb << 32);
        break;
    }
    case 0x2: G.st = q[0] | (u64)q[1] << 32; memcpy(&G.q, &q[2], 4); break;
    case 0x3: G.uv = (q[0] & 0x3FFF) | (u64)(q[1] & 0x3FFF) << 16; break;
    case 0x4: {                                                 /* XYZF2 (ADC: XYZF3) */
        u64 v = (q[0] & 0xFFFF) | (u64)(q[1] & 0xFFFF) << 16 | (u64)((q[2] >> 4) & 0xFFFFFF) << 32 | (u64)((q[3] >> 4) & 0xFF) << 56;
        gs_write((q[3] >> 15) & 1 ? 0x0C : 0x04, v);
        break;
    }
    case 0x5: {                                                 /* XYZ2 (ADC: XYZ3) */
        u64 v = (q[0] & 0xFFFF) | (u64)(q[1] & 0xFFFF) << 16 | (u64)q[2] << 32;
        gs_write((q[3] >> 15) & 1 ? 0x0D : 0x05, v);
        break;
    }
    case 0xA: G.fog = (u64)((q[3] >> 4) & 0xFF) << 56; break;
    case 0xC: case 0xD: {
        u64 v = (q[0] & 0xFFFF) | (u64)(q[1] & 0xFFFF) << 16;
        if (reg == 0xC) v |= (u64)((q[2] >> 4) & 0xFFFFFF) << 32 | (u64)((q[3] >> 4) & 0xFF) << 56;
        else v |= (u64)q[2] << 32;
        gs_write(reg, v);
        break;
    }
    case 0xE: gs_write(q[2] & 0xFF, q[0] | (u64)q[1] << 32); break;    /* A+D */
    case 0xF: break;                                            /* NOP */
    default: gs_write(reg, q[0] | (u64)q[1] << 32); break;      /* TEX0/CLAMP/... as 64-bit */
    }
}

/* -- pixel pipeline ---------------------------------------------------------------- */

Draw gs_draw;
#define D gs_draw

/* SM2_TEXDUMP (with the GS log on): each texture as first drawn, palette applied, to build/tex/
 * (which must exist) */
static void tex_dump(void) {
    static u64 seen[4096];
    static int nseen;
    u64 key = D.c->tex0 & ~(7ull << 61);
    for (int i = 0; i < nseen; i++) if (seen[i] == key) return;
    if (nseen == 4096) return;
    seen[nseen++] = key;
    int w = 1 << D.tw, h = 1 << D.th;
    char path[96];
    snprintf(path, sizeof path, "build/tex/%04d_%04X_p%02X_%dx%d_c%04X_%u.ppm", nseen, D.tbp, D.tpsm, w, h,
             (u32)BITS(D.c->tex0, 37, 14), D.cpsm);
    FILE *f = fopen(path, "wb");
    if (!f) return;
    fprintf(f, "P6\n%d %d\n255\n", w, h);
    for (int y = 0; y < h; y++)
        for (int x = 0; x < w; x++) {
            u32 t = gs_texel_at(x, y);
            u8 px[3] = { t & 255, (t >> 8) & 255, (t >> 16) & 255 };
            fwrite(px, 1, 3, f);
        }
    fclose(f);
}

static void setup(void) {
    if (!dirty) return;
    dirty = 0;
    u64 p = (G.prmodecont & 1) ? G.prim : G.prmode;
    Ctx *c = &G.c[(p >> 9) & 1];
    /* the game rewrites its registers with the same values for every packet: when nothing
     * that goes into the setup changed (nor GS memory, the palette, the GL targets), keep it */
    extern u32 gsgl_epoch;
    static u64 sig[17];
    static int sig_ok;
    u64 now[17] = { p & 0x7F8, c->frame, c->zbuf, c->test, c->alpha, c->scissor, c->tex0, c->clamp, c->tex1, c->fba,
                    G.pabe, G.colclamp, G.texa, G.fogcol, (u64)gs_gl | (u64)gs_log << 1, gsgl_epoch, clut_epoch };
    if (sig_ok && !memcmp(now, sig, sizeof now)) return;
    memcpy(sig, now, sizeof now);
    sig_ok = 1;
    D.c = c;
    D.iip = (p >> 3) & 1; D.tme = (p >> 4) & 1; D.fge = (p >> 5) & 1; D.abe = (p >> 6) & 1; D.fst = (p >> 8) & 1;
    D.fbp = BITS(c->frame, 0, 9) * 32; D.fbw = BITS(c->frame, 16, 6); D.fpsm = BITS(c->frame, 24, 6);
    D.fbmsk = (u32)(c->frame >> 32);
    D.zbp = BITS(c->zbuf, 0, 9) * 32; D.zpsm = BITS(c->zbuf, 24, 4) | 0x30; D.zmsk = BITS(c->zbuf, 32, 1);
    u64 t = c->test;
    D.ate = BITS(t, 0, 1); D.atst = BITS(t, 1, 3); D.aref = BITS(t, 4, 8); D.afail = BITS(t, 12, 2);
    D.date = BITS(t, 14, 1); D.datm = BITS(t, 15, 1); D.zte = BITS(t, 16, 1); D.ztst = BITS(t, 17, 2);
    u64 a = c->alpha;
    D.ba = BITS(a, 0, 2); D.bb = BITS(a, 2, 2); D.bc = BITS(a, 4, 2); D.bd = BITS(a, 6, 2); D.fix = BITS(a, 32, 8);
    D.pabe = G.pabe & 1; D.colclamp = G.colclamp & 1; D.fba = c->fba & 1;
    D.sx0 = BITS(c->scissor, 0, 11); D.sx1 = BITS(c->scissor, 16, 11);
    D.sy0 = BITS(c->scissor, 32, 11); D.sy1 = BITS(c->scissor, 48, 11);
    u64 x = c->tex0;
    D.tbp = BITS(x, 0, 14); D.tbw = BITS(x, 14, 6); D.tpsm = BITS(x, 20, 6);
    D.tw = BITS(x, 26, 4); D.th = BITS(x, 30, 4); D.tcc = BITS(x, 34, 1); D.tfx = BITS(x, 35, 2);
    D.cpsm = BITS(x, 51, 4); D.csa = BITS(x, 56, 5);
    if (D.tw > 10) D.tw = 10;
    if (D.th > 10) D.th = 10;
    u64 cl = c->clamp;
    D.wms = BITS(cl, 0, 2); D.wmt = BITS(cl, 2, 2); D.minu = BITS(cl, 4, 10); D.maxu = BITS(cl, 14, 10);
    D.minv = BITS(cl, 24, 10); D.maxv = BITS(cl, 34, 10);
    D.mmag = BITS(c->tex1, 5, 1); D.mmin = BITS(c->tex1, 6, 3);
    D.ta0 = BITS(G.texa, 0, 8); D.aem = BITS(G.texa, 15, 1); D.ta1 = BITS(G.texa, 32, 8);
    D.fogr = BITS(G.fogcol, 0, 8); D.fogg = BITS(G.fogcol, 8, 8); D.fogb = BITS(G.fogcol, 16, 8);
    D.gl = gs_gl && gsgl_setup();
    sig[15] = gsgl_epoch;                                       /* (what the setup itself changed) */
    if (gs_log && D.tme && getenv("SM2_TEXDUMP")) tex_dump();
}

static inline int ifloor(float x) { int i = (int)x; return i - (x < (float)i); }

static inline u32 c16to32(u32 v, int tex) {
    u32 r = (v & 0x1F) << 3, g = ((v >> 5) & 0x1F) << 3, b = ((v >> 10) & 0x1F) << 3, a;
    if (tex) a = (v & 0x8000) ? D.ta1 : (D.aem && !(v & 0x7FFF)) ? 0 : D.ta0;
    else a = (v & 0x8000) ? 0x80 : 0;
    return r | g << 8 | b << 16 | a << 24;
}

static inline int wrap(int c, int size, u32 mode, u32 mn, u32 mx) {
    switch (mode) {
    case 0: return c & (size - 1);
    case 1: return c < 0 ? 0 : c >= size ? size - 1 : c;
    case 2: return c < (int)mn ? (int)mn : c > (int)mx ? (int)mx : c;
    default: return (c & (int)mn) | (int)mx;
    }
}

u32 gs_texel_at(int u, int v) {
    u32 raw = rd(D.tpsm, D.tbp, D.tbw, (u32)u, (u32)v);
    switch (D.tpsm) {
    case CT32: return raw;
    case CT24: return (raw & 0xFFFFFF) | ((D.aem && !(raw & 0xFFFFFF)) ? 0 : D.ta0 << 24);
    case CT16: case CT16S: return c16to32(raw, 1);
    case T8: case T8H: case T4: case T4HL: case T4HH: {
        u32 idx = raw;
        if (D.tpsm != T8 && D.tpsm != T8H) idx += (D.cpsm < 2 ? (D.csa & 15) : D.csa) * 16;
        u32 e = clut[idx & 511];
        if (D.cpsm == 0) return e;
        if (D.cpsm == 1) return (e & 0xFFFFFF) | ((D.aem && !(e & 0xFFFFFF)) ? 0 : D.ta0 << 24);
        return c16to32(e, 1);
    }
    }
    return raw;
}

static u32 texel(int u, int v) {
    return gs_texel_at(wrap(u, 1 << D.tw, D.wms, D.minu, D.maxu), wrap(v, 1 << D.th, D.wmt, D.minv, D.maxv));
}

/* U, V in texels (float). */
static u32 sample(float u, float v) {
    int lin = D.mmag;                       /* the GS picks by LOD; magnification filter as a stand-in */
    if (!lin) return texel(ifloor(u), ifloor(v));
    u -= 0.5f; v -= 0.5f;
    int iu = ifloor(u), iv = ifloor(v);
    float fu = u - iu, fv = v - iv;
    u32 a = texel(iu, iv), b = texel(iu + 1, iv), c = texel(iu, iv + 1), d = texel(iu + 1, iv + 1);
    u32 out = 0;
    for (int k = 0; k < 32; k += 8) {
        float x0 = ((a >> k) & 255) * (1 - fu) + ((b >> k) & 255) * fu;
        float x1 = ((c >> k) & 255) * (1 - fu) + ((d >> k) & 255) * fu;
        out |= (u32)(x0 * (1 - fv) + x1 * fv + 0.5f) << k;
    }
    return out;
}

static inline int ztest(u32 z, u32 x, u32 y) {
    if (!D.zte) return 1;
    switch (D.ztst) {
    case 0: return 0;
    case 1: return 1;
    }
    u32 zb = rd(D.zpsm, D.zbp, D.fbw, x, y);
    if (D.zpsm == Z24) zb &= 0xFFFFFF;
    return D.ztst == 2 ? z >= zb : z > zb;
}

static inline int atest(u32 a) {
    switch (D.atst) {
    case 0: return 0;
    case 1: return 1;
    case 2: return a < D.aref;
    case 3: return a <= D.aref;
    case 4: return a == D.aref;
    case 5: return a >= D.aref;
    case 6: return a > D.aref;
    default: return a != D.aref;
    }
}

/* One pixel: colour (as computed by the texture/shading stage), z, fog. */
static void pixel(int x, int y, u32 r, u32 g, u32 b, u32 a, u32 z, u32 f) {
    if (x < (int)D.sx0 || x > (int)D.sx1 || y < (int)D.sy0 || y > (int)D.sy1) return;
    gpu_stats.pixels++;
    if (D.fge) {
        r = (f * r + (255 - f) * D.fogr) >> 8;
        g = (f * g + (255 - f) * D.fogg) >> 8;
        b = (f * b + (255 - f) * D.fogb) >> 8;
    }
    int wf = 1, wz = !D.zmsk, wa = 1;
    if (D.ate && !atest(a)) {
        switch (D.afail) {
        case 0: return;
        case 1: wz = 0; break;
        case 2: wf = 0; break;
        case 3: wz = 0; wa = 0; break;
        }
    }
    u32 zmax = D.zpsm == Z32 ? 0xFFFFFFFF : D.zpsm == Z24 ? 0xFFFFFF : 0xFFFF;
    if (z > zmax) z = zmax;
    if (!ztest(z, (u32)x, (u32)y)) return;
    int f16 = D.fpsm == CT16 || D.fpsm == CT16S;
    u32 dst = 0;
    int need_dst = D.date || (D.abe && (D.ba == 1 || D.bb == 1 || D.bd == 1 || D.bc == 1)) || D.fbmsk;
    if (need_dst || f16) {
        dst = rd(D.fpsm, D.fbp, D.fbw, (u32)x, (u32)y);
        if (f16) dst = c16to32(dst, 0);
        else if (D.fpsm == CT24) dst = (dst & 0xFFFFFF) | 0x80000000;
    }
    if (D.date && D.fpsm != CT24) {
        u32 da = (dst >> 31) & 1;
        if (da != D.datm) return;
    }
    if (wf) {
        if (D.abe && (!D.pabe || (a & 0x80))) {
            u32 cs[3] = { r, g, b }, cd[3] = { dst & 255, (dst >> 8) & 255, (dst >> 16) & 255 };
            u32 as = a, ad = dst >> 24;
            u32 cc = D.bc == 0 ? as : D.bc == 1 ? ad : D.fix;
            u32 out[3];
            for (int k = 0; k < 3; k++) {
                s32 A = D.ba == 0 ? (s32)cs[k] : D.ba == 1 ? (s32)cd[k] : 0;
                s32 B = D.bb == 0 ? (s32)cs[k] : D.bb == 1 ? (s32)cd[k] : 0;
                s32 Dd = D.bd == 0 ? (s32)cs[k] : D.bd == 1 ? (s32)cd[k] : 0;
                s32 v = (((A - B) * (s32)cc) >> 7) + Dd;
                if (D.colclamp) v = v < 0 ? 0 : v > 255 ? 255 : v; else v &= 255;
                out[k] = (u32)v;
            }
            r = out[0]; g = out[1]; b = out[2];
        } else if (D.colclamp) {
            if (r > 255) r = 255;
            if (g > 255) g = 255;
            if (b > 255) b = 255;
        } else { r &= 255; g &= 255; b &= 255; }
        if (D.fba) a |= 0x80;
        u32 px;
        if (f16) {
            px = (r >> 3) | (g >> 3) << 5 | (b >> 3) << 10 | ((a & 0x80) ? 0x8000 : 0);
            u32 m = (D.fbmsk >> 3 & 0x1F) | (D.fbmsk >> 11 & 0x1F) << 5 | (D.fbmsk >> 19 & 0x1F) << 10 | (D.fbmsk >> 31) << 15;
            if (!wa) m |= 0x8000;
            u32 old = rd(D.fpsm, D.fbp, D.fbw, (u32)x, (u32)y);
            wr(D.fpsm, D.fbp, D.fbw, (u32)x, (u32)y, (old & m) | (px & ~m));
        } else {
            px = r | g << 8 | b << 16 | (a & 255) << 24;
            u32 m = D.fbmsk;
            if (!wa || D.fpsm == CT24) m |= 0xFF000000;
            if (m) {
                u32 old = gs_vram[w32(D.fbp, D.fbw, (u32)x, (u32)y, 0)];
                px = (old & m) | (px & ~m);
            }
            gs_vram[w32(D.fbp, D.fbw, (u32)x, (u32)y, 0)] = px;
        }
    }
    if (wz && D.zte) wr(D.zpsm, D.zbp, D.fbw, (u32)x, (u32)y, z);
}

/* Shade + texture one pixel from interpolated attributes. */
static inline void shade(int x, int y, float r, float g, float b, float a, double z, float f,
                         float s, float t, float q) {
    u32 R = (u32)(r < 0 ? 0 : r), Gc = (u32)(g < 0 ? 0 : g), B = (u32)(b < 0 ? 0 : b), A = (u32)(a < 0 ? 0 : a);
    if (D.tme) {
        float u, v;
        if (D.fst) { u = s; v = t; }
        else { float iq = q != 0 ? 1.0f / q : 0; u = s * iq * (1 << D.tw); v = t * iq * (1 << D.th); }
        u32 tx = sample(u, v);
        u32 tr = tx & 255, tg = (tx >> 8) & 255, tb = (tx >> 16) & 255, ta = tx >> 24;
        switch (D.tfx) {
        case 0: R = (tr * R) >> 7; Gc = (tg * Gc) >> 7; B = (tb * B) >> 7; A = D.tcc ? (ta * A) >> 7 : A; break;
        case 1: R = tr; Gc = tg; B = tb; A = D.tcc ? ta : A; break;
        case 2: R = ((tr * R) >> 7) + A; Gc = ((tg * Gc) >> 7) + A; B = ((tb * B) >> 7) + A; A = D.tcc ? ta + A : A; break;
        default: R = ((tr * R) >> 7) + A; Gc = ((tg * Gc) >> 7) + A; B = ((tb * B) >> 7) + A; A = D.tcc ? ta : A; break;
        }
        if (R > 255) R = 255;
        if (Gc > 255) Gc = 255;
        if (B > 255) B = 255;
        if (A > 255) A = 255;
    }
    u32 Z = z <= 0 ? 0 : z >= 4294967295.0 ? 0xFFFFFFFF : (u32)z;
    pixel(x, y, R, Gc, B, A, Z, (u32)(f < 0 ? 0 : f > 255 ? 255 : f));
}

/* Attribute values of a vertex, for interpolation. */
typedef struct { float x, y, r, g, b, a, f, s, t, q; double z; } Att;

static void att(const Vtx *v, Att *o) {
    Ctx *c = D.c;
    o->x = (float)(v->x - (s32)BITS(c->xyoffset, 0, 16)) / 16.0f;
    o->y = (float)(v->y - (s32)BITS(c->xyoffset, 32, 16)) / 16.0f;
    o->z = v->z; o->r = v->r; o->g = v->g; o->b = v->b; o->a = v->a; o->f = v->f;
    if (D.fst) { o->s = v->u / 16.0f; o->t = v->v / 16.0f; o->q = 1; }
    else { o->s = v->s; o->t = v->t; o->q = v->q; }
}

static void sprite(const Vtx *v0, const Vtx *v1) {
    Att a, b;
    att(v0, &a); att(v1, &b);
    if (a.x > b.x) { float t = a.x; a.x = b.x; b.x = t; t = a.s; a.s = b.s; b.s = t; }
    if (a.y > b.y) { float t = a.y; a.y = b.y; b.y = t; t = a.t; a.t = b.t; b.t = t; }
    int x0 = (int)ceilf(a.x), x1 = (int)ceilf(b.x), y0 = (int)ceilf(a.y), y1 = (int)ceilf(b.y);
    if (x0 < (int)D.sx0) x0 = D.sx0;
    if (y0 < (int)D.sy0) y0 = D.sy0;
    if (x1 > (int)D.sx1 + 1) x1 = D.sx1 + 1;
    if (y1 > (int)D.sy1 + 1) y1 = D.sy1 + 1;
    float dx = b.x - a.x, dy = b.y - a.y;
    float dsdx = dx > 0 ? (b.s - a.s) / dx : 0, dtdy = dy > 0 ? (b.t - a.t) / dy : 0;
    float q = b.q;
    gpu_stats.prims++;
    if (D.tme && D.fst && !D.mmag && !D.fge && !D.abe && (!D.ate || D.atst == 1) && !D.date && !D.fbmsk &&
        D.fpsm == CT32 && (!D.zte || D.ztst == 1) && (D.zmsk || !D.zte) &&
        (D.tfx == 1 || (D.tfx == 0 && b.r == 128 && b.g == 128 && b.b == 128 && (!D.tcc || b.a == 128)))) {
        /* plain copy of texels (texture expansion, UI): no blending, tests or fog */
        u32 av = ((u32)b.a | (D.fba ? 0x80 : 0)) << 24, fb = D.fba ? 0x80000000u : 0;
        for (int y = y0; y < y1; y++) {
            int tv = ifloor(a.t + (y - a.y) * dtdy);
            for (int x = x0; x < x1; x++) {
                u32 t = texel(ifloor(a.s + (x - a.x) * dsdx), tv);
                gs_vram[w32(D.fbp, D.fbw, (u32)x, (u32)y, 0)] = D.tcc ? t | fb : (t & 0xFFFFFF) | av;
            }
        }
        gpu_stats.pixels += (u64)(x1 > x0 ? x1 - x0 : 0) * (u64)(y1 > y0 ? y1 - y0 : 0);
        return;
    }
    for (int y = y0; y < y1; y++) {
        float t = a.t + (y - a.y) * dtdy;
        for (int x = x0; x < x1; x++) {
            float s = a.s + (x - a.x) * dsdx;
            shade(x, y, b.r, b.g, b.b, b.a, b.z, b.f, s, t, q);
        }
    }
}

static void triangle(const Vtx *v0, const Vtx *v1, const Vtx *v2) {
    Att A[3];
    att(v0, &A[0]); att(v1, &A[1]); att(v2, &A[2]);
    float area = (A[1].x - A[0].x) * (A[2].y - A[0].y) - (A[2].x - A[0].x) * (A[1].y - A[0].y);
    if (area == 0) return;
    if (area < 0) { Att t = A[1]; A[1] = A[2]; A[2] = t; area = -area; }
    gpu_stats.prims++;
    float minx = fminf(A[0].x, fminf(A[1].x, A[2].x)), maxx = fmaxf(A[0].x, fmaxf(A[1].x, A[2].x));
    float miny = fminf(A[0].y, fminf(A[1].y, A[2].y)), maxy = fmaxf(A[0].y, fmaxf(A[1].y, A[2].y));
    int x0 = (int)ceilf(minx), x1 = (int)ceilf(maxx), y0 = (int)ceilf(miny), y1 = (int)ceilf(maxy);
    if (x0 < (int)D.sx0) x0 = D.sx0;
    if (y0 < (int)D.sy0) y0 = D.sy0;
    if (x1 > (int)D.sx1 + 1) x1 = D.sx1 + 1;
    if (y1 > (int)D.sy1 + 1) y1 = D.sy1 + 1;
    const Att *flat = (D.iip ? NULL : (v2 == v2 ? &A[0] : NULL));
    Att last; att(v2, &last);                                      /* flat shading: last vertex colour */
    (void)flat;
    float inv = 1.0f / area;
    for (int y = y0; y < y1; y++) {
        for (int x = x0; x < x1; x++) {
            float w[3];
            int in = 1;
            for (int e = 0; e < 3; e++) {
                const Att *p = &A[(e + 1) % 3], *q = &A[(e + 2) % 3];
                float ex = q->x - p->x, ey = q->y - p->y;
                float val = ex * (y - p->y) - ey * (x - p->x);
                /* top-left rule: on-edge pixels only for top and left edges */
                if (val < 0 || (val == 0 && !((ey == 0 && ex < 0) || ey > 0))) { in = 0; break; }
                w[e] = val * inv;
            }
            if (!in) continue;
            /* w[e] weights vertex e (the edge opposite it) */
            float r, g, b, a;
            if (D.iip) {
                r = w[0] * A[0].r + w[1] * A[1].r + w[2] * A[2].r;
                g = w[0] * A[0].g + w[1] * A[1].g + w[2] * A[2].g;
                b = w[0] * A[0].b + w[1] * A[1].b + w[2] * A[2].b;
                a = w[0] * A[0].a + w[1] * A[1].a + w[2] * A[2].a;
            } else { r = last.r; g = last.g; b = last.b; a = last.a; }
            double z = w[0] * A[0].z + w[1] * A[1].z + w[2] * A[2].z;
            float f = w[0] * A[0].f + w[1] * A[1].f + w[2] * A[2].f;
            float s = w[0] * A[0].s + w[1] * A[1].s + w[2] * A[2].s;
            float t = w[0] * A[0].t + w[1] * A[1].t + w[2] * A[2].t;
            float q = w[0] * A[0].q + w[1] * A[1].q + w[2] * A[2].q;
            shade(x, y, r, g, b, a, z, f, s, t, q);
        }
    }
}

static void line(const Vtx *v0, const Vtx *v1) {
    Att a, b;
    att(v0, &a); att(v1, &b);
    float dx = b.x - a.x, dy = b.y - a.y;
    int n = (int)ceilf(fmaxf(fabsf(dx), fabsf(dy)));
    gpu_stats.prims++;
    for (int i = 0; i <= n; i++) {
        float k = n ? (float)i / n : 0;
        int x = (int)floorf(a.x + dx * k + 0.5f), y = (int)floorf(a.y + dy * k + 0.5f);
        const Att *c = D.iip ? NULL : &b;
        shade(x, y, c ? c->r : a.r + (b.r - a.r) * k, c ? c->g : a.g + (b.g - a.g) * k,
              c ? c->b : a.b + (b.b - a.b) * k, c ? c->a : a.a + (b.a - a.a) * k,
              a.z + (b.z - a.z) * k, a.f + (b.f - a.f) * k, a.s + (b.s - a.s) * k, a.t + (b.t - a.t) * k,
              a.q + (b.q - a.q) * k);
    }
}

/* SM2_GSSTATS=1: which GS features the game uses (primitive counts per
 * feature value), printed at exit. */
static struct { char k[40]; u64 n; } stat_tab[1024];
static int stats_on = -1;

static void stat_n(u64 n, const char *fmt, ...) __attribute__((format(printf, 2, 3)));
static void stat_n(u64 n, const char *fmt, ...) {
    char k[40];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(k, sizeof k, fmt, ap);
    va_end(ap);
    u32 h = 5381;
    for (const char *p = k; *p; p++) h = h * 33 + (u8)*p;
    for (u32 i = 0; i < 1024; i++) {
        u32 j = (h + i) & 1023;
        if (!stat_tab[j].k[0]) { strcpy(stat_tab[j].k, k); stat_tab[j].n = n; return; }
        if (!strcmp(stat_tab[j].k, k)) { stat_tab[j].n += n; return; }
    }
}
#define stat(...) stat_n(1, __VA_ARGS__)

static int stat_cmp(const void *a, const void *b) { return strcmp(((const char *)a), ((const char *)b)); }

static void stats_print(void) {
    qsort(stat_tab, 1024, sizeof stat_tab[0], stat_cmp);
    for (int i = 0; i < 1024; i++)
        if (stat_tab[i].k[0]) fprintf(stderr, "[gsstats] %-40s %llu\n", stat_tab[i].k, (unsigned long long)stat_tab[i].n);
}

static void stats_signal(int sig) { (void)sig; stats_print(); _exit(0); }

static void stats(u32 type) {
    if (stats_on < 0) {
        stats_on = getenv("SM2_GSSTATS") != NULL;
        if (stats_on) { atexit(stats_print); signal(SIGTERM, stats_signal); }   /* run.sh's timeout */
    }
    if (!stats_on) return;
    stat("prim %u", type);
    stat("target fbp %X fbw %u psm %X", D.fbp, D.fbw, D.fpsm);
    if (D.fbmsk) stat("fbmsk %08X", D.fbmsk);
    if (D.tme) {
        stat("tex psm %X tw %u th %u tfx %u tcc %u", D.tpsm, D.tw, D.th, D.tfx, D.tcc);
        stat("tex wrap %u %u mag %u min %u fst %u", D.wms, D.wmt, D.mmag, D.mmin, D.fst);
        if (D.tpsm >= T8) stat("tex cpsm %u", D.cpsm);
        if (D.tpsm < T8) stat("tex direct tbp %X tbw %u -> fbp %X", D.tbp, D.tbw, D.fbp);
    }
    if (D.abe) stat("blend %u%u%u%u fix %u pabe %u", D.ba, D.bb, D.bc, D.bd, D.bc == 2 ? D.fix : 0, D.pabe);
    if (D.ate) stat("atest %u ref %u fail %u", D.atst, D.atst > 1 ? D.aref : 0, D.afail);
    if (D.date) stat("date %u", D.datm);
    if (D.fba) stat("fba");
    if (!D.colclamp) stat("colclamp off");
    if (D.fge) stat("fog");
    stat("z te %u tst %u msk %u psm %X zbp %X", D.zte, D.ztst, D.zmsk, D.zpsm, D.zbp);
}

static void glvert(const Vtx *v, GsVert *o) {
    Att a;
    att(v, &a);
    o->x = a.x; o->y = a.y; o->s = a.s; o->t = a.t; o->q = a.q;
    o->z = v->z; o->r = v->r; o->g = v->g; o->b = v->b; o->a = v->a; o->f = v->f;
}

void gs_vertex(u64 xyz, int fog, int kick) {
    Vtx v;
    v.x = (s32)(xyz & 0xFFFF);
    v.y = (s32)((xyz >> 16) & 0xFFFF);
    v.z = fog ? (u32)((xyz >> 32) & 0xFFFFFF) : (u32)(xyz >> 32);
    v.f = fog ? (u8)(xyz >> 56) : (u8)(G.fog >> 56);
    v.r = G.rgbaq & 255; v.g = (G.rgbaq >> 8) & 255; v.b = (G.rgbaq >> 16) & 255; v.a = (G.rgbaq >> 24) & 255;
    u32 sb = (u32)G.st, tb = (u32)(G.st >> 32), qb = (u32)(G.rgbaq >> 32);
    memcpy(&v.s, &sb, 4); memcpy(&v.t, &tb, 4); memcpy(&v.q, &qb, 4);
    v.u = G.uv & 0x3FFF; v.v = (G.uv >> 16) & 0x3FFF;
    u32 type = G.prim & 7;
    static const int need[8] = { 1, 2, 2, 3, 3, 3, 2, 1 };
    if (nv < 3) vq[nv++] = v;
    else { vq[0] = vq[1]; vq[1] = vq[2]; vq[2] = v; }
    if (nv < need[type]) return;
    if (kick) {
        setup();
        stats(type);
        if (gs_log) { Att a0; att(&vq[0], &a0); GSLOG("[gs]   v0 %.1f,%.1f z %.0f scissor %llX xyoff %llX zbuf %llX test %llX alpha %llX\n", a0.x, a0.y, a0.z,
            (unsigned long long)D.c->scissor, (unsigned long long)D.c->xyoffset, (unsigned long long)D.c->zbuf,
            (unsigned long long)D.c->test, (unsigned long long)D.c->alpha); }
        GSLOG("[gs] prim %u p %03llX ac %llX prmode %llX tex0 %016llX tex1 %016llX clamp %016llX frame %016llX\n", type,
                         (unsigned long long)G.prim, (unsigned long long)G.prmodecont, (unsigned long long)G.prmode, (unsigned long long)D.c->tex0, (unsigned long long)D.c->tex1,
                         (unsigned long long)D.c->clamp, (unsigned long long)D.c->frame);
        static const u8 gltype[8] = { 0, 1, 1, 3, 3, 3, 6, 7 };
        GsVert gv[3];
        int n = type == 0 ? 1 : type == 6 || type == 1 || type == 2 ? 2 : 3;
        const Vtx *first = type == 1 || type == 2 ? &vq[nv - 2] : &vq[0];
        if (gs_gl) for (int i = 0; i < n; i++) glvert(first + i, &gv[i]);
        u64 px0 = gpu_stats.pixels;
        if (D.gl) {
            if (type < 7) gsgl_prim(gltype[type], gv);
        } else switch (type) {
        case 0: { Att a; att(&vq[0], &a); shade((int)ceilf(a.x), (int)ceilf(a.y), a.r, a.g, a.b, a.a, a.z, a.f, a.s, a.t, a.q); break; }
        case 1: case 2: line(&vq[nv - 2], &vq[nv - 1]); break;
        case 3: case 4: case 5: triangle(&vq[0], &vq[1], &vq[2]); break;
        case 6: sprite(&vq[0], &vq[1]); break;
        }
        if (gs_gl && !D.gl) gsgl_sw_prim(gv, n);
        if (stats_on > 0 && !D.gl) stat_n(gpu_stats.pixels - px0, "sw px fbp %X fbw %u psm %X", D.fbp, D.fbw, D.fpsm);
    }
    switch (type) {                                             /* what stays queued */
    case 0: case 1: case 3: case 6: case 7: nv = 0; break;
    case 2: vq[0] = vq[nv - 1]; nv = 1; break;                  /* line strip */
    case 4: if (nv == 3) { vq[0] = vq[1]; vq[1] = vq[2]; nv = 2; } break;   /* strip */
    case 5: if (nv == 3) { vq[1] = vq[2]; nv = 2; } break;      /* fan */
    }
}

/* -- transfers ---------------------------------------------------------------------- */

static struct { int on; u32 bp, bw, psm, x0, y0, w, h, x, y; u8 part[16]; u32 npart; } X;

void gs_transfer_start(u32 dir) {
    u64 b = G.bitbltbuf, p = G.trxpos, r = G.trxreg;
    GSLOG("[gs] TRXDIR %u: bitbltbuf %016llX trxpos %016llX trxreg %016llX\n", dir,
          (unsigned long long)b, (unsigned long long)p, (unsigned long long)r);
    X.on = 0;
    if (dir == 0) {
        X.on = 1;
        X.bp = BITS(b, 32, 14); X.bw = BITS(b, 48, 6); X.psm = BITS(b, 56, 6);
        X.x0 = BITS(p, 32, 11); X.y0 = BITS(p, 48, 11);
        X.w = BITS(r, 0, 12); X.h = BITS(r, 32, 12);
        X.x = 0; X.y = 0; X.npart = 0;
        gsgl_vram_write(X.psm, X.bp, X.bw, X.x0, X.y0, X.w, X.h);
    } else if (dir == 2) {                                      /* local -> local */
        u32 sbp = BITS(b, 0, 14), sbw = BITS(b, 16, 6), spsm = BITS(b, 24, 6);
        u32 dbp = BITS(b, 32, 14), dbw = BITS(b, 48, 6), dpsm = BITS(b, 56, 6);
        u32 sx = BITS(p, 0, 11), sy = BITS(p, 16, 11), dx = BITS(p, 32, 11), dy = BITS(p, 48, 11);
        u32 w = BITS(r, 0, 12), h = BITS(r, 32, 12);
        gsgl_vram_read(spsm, sbp, sbw, sx, sy, w, h);
        gsgl_vram_write(dpsm, dbp, dbw, dx, dy, w, h);
        for (u32 y = 0; y < h; y++)
            for (u32 x = 0; x < w; x++)
                wr(dpsm, dbp, dbw, dx + x, dy + y, rd(spsm, sbp, sbw, sx + x, sy + y));
    }
}

static void put(u32 v) {
    if (X.y >= X.h) return;
    wr(X.psm, X.bp, X.bw, (X.x0 + X.x) & 2047, (X.y0 + X.y) & 2047, v);
    if (++X.x >= X.w) { X.x = 0; X.y++; }
}

void gs_image(const u32 *q, u32 nqw) {
    if (!X.on || !X.w) return;
    const u8 *b = (const u8 *)q;
    u32 n = nqw * 16;
    switch (X.psm) {
    case CT32: case Z32:
        for (u32 i = 0; i < n; i += 4) put(b[i] | b[i + 1] << 8 | b[i + 2] << 16 | (u32)b[i + 3] << 24);
        break;
    case CT24: case Z24:
        for (u32 i = 0; i < n; i++) {
            X.part[X.npart++] = b[i];
            if (X.npart == 3) { put(X.part[0] | X.part[1] << 8 | X.part[2] << 16); X.npart = 0; }
        }
        break;
    case CT16: case CT16S: case Z16: case Z16S:
        for (u32 i = 0; i < n; i += 2) put(b[i] | b[i + 1] << 8);
        break;
    case T8: case T8H:
        for (u32 i = 0; i < n; i++) put(b[i]);
        break;
    default:                                                    /* 4-bit */
        for (u32 i = 0; i < n; i++) { put(b[i] & 15); put(b[i] >> 4); }
        break;
    }
    if (X.y >= X.h) X.on = 0;
}

/* -- display ------------------------------------------------------------------------- */

int gs_display(u32 *rgba, int maxw, int maxh, int *pw, int *ph) {
    tables();
    volatile u64 *priv = (volatile u64 *)gpu_host(0x12000000u);
    u64 pmode = priv[0], dispfb, display;
    if (pmode & 2) { dispfb = priv[0x90 / 8]; display = priv[0xA0 / 8]; }
    else if (pmode & 1) { dispfb = priv[0x70 / 8]; display = priv[0x80 / 8]; }
    else return 0;
    u32 fbp = BITS(dispfb, 0, 9) * 32, fbw = BITS(dispfb, 9, 6), psm = BITS(dispfb, 15, 5);
    u32 dbx = BITS(dispfb, 32, 11), dby = BITS(dispfb, 43, 11);
    u32 magh = BITS(display, 23, 4) + 1, magv = BITS(display, 27, 2) + 1;
    int w = (int)((BITS(display, 32, 12) + 1) / magh), h = (int)((BITS(display, 44, 11) + 1) / magv);
    if (w > maxw) w = maxw;
    if (h > maxh) h = maxh;
    gsgl_vram_read(psm, fbp, fbw, dbx, dby, w, h);
    for (int y = 0; y < h; y++)
        for (int x = 0; x < w; x++) {
            u32 v = rd(psm, fbp, fbw, dbx + x, dby + y);
            if (psm == CT16 || psm == CT16S) v = c16to32(v, 0);
            rgba[y * w + x] = v | 0xFF000000;
        }
    *pw = w; *ph = h;
    return 1;
}

__attribute__((constructor)) static void gs_init(void) { tables(); }
