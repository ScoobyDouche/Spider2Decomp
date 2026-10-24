/* The GS front end of the GL backend, on the game thread (no GL calls here;
 * commands go through glq to glr.c on the render thread).
 *
 * Colour buffers 128-1024 pixels wide (FBW 2..16, CT32/CT24: the game's
 * framebuffers and its glow/blur buffers) become GL targets; a CT32 texture
 * that is exactly such a target is sampled in place, without a readback.
 * Everything else (the 2048-wide texture-expansion strips, 64-wide buffers)
 * stays with the software rasterizer in GS memory. Z buffers of GL draws are GL depth surfaces; draws whose FRAME
 * lands inside one are the PS2 trick of clearing Z through the colour path,
 * and become depth fills.
 *
 * Coherency, by 8 KB GS memory page: a GL target is "gpu" (GL has its
 * content) and/or "vram" (GS memory has it). Software reads of its pages
 * (texture decoding, display, copies) read it back first; software writes
 * read it back, then mark GL stale (uploaded again before the next GL draw).
 * Page versions tell the texture cache when its decoded copies are old. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "gs_priv.h"
#include "glq.h"

int gs_gl;

static u32 page_ver[512], ver_clock;
u32 gsgl_epoch;                         /* moves whenever a draw setup could come out differently */

/* Pages [*p0, *p1] holding the rectangle (inclusive), conservatively. */
static void span(u32 psm, u32 bp, u32 bw, u32 x, u32 y, u32 w, u32 h, u32 *p0, u32 *p1) {
    u32 pw = 64, ph = 32, ppr = bw ? bw : 1;
    switch (psm) {
    case CT16: case CT16S: case Z16: case Z16S: ph = 64; break;
    case T8: pw = 128; ph = 64; ppr = bw >> 1 ? bw >> 1 : 1; break;
    case T4: pw = 128; ph = 128; ppr = bw >> 1 ? bw >> 1 : 1; break;
    }
    if (!w) w = 1;
    if (!h) h = 1;
    *p0 = bp / 32 + (y / ph) * ppr + x / pw;
    *p1 = bp / 32 + ((y + h - 1) / ph) * ppr + (x + w - 1) / pw + (bp % 32 != 0);
    if (*p1 > 511) *p1 = 511;
    if (*p0 > 511) *p0 = 511;
}

static int overlap(u32 a0, u32 a1, u32 b0, u32 b1) { return a0 <= b1 && b0 <= a1; }

static void bump(u32 p0, u32 p1) {
    ver_clock++;
    gsgl_epoch++;
    for (u32 p = p0; p <= p1; p++) page_ver[p] = ver_clock;
}

/* -- targets ------------------------------------------------------------------ */

typedef struct { int used; u32 fbp, fbw, psm, w, h, p0, p1, last; int gpu, vram; } Target;
typedef struct { int used; u32 zbp, fbw, w, h, p0, p1; } Depth;
#define NT GLQ_TARGETS
static Target tg[NT];                   /* id = index + 1 */
static Depth dp[4];

static u32 target_clock;
static GlState cur;                     /* state of the batch being built */
static int cur_valid;
static GlVert vb[30000];
static u32 nvb;

static void flush(void) {
    if (!nvb) return;
    GlcDraw *c = glq_begin(GLC_DRAW, sizeof *c + nvb * sizeof(GlVert));
    c->st = cur;
    c->nv = nvb;
    memcpy(c->v, vb, nvb * sizeof(GlVert));
    glq_end();
    nvb = 0;
}

static u32 rb[1024 * 1024];

static u8 a_to_gl(u32 a) { return a >= 128 ? 255 : (u8)((a * 255 + 64) / 128); }
static u32 a_from_gl(u32 a) { return (a * 128 + 127) / 255; }

static void readback(Target *t) {
    if (t->vram || !t->gpu) { t->vram = 1; return; }
    flush();
    GlcReadback *c = glq_begin(GLC_READBACK, sizeof *c);
    c->id = (u32)(t - tg) + 1; c->x = 0; c->y = 0; c->w = t->w; c->h = t->h; c->dst = rb;
    glq_end();
    glq_sync();
    for (u32 y = 0; y < t->h; y++)
        for (u32 x = 0; x < t->w; x++) {
            u32 v = rb[y * t->w + x];
            gs_wr(t->psm, t->fbp, t->fbw, x, y, (v & 0xFFFFFF) | a_from_gl(v >> 24) << 24);
        }
    t->vram = 1;
}

