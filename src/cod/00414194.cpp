#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004144A8__ext() __asm__("func_004144A8");

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: a 64-bit accumulator and callee result (ld/sd) */
extern "C" f32 D_005F2C6C__00414194 __asm__("D_005F2C6C");
extern "C" s32 D_005F2C70__00414194 __asm__("D_005F2C70");
extern "C" s64 D_005F2C78__00414194 __asm__("D_005F2C78");
extern "C" s64 func_0059DA48__00414194(f32) __asm__("func_0059DA48");

extern "C" void func_00414194(f32 x) {
    D_005F2C6C__00414194 = x;
    D_005F2C70__00414194 += 1;
    D_005F2C78__00414194 += func_0059DA48__00414194(x * 10000.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414194);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 0.98; arm 24/24 states, cover 0.98 (drafted by LLM) */
extern "C" f32 D_005F2CA0__004141F0 __asm__("D_005F2CA0");
extern "C" f32 D_005F2CA4__004141F0 __asm__("D_005F2CA4");
extern "C" f32 *D_00602CAC__004141F0 __asm__("D_00602CAC");
extern "C" f32 D_005F2C90__004141F0[] __asm__("D_005F2C90");
extern "C" f32 D_00686C90__004141F0[] __asm__("D_00686C90");
/* sine and cosine of `angle`: a polynomial, a table for the sine of small angles */
extern "C" void func_004141F0(f32 *sine, f32 *cosine, f32 angle) {
    f32 pi = D_005F2CA4__004141F0, sign = 1.0f, a = angle, x, q, s, c;
    f32 *k = D_005F2C90__004141F0;
    s32 below;
    if (pi <= angle || angle <= -pi) {
        s32 turns = (s32)(angle * D_005F2CA0__004141F0);
        if (turns & 1) sign = -1.0f;
        a = angle - (f32)turns * pi;
    }
    below = a < 0.0f;
    x = below ? 1.5707963705062866f + a : 1.5707963705062866f - a;
    q = x * x;
    s = x + (k[3] * x) * q;
    s = s + ((k[2] * x) * q) * q;
    s = s + (((k[1] * x) * q) * q) * q;
    s = s + ((((k[0] * x) * q) * q) * q) * q;
    c = EE_SQRT(1.0f - s * s);
    D_00686C90__004141F0[0] = below ? 0.0f - c : 0.0f + c;
    D_00686C90__004141F0[1] = s;
    D_00686C90__004141F0[2] = 0.0f;
    D_00686C90__004141F0[3] = 0.0f;
    *sine = D_00686C90__004141F0[0] * sign;
    *cosine = D_00686C90__004141F0[1] * sign;
    if (angle < 0.05000000074505806f && -0.05000000074505806f < angle) {
        s = D_00602CAC__004141F0[(s32)(__builtin_fabsf(angle) * 327680.0f + 0.5f)];
        *sine = angle < 0.0f ? -s : s;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_004141F0);
#endif

extern "C" void func_004143C4(void) {
}

extern "C" void func_004143CC(void) {
}

extern "C" void func_004143D4(void) {
}

extern "C" M2C_UNK D_00686EA0;
extern "C" M2C_UNK D_00686EB0;
extern "C" M2C_UNK D_00686EC0;
extern "C" M2C_UNK D_00686ED0;

extern "C" void *func_004143DC(void *arg0) {
    void *temp_12;
    void *temp_14;
    void *temp_5;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_5 = arg0 + 0xC;
    temp_9 = arg0 + 0x18;
    temp_12 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_00686ED0, f32 *, 0);
    temp_14 = arg0 + 0x30;
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(&D_00686ED0, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(&D_00686ED0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_00686EA0, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00686EA0, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00686EA0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_00686EB0, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(&D_00686EB0, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(&D_00686EB0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00686EC0, f32 *, 0);
    M2C_FIELD(temp_14, f32 *, 4) = (f32) M2C_FIELD(&D_00686EC0, f32 *, 4);
    M2C_FIELD(temp_14, f32 *, 8) = (f32) M2C_FIELD(&D_00686EC0, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_004144A8__ext() __asm__("func_004144A8");

extern "C" M2C_UNK func_004144A8__00414480(s32, s32, s32, s32) __asm__("func_004144A8");
extern "C" s32 func_00414480(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_004144A8__00414480(arg0, arg1, arg2, arg3);
    return arg0;
}

extern "C" M2C_UNK func_004144D0__004144A8(void *) __asm__("func_004144D0");

extern "C" void func_004144A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    func_004144D0__004144A8(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.83 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0030AD58__004144D0(void *) __asm__("func_0030AD58");

extern "C" void func_004144D0(void *arg0) {
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_18;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_4;

    temp_16 = M2C_FIELD(arg0, void **, 0);
    if ((temp_16 != NULL) && (M2C_FIELD(arg0, void **, 4) != NULL) && (M2C_FIELD(arg0, void **, 8) != NULL)) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__004144D0(temp_16);
        }
        temp_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_19 = arg0 + 0xC;
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
        temp_2_2 = temp_2 + 0x30;
        M2C_FIELD(temp_19, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
        M2C_FIELD(temp_19, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
        temp_16_2 = M2C_FIELD(arg0, void **, 4);
        if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__004144D0(temp_16_2);
        }
        temp_2_3 = M2C_FIELD(temp_16_2, void **, 0x30);
        temp_18 = arg0 + 0x18;
        temp_2_4 = temp_2_3 + 0x30;
        temp_f0 = M2C_FIELD(temp_2_4, f32 *, 8) - M2C_FIELD(temp_19, f32 *, 8);
        sp8 = temp_f0;
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(temp_2_3, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0xC));
        M2C_FIELD(temp_18, f32 *, 4) = (f32) (M2C_FIELD(temp_2_4, f32 *, 4) - M2C_FIELD(temp_19, f32 *, 4));
        M2C_FIELD(temp_18, f32 *, 8) = temp_f0;
        temp_16_3 = M2C_FIELD(arg0, void **, 8);
        if (M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__004144D0(temp_16_3);
        }
        temp_2_5 = M2C_FIELD(temp_16_3, void **, 0x30);
        temp_4 = arg0 + 0x24;
        temp_3 = arg0 + 0x30;
        temp_2_6 = temp_2_5 + 0x30;
        temp_f4 = M2C_FIELD(temp_2_6, f32 *, 4) - M2C_FIELD(temp_19, f32 *, 4);
        sp8 = M2C_FIELD(temp_2_6, f32 *, 8) - M2C_FIELD(temp_19, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(temp_2_5, f32 *, 0x30) - M2C_FIELD(arg0, f32 *, 0xC));
        M2C_FIELD(temp_4, f32 *, 4) = temp_f4;
        M2C_FIELD(temp_4, f32 *, 8) = sp8;
        temp_f2 = M2C_FIELD(temp_18, f32 *, 4);
        temp_f5 = M2C_FIELD(temp_18, f32 *, 8);
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x18);
        temp_f6 = M2C_FIELD(arg0, f32 *, 0x24);
        temp_f0_2 = (temp_f2 * sp8) - (temp_f5 * temp_f4);
        temp_f1 = (temp_f5 * temp_f6) - (temp_f3 * sp8);
        temp_f2_2 = (temp_f3 * temp_f4) - (temp_f2 * temp_f6);
        M2C_FIELD(arg0, f32 *, 0x30) = temp_f0_2;
        sp10 = temp_f0_2;
        sp8 = temp_f2_2;
        sp14 = temp_f1;
        sp18 = temp_f2_2;
        M2C_FIELD(temp_3, f32 *, 4) = temp_f1;
        M2C_FIELD(temp_3, f32 *, 8) = sp8;
        temp_f0_3 = M2C_FIELD(temp_18, f32 *, 4);
        temp_f3_2 = M2C_FIELD(arg0, f32 *, 0x18);
        temp_f1_2 = M2C_FIELD(temp_18, f32 *, 8);
        temp_f0_4 = (temp_f3_2 * temp_f3_2) + (temp_f0_3 * temp_f0_3) + (temp_f1_2 * temp_f1_2);
        if (temp_f0_4 > 9.9999994e-11f) {
            temp_f2_3 = 1.0f / sqrtf(temp_f0_4);
            M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_f3_2 * temp_f2_3);
            M2C_FIELD(temp_18, f32 *, 4) = (f32) (M2C_FIELD(temp_18, f32 *, 4) * temp_f2_3);
            M2C_FIELD(temp_18, f32 *, 8) = (f32) (M2C_FIELD(temp_18, f32 *, 8) * temp_f2_3);
        }
        temp_f0_5 = M2C_FIELD(temp_3, f32 *, 4);
        temp_f3_3 = M2C_FIELD(arg0, f32 *, 0x30);
        temp_f1_3 = M2C_FIELD(temp_3, f32 *, 8);
        temp_f0_6 = (temp_f3_3 * temp_f3_3) + (temp_f0_5 * temp_f0_5) + (temp_f1_3 * temp_f1_3);
        if (temp_f0_6 > 9.9999994e-11f) {
            temp_f2_4 = 1.0f / sqrtf(temp_f0_6);
            M2C_FIELD(arg0, f32 *, 0x30) = (f32) (temp_f3_3 * temp_f2_4);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) * temp_f2_4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) * temp_f2_4);
        }
        temp_f6_2 = M2C_FIELD(temp_3, f32 *, 8);
        temp_f4_2 = M2C_FIELD(temp_18, f32 *, 4);
        temp_f0_7 = M2C_FIELD(temp_3, f32 *, 4);
        temp_f5_2 = M2C_FIELD(temp_18, f32 *, 8);
        temp_f3_4 = M2C_FIELD(arg0, f32 *, 0x18);
        temp_f1_4 = M2C_FIELD(arg0, f32 *, 0x30);
        temp_f2_5 = (temp_f0_7 * temp_f5_2) - (temp_f6_2 * temp_f4_2);
        temp_f0_8 = (temp_f1_4 * temp_f4_2) - (temp_f0_7 * temp_f3_4);
        temp_f1_5 = (temp_f6_2 * temp_f3_4) - (temp_f1_4 * temp_f5_2);
        M2C_FIELD(arg0, f32 *, 0x24) = temp_f2_5;
        sp8 = temp_f0_8;
        sp28 = temp_f0_8;
        sp20 = temp_f2_5;
        sp24 = temp_f1_5;
        M2C_FIELD(temp_4, f32 *, 4) = temp_f1_5;
        M2C_FIELD(temp_4, f32 *, 8) = temp_f0_8;
        temp_f3_5 = M2C_FIELD(arg0, f32 *, 0x24);
        temp_f6_3 = (temp_f3_5 * temp_f3_5) + (temp_f1_5 * temp_f1_5) + (temp_f0_8 * temp_f0_8);
        if (temp_f6_3 > 9.9999994e-11f) {
            temp_f2_6 = 1.0f / sqrtf(temp_f6_3);
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_f3_5 * temp_f2_6);
            M2C_FIELD(temp_4, f32 *, 4) = (f32) (M2C_FIELD(temp_4, f32 *, 4) * temp_f2_6);
            M2C_FIELD(temp_4, f32 *, 8) = (f32) (M2C_FIELD(temp_4, f32 *, 8) * temp_f2_6);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_004144D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 411/411 seeds, cover 1.00; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" void func_0030AD58__00414804(void *) __asm__("func_0030AD58");
extern "C" void func_004144D0__00414804(void *) __asm__("func_004144D0");
extern "C" s32 func_00414C34__00414804(void *, void *) __asm__("func_00414C34");
extern "C" void func_00416244__00414804(void *, void *, void *, s32) __asm__("func_00416244");
extern "C" f32 D_00666F38__00414804[] __asm__("D_00666F38");
extern "C" f32 D_00666F3C__00414804[] __asm__("D_00666F3C");

extern "C" s32 func_00414804(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 s[28];
    u8 *a;
    u8 *b;
    u8 *posA;
    u8 *posB;
    u8 *m0;
    u8 *m1;
    u8 *m2;
    s32 result;

    func_004144D0__00414804(self);

    a = *(u8 **)(self + 0x58);
    if (*(s32 *)(a + 0x8) & 0x10000000) {
        func_0030AD58__00414804(a);
    }
    b = *(u8 **)(self + 0x54);
    a = *(u8 **)(a + 0x30);
    posA = a + 0x30;
    if (*(s32 *)(b + 0x8) & 0x10000000) {
        func_0030AD58__00414804(b);
    }
    posB = *(u8 **)(b + 0x30);

    f32 dx = *(f32 *)(a + 0x30) - *(f32 *)(posB + 0x30);
    posB += 0x30;
    f32 dz = *(f32 *)(posA + 0x8) - *(f32 *)(posB + 0x8);
    f32 dy = *(f32 *)(posA + 0x4) - *(f32 *)(posB + 0x4);

    m0 = self + 0x18;
    m1 = self + 0x24;
    m2 = self + 0x30;

    s[0] = dx;
    s[4] = dx;
    s[2] = dz;
    s[6] = dz;
    s[1] = dy;
    s[5] = dy;

    f32 px = dx * *(f32 *)(self + 0x18) + dy * *(f32 *)(m0 + 0x4) + dz * *(f32 *)(m0 + 0x8);
    f32 py = dx * *(f32 *)(self + 0x24) + dy * *(f32 *)(m1 + 0x4) + dz * *(f32 *)(m1 + 0x8);
    f32 pz = dx * *(f32 *)(self + 0x30) + dy * *(f32 *)(m2 + 0x4) + dz * *(f32 *)(m2 + 0x8);
    f32 len = px * px + py * py + pz * pz;

    s[8] = px;
    s[0] = px;
    s[9] = py;
    s[1] = py;
    s[10] = pz;
    s[2] = pz;

    if (D_00666F38__00414804[0] < len) {
        f32 inv = EE_DIV(D_00666F3C__00414804[0], EE_SQRT(len));
        s[2] = pz * inv;
        s[0] = px * inv;
        s[1] = py * inv;
    }

    result = func_00414C34__00414804(self + 0x3C, s);

    f32 x = s[0];
    f32 az = x * *(f32 *)(m0 + 0x8);
    f32 ax = x * *(f32 *)(self + 0x18);
    f32 y = s[1];
    f32 ay = x * *(f32 *)(m0 + 0x4);
    s[18] = az;
    s[16] = ax;
    f32 bx = y * *(f32 *)(self + 0x24);
    s[17] = ay;
    f32 z = s[2];
    f32 bz = y * *(f32 *)(m1 + 0x8);
    b = *(u8 **)(self + 0x54);
    f32 rx = ax + bx;
    s[20] = bx;
    f32 cx = z * *(f32 *)(self + 0x30);
    f32 by = y * *(f32 *)(m1 + 0x4);
    f32 rz = az + bz;
    s[12] = rx;
    s[22] = bz;
    f32 ry = ay + by;
    s[14] = rz;
    s[21] = by;
    rx = rx + cx;
    s[13] = ry;
    f32 cz = z * *(f32 *)(m2 + 0x8);
    s[0] = rx;
    s[24] = cx;
    s[8] = rx;
    f32 cy = z * *(f32 *)(m2 + 0x4);
    rz = rz + cz;
    s[26] = cz;
    ry = ry + cy;
    s[25] = cy;
    s[2] = rz;
    s[10] = rz;
    s[1] = ry;
    s[9] = ry;

    if (*(s32 *)(b + 0x8) & 0x10000000) {
        func_0030AD58__00414804(b);
    }
    posB = *(u8 **)(b + 0x30);

    f32 ox = *(f32 *)(posB + 0x30) + s[0];
    posB += 0x30;
    f32 oy = *(f32 *)(posB + 0x4) + s[1];
    f32 oz = *(f32 *)(posB + 0x8) + s[2];
    s[8] = ox;
    s[9] = oy;
    s[10] = oz;

    func_00416244__00414804(*(void **)(self + 0x54), &s[4], &s[8], 0);
    return result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414804);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" f32 D_00666F48__00414AC8 __asm__("D_00666F48");

extern "C" u8 *func_00414AC8(u8 *out, u8 *in, s32 axis)
{
    f32 v[4];
    u8 *base = (u8 *)v;
    u32 i = 0;
    u32 j = 0;
    u32 offset;
    f32 a, b, sum, scale;
    f32 x, y, z;

    switch (axis) {
    case 0:
        i = 4;
        j = 8;
        break;
    case 1:
        j = 8;
        break;
    case 2:
        j = 4;
        break;
    }

    z = *(f32 *)(in + 8);
    a = *(f32 *)(in + i);
    b = *(f32 *)(in + j);
    sum = a * a + b * b;

    v[0] = *(f32 *)(in + 0);
    v[1] = *(f32 *)(in + 4);
    v[2] = z;

    offset = (u32)axis << 2;

    if (1e-4f < sum) {
        a = *(f32 *)(in + offset);
        scale = EE_DIV(1.0f - a * a, sum);
    } else {
        scale = 0.0f;
        a = *(f32 *)(base + offset);
        *(f32 *)(base + offset) = a < 0.0f ? D_00666F48__00414AC8 : 1.0f;
    }

    scale = EE_SQRT(scale);
    *(f32 *)(base + i) *= scale;
    *(f32 *)(base + j) *= scale;

    x = v[0];
    y = v[1];
    z = v[2];

    *(f32 *)(out + 0) = x;
    *(f32 *)(out + 4) = y;
    *(f32 *)(out + 8) = z;

    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414AC8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00414C34 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_00414AC8__00414C34(s32, float *, s32) __asm__("func_00414AC8");

extern "C" s32 func_00414C34(void *param_1,void *param_2) {
  bool bVar1;
  u32 uVar2;
  u32 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)param_2;
  bVar1 = fVar5 < fVar4;
  if (bVar1) {
    *(float *)param_2 = fVar4;
    fVar5 = *(float *)param_2;
  }
  fVar4 = *(float *)((int)param_1 + 4);
  uVar3 = 1;
  if (fVar4 < fVar5) {
    *(float *)param_2 = fVar4;
  }
  func_00414AC8__00414C34(&uStack_40,param_2,0);
  *(float *)((int)param_2 + 8) = fStack_38;
  *(u32 *)param_2 = uStack_40;
  *(float *)((int)param_2 + 4) = fStack_3c;
  fVar6 = *(float *)((int)param_1 + 8);
  if (fStack_3c < fVar6) {
    *(float *)((int)param_2 + 4) = fVar6;
  }
  if (*(float *)((int)param_1 + 0xc) < *(float *)((int)param_2 + 4)) {
    *(float *)((int)param_2 + 4) = *(float *)((int)param_1 + 0xc);
    uVar2 = uVar3;
  }
  else {
    uVar2 = (u32)(fVar4 < fVar5 || bVar1);
    if (fStack_3c < fVar6) {
      uVar2 = uVar3;
    }
  }
  func_00414AC8__00414C34(&uStack_40,param_2,1);
  *(float *)((int)param_2 + 4) = fStack_3c;
  *(u32 *)param_2 = uStack_40;
  *(float *)((int)param_2 + 8) = fStack_38;
  fVar4 = *(float *)((int)param_1 + 0x10);
  if (fStack_38 < fVar4) {
    *(float *)((int)param_2 + 8) = fVar4;
  }
  if (*(float *)((int)param_1 + 0x14) < *(float *)((int)param_2 + 8)) {
    *(float *)((int)param_2 + 8) = *(float *)((int)param_1 + 0x14);
    uVar2 = uVar3;
  }
  else if (fStack_38 < fVar4) {
    uVar2 = uVar3;
  }
  func_00414AC8__00414C34(&uStack_40,param_2,2);
  *(u32 *)param_2 = uStack_40;
  *(float *)((int)param_2 + 8) = fStack_38;
  *(float *)((int)param_2 + 4) = fStack_3c;
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414C34);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00414194", D_00666F48);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_0030AD58__00414DBC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0041525C__00414DBC(void *, void *, void *) __asm__("func_0041525C");
extern "C" f32 func_004152D8__00414DBC(void *, void *, void *) __asm__("func_004152D8");
extern "C" M2C_UNK D_00686EA0__00414DBC __asm__("D_00686EA0");

extern "C" void func_00414DBC(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f8;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;

    temp_16 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00414DBC(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_16_2 = M2C_FIELD(arg0, void **, 0x48);
    spv0.x = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00414DBC(temp_16_2);
    }
    temp_2_3 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 0x30);
    temp_16_3 = arg0 + 0x18;
    spv10.x = temp_f3;
    temp_2_4 = temp_2_3 + 0x30;
    temp_f0 = M2C_FIELD(temp_2_4, f32 *, 4);
    spv10.y = temp_f0;
    temp_f1 = M2C_FIELD(temp_2_4, f32 *, 8);
    spv20.x = temp_f3 - spv0.x;
    spv10.z = temp_f1;
    spv20.y = temp_f0 - spv0.y;
    spv20.z = temp_f1 - spv0.z;
    func_0041525C__00414DBC(&spv30.x, &spv20.x, temp_16_3);
    temp_2_5 = arg0 + 0x30;
    temp_3 = arg0 + 0x24;
    spv20.x = spv30.x;
    spv20.y = spv30.y;
    spv20.z = spv30.z;
    temp_f8 = (spv30.x * M2C_FIELD(arg0, f32 *, 0x18)) + (spv30.y * M2C_FIELD(temp_16_3, f32 *, 4)) + (spv30.z * M2C_FIELD(temp_16_3, f32 *, 8));
    temp_f1_2 = (spv30.x * M2C_FIELD(arg0, f32 *, 0x30)) + (spv30.y * M2C_FIELD(temp_2_5, f32 *, 4)) + (spv30.z * M2C_FIELD(temp_2_5, f32 *, 8));
    temp_f3_2 = (spv30.x * M2C_FIELD(arg0, f32 *, 0x24)) + (spv30.y * M2C_FIELD(temp_3, f32 *, 4)) + (spv30.z * M2C_FIELD(temp_3, f32 *, 8));
    spv30.x = temp_f8;
    temp_f2 = (temp_f8 * temp_f8) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    spv20.x = temp_f8;
    spv30.z = temp_f1_2;
    spv20.z = temp_f1_2;
    spv30.y = temp_f3_2;
    spv20.y = temp_f3_2;
    if (temp_f2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f2);
        spv20.x = temp_f8 * temp_f0_2;
        spv20.y = temp_f3_2 * temp_f0_2;
        spv20.z = temp_f1_2 * temp_f0_2;
    }
    func_004152D8__00414DBC(arg0 + 0x3C, &spv20.x, &D_00686EA0__00414DBC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414DBC);
#endif

extern "C" M2C_UNK func_004144D0__a318() __asm__("func_004144D0");
extern "C" f32 func_00414DBC__a319(void *) __asm__("func_00414DBC");
extern "C" M2C_UNK func_00415964(s32, void *, f32);

extern "C" M2C_UNK func_004144D0__00414F88(void *) __asm__("func_004144D0");
extern "C" s32 func_00414F88(void *arg0) {
    f32 temp_f0;

    func_004144D0__00414F88(arg0);
    temp_f0 = func_00414DBC__a319(arg0);
    if (fabsf(temp_f0) > 0.0f) {
        func_00415964(M2C_FIELD(arg0, s32 *, 0x4C), arg0 + 0x18, -temp_f0);
    }
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 117/117 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__00414FE4(void *) __asm__("func_0030AD58");
extern "C" s32 func_0041525C__00414FE4(void *, void *, void *) __asm__("func_0041525C");
extern "C" s32 func_00414FE4(void *arg0, void *arg1, void *arg2, void *arg3) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    void *temp_10;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_8;
    void *temp_9;

    temp_3 = arg1 + 0xC;
    temp_8 = arg1 + 0x18;
    temp_9 = arg1 + 0x24;
    temp_4 = arg0 + 0xC;
    temp_20 = arg0 + 0x18;
    temp_10 = arg1 + 0x30;
    temp_22 = arg0 + 0x24;
    temp_21 = arg0 + 0x30;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(temp_20, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
    M2C_FIELD(temp_20, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(temp_22, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
    M2C_FIELD(temp_22, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(arg0, void **, 0x4C) = arg2;
    M2C_FIELD(arg0, void **, 0x48) = arg3;
    if (M2C_FIELD(arg3, s32 *, 8) & 0x10000000) {
        func_0030AD58__00414FE4(arg3);
    }
    temp_17 = M2C_FIELD(arg0, void **, 0x4C);
    temp_18 = M2C_FIELD(arg3, void **, 0x30);
    temp_19 = temp_18 + 0x30;
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58__00414FE4(temp_17);
    }
    temp_2 = M2C_FIELD(temp_17, void **, 0x30);
    temp_17_2 = arg0 + 0x3C;
    temp_f3 = M2C_FIELD(temp_18, f32 *, 0x30) - M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    temp_f1 = M2C_FIELD(temp_19, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = temp_f3;
    sp8 = M2C_FIELD(temp_19, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
    sp0 = temp_f3;
    sp4 = temp_f1;
    M2C_FIELD(temp_17_2, f32 *, 4) = temp_f1;
    M2C_FIELD(temp_17_2, f32 *, 8) = sp8;
    func_0041525C__00414FE4(sp, temp_17_2, temp_20);
    M2C_FIELD(arg0, f32 *, 0x3C) = sp0;
    M2C_FIELD(temp_17_2, f32 *, 4) = sp4;
    M2C_FIELD(temp_17_2, f32 *, 8) = sp8;
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x3C);
    temp_f3_2 = (temp_f0 * M2C_FIELD(arg0, f32 *, 0x18)) + (sp4 * M2C_FIELD(temp_20, f32 *, 4)) + (sp8 * M2C_FIELD(temp_20, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 0x3C) = temp_f3_2;
    temp_f1_2 = (temp_f0 * M2C_FIELD(arg0, f32 *, 0x24)) + (sp4 * M2C_FIELD(temp_22, f32 *, 4)) + (sp8 * M2C_FIELD(temp_22, f32 *, 8));
    sp8 = (temp_f0 * M2C_FIELD(arg0, f32 *, 0x30)) + (sp4 * M2C_FIELD(temp_21, f32 *, 4)) + (sp8 * M2C_FIELD(temp_21, f32 *, 8));
    sp0 = temp_f3_2;
    sp4 = temp_f1_2;
    M2C_FIELD(temp_17_2, f32 *, 4) = temp_f1_2;
    M2C_FIELD(temp_17_2, f32 *, 8) = sp8;
    temp_f3_3 = M2C_FIELD(arg0, f32 *, 0x3C);
    temp_f0_2 = (temp_f3_3 * temp_f3_3) + (temp_f1_2 * temp_f1_2) + (sp8 * sp8);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (temp_f3_3 * temp_f2);
        M2C_FIELD(temp_17_2, f32 *, 4) = (f32) (M2C_FIELD(temp_17_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_17_2, f32 *, 8) = (f32) (M2C_FIELD(temp_17_2, f32 *, 8) * temp_f2);
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00414FE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0041525C(...);

extern "C" s32 func_0041525C(s32 param_1,float *param_2,float *param_3) {
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pfVar1 = (float *)param_1;
  fVar6 = param_3[2];
  fVar3 = param_3[1];
  fVar5 = *param_3;
  fVar7 = *param_2 * fVar3 - param_2[1] * fVar5;
  fVar4 = param_2[2] * fVar5 - *param_2 * fVar6;
  fVar2 = param_2[1] * fVar6 - param_2[2] * fVar3;
  pfVar1[2] = fVar5 * fVar4 - fVar3 * fVar2;
  *pfVar1 = fVar3 * fVar7 - fVar6 * fVar4;
  pfVar1[1] = fVar6 * fVar2 - fVar5 * fVar7;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_0041525C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 458/458 seeds, cover 1.00; arm 24/24 states, cover 0.88 */
/* ghidra */
struct code_004152D8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00666F9C__004152D8 __asm__("D_00666F9C");
extern "C" float D_00666FA0__004152D8 __asm__("D_00666FA0");
extern "C" float D_00666FA4__004152D8 __asm__("D_00666FA4");
extern "C" float D_00666FA8__004152D8 __asm__("D_00666FA8");
extern "C" s32 func_0041525C__004152D8(s32, void *, void *) __asm__("func_0041525C");
extern "C" f32 func_00584B20__004152D8(f32) __asm__("func_00584B20");

extern "C" float func_004152D8(void *param_1,void *param_2,void *param_3) {
  float fVar1;
  float fVar2;
  u8 _sm2f[0x70] __attribute__((aligned(16)));
  float &fStack_70 = *(float *)(_sm2f + 0x0);
  float &fStack_6c = *(float *)(_sm2f + 0x4);
  float &fStack_68 = *(float *)(_sm2f + 0x8);
  float &fStack_60 = *(float *)(_sm2f + 0x10);
  float &fStack_5c = *(float *)(_sm2f + 0x14);
  float &fStack_58 = *(float *)(_sm2f + 0x18);
  float &fStack_50 = *(float *)(_sm2f + 0x20);
  float &fStack_4c = *(float *)(_sm2f + 0x24);
  float &fStack_48 = *(float *)(_sm2f + 0x28);
  
  if (*(float *)((int)param_3 + 8) * *(float *)((int)param_3 + 8) +
      *(float *)((int)param_3 + 4) * *(float *)((int)param_3 + 4) +
      *(float *)param_3 * *(float *)param_3 < D_00666F9C__004152D8) {
    fStack_68 = *(float *)((int)param_1 + 8);
    fStack_70 = *(float *)param_1;
    fStack_6c = *(float *)((int)param_1 + 4);
    fVar2 = fStack_70 * fStack_70 + fStack_6c * fStack_6c + fStack_68 * fStack_68;
    if (D_00666FA0__004152D8 < fVar2) {
      fVar2 = D_00666FA4__004152D8 / sqrtf(fVar2);
      fStack_68 = fStack_68 * fVar2;
      fStack_70 = fStack_70 * fVar2;
      fStack_6c = fStack_6c * fVar2;
    }
    fStack_58 = *(float *)((int)param_2 + 8);
    fStack_60 = *(float *)param_2;
    fStack_5c = *(float *)((int)param_2 + 4);
    fVar2 = fStack_60 * fStack_60 + fStack_5c * fStack_5c + fStack_58 * fStack_58;
    if (D_00666FA0__004152D8 < fVar2) {
      fVar2 = D_00666FA4__004152D8 / sqrtf(fVar2);
      fStack_58 = fStack_58 * fVar2;
      fStack_60 = fStack_60 * fVar2;
      fStack_5c = fStack_5c * fVar2;
    }
    fVar1 = fStack_70 * fStack_60 + fStack_6c * fStack_5c + fStack_68 * fStack_58;
    fVar2 = D_00666FA8__004152D8;
    if ((D_00666FA8__004152D8 <= fVar1) && (fVar2 = fVar1, D_00666FA4__004152D8 < fVar1)) {
      fVar2 = D_00666FA4__004152D8;
    }
    fVar2 = (float)func_00584B20__004152D8(fVar2);
  }
  else {
    func_0041525C__004152D8((s32)(int)&fStack_70,param_1,param_3);
    func_0041525C__004152D8((s32)(int)&fStack_50,param_2,param_3);
    fVar2 = fStack_70 * fStack_70 + fStack_6c * fStack_6c + fStack_68 * fStack_68;
    if (D_00666FA0__004152D8 < fVar2) {
      fVar2 = D_00666FA4__004152D8 / sqrtf(fVar2);
      fStack_68 = fStack_68 * fVar2;
      fStack_70 = fStack_70 * fVar2;
      fStack_6c = fStack_6c * fVar2;
    }
    fVar2 = fStack_50 * fStack_50 + fStack_4c * fStack_4c + fStack_48 * fStack_48;
    if (D_00666FA0__004152D8 < fVar2) {
      fVar2 = D_00666FA4__004152D8 / sqrtf(fVar2);
      fStack_48 = fStack_48 * fVar2;
      fStack_50 = fStack_50 * fVar2;
      fStack_4c = fStack_4c * fVar2;
    }
    fVar1 = fStack_70 * fStack_50 + fStack_6c * fStack_4c + fStack_68 * fStack_48;
    fVar2 = D_00666FA8__004152D8;
    if ((D_00666FA8__004152D8 <= fVar1) && (fVar2 = fVar1, D_00666FA4__004152D8 < fVar1)) {
      fVar2 = D_00666FA4__004152D8;
    }
    fVar2 = (float)func_00584B20__004152D8(fVar2);
    if (*(float *)((int)param_3 + 8) * (fStack_70 * fStack_4c - fStack_6c * fStack_50) +
        *(float *)((int)param_3 + 4) * (fStack_68 * fStack_50 - fStack_70 * fStack_48) +
        *(float *)param_3 * (fStack_6c * fStack_48 - fStack_68 * fStack_4c) < 0.0f) {
      fVar2 = -fVar2;
    }
  }
  return fVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_004152D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_0041561C(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f12;
    s32 var_2;

    temp_f3 = M2C_FIELD(arg1, f32 *, 4);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.y = temp_f3;
    spv0.z = temp_f1;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        spv0.x = temp_f2 * temp_f0;
        spv0.y = temp_f3 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_f3_2 = M2C_FIELD(arg0, f32 *, 4);
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 8);
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0);
    spv10.y = temp_f3_2;
    temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    spv10.x = temp_f2_2;
    spv10.z = temp_f1_2;
    if (temp_f4_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4_2);
        spv10.x = temp_f2_2 * temp_f0_2;
        spv10.y = temp_f3_2 * temp_f0_2;
        spv10.z = temp_f1_2 * temp_f0_2;
    }
    temp_f2_3 = spv0.x + spv10.x;
    temp_f4_3 = spv0.y + spv10.y;
    temp_f1_3 = spv0.z + spv10.z;
    spv20.x = temp_f2_3;
    spv20.y = temp_f4_3;
    temp_f3_3 = (temp_f2_3 * temp_f2_3) + (temp_f4_3 * temp_f4_3) + (temp_f1_3 * temp_f1_3);
    spv20.z = temp_f1_3;
    if (temp_f3_3 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f3_3);
        spv20.x = temp_f2_3 * temp_f0_3;
        spv20.y = temp_f4_3 * temp_f0_3;
        spv20.z = temp_f1_3 * temp_f0_3;
    }
    temp_f11 = (spv0.x * spv20.y) - (spv0.y * spv20.x);
    temp_f10 = (spv0.z * spv20.x) - (spv0.x * spv20.z);
    temp_f9 = (spv0.y * spv20.z) - (spv0.z * spv20.y);
    spv40.z = temp_f11;
    spv30.z = temp_f11;
    spv40.y = temp_f10;
    spv30.y = temp_f10;
    spv40.x = temp_f9;
    temp_f1_4 = sqrtf((temp_f9 * temp_f9) + (temp_f10 * temp_f10) + (temp_f11 * temp_f11));
    spv30.x = temp_f9;
    var_2 = 0;
    if (!(temp_f1_4 < 0.0001f)) {
        var_f12 = temp_f1_4;
        temp_f2_4 = M2C_FIELD(arg1, f32 *, 4);
        temp_f4_4 = M2C_FIELD(arg1, f32 *, 8);
        temp_f0_4 = 1.0f / temp_f1_4;
        temp_f5 = M2C_FIELD(arg1, f32 *, 0);
        temp_f11_2 = temp_f11 * temp_f0_4;
        temp_f9_2 = temp_f9 * temp_f0_4;
        temp_f10_2 = temp_f10 * temp_f0_4;
        spv30.z = temp_f11_2;
        temp_f0_5 = (temp_f2_4 * temp_f11_2) - (temp_f4_4 * temp_f10_2);
        temp_f1_5 = (temp_f4_4 * temp_f9_2) - (temp_f5 * temp_f11_2);
        temp_f2_5 = (temp_f5 * temp_f10_2) - (temp_f2_4 * temp_f9_2);
        spv30.x = temp_f9_2;
        spv30.y = temp_f10_2;
        spv50.x = temp_f0_5;
        spv40.x = temp_f0_5;
        spv50.y = temp_f1_5;
        spv40.y = temp_f1_5;
        spv50.z = temp_f2_5;
        spv40.z = temp_f2_5;
        if (((M2C_FIELD(arg0, f32 *, 0) * temp_f0_5) + (M2C_FIELD(arg0, f32 *, 4) * temp_f1_5) + (M2C_FIELD(arg0, f32 *, 8) * temp_f2_5)) > 0.0f) {
            var_f12 = -var_f12;
        }
        var_2 = 1;
        M2C_FIELD(arg2, f32 *, 0) = (f32) ((spv0.x * spv20.x) + (spv0.y * spv20.y) + (spv0.z * spv20.z));
        M2C_FIELD(arg2, f32 *, 0xC) = (f32) (var_f12 * temp_f11_2);
        M2C_FIELD(arg2, f32 *, 4) = (f32) (var_f12 * temp_f9_2);
        M2C_FIELD(arg2, f32 *, 8) = (f32) (var_f12 * temp_f10_2);
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_0041561C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_004141F0__004158AC(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" f32 D_00666FB8__004158AC __asm__("D_00666FB8");
extern "C" f32 D_00666FBC__004158AC __asm__("D_00666FBC");

extern "C" f32 *func_004158AC(f32 *out, f32 *v, f32 a) {
    u8 f[0x20] __attribute__((aligned(16)));
    f32 *q = (f32 *)f;
    q[3] = 0.0f;
    q[0] = D_00666FBC__004158AC;
    q[2] = 0.0f;
    q[1] = 0.0f;
    func_004141F0__004158AC((f32 *)(f + 0x10), (f32 *)(f + 0x14), a * D_00666FB8__004158AC);
    f32 s = *(f32 *)(f + 0x10);
    q[0] = *(f32 *)(f + 0x14);
    q[3] = v[2] * s;
    q[1] = v[0] * s;
    q[2] = v[1] * s;
    out[0] = q[0]; out[1] = q[1]; out[2] = q[2]; out[3] = q[3];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_004158AC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00414194", D_00666FBC);

#ifdef NON_MATCHING
/* equivalent: eq 259/259 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" f32 D_00666FC4__00415964 __asm__("D_00666FC4");
extern "C" u8 D_00686ED0__00415964[] __asm__("D_00686ED0");
extern "C" f32 D_00668360__00415964[] __asm__("D_00668360");
extern "C" f32 D_00668370__00415964[] __asm__("D_00668370");

extern "C" s32 func_004158AC__00415964(void *, void *, f32) __asm__("func_004158AC");
extern "C" void *func_00448E34__00415964(void *, void *, void *, f32) __asm__("func_00448E34");
extern "C" void func_0030AD58__00415964(void *) __asm__("func_0030AD58");
extern "C" void func_00449968__00415964(void *, void *) __asm__("func_00449968");
extern "C" void func_0030C9E8__00415964(void *, void *) __asm__("func_0030C9E8");

extern "C" void func_00415964__def(u8 *obj, void *arg, f32 value) __asm__("func_00415964");
extern "C" void func_00415964__def(u8 *obj, void *arg, f32 value)
{
    f32 frame[40];
    u8 *src;
    s32 i;
    f32 x, y, z, w;
    f32 bx, by, bz;
    f32 cx, cy, cz, cw;
    f32 len, scale;

    func_004158AC__00415964(frame, arg, value);
    func_00448E34__00415964(frame + 4, D_00686ED0__00415964, frame, D_00666FC4__00415964);

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__00415964(obj);

    src = *(u8 **)(obj + 0x30);
    for (i = 0; i < 16; i++)
        frame[20 + i] = *(f32 *)(src + i * 4);

    func_00449968__00415964(frame + 20, frame + 4);

    x = frame[20];
    y = frame[21];
    z = frame[22];
    w = frame[23];
    bx = frame[24];
    by = frame[25];
    bz = frame[26];

    len = (x * x + y * y) + D_00668360__00415964[0] * (z * z);
    if (len == 0.0f)
        scale = D_00668370__00415964[0];
    else
        scale = 0.0f + EE_RSQRT(1.0f, len);

    x = x * scale;
    y = y * scale;
    z = z * scale;
    w = w * scale;

    cx = y * bz - by * z;
    cy = z * bx - bz * x;
    cz = x * by - bx * y;
    cw = 0.0f;

    frame[36] = cx;
    frame[37] = cy;
    frame[38] = cz;
    frame[39] = cw;

    len = (cx * cx + cy * cy) + D_00668360__00415964[0] * (cz * cz);
    if (len == 0.0f)
        scale = D_00668370__00415964[0];
    else
        scale = 0.0f + EE_RSQRT(1.0f, len);

    cx = cx * scale;
    cy = cy * scale;
    cz = cz * scale;
    cw = cw * scale;

    frame[20] = x;
    frame[21] = y;
    frame[22] = z;
    frame[23] = w;

    frame[28] = cx;
    frame[29] = cy;
    frame[30] = cz;
    frame[31] = cw;

    frame[24] = cy * z - y * cz;
    frame[25] = cz * x - z * cx;
    frame[26] = cx * y - x * cy;
    frame[27] = 0.0f;

    func_0030C9E8__00415964(obj, frame + 20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00414194", func_00415964);
#endif
