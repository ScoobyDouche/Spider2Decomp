#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 769/769 seeds, cover 0.92; arm 87/87 states, cover 0.92 (drafted by LLM) */
extern "C" f32 D_006775E4__004D4E28 __asm__("D_006775E4");
extern "C" f32 D_006775E8__004D4E28 __asm__("D_006775E8");
extern "C" f32 D_006775EC__004D4E28 __asm__("D_006775EC");
extern "C" f32 D_006775F0__004D4E28 __asm__("D_006775F0");
extern "C" f32 D_006775F4__004D4E28 __asm__("D_006775F4");
extern "C" f32 D_006775F8__004D4E28 __asm__("D_006775F8");
extern "C" f32 D_006775FC__004D4E28 __asm__("D_006775FC");
extern "C" f32 D_00677600__004D4E28 __asm__("D_00677600");
extern "C" f32 D_00677604__004D4E28 __asm__("D_00677604");
extern "C" f32 D_00677608__004D4E28 __asm__("D_00677608");
extern "C" u8 D_00677CA0__004D4E28[] __asm__("D_00677CA0");
extern "C" u8 D_00677D00__004D4E28[] __asm__("D_00677D00");

extern "C" void func_004D4E28(s32 unused, s32 count, u8 *dst, u8 *a, u8 *b, f32 t)
{
    union {
        u8 bytes[0x90];
        s64 words[18];
        s32 ints[36];
        f32 floats[36];
        u16 halves[72];
    } frame;

    f32 one = D_006775E4__004D4E28;
    f32 inv = one - t;
    s32 i;

    if (count <= 0)
        return;

    f32 limit = D_006775E8__004D4E28;
    f32 c7 = D_006775EC__004D4E28;
    f32 c5 = D_006775F0__004D4E28;
    f32 c3 = D_006775F4__004D4E28;
    f32 halfPi = D_006775F8__004D4E28;
    f32 d7 = D_006775FC__004D4E28;
    f32 d5 = D_00677600__004D4E28;
    f32 d3 = D_00677604__004D4E28;

    for (i = 0; i < count; ++i) {
        f32 wa = *(f32 *)(a + 0x3C);
        f32 wb = *(f32 *)(b + 0x3C);
        f32 factor0 = t;
        f32 factor1 = t;
        u8 *copy0 = 0;
        u8 *copy1 = 0;
        s32 use0 = 1;
        s32 use1 = 1;
        s32 j;
        s32 k;

        if (wa == 0.0f && wb == 0.0f) {
            frame.ints[15] = 0;
            use1 = 0;
        } else if (wa == one && wb == one) {
            frame.floats[15] = one;
            use0 = 0;
        } else if (wa == 0.0f && wb == one) {
            frame.floats[15] = t;
            copy0 = a;
            copy1 = b;
        } else if (wa == one && wb == 0.0f) {
            frame.floats[15] = inv;
            copy0 = b;
            copy1 = a;
        } else {
            f32 num;
            f32 den;

            frame.floats[15] = wa * inv + wb * t;

            if (wb == one) {
                copy0 = a;
            } else if (wa == one) {
                copy0 = b;
            } else {
                num = wa * t;
                den = num + wb * inv;
                factor0 = 0.0f;
                if (den != 0.0f)
                    factor0 = EE_DIV(num, den);
            }

            if (wb == 0.0f) {
                copy1 = a;
            } else if (wa == 0.0f) {
                copy1 = b;
            } else {
                num = wa * t;
                den = num + wb * inv;
                factor1 = one - EE_DIV(num, den);
            }
        }

        for (j = 0; j < 3; ++j) {
            s32 offset = j * 0x10;
            u8 *src = j < 2 ? copy0 : copy1;
            f32 factor = j < 2 ? factor0 : factor1;

            if (j < 2) {
                if (!use0)
                    continue;
            } else {
                if (!use1)
                    continue;
            }

            if (src) {
                s32 x = *(s32 *)(src + offset);
                s32 y = *(s32 *)(src + offset + 4);
                s32 z = *(s32 *)(src + offset + 8);
                s32 w = *(s32 *)(src + offset + 12);

                frame.ints[j * 4] = x;
                frame.ints[j * 4 + 1] = y;
                frame.ints[j * 4 + 2] = z;
                frame.ints[j * 4 + 3] = w;
            } else {
                f32 ax = *(f32 *)(a + offset);
                f32 ay = *(f32 *)(a + offset + 4);
                f32 az = *(f32 *)(a + offset + 8);
                f32 aw = *(f32 *)(a + offset + 12);
                f32 bx = *(f32 *)(b + offset);
                f32 by = *(f32 *)(b + offset + 4);
                f32 bz = *(f32 *)(b + offset + 8);
                f32 bw = *(f32 *)(b + offset + 12);
                f32 scale = *(f32 *)(D_00677CA0__004D4E28 + 0);
                f32 px = ax * bx;
                f32 py = ay * by;
                f32 pz = az * bz;
                f32 pw = aw * bw;
                f32 dot = px + py;
                f32 weights[3];

                dot = dot + scale * pz;
                dot = dot + scale * pw;

                weights[0] = one - factor;
                weights[1] = factor;
                weights[2] = one;

                if (dot < 0.0f) {
                    dot = -dot;
                    weights[1] = -factor;
                }

                if (dot < limit) {
                    f32 half = D_00677608__004D4E28;
                    f32 angle;
                    f32 x2;
                    f32 x3;
                    f32 x5;
                    f32 x7;
                    f32 acc;

                    if (dot < half) {
                        x2 = dot * dot;
                        x3 = x2 * dot;
                        x5 = x2 * x3;
                        x7 = x2 * x5;
                        acc = x7 * c7;
                        acc = acc + x5 * c5;
                        acc = acc + x3 * c3;
                        angle = acc - dot;
                        angle = angle + halfPi;
                    } else {
                        f32 x = EE_SQRT((one - dot) * half);
                        f32 twice = x + x;

                        x2 = x * x;
                        x3 = x2 * x;
                        x5 = x2 * x3;
                        x7 = x2 * x5;
                        acc = x7 * d7;
                        acc = acc + x5 * d5;
                        acc = acc + x3 * d3;
                        angle = acc + twice;
                    }

                    f32 s3 = *(f32 *)(D_00677D00__004D4E28 + 0);
                    f32 s5 = *(f32 *)(D_00677D00__004D4E28 + 4);
                    f32 s7 = *(f32 *)(D_00677D00__004D4E28 + 8);

                    for (k = 0; k < 3; ++k) {
                        f32 x = weights[k] * angle;

                        x2 = x * x;
                        x3 = x2 * x;
                        x5 = x2 * x3;
                        x7 = x2 * x5;
                        acc = x * 1.0f;
                        acc = acc + x7 * s7;
                        acc = acc + x5 * s5;
                        weights[k] = acc + x3 * s3;
                    }

                    f32 q = EE_DIV(1.0f, weights[2]);
                    weights[0] = weights[0] * q;
                    weights[1] = weights[1] * q;
                }

                f32 rx = ax * weights[0] + bx * weights[1];
                f32 ry = ay * weights[0] + by * weights[1];
                f32 rz = az * weights[0] + bz * weights[1];
                f32 rw = aw * weights[0] + bw * weights[1];

                frame.floats[j * 4] = rx;
                frame.floats[j * 4 + 1] = ry;
                frame.floats[j * 4 + 2] = rz;
                frame.floats[j * 4 + 3] = rw;
            }

            if (j == 1) {
                if (copy0) {
                    frame.halves[32] = *(u16 *)(copy0 + 0x40);
                } else {
                    s32 diff = (s32)*(s16 *)(b + 0x40) -
                               (s32)*(s16 *)(a + 0x40);
                    u16 base = *(u16 *)(a + 0x40);
                    f32 delta = (f32)diff * factor0;

                    frame.halves[32] = (u16)((u32)base + (u32)(s32)delta);
                }
            }

            if (j == 2) {
                if (copy1) {
                    s32 x = *(s32 *)(copy1 + 0x30);
                    s32 y = *(s32 *)(copy1 + 0x34);
                    s32 z = *(s32 *)(copy1 + 0x38);

                    frame.ints[12] = x;
                    frame.ints[13] = y;
                    frame.ints[14] = z;
                    frame.halves[33] = *(u16 *)(copy1 + 0x42);
                } else {
                    f32 left = one - factor1;
                    f32 az = *(f32 *)(a + 0x38) * left;
                    f32 ay = *(f32 *)(a + 0x34) * left;
                    f32 ax = *(f32 *)(a + 0x30) * left;

                    frame.floats[26] = az;
                    frame.floats[24] = ax;
                    frame.floats[25] = ay;

                    f32 bz = *(f32 *)(b + 0x38) * factor1;
                    f32 by = *(f32 *)(b + 0x34) * factor1;
                    f32 bx = *(f32 *)(b + 0x30) * factor1;
                    f32 rz = az + bz;
                    f32 rx = ax + bx;
                    f32 ry = ay + by;
                    s32 temp = use0 ? 32 : 28;

                    frame.floats[temp + 2] = bz;
                    frame.floats[temp] = bx;
                    frame.floats[temp + 1] = by;
                    frame.floats[22] = rz;
                    frame.floats[20] = rx;
                    frame.floats[21] = ry;

                    frame.ints[12] = frame.ints[20];
                    frame.ints[13] = frame.ints[21];
                    frame.ints[14] = frame.ints[22];

                    s32 diff = (s32)*(s16 *)(b + 0x42) -
                               (s32)*(s16 *)(a + 0x42);
                    u16 base = *(u16 *)(a + 0x42);
                    f32 delta = (f32)diff * factor1;

                    frame.halves[33] = (u16)((u32)base + (u32)(s32)delta);
                }
            }
        }

        a += 0x50;
        b += 0x50;

        for (k = 0; k < 8; k += 4) {
            s64 v0 = frame.words[k];
            s64 v1 = frame.words[k + 1];
            s64 v2 = frame.words[k + 2];
            s64 v3 = frame.words[k + 3];

            *(s64 *)(dst + k * 8) = v0;
            *(s64 *)(dst + k * 8 + 8) = v1;
            *(s64 *)(dst + k * 8 + 16) = v2;
            *(s64 *)(dst + k * 8 + 24) = v3;
        }

        s64 tail0 = frame.words[8];
        s64 tail1 = frame.words[9];

        *(s64 *)(dst + 0x40) = tail0;
        *(s64 *)(dst + 0x48) = tail1;
        dst += 0x50;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D4E28", func_004D4E28);
#endif