static void upload(Target *t) {
    if (t->gpu) return;
    flush();
    GlcUpload *c = glq_begin(GLC_UPLOAD, sizeof *c + t->w * t->h * 4);
    c->id = (u32)(t - tg) + 1; c->x = 0; c->y = 0; c->w = t->w; c->h = t->h;
    for (u32 y = 0; y < t->h; y++)
        for (u32 x = 0; x < t->w; x++) {
            u32 v = gs_rd(t->psm, t->fbp, t->fbw, x, y);
            c->px[y * t->w + x] = (v & 0xFFFFFF) | (u32)a_to_gl(t->psm == CT24 ? 0x80 : v >> 24) << 24;
        }
    glq_end();
    t->gpu = 1;
}

static void drop(Target *t) {
    gsgl_epoch++;
    readback(t);
    t->used = 0;
    if (cur_valid && cur.target == (u16)(t - tg + 1)) { flush(); cur_valid = 0; }
}

/* Software is about to read (or write) pages P0..P1 of GS memory. */
static void sync(u32 p0, u32 p1, int write) {
    for (int i = 0; i < NT; i++)
        if (tg[i].used && overlap(p0, p1, tg[i].p0, tg[i].p1)) {
            gsgl_epoch++;
            readback(&tg[i]);
            if (!write) continue;
            tg[i].gpu = 0;
            if (cur_valid && cur.target == i + 1) { flush(); cur_valid = 0; }
        }
}

void gsgl_vram_read(u32 psm, u32 bp, u32 bw, u32 x, u32 y, u32 w, u32 h) {
    if (!gs_gl) return;
    u32 p0, p1;
    span(psm, bp, bw, x, y, w, h, &p0, &p1);
    sync(p0, p1, 0);
}

void gsgl_vram_write(u32 psm, u32 bp, u32 bw, u32 x, u32 y, u32 w, u32 h) {
    if (!gs_gl) return;
    u32 p0, p1;
    span(psm, bp, bw, x, y, w, h, &p0, &p1);
    sync(p0, p1, 1);
    bump(p0, p1);
}

void gsgl_sw_prim(const GsVert *v, int n) {
    const Draw *d = &gs_draw;
    float x0 = v[0].x, x1 = v[0].x, y0 = v[0].y, y1 = v[0].y;
    for (int i = 1; i < n; i++) {
        if (v[i].x < x0) x0 = v[i].x;
        if (v[i].x > x1) x1 = v[i].x;
        if (v[i].y < y0) y0 = v[i].y;
        if (v[i].y > y1) y1 = v[i].y;
    }
    if (x0 < (float)d->sx0) x0 = (float)d->sx0;
    if (y0 < (float)d->sy0) y0 = (float)d->sy0;
    if (x1 > (float)d->sx1) x1 = (float)d->sx1;
    if (y1 > (float)d->sy1) y1 = (float)d->sy1;
    if (x1 < x0 || y1 < y0) return;
    u32 p0, p1;
    span(d->fpsm, d->fbp, d->fbw, (u32)x0, (u32)y0, (u32)(x1 - x0) + 2, (u32)(y1 - y0) + 2, &p0, &p1);
    bump(p0, p1);
    if (d->zte && !d->zmsk) {
        span(d->zpsm, d->zbp, d->fbw, (u32)x0, (u32)y0, (u32)(x1 - x0) + 2, (u32)(y1 - y0) + 2, &p0, &p1);
        bump(p0, p1);
    }
}

/* At most 512 lines, and short of the next buffer in GS memory (a scissor
 * can be larger than the buffer it guards). */
/* GL surfaces are always this tall (fit() never asks for more), whatever height the GS
 * memory leaves them: a target and the depth surface it draws with must be the same size
 * to be attached together, and a 512-row scissor regrew a target past its 448-row Z buffer
 * (so the city drew with no depth test at all). */
#define GL_ROWS 512

static u32 fit(u32 bp, u32 fbw, u32 h) {
    if (h > GL_ROWS) h = GL_ROWS;
    /* (a buffer starting within the first row of pages is the same memory used another way:
     * it is dropped instead) */
    for (int i = 0; i < NT; i++) {
        u32 r = tg[i].used && tg[i].p0 > bp / 32 ? (tg[i].p0 - bp / 32) / fbw * 32 : h;
        if (r && r < h) h = r;
    }
    for (int i = 0; i < 4; i++) {
        u32 r = dp[i].used && dp[i].p0 > bp / 32 ? (dp[i].p0 - bp / 32) / fbw * 32 : h;
        if (r && r < h) h = r;
    }
    return h;
}

