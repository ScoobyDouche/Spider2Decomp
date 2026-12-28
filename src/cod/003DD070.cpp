#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" f32 D_00661200__003DD070[] __asm__("D_00661200");
extern "C" f32 D_00661210__003DD070[] __asm__("D_00661210");
static inline f32 loadf_003DD070(u8 *p) { union { u32 i; f32 f; } u; u.i = p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24; return u.f; }
static inline s32 load16_003DD070(u8 *p) { return (s16)(p[0] | p[1] << 8); }
static inline void storef_003DD070(u8 *p, f32 v) { union { u32 i; f32 f; } u; u.f = v; p[0] = u.i; p[1] = u.i >> 8; p[2] = u.i >> 16; p[3] = u.i >> 24; }
struct Box_003DD070 { f32 half[3], m[3][3], at[3]; s32 turned; };
/* a box from its packed form: kinds 4 and 6 hold small whole numbers, 6 to 8 have a turn */
static inline void box_003DD070(Box_003DD070 *b, u8 *s) {
    s32 i, k, kind = s[0] & 0x7F;
    b->turned = kind >= 6 && kind <= 8;
    if (kind == 4 || kind == 6) for (k = 0; k < 3; k++) b->half[k] = (f32)(load16_003DD070(s + (kind == 4 ? 0x16 : 0x28) + k * 2) & 0xFFFF) * D_00661200__003DD070[k];
    if (kind == 5 || kind == 7 || kind == 8) for (k = 0; k < 3; k++) b->half[k] = loadf_003DD070(s + (kind == 5 ? 0x18 : 0x3C) + k * 4);
    if (b->turned) for (i = 0; i < 3; i++) for (k = 0; k < 3; k++)
        b->m[i][k] = kind == 6 ? (f32)load16_003DD070(s + 0x16 + i * 6 + k * 2) * D_00661210__003DD070[i] : loadf_003DD070(s + 0x18 + i * 12 + k * 4);
    for (k = 0; k < 3; k++) b->at[k] = loadf_003DD070(s + 4 + k * 4);
}
static inline void inside_003DD070(Box_003DD070 *b, f32 *o, u8 *p) {          /* a point in the box's own space */
    f32 d[3];
    s32 k;
    for (k = 0; k < 3; k++) d[k] = loadf_003DD070(p + k * 4) - b->at[k];
    for (k = 0; k < 3; k++) o[k] = b->turned ? (b->m[k][0] * d[0] + b->m[k][1] * d[1]) + b->m[k][2] * d[2] : d[k];
}
static inline s32 minus_003DD070(f32 v) { union { f32 f; s32 i; } u; u.f = v; return u.i < 0; }       /* so -0 counts as minus */
static inline f32 length2_003DD070(f32 *v) { return (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]; }
/* does a ball touch a box? the point and direction of the touch, and how deep it is */
extern "C" s32 func_003DD070(u8 *shape, u8 *centre, u8 *point, u8 *normal, f32 *depth, f32 radius) {
    Box_003DD070 b;
    f32 p[3], a[3], c[3], e[3], at[3], n[3], d, s;
    s32 k;
    if (load16_003DD070(shape + 0x14) & 1) return 0;
    box_003DD070(&b, shape);
    inside_003DD070(&b, p, centre);
    for (k = 0; k < 3; k++) {
        a[k] = p[k] < 0.0f ? -p[k] : p[k];
        c[k] = b.half[k] < a[k] ? b.half[k] : a[k];
        e[k] = a[k] - c[k];
    }
    d = length2_003DD070(e);
    if (radius * radius < d) return 0;
    d = EE_SQRT(d);
    if (0.0f < d) {                                            /* the centre is outside */
        s = EE_DIV(1.0f, d);
        for (k = 0; k < 3; k++) {
            at[k] = minus_003DD070(p[k]) ? -c[k] : c[k];
            n[k] = (p[k] - at[k]) * s;
        }
        if (depth != 0) *depth = d - radius;
    } else {                                                   /* inside: out through the nearest side */
        f32 gap[3], least[3], v[3];
        for (k = 0; k < 3; k++) gap[k] = b.half[k] - c[k];
        least[0] = gap[1] < gap[2] ? gap[1] : gap[2];
        least[1] = gap[2] < gap[0] ? gap[2] : gap[0];
        least[2] = gap[0] < gap[1] ? gap[0] : gap[1];
        for (k = 0; k < 3; k++) {
            s32 side = !(least[k] - gap[k] < 0.0f);
            f32 x = side ? b.half[k] : c[k], y = side ? 1.0f : 0.0f;
            at[k] = minus_003DD070(p[k]) ? -x : x;
            v[k] = minus_003DD070(p[k]) ? -y : y;
        }
        d = length2_003DD070(v);
        s = d == 0.0f ? 0.0f : EE_RSQRT(1.0f, d);
        for (k = 0; k < 3; k++) n[k] = v[k] * s;
        if (depth != 0) {
            for (k = 0; k < 3; k++) v[k] = (p[k] - at[k]) * n[k];
            *depth = ((v[0] + v[1]) + v[2]) - radius;
        }
    }
    if (b.turned) {
        for (k = 0; k < 3; k++) {
            a[k] = ((b.at[k] + b.m[0][k] * at[0]) + b.m[1][k] * at[1]) + b.m[2][k] * at[2];
            e[k] = (b.m[0][k] * n[0] + b.m[1][k] * n[1]) + b.m[2][k] * n[2];
        }
    } else for (k = 0; k < 3; k++) { a[k] = at[k] + b.at[k]; e[k] = n[k]; }
    for (k = 0; k < 3; k++) storef_003DD070(point + k * 4, a[k]);
    for (k = 0; k < 3; k++) storef_003DD070(normal + k * 4, e[k]);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DD070", func_003DD070);
#endif
