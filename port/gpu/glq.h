/* The command queue from the GS front end (gsgl.c, on the game thread) to
 * the GL backend (glr.c, on the render thread), and the commands. One
 * producer, one consumer; payloads are contiguous in the ring. */
#ifndef GLQ_H
#define GLQ_H
#include "gpu.h"

#define GLQ_TARGETS 32                   /* colour targets (ids 1..32) */

enum { GLC_WRAP, GLC_FENCE, GLC_TARGET, GLC_DEPTH, GLC_TEX, GLC_TEXFREE, GLC_DRAW, GLC_UPLOAD,
       GLC_READBACK, GLC_PRESENT, GLC_PRESENT_PIXELS };

typedef struct { u32 type, size; } GlqHdr;      /* SIZE: payload bytes, a multiple of 8 */

typedef struct { u32 id, w, h, pad; } GlcSurface;             /* TARGET (colour) or DEPTH: (re)create */
typedef struct { u32 id, w, h, pad; u32 px[]; } GlcTex;       /* create or replace texture ID */
typedef struct { u32 id, pad; } GlcTexFree;
typedef struct { u32 id, x, y, w, h, pad; u32 px[]; } GlcUpload;  /* into colour target ID */
typedef struct { u32 id, x, y, w, h; u32 *dst; } GlcReadback;     /* colour target -> DST, w*h */
typedef struct { u32 id, x, y, w, h, pad; } GlcPresent;           /* show a rectangle of a target */
typedef struct { u32 w, h; u32 px[]; } GlcPresentPixels;          /* show a picture */

/* Draw state; compared with memcmp, so built from a zeroed struct. */
typedef struct {
    u16 target, depth;                  /* ids; depth 0: no depth buffer */
    u16 tex;                            /* 0: untextured */
    u8 tex_target;                      /* TEX is a colour target id: sample it in place */
    u8 tfx, tcc, linear, wrap_s, wrap_t; /* wrap: 0 repeat, 1 clamp, 2 region clamp */
    u8 atst, aref;                      /* alpha test as TEST.ATST, 1 = always */
    u8 blend, bsrc, bdst, beq;          /* factors: 0 zero 1 one 2 as 3 1-as 4 ad 5 1-ad; eq 0 add 1 sub 2 rsub */
    u8 afix, fix;                       /* afix: output alpha FIX/128 (the blend uses it as Cs alpha) */
    u8 ztst, zwrite;                    /* ztst: 0 never 1 always 2 gequal 3 greater; 4 = no depth test */
    u8 cmask;                           /* written channels, bit 0 R .. bit 3 A */
    u8 depthfill;                       /* depth-only write of the vertex z (Z clears) */
    u16 sx0, sy0, sx1, sy1;             /* scissor, inclusive */
    float texw, texh;                   /* GL texture size in texels */
    float wrapw, wraph;                 /* repeat period in texels */
    float st_scale_s, st_scale_t;       /* S/Q, T/Q -> texels (1 with FST) */
    float region[4];                    /* region clamp: min u, v, max u, v in texels */
} GlState;

typedef struct { float x, y, z, s, t, q; u8 rgba[4]; u32 pad; } GlVert;   /* x, y: target pixels; z 0..1 */

typedef struct { GlState st; u32 nv, pad; GlVert v[]; } GlcDraw;           /* triangles */

void glq_init(u32 bytes);
void *glq_begin(u32 type, u32 size);    /* producer: reserve a payload */
void glq_end(void);                     /* producer: publish it */
void glq_sync(void);                    /* producer: wait until everything published has run */
const GlqHdr *glq_peek(int wait_ms);    /* consumer: next command, NULL after WAIT_MS idle */
void glq_pop(void);                     /* consumer: done with it */

#endif
