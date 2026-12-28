#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_00661210__003DE2C8[] __asm__("D_00661210");
static inline f32 loadf_003DE2C8(u8 *p) { union { u32 i; f32 f; } u; u.i = p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24; return u.f; }
static inline s32 load16_003DE2C8(u8 *p) { return (s16)(p[0] | p[1] << 8); }
static inline void storef_003DE2C8(u8 *p, f32 v) { union { u32 i; f32 f; } u; u.f = v; p[0] = u.i; p[1] = u.i >> 8; p[2] = u.i >> 16; p[3] = u.i >> 24; }
/* a point from the parent's space to a shape's own: moved, then turned back if the shape's kind has a turn */
extern "C" void func_003DE2C8(u8 *shape, u8 *in, u8 *out) {
    f32 m[3][3], d[3], r[3];
    s32 i, k, turned = 0;
    switch (shape[0] & 0x7F) {
    case 7:
    case 8:
        for (i = 0; i < 3; i++) for (k = 0; k < 3; k++) m[i][k] = loadf_003DE2C8(shape + 0x18 + i * 12 + k * 4);
        turned = 1;
        break;
    case 6:
        for (i = 0; i < 3; i++) for (k = 0; k < 3; k++) m[i][k] = (f32)load16_003DE2C8(shape + 0x16 + i * 6 + k * 2) * D_00661210__003DE2C8[i];
        turned = 1;
        break;
    }
    for (k = 0; k < 3; k++) d[k] = loadf_003DE2C8(in + k * 4) - loadf_003DE2C8(shape + 4 + k * 4);
    for (k = 0; k < 3; k++) r[k] = turned ? (m[k][0] * d[0] + m[k][1] * d[1]) + m[k][2] * d[2] : d[k];
    for (k = 0; k < 3; k++) storef_003DE2C8(out + k * 4, r[k]);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE2C8", func_003DE2C8);
#endif