static Target *target(u32 fbp, u32 fbw, u32 psm, u32 h) {
    Target *t = NULL;
    h = fit(fbp, fbw, h);
    for (int i = 0; i < NT; i++)
        if (tg[i].used && tg[i].fbp == fbp && tg[i].fbw == fbw && tg[i].psm == psm) { t = &tg[i]; break; }
    if (t && t->h >= h) return t;
    if (t) {                                            /* taller than before: recreate */
        readback(t);
        t->used = 0;
        if (cur_valid && cur.target == (u16)(t - tg + 1)) { flush(); cur_valid = 0; }
    } else {
        for (int i = 0; i < NT && !t; i++) if (!tg[i].used) t = &tg[i];
        if (!t) {                                       /* all taken: the least recently drawn goes */
            t = &tg[0];
            for (int i = 1; i < NT; i++) if (tg[i].last < t->last) t = &tg[i];
            drop(t);
        }
    }
    gsgl_epoch++;
    t->used = 1; t->fbp = fbp; t->fbw = fbw; t->psm = psm; t->w = fbw * 64; t->h = h;
    span(psm, fbp, fbw, 0, 0, t->w, h, &t->p0, &t->p1);
    t->gpu = 0; t->vram = 1;
    /* another target in the same memory (buffers are reused at other widths): GS memory has the say */
    for (int i = 0; i < NT; i++) if (&tg[i] != t && tg[i].used && overlap(t->p0, t->p1, tg[i].p0, tg[i].p1)) drop(&tg[i]);
    /* a colour buffer over a depth surface's memory: that surface is gone */
    for (int i = 0; i < 4; i++) if (dp[i].used && overlap(t->p0, t->p1, dp[i].p0, dp[i].p1)) dp[i].used = 0;
    flush();
    GlcSurface *c = glq_begin(GLC_TARGET, sizeof *c);
    c->id = (u32)(t - tg) + 1; c->w = t->w; c->h = GL_ROWS;
    glq_end();
    fprintf(stderr, "[gsgl] target %u: fbp %X %ux%u psm %X\n", c->id, fbp, t->w, h, psm);
    return t;
}

static Depth *depth_at(u32 bp) {
    for (int i = 0; i < 4; i++)
        if (dp[i].used && bp / 32 >= dp[i].p0 && bp / 32 <= dp[i].p1) return &dp[i];
    return NULL;
}

static Depth *depth(u32 zbp, u32 fbw, u32 h) {
    Depth *z = NULL;
    h = fit(zbp, fbw, h);
    for (int i = 0; i < 4; i++)
        if (dp[i].used && dp[i].zbp == zbp && dp[i].fbw == fbw) { z = &dp[i]; break; }
    if (z && z->h >= h) return z;
    if (!z) for (int i = 0; i < 4 && !z; i++) if (!dp[i].used) z = &dp[i];
    if (!z) { fprintf(stderr, "[gsgl] out of depth surfaces\n"); return NULL; }
    gsgl_epoch++;
    z->used = 1; z->zbp = zbp; z->fbw = fbw; z->w = fbw * 64; z->h = h;
    span(Z32, zbp, fbw, 0, 0, z->w, h, &z->p0, &z->p1);
    for (int i = 0; i < NT; i++)                        /* colour targets in its memory (Z clears) */
        if (tg[i].used && overlap(z->p0, z->p1, tg[i].p0, tg[i].p1)) drop(&tg[i]);
    flush();
    GlcSurface *c = glq_begin(GLC_DEPTH, sizeof *c);
    c->id = (u32)(z - dp) + 1; c->w = z->w; c->h = GL_ROWS;
    glq_end();
    fprintf(stderr, "[gsgl] depth %u: zbp %X %ux%u\n", c->id, zbp, z->w, h);
    return z;
}

/* -- texture cache -------------------------------------------------------------- */

typedef struct Tex {
    u32 key[6], stamp, id, w, h, last, p0, p1;
    struct Tex *next;
} Tex;

#define NTEX 4096
static Tex texes[NTEX], *buckets[1024], *tex_free;
static u32 tex_count, tex_pixels, use_clock;

