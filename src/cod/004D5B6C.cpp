#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 695/695 seeds, cover 0.90; arm 37/37 states, cover 0.81 (49 impossible states left out) (drafted by LLM) */
extern "C" f32 D_0067760C__004D5B6C __asm__("D_0067760C");
extern "C" f32 D_00677610__004D5B6C __asm__("D_00677610");
extern "C" f32 D_00677614__004D5B6C __asm__("D_00677614");
extern "C" f32 D_00677618__004D5B6C __asm__("D_00677618");
extern "C" f32 D_0067761C__004D5B6C __asm__("D_0067761C");
extern "C" f32 D_00677620__004D5B6C __asm__("D_00677620");
extern "C" f32 D_00677624__004D5B6C __asm__("D_00677624");
extern "C" f32 D_00677628__004D5B6C __asm__("D_00677628");
extern "C" f32 D_0067762C__004D5B6C __asm__("D_0067762C");
extern "C" f32 D_00677630__004D5B6C __asm__("D_00677630");
extern "C" u8 D_00677CA0__004D5B6C[] __asm__("D_00677CA0");
extern "C" u8 D_00677D00__004D5B6C[] __asm__("D_00677D00");

extern "C" void func_004D5B6C(s32 unused, s32 count, u8 *out, u8 *a, u8 *b, u8 **cursor)
{
    u64 frame[18];
    u8 *tmp = (u8 *)frame;
    s32 i, j, k;

    if (count <= 0)
        return;

    f32 one = D_0067760C__004D5B6C;
    f32 limit = D_00677610__004D5B6C;
    f32 c7 = D_00677614__004D5B6C;
    f32 c5 = D_00677618__004D5B6C;
    f32 c3 = D_0067761C__004D5B6C;
    f32 halfPi = D_00677620__004D5B6C;
    f32 d7 = D_00677624__004D5B6C;
    f32 d5 = D_00677628__004D5B6C;
    f32 d3 = D_0067762C__004D5B6C;

    for (i = 0; i < count; ++i) {
        u8 *p = *cursor;
        f32 t = *(f32 *)(p + 0x00);
        *cursor = p + 4;

        f32 inv = one - t;
        f32 ma = *(f32 *)(a + 0x3C);
        f32 mb = *(f32 *)(b + 0x3C);
        f32 firstWeight = t;
        f32 secondWeight = t;
        s32 firstMode;
        s32 secondMode;

        if (ma == 0.0f && mb == 0.0f) {
            *(s32 *)(tmp + 0x3C) = 0;
            firstMode = 1;
            secondMode = 0;
        } else if (ma == one && mb == one) {
            *(f32 *)(tmp + 0x3C) = one;
            firstMode = 0;
            secondMode = 1;
        } else if (ma == 0.0f && mb == one) {
            *(f32 *)(tmp + 0x3C) = t;
            firstMode = 2;
            secondMode = 3;
        } else if (ma == one && mb == 0.0f) {
            *(f32 *)(tmp + 0x3C) = inv;
            firstMode = 3;
            secondMode = 2;
        } else {
            *(f32 *)(tmp + 0x3C) = ma * inv + mb * t;

            if (mb == one) {
                firstMode = 2;
            } else if (ma == one) {
                firstMode = 3;
            } else {
                f32 num = ma * t;
                f32 den = num + mb * inv;
                firstWeight = 0.0f;
                if (den != 0.0f)
                    firstWeight = EE_DIV(num, den);
                firstMode = 1;
            }

            if (mb == 0.0f) {
                secondMode = 2;
            } else if (ma == 0.0f) {
                secondMode = 3;
            } else {
                f32 num = ma * t;
                f32 den = num + mb * inv;
                secondWeight = one - EE_DIV(num, den);
                secondMode = 1;
            }
        }

        if (firstMode >= 2) {
            u8 *src = firstMode == 2 ? a : b;
            for (j = 0; j < 0x20; j += 0x10) {
                s32 x = *(s32 *)(src + j + 0x00);
                s32 y = *(s32 *)(src + j + 0x04);
                s32 z = *(s32 *)(src + j + 0x08);
                s32 w = *(s32 *)(src + j + 0x0C);
                *(s32 *)(tmp + j + 0x00) = x;
                *(s32 *)(tmp + j + 0x04) = y;
                *(s32 *)(tmp + j + 0x08) = z;
                *(s32 *)(tmp + j + 0x0C) = w;
            }
            *(u16 *)(tmp + 0x40) = *(u16 *)(src + 0x40);
        }

        for (j = 0; j < 0x30; j += 0x10) {
            f32 weight;

            if (j < 0x20) {
                if (firstMode != 1)
                    continue;
                weight = firstWeight;
            } else {
                if (secondMode != 1)
                    continue;
                weight = secondWeight;
            }

            f32 ax = *(f32 *)(a + j + 0x00);
            f32 ay = *(f32 *)(a + j + 0x04);
            f32 az = *(f32 *)(a + j + 0x08);
            f32 aw = *(f32 *)(a + j + 0x0C);
            f32 bx = *(f32 *)(b + j + 0x00);
            f32 by = *(f32 *)(b + j + 0x04);
            f32 bz = *(f32 *)(b + j + 0x08);
            f32 bw = *(f32 *)(b + j + 0x0C);

            f32 px = ax * bx;
            f32 py = ay * by;
            f32 pz = az * bz;
            f32 pw = aw * bw;
            f32 scale = *(f32 *)(D_00677CA0__004D5B6C + 0x00);
            f32 dot = px + py;
            dot = dot + scale * pz;
            dot = dot + scale * pw;

            f32 wa = one - weight;
            f32 wb = weight;

            if (dot < 0.0f) {
                dot = -dot;
                wb = -weight;
            }

            if (dot < limit) {
                f32 half = D_00677630__004D5B6C;
                f32 angle;
                f32 x2, x3, x5, x7;

                if (dot < half) {
                    x2 = dot * dot;
                    x3 = x2 * dot;
                    x5 = x2 * x3;
                    x7 = x2 * x5;
                    angle = x7 * c7;
                    angle = angle + x5 * c5;
                    angle = angle + x3 * c3;
                    angle = angle - dot;
                    angle = angle + halfPi;
                } else {
                    f32 x = EE_SQRT((one - dot) * half);
                    x2 = x * x;
                    f32 twice = x + x;
                    x3 = x2 * x;
                    x5 = x2 * x3;
                    x7 = x2 * x5;
                    angle = x7 * d7;
                    angle = angle + x5 * d5;
                    angle = angle + x3 * d3;
                    angle = angle + twice;
                }

                f32 sine[3];
                f32 sc3 = *(f32 *)(D_00677D00__004D5B6C + 0x00);
                f32 sc5 = *(f32 *)(D_00677D00__004D5B6C + 0x04);
                f32 sc7 = *(f32 *)(D_00677D00__004D5B6C + 0x08);

                sine[0] = wa * angle;
                sine[1] = wb * angle;
                sine[2] = one * angle;

                for (k = 0; k < 3; ++k) {
                    f32 x = sine[k];
                    x2 = x * x;
                    x3 = x2 * x;
                    x5 = x2 * x3;
                    x7 = x2 * x5;
                    f32 acc = x * 1.0f;
                    acc = acc + x7 * sc7;
                    acc = acc + x5 * sc5;
                    sine[k] = acc + x3 * sc3;
                }

                f32 q = EE_DIV(1.0f, sine[2]);
                wa = sine[0] * q;
                wb = sine[1] * q;
            }

            f32 rx = ax * wa + bx * wb;
            f32 ry = ay * wa + by * wb;
            f32 rz = az * wa + bz * wb;
            f32 rw = aw * wa + bw * wb;

            *(f32 *)(tmp + j + 0x00) = rx;
            *(f32 *)(tmp + j + 0x04) = ry;
            *(f32 *)(tmp + j + 0x08) = rz;
            *(f32 *)(tmp + j + 0x0C) = rw;

            if (j == 0x10) {
                s32 diff = (s32)*(s16 *)(b + 0x40) -
                           (s32)*(s16 *)(a + 0x40);
                u32 base = *(u16 *)(a + 0x40);
                s32 step = (s32)((f32)diff * firstWeight);
                *(u16 *)(tmp + 0x40) = (u16)(base + (u32)step);
            }
        }

        if (secondMode >= 2) {
            u8 *src = secondMode == 2 ? a : b;
            s32 x = *(s32 *)(src + 0x20);
            s32 y = *(s32 *)(src + 0x24);
            s32 z = *(s32 *)(src + 0x28);
            s32 w = *(s32 *)(src + 0x2C);

            *(s32 *)(tmp + 0x20) = x;
            *(s32 *)(tmp + 0x24) = y;
            *(s32 *)(tmp + 0x28) = z;
            *(s32 *)(tmp + 0x2C) = w;

            x = *(s32 *)(src + 0x30);
            y = *(s32 *)(src + 0x34);
            z = *(s32 *)(src + 0x38);
            *(s32 *)(tmp + 0x30) = x;
            *(s32 *)(tmp + 0x34) = y;
            *(s32 *)(tmp + 0x38) = z;
            *(u16 *)(tmp + 0x42) = *(u16 *)(src + 0x42);
        } else if (secondMode == 1) {
            f32 left = one - secondWeight;
            f32 az = *(f32 *)(a + 0x38) * left;
            f32 ay = *(f32 *)(a + 0x34) * left;
            f32 ax = *(f32 *)(a + 0x30) * left;

            *(f32 *)(tmp + 0x68) = az;
            *(f32 *)(tmp + 0x60) = ax;
            *(f32 *)(tmp + 0x64) = ay;

            f32 bz = *(f32 *)(b + 0x38) * secondWeight;
            f32 by = *(f32 *)(b + 0x34) * secondWeight;
            f32 bx = *(f32 *)(b + 0x30) * secondWeight;
            f32 rz = az + bz;
            f32 rx = ax + bx;
            f32 ry = ay + by;

            s32 offset = (ma == one && mb == one) ? 0x70 : 0x80;
            *(f32 *)(tmp + offset + 0x08) = bz;
            *(f32 *)(tmp + offset + 0x00) = bx;
            *(f32 *)(tmp + offset + 0x04) = by;

            *(f32 *)(tmp + 0x58) = rz;
            *(f32 *)(tmp + 0x50) = rx;
            *(f32 *)(tmp + 0x54) = ry;

            *(s32 *)(tmp + 0x30) = *(s32 *)(tmp + 0x50);
            *(s32 *)(tmp + 0x34) = *(s32 *)(tmp + 0x54);
            *(s32 *)(tmp + 0x38) = *(s32 *)(tmp + 0x58);

            s32 diff = (s32)*(s16 *)(b + 0x42) -
                       (s32)*(s16 *)(a + 0x42);
            u32 base = *(u16 *)(a + 0x42);
            s32 step = (s32)((f32)diff * secondWeight);
            *(u16 *)(tmp + 0x42) = (u16)(base + (u32)step);
        }

        a += 0x50;
        b += 0x50;

        for (j = 0; j < 0x40; j += 0x20) {
            u64 v0 = *(u64 *)(tmp + j + 0x00);
            u64 v1 = *(u64 *)(tmp + j + 0x08);
            u64 v2 = *(u64 *)(tmp + j + 0x10);
            u64 v3 = *(u64 *)(tmp + j + 0x18);
            *(u64 *)(out + j + 0x00) = v0;
            *(u64 *)(out + j + 0x08) = v1;
            *(u64 *)(out + j + 0x10) = v2;
            *(u64 *)(out + j + 0x18) = v3;
        }

        u64 tail0 = *(u64 *)(tmp + 0x40);
        u64 tail1 = *(u64 *)(tmp + 0x48);
        *(u64 *)(out + 0x40) = tail0;
        *(u64 *)(out + 0x48) = tail1;
        out += 0x50;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004D5B6C", func_004D5B6C);
#endif
