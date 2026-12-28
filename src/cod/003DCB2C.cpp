#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
static inline s32 neg_003DCB2C(f32 x) { union { f32 f; u32 u; } v; v.f = x; return v.u >> 31; }
extern "C" f32 D_00661200__003DCB2C[] __asm__("D_00661200");
extern "C" f32 D_00661210__003DCB2C[] __asm__("D_00661210");
struct Box_003DCB2C { f32 ext[4], m[3][4]; };
static inline s32 box_003DCB2C(u8 *e, Box_003DCB2C *b) {
    s32 i, j;
    switch (*e & 0x7F) {
    case 7: case 8:
        for (j = 0; j < 3; j++) for (i = 0; i < 3; i++) b->m[j][i] = *(f32 *)(e + 0x18 + j * 4 + i * 12);
        for (i = 0; i < 3; i++) b->ext[i] = *(f32 *)(e + 0x3C + i * 4);
        return 1;
    case 6:
        for (j = 0; j < 3; j++) for (i = 0; i < 3; i++) b->m[j][i] = (f32)*(s16 *)(e + 0x16 + j * 2 + i * 6) * D_00661210__003DCB2C[i];
        for (i = 0; i < 3; i++) b->ext[i] = (f32)*(u16 *)(e + 0x28 + i * 2) * D_00661200__003DCB2C[i];
        return 1;
    case 5:
        for (i = 0; i < 3; i++) b->ext[i] = *(f32 *)(e + 0x18 + i * 4);
        return 0;
    case 4:
        for (i = 0; i < 3; i++) b->ext[i] = (f32)*(u16 *)(e + 0x16 + i * 2) * D_00661200__003DCB2C[i];
        return 0;
    }
    return 0;
}
static inline void turn_003DCB2C(Box_003DCB2C *b, f32 *v) {
    f32 x = v[0], y = v[1], z = v[2];
    s32 i;
    for (i = 0; i < 3; i++) v[i] = b->m[0][i] * x + b->m[1][i] * y + b->m[2][i] * z;
}
extern "C" s32 func_003DCB2C(u8 *e, f32 *p) {
    Box_003DCB2C b;
    f32 v[3];
    s32 i, out = 0, rot = box_003DCB2C(e, &b);
    for (i = 0; i < 3; i++) v[i] = p[i] - *(f32 *)(e + 4 + i * 4);
    if (rot) turn_003DCB2C(&b, v);
    for (i = 0; i < 3; i++) out |= neg_003DCB2C(b.ext[i] - fabsf(v[i]));
    return !out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DCB2C", func_003DCB2C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 231/231 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" u8 D_00666660__003DCEF8[] __asm__("D_00666660");

extern "C" s32 func_003DCEF8(u8 *a, u8 *b, u8 *c, f32 r)
{
    f32 xx = 0.0f + *(f32 *)(a + 0x00);
    f32 xy = 0.0f + *(f32 *)(a + 0x04);
    f32 xz = 0.0f + *(f32 *)(a + 0x08);
    f32 yx = 0.0f + *(f32 *)(a + 0x0C);
    f32 yy = 0.0f + *(f32 *)(a + 0x10);
    f32 yz = 0.0f + *(f32 *)(a + 0x14);
    f32 zx = 0.0f + *(f32 *)(a + 0x18);
    f32 zy = 0.0f + *(f32 *)(a + 0x1C);
    f32 zz = 0.0f + *(f32 *)(a + 0x20);

    f32 sx = xx * xx + xy * xy + xz * xz;
    f32 sy = yx * yx + yy * yy + yz * yz;
    f32 sz = zx * zx + zy * zy + zz * zz;

    f32 qx = 0.0f + EE_RSQRT(1.0f, sx);
    f32 qy = 0.0f + EE_RSQRT(1.0f, sy);
    f32 qz = 0.0f + EE_RSQRT(1.0f, sz);

    f32 cx = *(f32 *)(c + 0x00);
    f32 cy = *(f32 *)(c + 0x04);
    f32 cz = *(f32 *)(c + 0x08);
    f32 bx = *(f32 *)(b + 0x00);
    f32 by = *(f32 *)(b + 0x04);
    f32 bz = *(f32 *)(b + 0x08);

    f32 lx = sx * qx;
    f32 ly = sy * qy;
    f32 lz = sz * qz;
    f32 rr = r * r;
    f32 k = *(f32 *)(D_00666660__003DCEF8 + 0x00);

    f32 dx = cx - bx;
    f32 dy = cy - by;
    f32 dz = cz - bz;

    union {
        f32 f;
        u32 u;
    } px, py, pz;

    px.f = (xx * dx + xy * dy + xz * dz) * qx;
    py.f = (yx * dx + yy * dy + yz * dz) * qy;
    pz.f = (zx * dx + zy * dy + zz * dz) * qz;

    px.u &= 0x7FFFFFFF;
    py.u &= 0x7FFFFFFF;
    pz.u &= 0x7FFFFFFF;

    f32 ex = px.f - EE_MINS(lx, px.f);
    f32 ey = py.f - EE_MINS(ly, py.f);
    f32 ez = pz.f - EE_MINS(lz, pz.f);

    f32 ex2 = ex * ex;
    f32 ey2 = ey * ey;
    f32 ez2 = ez * ez;
    f32 dist2 = (ex2 + ey2) + k * ez2;

    return dist2 <= rr;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DCB2C", func_003DCEF8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003DCB2C", D_006612D8);