static void tex_init(void) {
    static int done;
    if (done) return;
    done = 1;
    for (int i = NTEX - 1; i >= 0; i--) { texes[i].id = (u32)i + 1; texes[i].next = tex_free; tex_free = &texes[i]; }
}

static void tex_evict(void) {
    gsgl_epoch++;
    /* drop the entries used longer ago than the average */
    u64 sum = 0;
    for (u32 b = 0; b < 1024; b++)
        for (Tex *t = buckets[b]; t; t = t->next) sum += t->last;
    u32 cut = tex_count ? (u32)(sum / tex_count) : use_clock;
    for (u32 b = 0; b < 1024; b++)
        for (Tex **pp = &buckets[b]; *pp;) {
            Tex *t = *pp;
            if (t->last <= cut) {
                *pp = t->next;
                GlcTexFree *c = glq_begin(GLC_TEXFREE, sizeof *c);
                c->id = t->id;
                glq_end();
                tex_count--; tex_pixels -= t->w * t->h;
                t->next = tex_free; tex_free = t;
            } else pp = &t->next;
        }
}

static u32 tex_lookup(u32 *pw, u32 *ph, u32 *ou, u32 *ov) {
    const Draw *d = &gs_draw;
    u32 w = 1u << d->tw, h = 1u << d->th, u0 = 0, v0 = 0;
    /* region repeat with a power-of-two mask: the repeated sub-rectangle */
    if (d->wms == 3 && !((d->minu + 1) & d->minu) && !(d->maxu & d->minu)) { w = d->minu + 1; u0 = d->maxu; }
    if (d->wmt == 3 && !((d->minv + 1) & d->minv) && !(d->maxv & d->minv)) { h = d->minv + 1; v0 = d->maxv; }
    int pal = d->tpsm == T8 || d->tpsm == T4 || d->tpsm == T8H || d->tpsm == T4HL || d->tpsm == T4HH;
    u32 ch = 0;
    if (pal) {
        int n = d->tpsm == T8 || d->tpsm == T8H ? 256 : 16;
        u32 off = n == 16 ? (d->cpsm < 2 ? (d->csa & 15) : d->csa) * 16 : 0;
        ch = 2166136261u;
        for (int i = 0; i < n; i++) ch = (ch ^ gs_clut[(off + i) & 511]) * 16777619u;
    }
    int texa = d->tpsm == CT24 || d->tpsm == CT16 || d->tpsm == CT16S || (pal && d->cpsm != 0);
    u32 key[6] = { d->tbp | d->tbw << 14 | d->tpsm << 20, d->tw | d->th << 4 | d->cpsm << 8 | d->csa << 12,
                   ch, texa ? d->ta0 | d->ta1 << 8 | d->aem << 16 : 0, u0 | w << 12, v0 | h << 12 };
    u32 p0, p1;
    span(d->tpsm, d->tbp, d->tbw, u0, v0, w, h, &p0, &p1);
    gsgl_vram_read(d->tpsm, d->tbp, d->tbw, u0, v0, w, h);
    u32 newest = 0;
    for (u32 p = p0; p <= p1; p++) if (page_ver[p] > newest) newest = page_ver[p];
    u32 b = (key[0] * 31 + key[1] * 7 + key[2] + key[4] + key[5] * 3) & 1023;
    Tex *t;
    for (t = buckets[b]; t; t = t->next) if (!memcmp(t->key, key, sizeof key)) break;
    if (!t || t->stamp < newest) {
        if (!t) {
            if (!tex_free || tex_count >= NTEX - 64 || tex_pixels > 24u << 20) tex_evict();
            t = tex_free; tex_free = t->next;
            memcpy(t->key, key, sizeof key);
            t->next = buckets[b]; buckets[b] = t;
            t->w = w; t->h = h;
            tex_count++; tex_pixels += w * h;
        }
        t->stamp = ver_clock;
        GlcTex *c = glq_begin(GLC_TEX, sizeof *c + w * h * 4);
        c->id = t->id; c->w = w; c->h = h;
        for (u32 y = 0; y < h; y++)
            for (u32 x = 0; x < w; x++) c->px[y * w + x] = gs_texel_at((int)(u0 + x), (int)(v0 + y));
        glq_end();
    }
    t->last = ++use_clock;
    *pw = w; *ph = h; *ou = u0; *ov = v0;
    return t->id;
}

