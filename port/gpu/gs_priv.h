/* GS internals shared by the software rasterizer (gs.c) and the GL front
 * end (gsgl.c). */
#ifndef GS_PRIV_H
#define GS_PRIV_H
#include "gpu.h"

#define BITS(v, lo, n) ((u32)(((v) >> (lo)) & ((1ull << (n)) - 1)))

enum { CT32 = 0, CT24 = 1, CT16 = 2, CT16S = 0xA, T8 = 0x13, T4 = 0x14, T8H = 0x1B, T4HL = 0x24, T4HH = 0x2C,
       Z32 = 0x30, Z24 = 0x31, Z16 = 0x32, Z16S = 0x3A };

typedef struct { u64 frame, zbuf, tex0, tex1, clamp, xyoffset, scissor, alpha, test, fba, miptbp1, miptbp2; } Ctx;

/* The decoded state of the next primitive (gs.c setup()). */
typedef struct {
    Ctx *c;
    u32 fbp, fbw, fpsm, fbmsk, zbp, zpsm, zmsk;
    u32 tme, fge, abe, fst, iip;
    u32 ate, atst, aref, afail, date, datm, zte, ztst;
    u32 ba, bb, bc, bd, fix, pabe, colclamp, fba;
    u32 sx0, sx1, sy0, sy1;
    /* texture */
    u32 tbp, tbw, tpsm, tw, th, tcc, tfx, cpsm, csa;
    u32 wms, wmt, minu, maxu, minv, maxv, mmag, mmin;
    u32 ta0, ta1, aem;
    u32 fogr, fogg, fogb;
    u32 gl;                             /* drawn by the GL backend */
} Draw;

extern Draw gs_draw;
extern u32 gs_clut[512];

/* A vertex in target pixels (XYOFFSET applied), S/T in texels when FST. */
typedef struct { float x, y, s, t, q; u32 z; u8 r, g, b, a, f; } GsVert;

u32 gs_rd(u32 psm, u32 bp, u32 bw, u32 x, u32 y);
void gs_wr(u32 psm, u32 bp, u32 bw, u32 x, u32 y, u32 v);
u32 gs_texel_at(int u, int v);          /* decoded RGBA of texel (u, v), no wrapping */

/* The GL front end (gsgl.c); everything is a no-op unless gs_gl. */
extern int gs_gl;
int gsgl_setup(void);                   /* after setup(): 1 if the primitive goes to GL */
void gsgl_prim(u32 type, const GsVert *v);  /* 0 point, 1 line, 3 triangle, 6 sprite */
void gsgl_sw_prim(const GsVert *v, int n);  /* a software primitive drew around these */
void gsgl_vram_read(u32 psm, u32 bp, u32 bw, u32 x, u32 y, u32 w, u32 h);
void gsgl_vram_write(u32 psm, u32 bp, u32 bw, u32 x, u32 y, u32 w, u32 h);

#endif
