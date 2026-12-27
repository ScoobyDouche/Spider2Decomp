#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" s32 func_00231520__00236558(void *) __asm__("func_00231520");
extern "C" void func_002315B8__00236558(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__00236558(void *, void *) __asm__("func_002315E8");
extern "C" void func_0030AD58__00236558(void *) __asm__("func_0030AD58");
extern "C" void func_0058C8E0__00236558(void *) __asm__("func_0058C8E0");
extern "C" void func_0058C9E8__00236558() __asm__("func_0058C9E8");
extern "C" u8 D_006829A0__00236558[] __asm__("D_006829A0");
extern "C" u8 D_00638638__00236558[] __asm__("D_00638638");

extern "C" void func_00236558(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *src;
    u8 *dst;
    u8 *list;
    u8 *vec;
    u8 *base;
    f32 pos[3];
    f32 first;
    s32 count;
    s32 limit;
    s32 i;
    u32 offset;
    u32 size;

    *(s32 *)(self + 0x54) = -1;
    obj = *(u8 **)(self + 0x2C);

    if (*(s32 *)(obj + 0x08) & 0x10000000)
        func_0030AD58__00236558(obj);

    src = *(u8 **)(obj + 0x30);
    pos[0] = *(f32 *)(src + 0x30);
    pos[1] = *(f32 *)(src + 0x34);
    pos[2] = *(f32 *)(src + 0x38);

    count = func_00231520__00236558(*(void **)(self + 0x10));
    limit = (s32)((u32)count + 1U);

    i = 0;
    offset = 0;
    while (i < limit) {
        dst = *(u8 **)(self + 0x30) + offset;
        *(f32 *)(dst + 0x00) = pos[0];
        *(f32 *)(dst + 0x04) = pos[1];
        *(f32 *)(dst + 0x08) = pos[2];

        if (i < count)
            func_002315B8__00236558(*(void **)(self + 0x10), i, pos);
        else
            func_002315E8__00236558(*(void **)(self + 0x10), pos);

        ++i;
        offset += 0x0C;
    }

    list = *(u8 **)(self + 0x1C);
    i = 0;
    offset = 0;

    while (i < *(s32 *)(list + 0x04)) {
        list = *(u8 **)(self + 0x1C);
        vec = *(u8 **)(list + 0x00);
        base = *(u8 **)(vec + 0x00);
        size = (u32)((s32)(((u32)*(s32 *)(vec + 0x04) -
                            (u32)base) * 0xB6DB6DB7U) >> 3);

        first = *(volatile f32 *)(D_006829A0__00236558 + 0x00);
        if ((u32)i >= size) {
            func_0058C8E0__00236558(D_00638638__00236558);
            func_0058C9E8__00236558();
        }

        dst = base + offset;
        *(f32 *)(dst + 0x1C) = first;
        ++i;
        *(f32 *)(dst + 0x20) = *(volatile f32 *)(D_006829A0__00236558 + 0x04);
        *(f32 *)(dst + 0x24) = *(volatile f32 *)(D_006829A0__00236558 + 0x08);
        *(f32 *)(dst + 0x28) = *(volatile f32 *)(D_006829A0__00236558 + 0x00);
        *(f32 *)(dst + 0x2C) = *(volatile f32 *)(D_006829A0__00236558 + 0x04);
        *(f32 *)(dst + 0x30) = *(volatile f32 *)(D_006829A0__00236558 + 0x08);

        *(f32 *)(dst + 0x04) = pos[0];
        *(f32 *)(dst + 0x08) = pos[1];
        *(f32 *)(dst + 0x0C) = pos[2];
        *(f32 *)(dst + 0x10) = *(f32 *)(dst + 0x04);
        *(f32 *)(dst + 0x14) = *(f32 *)(dst + 0x08);
        *(f32 *)(dst + 0x18) = *(f32 *)(dst + 0x0C);

        list = *(u8 **)(self + 0x1C);
        offset += 0x38;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00236558);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.95 (structured inputs) */
struct Vec_00236748 {
    f32 x;
    f32 y;
    f32 z;
};

struct Frame_00236748 {
    Vec_00236748 v00;
    u32 pad0C;
    Vec_00236748 v10;
    u32 pad1C;
    Vec_00236748 v20;
    u32 pad2C;
    Vec_00236748 v30;
    u32 pad3C;
    Vec_00236748 v40;
    u32 pad4C;
    Vec_00236748 v50;
    u32 pad5C;
    Vec_00236748 v60;
    u32 pad6C;
    Vec_00236748 v70;
    u32 pad7C;
    Vec_00236748 v80;
    u32 pad8C;
    Vec_00236748 v90;
    u32 pad9C;
    Vec_00236748 vA0;
    u32 padAC;
    Vec_00236748 vB0;
    u32 padBC;
    Vec_00236748 vC0;
    u32 padCC;
    Vec_00236748 vD0;
    u32 padDC;
    f32 fE0;
    f32 fE4;
    f32 fE8;
    f32 fEC;
};

extern "C" s32 func_00231520__00236748(void *) __asm__("func_00231520");
extern "C" void *func_00231530__00236748(void *) __asm__("func_00231530");
extern "C" void *func_002315A0__00236748(void *, s32) __asm__("func_002315A0");
extern "C" void func_002315B8__00236748(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__00236748(void *, void *) __asm__("func_002315E8");
extern "C" void *func_0023167C__00236748(void *) __asm__("func_0023167C");
extern "C" s32 func_00235A10__00236748(void *, s32, f32) __asm__("func_00235A10");
extern "C" void func_00236558__00236748(void *, s32, f32) __asm__("func_00236558");
extern "C" s32 *func_00302924__00236748(void *, void *) __asm__("func_00302924");
extern "C" void func_0030AD58__00236748(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__00236748(s32, s32) __asm__("func_003E7534");
extern "C" void func_004141F0__00236748(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" void func_00448F88__00236748(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__00236748(void *, void *, f32) __asm__("func_0044A548");
extern "C" s32 func_0058E6C8__00236748() __asm__("func_0058E6C8");

extern "C" f32 D_005E06F0__00236748 __asm__("D_005E06F0");
extern "C" f32 D_005E06F4__00236748 __asm__("D_005E06F4");
extern "C" s32 D_005E06F8__00236748 __asm__("D_005E06F8");
extern "C" s32 D_005E06FC__00236748 __asm__("D_005E06FC");
extern "C" f32 D_005E0700__00236748 __asm__("D_005E0700");
extern "C" f32 D_005E0708__00236748[] __asm__("D_005E0708");
extern "C" s32 D_005E0714__00236748 __asm__("D_005E0714");
extern "C" s32 D_005E0718__00236748 __asm__("D_005E0718");
extern "C" f32 D_005E071C__00236748 __asm__("D_005E071C");
extern "C" f32 D_005E0720__00236748 __asm__("D_005E0720");
extern "C" f32 D_005E0724__00236748 __asm__("D_005E0724");
extern "C" f32 D_005E0728__00236748 __asm__("D_005E0728");
extern "C" s32 D_00608314__00236748 __asm__("D_00608314");
extern "C" f32 D_0063A8A4__00236748 __asm__("D_0063A8A4");
extern "C" f32 D_0063A8A8__00236748 __asm__("D_0063A8A8");
extern "C" f32 D_0063A8AC__00236748 __asm__("D_0063A8AC");
extern "C" f32 D_0063A8B0__00236748 __asm__("D_0063A8B0");
extern "C" f32 D_0063A8B4__00236748 __asm__("D_0063A8B4");
extern "C" f32 D_0063A8B8__00236748 __asm__("D_0063A8B8");
extern "C" f32 D_0063A8BC__00236748 __asm__("D_0063A8BC");
extern "C" f32 D_0063A8C0__00236748 __asm__("D_0063A8C0");
extern "C" f32 D_0063A8C4__00236748 __asm__("D_0063A8C4");
extern "C" f32 D_0063A8C8__00236748 __asm__("D_0063A8C8");
extern "C" f32 D_0063A8CC__00236748 __asm__("D_0063A8CC");
extern "C" f32 D_0063A8D0__00236748 __asm__("D_0063A8D0");
extern "C" u8 D_00682970__00236748[] __asm__("D_00682970");
extern "C" u8 D_00682990__00236748[] __asm__("D_00682990");
extern "C" u8 D_006829A0__00236748[] __asm__("D_006829A0");

extern "C" s32 func_00236748(void *arg0, s32 arg1, f32 arg2)
{
    Frame_00236748 frame;
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *p;
    u8 *q;
    u8 *dst;
    void *result;
    f32 length;
    f32 scale;
    f32 ratio;
    f32 x;
    f32 y;
    f32 z;
    f32 sum;
    f32 threshold;
    f32 weight;
    f32 one;
    f32 randomScale;
    f32 angle;
    f32 angleStep;
    f32 amplitude;
    f32 step;
    f32 progress;
    f32 advance;
    f32 a;
    f32 b;
    f32 square;
    f32 epsilon;
    f32 upper;
    s32 mode;
    s32 count;
    s32 i;
    s32 j;
    s32 k;
    s32 last;
    s32 limit;
    s32 value;

    p = *(u8 **)(self + 0x10);
    q = *(u8 **)(p + 0x24);
    if ((*(s32 *)(q + 0x04) & 0x200) == 0) {
        func_00236558__00236748(self, arg1, arg2);
        return 0;
    }

    frame.v00.x = 0.0f;
    frame.v00.z = 0.0f;
    frame.v00.y = D_0063A8A4__00236748;

    obj = *(u8 **)(self + 0x28);
    vt = *(u8 **)obj;
    result = ((void *(*)(void *))*(u32 *)(vt + 0x234))(
        obj + *(s16 *)(vt + 0x230));
    func_00302924__00236748(&frame.v10, result);

    x = frame.v10.x;
    y = frame.v10.y;
    z = frame.v10.z;
    length = EE_SQRT(x * x + y * y + z * z);

    if (D_005E06F0__00236748 < length) {
        scale = EE_DIV(D_005E06F0__00236748, length);
        frame.v10.z = z * scale;
        frame.v10.x = x * scale;
        frame.v10.y = y * scale;
    }

    x = frame.v00.x - frame.v10.x;
    y = frame.v00.y - frame.v10.y;
    z = frame.v00.z - frame.v10.z;
    frame.v00.x = x;
    frame.v00.y = y;
    frame.v00.z = z;

    if (EE_SQRT(x * x + y * y + z * z) < D_0063A8A8__00236748) {
        frame.v00.y = D_0063A8AC__00236748;
    }

    p = *(u8 **)(self + 0x1C);
    scale = D_005E06F4__00236748;
    *(f32 *)(p + 0x10) = frame.v00.x;
    *(f32 *)(p + 0x14) = frame.v00.y;
    *(f32 *)(p + 0x18) = frame.v00.z;
    p = *(u8 **)(self + 0x1C);
    *(f32 *)(p + 0x08) = scale;

    p = *(u8 **)(self + 0x10);
    q = *(u8 **)(p + 0x24);
    if (*(s32 *)(q + 0x04) & 0x200) {
        value = D_005E06F8__00236748;
    } else {
        value = D_005E06FC__00236748;
    }
    p = *(u8 **)(self + 0x1C);
    *(s32 *)(p + 0x1C) = value;

    if (func_00235A10__00236748(self, arg1, arg2)) {
        return 1;
    }

    ratio = EE_DIV(length, D_005E0700__00236748);
    if (D_0063A8B0__00236748 < ratio) {
        ratio = D_0063A8B4__00236748;
    }

    one = D_0063A8B4__00236748;
    if ((one <= *(f32 *)(self + 0x4C) && ratio < one) ||
        *(s32 *)(self + 0x54) < 0) {
        sum = 0.0f;
        mode = -1;

        if (D_005E0708__00236748 != 0) {
            for (i = 0; i < 3; i++) {
                weight = D_005E0708__00236748[i];
                if (0.0f < weight) {
                    sum = sum + weight;
                }
            }

            if (0.0f < sum) {
                threshold = sum * ((f32)func_0058E6C8__00236748() * D_0063A8B8__00236748);
                sum = 0.0f;
                for (i = 0; i < 3; i++) {
                    weight = D_005E0708__00236748[i];
                    if (0.0f < weight) {
                        sum = sum + weight;
                        if (threshold <= sum) {
                            mode = i;
                            break;
                        }
                    }
                }
            }
        }

        *(s32 *)(self + 0x54) = mode;

        if (mode >= 0 && mode < 3) {
            randomScale = D_0063A8BC__00236748;
            value = func_0058E6C8__00236748();
            one = D_0063A8B4__00236748;
            *(f32 *)(self + 0x50) =
                ((f32)value * randomScale - one) + D_0063A8C0__00236748;

            x = (f32)func_0058E6C8__00236748() * randomScale - one;
            y = (f32)func_0058E6C8__00236748() * randomScale - one;
            z = (f32)func_0058E6C8__00236748() * randomScale - one;

            *(f32 *)(self + 0x40) = x;
            frame.v20.x = x;
            frame.v20.y = y;
            frame.v20.z = z;
            *(f32 *)(self + 0x44) = y;
            *(f32 *)(self + 0x48) = frame.v20.z;

            x = *(f32 *)(self + 0x40);
            if (EE_SQRT(x * x + y * y + z * z) < D_0063A8A8__00236748) {
                p = (u8 *)func_003E7534__00236748(D_00608314__00236748, 0);
                if (*(s32 *)(p + 0x08) & 0x10000000) {
                    func_0030AD58__00236748(p);
                }
                q = *(u8 **)(p + 0x30);
                *(f32 *)(self + 0x40) = *(f32 *)(q + 0x00);
                *(f32 *)(self + 0x44) = *(f32 *)(q + 0x04);
                *(f32 *)(self + 0x48) = *(f32 *)(q + 0x08);
            }

            x = *(f32 *)(self + 0x40);
            y = *(f32 *)(self + 0x44);
            z = *(f32 *)(self + 0x48);
            square = x * x + y * y + z * z;
            if (D_0063A8C4__00236748 < square) {
                scale = EE_DIV(D_0063A8B4__00236748, EE_SQRT(square));
                *(f32 *)(self + 0x40) = x * scale;
                *(f32 *)(self + 0x44) = y * scale;
                *(f32 *)(self + 0x48) = z * scale;
            }
        }
    }

    *(f32 *)(self + 0x4C) = ratio;

    if (ratio < D_0063A8B4__00236748) {
        epsilon = D_0063A8C8__00236748;
        frame.v20.x = *(f32 *)(self + 0x40);
        frame.v20.y = *(f32 *)(self + 0x44);
        frame.v20.z = *(f32 *)(self + 0x48);
        frame.v30.x = frame.v00.x;
        frame.v30.y = frame.v00.y;
        frame.v30.z = frame.v00.z;

        if (func_0044A548__00236748(&frame.v20, &frame.v30, epsilon)) {
            *(f32 *)(self + 0x40) = *(f32 *)(D_00682990__00236748 + 0x00);
            *(f32 *)(self + 0x44) = *(f32 *)(D_00682990__00236748 + 0x04);
            *(f32 *)(self + 0x48) = *(f32 *)(D_00682990__00236748 + 0x08);

            frame.v20.x = *(f32 *)(self + 0x40);
            frame.v20.y = *(f32 *)(self + 0x44);
            frame.v20.z = *(f32 *)(self + 0x48);
            frame.v40.x = frame.v00.x;
            frame.v40.y = frame.v00.y;
            frame.v40.z = frame.v00.z;

            if (func_0044A548__00236748(&frame.v20, &frame.v40, epsilon)) {
                *(f32 *)(self + 0x40) = *(f32 *)(D_00682970__00236748 + 0x00);
                *(f32 *)(self + 0x44) = *(f32 *)(D_00682970__00236748 + 0x04);
                *(f32 *)(self + 0x48) = *(f32 *)(D_00682970__00236748 + 0x08);
            }
        }

        func_00448F88__00236748(&frame.v50, self + 0x40, &frame.v00, D_006829A0__00236748);

        *(f32 *)(self + 0x40) = frame.v70.x;
        *(f32 *)(self + 0x44) = frame.v70.y;
        *(f32 *)(self + 0x48) = frame.v70.z;

        mode = *(s32 *)(self + 0x54);

        if (mode == 0) {
            j = (s32)((u32)D_005E0714__00236748 - 1);
            k = 0;
            p = (u8 *)func_00231530__00236748(*(void **)(self + 0x10));

            scale = D_005E0720__00236748;
            frame.v30.y = scale * frame.v60.y;
            frame.v30.z = scale * frame.v60.z;
            frame.v30.x = scale * frame.v60.x;

            count = (s32)((*(u32 *)(self + 0x34) -
                           *(u32 *)(self + 0x30)) * 0xAAAAAAABU) >> 2;

            frame.v20.z = *(f32 *)(p + 0x08) + frame.v30.z;
            frame.v20.x = *(f32 *)(p + 0x00) + frame.v30.x;
            frame.v20.y = *(f32 *)(p + 0x04) + frame.v30.y;

            for (i = 0; i < count; i++) {
                frame.v30.x = frame.v20.x;
                frame.v30.y = frame.v20.y;
                frame.v30.z = frame.v20.z;

                if (j < D_005E0714__00236748) {
                    j++;
                    scale = D_005E0720__00236748;
                    frame.v90.y = scale * frame.v60.y;
                    frame.v90.x = scale * frame.v60.x;
                    frame.v90.z = scale * frame.v60.z;

                    frame.v20.x = frame.v20.x + frame.v90.x;
                    frame.v20.y = frame.v20.y + frame.v90.y;
                    frame.v20.z = frame.v20.z + frame.v90.z;
                } else {
                    limit = D_005E0718__00236748;
                    if (limit < k) {
                        j = 0;
                        k = 0;
                    } else {
                        angle = EE_DIV((f32)k, (f32)limit) * D_0063A8CC__00236748;
                        k++;
                        func_004141F0__00236748(&frame.fE0, &frame.fE4, angle);

                        a = frame.fE0;
                        b = __builtin_fabsf(frame.fE4 - D_0063A8B4__00236748);
                        scale = D_005E071C__00236748;

                        frame.vB0.x = a * frame.v60.x;
                        frame.vB0.y = a * frame.v60.y;
                        frame.vB0.z = a * frame.v60.z;

                        frame.vD0.x = b * frame.v50.x;
                        frame.vD0.y = b * frame.v50.y;
                        frame.vD0.z = b * frame.v50.z;

                        frame.vA0.x = scale * frame.vB0.x;
                        frame.vA0.y = scale * frame.vB0.y;
                        frame.vA0.z = scale * frame.vB0.z;

                        frame.vC0.x = scale * frame.vD0.x;
                        frame.vC0.y = scale * frame.vD0.y;
                        frame.vC0.z = scale * frame.vD0.z;

                        frame.v90.z = frame.vA0.z + frame.vC0.z;
                        frame.v90.x = frame.vA0.x + frame.vC0.x;
                        frame.v90.y = frame.vA0.y + frame.vC0.y;

                        frame.v30.z = frame.v30.z + frame.v90.z;
                        frame.v30.x = frame.v30.x + frame.v90.x;
                        frame.v30.y = frame.v30.y + frame.v90.y;
                    }
                }

                dst = *(u8 **)(self + 0x30) + (u32)i * 12;
                *(f32 *)(dst + 0x00) = frame.v30.x;
                *(f32 *)(dst + 0x04) = frame.v30.y;
                *(f32 *)(dst + 0x08) = frame.v30.z;
            }
        } else if (mode >= 0 && mode < 3) {
            amplitude = D_005E0724__00236748;
            count = (s32)((*(u32 *)(self + 0x34) -
                           *(u32 *)(self + 0x30)) * 0xAAAAAAABU) >> 2;
            angle = 0.0f;
            progress = 0.0f;
            advance = D_005E0728__00236748;

            p = (u8 *)func_00231530__00236748(*(void **)(self + 0x10));

            frame.v20.x = *(f32 *)(p + 0x00);
            angleStep = EE_DIV(D_0063A8CC__00236748, (f32)count) *
                        *(f32 *)(self + 0x50);
            step = EE_DIV(D_0063A8B4__00236748, (f32)(count + 1));
            frame.v20.y = *(f32 *)(p + 0x04);
            frame.v20.z = *(f32 *)(p + 0x08);

            if (*(s32 *)(self + 0x54) == 1) {
                step = step + step;
            } else {
                amplitude = amplitude * D_0063A8D0__00236748;
            }

            one = D_0063A8B4__00236748;
            for (i = 0; i < count; i++) {
                angle = angle + angleStep;
                progress = progress + step;

                if (*(s32 *)(self + 0x54) == 1) {
                    if (one <= progress) {
                        progress = D_0063A8B4__00236748;
                        step = -__builtin_fabsf(step);
                    } else if (progress <= 0.0f) {
                        progress = 0.0f;
                        step = __builtin_fabsf(step);
                    }
                }

                x = frame.v20.x + advance * frame.v60.x;
                y = frame.v20.y + advance * frame.v60.y;
                z = frame.v20.z + advance * frame.v60.z;

                frame.v30.y = y;
                frame.v30.z = z;
                frame.v30.x = x;
                frame.v20.x = x;
                frame.v20.y = y;
                frame.v20.z = z;

                func_004141F0__00236748(&frame.fE8, &frame.fEC, angle);

                square = progress * progress;
                a = (frame.fE8 * amplitude) * square;
                b = (frame.fEC * amplitude) * square;
                dst = *(u8 **)(self + 0x30) + (u32)i * 12;

                frame.vA0.z = a * frame.v50.z;
                frame.vA0.x = a * frame.v50.x;
                frame.vA0.y = a * frame.v50.y;

                frame.vB0.x = b * frame.v70.x;
                frame.vB0.y = b * frame.v70.y;
                frame.vB0.z = b * frame.v70.z;

                frame.v90.x = frame.vA0.x + frame.vB0.x;
                frame.v90.y = frame.vA0.y + frame.vB0.y;
                frame.v90.z = frame.vA0.z + frame.vB0.z;

                frame.v30.y = frame.v30.y + frame.v90.y;
                frame.v30.z = frame.v30.z + frame.v90.z;
                frame.v30.x = frame.v30.x + frame.v90.x;

                *(f32 *)(dst + 0x00) = frame.v30.x;
                *(f32 *)(dst + 0x04) = frame.v30.y;
                *(f32 *)(dst + 0x08) = frame.v30.z;
            }
        }
    }

    last = func_00231520__00236748(*(void **)(self + 0x10));
    limit = (s32)((u32)last + 1);

    if (limit > 0) {
        epsilon = D_0063A8A8__00236748;
        upper = D_0063A8B0__00236748;

        for (i = 0; i < limit; i++) {
            if (i < last) {
                p = (u8 *)func_002315A0__00236748(*(void **)(self + 0x10), i);
            } else {
                p = (u8 *)func_0023167C__00236748(*(void **)(self + 0x10));
            }

            q = *(u8 **)(self + 0x30) + (u32)i * 12;

            frame.v20.x = *(f32 *)(p + 0x00);
            ratio = *(f32 *)(self + 0x4C);
            frame.v20.y = *(f32 *)(p + 0x04);
            frame.v20.z = *(f32 *)(p + 0x08);

            frame.v30.x = *(f32 *)(q + 0x00);
            frame.v30.y = *(f32 *)(q + 0x04);
            frame.v30.z = *(f32 *)(q + 0x08);

            if (ratio < epsilon) {
                frame.v40.x = frame.v30.x;
                frame.v40.y = frame.v30.y;
                frame.v40.z = frame.v30.z;
            } else if (upper < ratio) {
                frame.v40.x = frame.v20.x;
                frame.v40.y = frame.v20.y;
                frame.v40.z = frame.v20.z;
            } else {
                frame.v60.x = frame.v20.x - frame.v30.x;
                frame.v60.y = frame.v20.y - frame.v30.y;
                frame.v60.z = frame.v20.z - frame.v30.z;

                frame.v50.x = ratio * frame.v60.x;
                frame.v50.y = ratio * frame.v60.y;
                frame.v50.z = ratio * frame.v60.z;

                frame.v40.x = frame.v50.x + frame.v30.x;
                frame.v40.y = frame.v50.y + frame.v30.y;
                frame.v40.z = frame.v50.z + frame.v30.z;
            }

            if (i < last) {
                func_002315B8__00236748(*(void **)(self + 0x10), i, &frame.v40);
            } else {
                func_002315E8__00236748(*(void **)(self + 0x10), &frame.v40);
            }
        }
    }

    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00236748);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
/* hand repair: globals given asm labels; vcall gets the loop's leftover a1..a3; returns this */
extern "C" f32 D_006829A0__002373E4[3] __asm__("D_006829A0");
extern "C" f32 D_00682990__002373E4[3] __asm__("D_00682990");
extern "C" s32 D_005E1CB8__002373E4 __asm__("D_005E1CB8");
extern "C" u8 D_0063C8F0__002373E4 __asm__("D_0063C8F0");
extern "C" void func_0013650C__002373E4(void *) __asm__("func_0013650C");
extern "C" void func_00301784__002373E4(void *) __asm__("func_00301784");

extern "C" u8 *func_002373E4(u8 *p, u8 *o) {
    s32 i;
    func_0013650C__002373E4(p);
    *(u32 *)(p + 0xc) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(void **)(p + 8) = &D_0063C8F0__002373E4;
    p[0x13] = 0;
    p[0x12] = 0;
    for (i = 0; i < 4; i++) func_00301784__002373E4(p + 0x28 + i * 0x34);
    f32 *A = D_006829A0__002373E4, *B = D_00682990__002373E4;
    for (i = 0; i < 4; i++) {
        u8 *q = p + 0x134 + i * 0x64;
        f32 *f = (f32 *)q;
        f[-15] = A[0]; f[-14] = A[1]; f[-13] = A[2];
        f[-12] = A[0]; f[-11] = A[1]; f[-10] = A[2];
        q[0x26] = 0; q[0x27] = 0; q[0x24] = 0; q[0x25] = 0;
        *(u32 *)(q + 0x1c) = 0;
        *(u32 *)(q + 0x20) = 0;
        *(u32 *)(q + 0x10) = 0;
        f[-6] = B[0]; f[-5] = B[1]; f[-4] = B[2];
        f[-9] = A[0]; f[-8] = A[1]; f[-7] = A[2];
        f[-3] = A[0]; f[-2] = A[1]; f[-1] = A[2];
        f[0] = B[0]; f[1] = B[1];
        *(u32 *)(q + 0xc) = 0;
        f[2] = B[2];
        *(u32 *)(q + 0x14) = 0;
    }
    if (D_005E1CB8__002373E4 == 0) {
        u8 *vt = *(u8 **)o;
        *(u32 *)(p + 0x14) = ((u32 (*)(void *, void *, s32, s32))*(void **)(vt + 0x214))(
            o + *(s16 *)(vt + 0x210), B, -1, (s32)B & 0xFFFF0000);
    }
    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_002373E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 1.00 */
/* ghidra */
struct code_00237570 {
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
extern "C" u8 D_0063C8F0__00237570 __asm__("D_0063C8F0");
extern "C" void func_00136540__00237570(void *, s32) __asm__("func_00136540");
extern "C" void func_0022D82C__00237570(void *, s32) __asm__("func_0022D82C");
extern "C" void func_003C7F0C__00237570(s32) __asm__("func_003C7F0C");
extern "C" s32 func_003FC198__00237570(s32) __asm__("func_003FC198");

extern "C" void func_00237570(void *param_1,s32 param_2) {
  void *pvVar1;
  s32 lVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  
  *(u8 **)((int)param_1 + 8) = &D_0063C8F0__00237570;
  lVar2 = (s32)((int)param_1 + 0xf8);
  if ((lVar2 != 0) && (lVar2 != (int)param_1 + 0x288)) {
    for (iVar3 = (int)param_1 + 0x224; func_003FC198__00237570((s32)iVar3), lVar2 != iVar3;
        iVar3 = iVar3 + -100) {
    }
  }
  piVar5 = (int *)((int)param_1 + 0xc);
  if ((*(char *)((int)param_1 + 0x13) == '\0') &&
     (pvVar1 = *(void **)((int)param_1 + 0xc), pvVar1 != (void *)0x0)) {
    pvVar4 = (void *)((int)pvVar1 + *(int *)((int)pvVar1 + -0x10) * 0xf0);
    if (pvVar1 == pvVar4) {
      iVar3 = *piVar5;
    }
    else {
      do {
        pvVar4 = (void *)((int)pvVar4 + -0xf0);
        func_0022D82C__00237570(pvVar4,0);
      } while ((void *)*piVar5 != pvVar4);
      iVar3 = *piVar5;
    }
    func_003C7F0C__00237570((s32)(iVar3 + -0x10));
  }
  *(u16 *)((int)param_1 + 0x10) = 0;
  *piVar5 = 0;
  func_00136540__00237570(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00237570);
#endif

extern "C" void func_00237648(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00236558", D_0063A8D0);