/* -- draws ------------------------------------------------------------------------- */

static Depth *alias;                    /* this draw writes into a depth surface's memory */
static u32 alias_fbp, alias_zbp, alias_zwrite;
static float zscale;                    /* PS2 z -> 0..1 */

/* The texture is exactly a GL target (CT32 at its base, same width, no region
 * repeat) and not the one being drawn: that target, current on the GPU. */
static Target *tex_target(const Target *dst) {
    const Draw *d = &gs_draw;
    if (d->tpsm != CT32 || d->wms == 3 || d->wmt == 3) return NULL;
    for (int i = 0; i < NT; i++) {
        Target *t = &tg[i];
        if (!t->used || t->fbp != d->tbp || t->fbw != d->tbw || t->psm != CT32 || t == dst) continue;
        if ((1u << d->tw) > t->w) return NULL;
        upload(t);                                      /* GS memory may be newer */
        t->last = ++target_clock;
        return t;
    }
    return NULL;
}

static void blend(GlState *s, const Draw *d) {
    if (!d->abe || (d->ba == d->bb && d->bd == 0)) return;     /* plain write */
    s->blend = 1;
    int as = (d->ba == 0) - (d->bb == 0), bs = d->bd == 0;  /* Cs coefficient: as*C + bs */
    int ad = (d->ba == 1) - (d->bb == 1), bd = d->bd == 1;  /* Cd */
    u8 c = d->bc == 1 ? 4 : 2, nc = d->bc == 1 ? 5 : 3;
    if (d->bc == 2) { s->afix = 1; s->fix = (u8)d->fix; }
    #define FACTOR(a, b) ((a) == 0 ? (b) : (a) == 1 ? ((b) ? 1 : c) : ((b) ? nc : c))
    s->bsrc = FACTOR(as, bs);
    s->bdst = FACTOR(ad, bd);
    if (as < 0 && !bs) s->beq = 2;                      /* Cd*f - Cs*C */
    else if (ad < 0 && !bd) s->beq = 1;                 /* Cs*f - Cd*C */
    #undef FACTOR
}

