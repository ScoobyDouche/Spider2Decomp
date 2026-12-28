#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 366/366 seeds, cover 1.00; arm 24/24 states, cover 0.88 (drafted by LLM) */
extern "C" u8 D_00661210__003DE684[] __asm__("D_00661210");

extern "C" void func_003DE684(u8 *p, u8 *v, u8 *out)
{
    f32 m[3][3];
    f32 x, y, z;
    f32 tx, ty, tz;
    f32 rx, ry, rz;
    f32 d0, d1, d2;
    s32 i;
    s32 transform = 0;

    switch (*(u8 *)(p + 0x00) & 0x7F) {
    case 7:
    case 8:
        m[0][0] = *(f32 *)(p + 0x18);
        m[0][1] = *(f32 *)(p + 0x1C);
        m[0][2] = *(f32 *)(p + 0x20);
        m[1][0] = *(f32 *)(p + 0x24);
        m[1][1] = *(f32 *)(p + 0x28);
        m[1][2] = *(f32 *)(p + 0x2C);
        m[2][0] = *(f32 *)(p + 0x30);
        m[2][1] = *(f32 *)(p + 0x34);
        m[2][2] = *(f32 *)(p + 0x38);
        transform = 1;
        break;

    case 6:
        d0 = *(f32 *)(D_00661210__003DE684 + 0x00);
        d1 = *(f32 *)(D_00661210__003DE684 + 0x04);
        d2 = *(f32 *)(D_00661210__003DE684 + 0x08);
        for (i = 0; i < 3; ++i) {
            u8 *q = p + 0x16 + i * 6;
            s16 n0 = (s16)((u32)q[0] | ((u32)q[1] << 8));
            s16 n1 = (s16)((u32)q[2] | ((u32)q[3] << 8));
            s16 n2 = (s16)((u32)q[4] | ((u32)q[5] << 8));
            m[i][0] = (f32)n0 * d0;
            m[i][1] = (f32)n1 * d1;
            m[i][2] = (f32)n2 * d2;
        }
        transform = 1;
        break;
    }

    tx = *(f32 *)(p + 0x04);
    ty = *(f32 *)(p + 0x08);
    tz = *(f32 *)(p + 0x0C);
    x = *(f32 *)(v + 0x00);
    y = *(f32 *)(v + 0x04);
    z = *(f32 *)(v + 0x08);

    if (transform) {
        volatile f32 one = 1.0f;
        rx = tx * one;
        rx = rx + m[0][0] * x;
        rx = rx + m[1][0] * y;
        rx = rx + m[2][0] * z;

        ry = ty * one;
        ry = ry + m[0][1] * x;
        ry = ry + m[1][1] * y;
        ry = ry + m[2][1] * z;

        rz = tz * one;
        rz = rz + m[0][2] * x;
        rz = rz + m[1][2] * y;
        rz = rz + m[2][2] * z;
    } else {
        rx = x + tx;
        ry = y + ty;
        rz = z + tz;
    }

    *(f32 *)(out + 0x00) = rx;
    *(f32 *)(out + 0x08) = rz;
    *(f32 *)(out + 0x04) = ry;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE684", func_003DE684);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 223/223 seeds, cover 1.00; arm 24/24 states, cover 0.74 (drafted by LLM) */
extern "C" u8 D_00661200__003DE928[] __asm__("D_00661200");
extern "C" u8 D_00666680__003DE928[] __asm__("D_00666680");

extern "C" f32 func_003DE928(u8 *arg0) {
    f32 x;
    f32 y;
    f32 z;

    switch ((u32)(*(u8 *)(arg0 + 0x0) & 0x7F)) {
    case 4:
        x = (f32)(s32)(*(u16 *)(arg0 + 0x16)) * *(f32 *)(D_00661200__003DE928 + 0x0);
        y = (f32)(s32)(*(u16 *)(arg0 + 0x18)) * *(f32 *)(D_00661200__003DE928 + 0x4);
        z = (f32)(s32)(*(u16 *)(arg0 + 0x1A)) * *(f32 *)(D_00661200__003DE928 + 0x8);
        break;
    case 5:
        x = *(f32 *)(arg0 + 0x18);
        y = *(f32 *)(arg0 + 0x1C);
        z = *(f32 *)(arg0 + 0x20);
        break;
    case 6: {
        u32 ux = ((u32)*(u8 *)(arg0 + 0x29) << 8) | (u32)*(u8 *)(arg0 + 0x28);
        u32 uy = ((u32)*(u8 *)(arg0 + 0x2B) << 8) | (u32)*(u8 *)(arg0 + 0x2A);
        u32 uz = ((u32)*(u8 *)(arg0 + 0x2D) << 8) | (u32)*(u8 *)(arg0 + 0x2C);
        x = (f32)(s32)ux * *(f32 *)(D_00661200__003DE928 + 0x0);
        y = (f32)(s32)uy * *(f32 *)(D_00661200__003DE928 + 0x4);
        z = (f32)(s32)uz * *(f32 *)(D_00661200__003DE928 + 0x8);
        break;
    }
    case 7:
    case 8:
        x = *(f32 *)(arg0 + 0x3C);
        y = *(f32 *)(arg0 + 0x40);
        z = *(f32 *)(arg0 + 0x44);
        break;
    default:
        x = *(f32 *)(D_00666680__003DE928 + 0x0);
        y = *(f32 *)(D_00666680__003DE928 + 0x4);
        z = *(f32 *)(D_00666680__003DE928 + 0x8);
        break;
    }

    return ((x * y) * z) * 8.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE684", func_003DE928);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" f32 D_00661200__003DEA7C[] __asm__("D_00661200");
extern "C" f32 D_00661210__003DEA7C[] __asm__("D_00661210");
static inline f32 loadf_003DEA7C(u8 *p) { union { u32 i; f32 f; } u; u.i = p[0] | p[1] << 8 | p[2] << 16 | (u32)p[3] << 24; return u.f; }
static inline s32 load16_003DEA7C(u8 *p) { return (s16)(p[0] | p[1] << 8); }
static inline void storef_003DEA7C(u8 *p, f32 v) { union { u32 i; f32 f; } u; u.f = v; p[0] = u.i; p[1] = u.i >> 8; p[2] = u.i >> 16; p[3] = u.i >> 24; }
struct Box_003DEA7C { f32 half[3], m[3][3], at[3]; s32 turned; };
/* a box from its packed form: kinds 4 and 6 hold small whole numbers, 6 to 8 have a turn */
static inline void box_003DEA7C(Box_003DEA7C *b, u8 *s) {
    s32 i, k, kind = s[0] & 0x7F;
    b->turned = kind >= 6 && kind <= 8;
    if (kind == 4 || kind == 6) for (k = 0; k < 3; k++) b->half[k] = (f32)(load16_003DEA7C(s + (kind == 4 ? 0x16 : 0x28) + k * 2) & 0xFFFF) * D_00661200__003DEA7C[k];
    if (kind == 5 || kind == 7 || kind == 8) for (k = 0; k < 3; k++) b->half[k] = loadf_003DEA7C(s + (kind == 5 ? 0x18 : 0x3C) + k * 4);
    if (b->turned) for (i = 0; i < 3; i++) for (k = 0; k < 3; k++)
        b->m[i][k] = kind == 6 ? (f32)load16_003DEA7C(s + 0x16 + i * 6 + k * 2) * D_00661210__003DEA7C[i] : loadf_003DEA7C(s + 0x18 + i * 12 + k * 4);
    for (k = 0; k < 3; k++) b->at[k] = loadf_003DEA7C(s + 4 + k * 4);
}
static inline void inside_003DEA7C(Box_003DEA7C *b, f32 *o, u8 *p) {          /* a point in the box's own space */
    f32 d[3];
    s32 k;
    for (k = 0; k < 3; k++) d[k] = loadf_003DEA7C(p + k * 4) - b->at[k];
    for (k = 0; k < 3; k++) o[k] = b->turned ? (b->m[k][0] * d[0] + b->m[k][1] * d[1]) + b->m[k][2] * d[2] : d[k];
}
static inline s32 minus_003DEA7C(f32 v) { union { f32 f; s32 i; } u; u.f = v; return u.i < 0; }       /* so -0 counts as minus */
static inline f32 length2_003DEA7C(f32 *v) { return (v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]; }
/* where a line from one point to another leaves a box: up to three sides, each with its point and direction */
extern "C" s32 func_003DEA7C(u8 *shape, u8 *from, u8 *to, s32 *out) {
    Box_003DEA7C b;
    f32 p[3], q[3], in[3], side[3], hit[3][3];
    s32 i, k, n = 0, had[3];
    if (load16_003DEA7C(shape + 0x14) & 1) return 0;
    box_003DEA7C(&b, shape);
    inside_003DEA7C(&b, p, from);
    inside_003DEA7C(&b, q, to);
    for (k = 0; k < 3; k++) {
        f32 low = p[k] < b.half[k] ? p[k] : b.half[k], neg = 0.0f - b.half[k];
        in[k] = neg < low ? low : neg;
        side[k] = minus_003DEA7C(q[k]) ? -b.half[k] : b.half[k];
        had[k] = b.half[k] - (q[k] < 0.0f ? -q[k] : q[k]) < 0.0f;
    }
    for (i = 0; i < 3; i++) {
        f32 at[3], dir[3];
        if (!had[i]) continue;
        for (k = 0; k < 3; k++) hit[i][k] = k == i ? side[k] : in[k];
        for (k = 0; k < i; k++) {                              /* not twice at one corner */
            f32 e[3];
            if (!had[k]) continue;
            e[0] = hit[k][0] - hit[i][0];
            e[1] = hit[k][1] - hit[i][1];
            e[2] = hit[k][2] - hit[i][2];
            if (!(0.009999999776f < length2_003DEA7C(e))) had[i] = 0;
        }
        if (!had[i]) continue;
        for (k = 0; k < 3; k++) {
            if (b.turned) {
                at[k] = ((b.at[k] + b.m[0][k] * hit[i][0]) + b.m[1][k] * hit[i][1]) + b.m[2][k] * hit[i][2];
                dir[k] = b.m[i][k];
            } else {
                at[k] = hit[i][k] + b.at[k];
                dir[k] = k == i ? 1.0f : 0.0f;
            }
            if (q[i] < 0.0f) dir[k] = 0.0f - dir[k];
        }
        for (k = 0; k < 3; k++) storef_003DEA7C((u8 *)out + n * 24 + 4 + k * 4, at[k]);
        for (k = 0; k < 3; k++) storef_003DEA7C((u8 *)out + n * 24 + 0x10 + k * 4, dir[k]);
        n++;
    }
    *out = n;
    return 0 < n;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE684", func_003DEA7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 233/233 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_003DEA7C__003DF308(s32, s32, s32, s32) __asm__("func_003DEA7C");
extern "C" s32 func_003DF308(void *arg0, s32 arg1, void *arg2) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 *var_3;
    f32 *var_4;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f0;
    f32 var_f3;
    s32 var_2;
    u32 var_5;

    var_2 = 1;
loop_1:
    var_2 -= 1;
    if (var_2 != -1) {
        goto loop_1;
    }
    *sp = 0;
    var_4 = &sp4;
    if (func_003DEA7C__003DF308(arg1, (s32) arg2, (s32) arg2, (s32) sp) == 0) {
        goto block_9;
    }
    temp_f6 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 0);
    var_5 = 1;
    temp_f4 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = temp_f6 - M2C_FIELD(var_4, f32 *, 8);
    temp_f0 = temp_f5 - sp4;
    temp_f1 = temp_f4 - M2C_FIELD(var_4, f32 *, 4);
    sp58 = temp_f2;
    var_f3 = (temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2);
    sp50 = temp_f0;
    sp54 = temp_f1;
    if ((*(s32 *)((u8 *)sp + 0x0)) <= 1U) {
        goto block_8;
    }
    var_3 = &sp1C;
loop_5:
    temp_f0_2 = temp_f5 - M2C_FIELD(var_3, f32 *, 0);
    temp_f1_2 = temp_f4 - M2C_FIELD(var_3, f32 *, 4);
    temp_f2_2 = temp_f6 - M2C_FIELD(var_3, f32 *, 8);
    sp50 = temp_f0_2;
    temp_f0_3 = (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2) + (temp_f2_2 * temp_f2_2);
    sp54 = temp_f1_2;
    sp58 = temp_f2_2;
    if (!(temp_f0_3 < var_f3)) {
        goto block_7;
    }
    var_f3 = temp_f0_3;
    var_4 = var_3;
block_7:
    var_5 += 1;
    var_3 += 6;
    if (var_5 < (*(s32 *)((u8 *)sp + 0x0))) {
        goto loop_5;
    }
block_8:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(var_4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
    var_f0 = M2C_FIELD(var_4, f32 *, 8);
    goto block_10;
block_9:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    var_f0 = M2C_FIELD(arg2, f32 *, 8);
block_10:
    M2C_FIELD(arg0, f32 *, 8) = var_f0;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE684", func_003DF308);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003DE684", D_006613C4);