int gsgl_setup(void) {
    const Draw *d = &gs_draw;
    tex_init();
    alias = depth_at(d->fbp);
    int gl_target = (d->fpsm == CT32 || d->fpsm == CT24) && d->fbw >= 2 && d->fbw <= 16;
    if (!alias && !gl_target) {
        /* software: its texture, frame and Z must be current in GS memory */
        u32 p0, p1;
        if (d->tme) gsgl_vram_read(d->tpsm, d->tbp, d->tbw, 0, 0, 1u << d->tw, 1u << d->th);
        span(d->fpsm, d->fbp, d->fbw, d->sx0, d->sy0, d->sx1 - d->sx0 + 1, d->sy1 - d->sy0 + 1, &p0, &p1);
        sync(p0, p1, 1);                                /* (gsgl_sw_prim marks what it drew) */
        return 0;
    }
    GlState s;
    memset(&s, 0, sizeof s);
    s.sx0 = (u16)d->sx0; s.sy0 = (u16)d->sy0; s.sx1 = (u16)d->sx1; s.sy1 = (u16)d->sy1;
    s.atst = 1;
    if (alias) {
        /* Z cleared through the colour path: the colour (and Z, if written) become depth */
        Depth *z = alias;
        if ((d->fbp - z->zbp) % (32 * z->fbw)) {
            static int once;
            if (!once++) fprintf(stderr, "[gsgl] odd Z alias at %X\n", d->fbp);
            flush();
            cur_valid = 0;                              /* dropped */
            gsgl_epoch++;
            return 1;
        }
        alias_fbp = d->fbp; alias_zbp = d->zbp;
        alias_zwrite = d->zte && !d->zmsk && depth_at(d->zbp) == z;
        s.target = 0; s.depth = (u16)(z - dp + 1);
        s.depthfill = 1; s.ztst = 1; s.zwrite = 1;
        s.sy0 = 0; s.sy1 = (u16)(z->h - 1); s.sx0 = 0; s.sx1 = (u16)(z->w - 1);
        zscale = 1.0f / 16777216.0f;
    } else {
        u32 h = d->sy1 + 1;
        if (h < 224 && d->fbw >= 8) h = 224;
        Target *t = target(d->fbp, d->fbw, d->fpsm, h);
        if (!t) return 0;
        t->last = ++target_clock;
        s.target = (u16)(t - tg + 1);
        if (d->zte && (d->ztst >= 2 || !d->zmsk)) {
            Depth *z = depth(d->zbp, d->fbw, t->h);
            if (z) s.depth = (u16)(z - dp + 1);
            s.ztst = (u8)d->ztst;
            s.zwrite = !d->zmsk;
        } else s.ztst = 4;
        zscale = d->zpsm == Z32 ? 1.0f / 4294967296.0f : d->zpsm == Z24 ? 1.0f / 16777216.0f : 1.0f / 65536.0f;
        Target *src = d->tme ? tex_target(t) : NULL;
        if (src) {                                      /* a colour target as the texture: sampled in place */
            s.tex = (u16)(src - tg + 1); s.tex_target = 1;
        }
        if (d->tme) {
            u32 w, h2, u0, v0;
            if (src) { w = src->w; h2 = GL_ROWS; u0 = v0 = 0; }
            else s.tex = (u16)tex_lookup(&w, &h2, &u0, &v0);
            s.tfx = (u8)d->tfx; s.tcc = (u8)d->tcc; s.linear = (u8)d->mmag;
            s.wrap_s = d->wms == 1 ? 1 : d->wms == 2 ? 2 : 0;
            s.wrap_t = d->wmt == 1 ? 1 : d->wmt == 2 ? 2 : 0;
            s.texw = (float)w; s.texh = (float)h2;
            s.wrapw = src ? (float)(1u << d->tw) : (float)w;    /* repeat period: the GS texture size */
            s.wraph = src ? (float)(1u << d->th) : (float)h2;
            s.st_scale_s = d->fst ? 1.0f : (float)(1u << d->tw);
            s.st_scale_t = d->fst ? 1.0f : (float)(1u << d->th);
            if (s.wrap_s == 2 || s.wrap_t == 2) {
                s.region[0] = s.wrap_s == 2 ? d->minu + 0.5f : -1e9f;
                s.region[1] = s.wrap_t == 2 ? d->minv + 0.5f : -1e9f;
                s.region[2] = s.wrap_s == 2 ? d->maxu + 0.5f : 1e9f;
                s.region[3] = s.wrap_t == 2 ? d->maxv + 0.5f : 1e9f;
            }
        }
        /* after the texture (which may read this target back): GS memory is about to be stale */
        upload(t);
        if (t->vram) {
            t->vram = 0;
            bump(t->p0, t->p1);
        }
        if (d->ate) s.atst = (u8)d->atst, s.aref = (u8)d->aref;
        if (d->ate && d->afail) { static int once; if (!once++) fprintf(stderr, "[gsgl] alpha test fail mode %u\n", d->afail); }
        blend(&s, d);
        u32 m = d->fbmsk;
        s.cmask = (u8)(((m & 0xFF) != 0xFF) | ((m >> 8 & 0xFF) != 0xFF) << 1 | ((m >> 16 & 0xFF) != 0xFF) << 2 |
                       ((m >> 24) != 0xFF && d->fpsm != CT24) << 3);
    }
    if (!cur_valid || memcmp(&s, &cur, sizeof s)) {
        flush();
        cur = s;
        cur_valid = 1;
    }
    return 1;
}

static GlVert *emit(u32 n) {
    if (nvb + n > sizeof vb / sizeof vb[0]) flush();
    GlVert *v = &vb[nvb];
    nvb += n;
    return v;
}

static void put(GlVert *o, float x, float y, const GsVert *a, const GsVert *col, float s, float t) {
    o->x = x; o->y = y;
    o->z = (float)a->z * zscale;
    if (o->z > 1.0f) o->z = 1.0f;
    o->s = s; o->t = t; o->q = a->q;
    o->rgba[0] = col->r; o->rgba[1] = col->g; o->rgba[2] = col->b; o->rgba[3] = col->a;
    o->pad = 0;
}

static void quad(float x0, float y0, float x1, float y1, const GsVert *a, float s0, float t0, float s1, float t1) {
    GlVert *v = emit(6);
    put(&v[0], x0, y0, a, a, s0, t0); put(&v[1], x1, y0, a, a, s1, t0); put(&v[2], x0, y1, a, a, s0, t1);
    put(&v[3], x1, y0, a, a, s1, t0); put(&v[4], x1, y1, a, a, s1, t1); put(&v[5], x0, y1, a, a, s0, t1);
}

static void depth_fill(u32 type, const GsVert *v, u32 bp, u32 value) {
    Depth *z = alias;
    if (bp < z->zbp || (bp - z->zbp) % (32 * z->fbw)) return;
    float dy = (float)((bp - z->zbp) / (32 * z->fbw) * 32);
    GsVert a = v[type == 6 ? 1 : 0];
    a.z = value & 0xFFFFFF;
    if (type == 6) quad(v[0].x, v[0].y + dy, v[1].x, v[1].y + dy, &a, 0, 0, 0, 0);
    else if (type == 3) {
        GlVert *o = emit(3);
        for (int i = 0; i < 3; i++) put(&o[i], v[i].x, v[i].y + dy, &a, &a, 0, 0);
    }
}

void gsgl_prim(u32 type, const GsVert *v) {
    if (!cur_valid) return;
    if (cur.depthfill) {
        const GsVert *c = &v[type == 6 ? 1 : type == 3 ? 2 : 0];
        depth_fill(type, v, alias_fbp, c->r | c->g << 8 | c->b << 16);
        if (alias_zwrite) depth_fill(type, v, alias_zbp, c->z);
        return;
    }
    switch (type) {
    case 0: quad(v[0].x, v[0].y, v[0].x + 1, v[0].y + 1, &v[0], v[0].s, v[0].t, v[0].s, v[0].t); break;
    case 1: {                                           /* a line as a one-pixel-wide quad */
        float dx = v[1].x - v[0].x, dy = v[1].y - v[0].y;
        float ox = 0, oy = 0;
        if (dx * dx > dy * dy) oy = 1; else ox = 1;
        GlVert *o = emit(6);
        const GsVert *c = gs_draw.iip ? NULL : &v[1];
        put(&o[0], v[0].x, v[0].y, &v[0], c ? c : &v[0], v[0].s, v[0].t);
        put(&o[1], v[1].x, v[1].y, &v[1], c ? c : &v[1], v[1].s, v[1].t);
        put(&o[2], v[0].x + ox, v[0].y + oy, &v[0], c ? c : &v[0], v[0].s, v[0].t);
        put(&o[3], v[1].x, v[1].y, &v[1], c ? c : &v[1], v[1].s, v[1].t);
        put(&o[4], v[1].x + ox, v[1].y + oy, &v[1], c ? c : &v[1], v[1].s, v[1].t);
        put(&o[5], v[0].x + ox, v[0].y + oy, &v[0], c ? c : &v[0], v[0].s, v[0].t);
        break;
    }
    case 3: {
        GlVert *o = emit(3);
        for (int i = 0; i < 3; i++) put(&o[i], v[i].x, v[i].y, &v[i], gs_draw.iip ? &v[i] : &v[2], v[i].s, v[i].t);
        break;
    }
    case 6: {
        GsVert a = v[1];
        quad(v[0].x, v[0].y, v[1].x, v[1].y, &a, v[0].s, v[0].t, v[1].s, v[1].t);
        break;
    }
    }
}

/* -- display ---------------------------------------------------------------------- */

static u32 pic[1024 * 1024];

void gsgl_vsync(u64 pmode, u64 dispfb, u64 display) {
    (void)pmode;
    u32 fbp = BITS(dispfb, 0, 9) * 32, dbx = BITS(dispfb, 32, 11), dby = BITS(dispfb, 43, 11);
    u32 magh = BITS(display, 23, 4) + 1, magv = BITS(display, 27, 2) + 1;
    u32 w = (BITS(display, 32, 12) + 1) / magh, h = (BITS(display, 44, 11) + 1) / magv;
    for (int i = 0; i < NT; i++)
        if (tg[i].used && tg[i].fbp == fbp && tg[i].gpu) {
            flush();
            GlcPresent *c = glq_begin(GLC_PRESENT, sizeof *c);
            c->id = (u32)i + 1; c->x = dbx; c->y = dby;
            c->w = w; c->h = h;
            glq_end();
            return;
        }
    int pw, ph;
    if (!gs_display(pic, 1024, 1024, &pw, &ph) || !pw || !ph) return;
    flush();
    GlcPresentPixels *c = glq_begin(GLC_PRESENT_PIXELS, sizeof *c + (u32)(pw * ph) * 4);
    c->w = (u32)pw; c->h = (u32)ph;
    memcpy(c->px, pic, (size_t)pw * ph * 4);
    glq_end();
}
