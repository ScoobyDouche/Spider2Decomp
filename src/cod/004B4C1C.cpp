#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_0065D890__004B4C1C[] __asm__("D_0065D890");
extern "C" u8 D_0065D840__004B4C1C[] __asm__("D_0065D840");
extern "C" u8 D_006516F8__004B4C1C[] __asm__("D_006516F8");
extern "C" void func_004ADB68__004B4C1C(s32, s32, void *, void *, f32) __asm__("func_004ADB68");

extern "C" void func_004B4C1C(void *arg0, s32 arg1, s32 arg2, f32 arg3)
{
    union {
        u8 b[0x90];
        u64 align;
    } frame_u;
    u8 *frame = frame_u.b;
    u8 *obj = (u8 *)arg0;
    u8 *src;
    u8 *dst;
    u8 *tmp;
    u32 index;
    u32 offset;
    s32 flags;
    s32 i;
    s32 j;

    src = *(u8 **)(obj + 0xC);
    *(u8 **)(frame + 0x20) = D_0065D890__004B4C1C;
    *(u8 **)(frame + 0x24) = obj;
    *(s32 *)(frame + 0x28) = 0;
    for (j = 0; j < 16; j++)
        frame[0x2C + j] = src[j];
    *(s32 *)(frame + 0x3C) = 0;
    *(u8 **)(frame + 0x20) = D_0065D840__004B4C1C;

    *(u8 **)(frame + 0x00) = D_0065D890__004B4C1C;
    *(s32 *)(frame + 0x04) = *(s32 *)(frame + 0x24);
    *(s32 *)(frame + 0x08) = *(s32 *)(frame + 0x28);
    for (j = 0; j < 16; j++)
        frame[0x0C + j] = frame[0x2C + j];
    *(s32 *)(frame + 0x1C) = *(s32 *)(frame + 0x3C);

    *(u8 **)(frame + 0x20) = D_0065D890__004B4C1C;
    *(s32 *)(frame + 0x24) = *(s32 *)(frame + 0x04);
    *(u8 **)(frame + 0x00) = D_0065D840__004B4C1C;
    *(s32 *)(frame + 0x28) = *(s32 *)(frame + 0x08);
    for (j = 0; j < 16; j++)
        frame[0x2C + j] = frame[0x0C + j];
    *(u8 **)(frame + 0x20) = D_0065D840__004B4C1C;
    *(s32 *)(frame + 0x3C) = *(s32 *)(frame + 0x1C);
    frame[0x80] = 0;

    func_004ADB68__004B4C1C(arg1, arg2, frame + 0x20, frame + 0x80, arg3);

    *(s32 *)(frame + 0x08) = 0;
    obj = *(u8 **)(frame + 0x04);
    src = *(u8 **)(obj + 0xC);
    for (j = 0; j < 16; j++)
        frame[0x0C + j] = src[j];

    while ((u32)*(s32 *)(frame + 0x08) <
           (u32)(*(u32 *)(*(u8 **)(frame + 0x04) + 0x8) - 1U)) {
        for (i = 0; i < 2; i++) {
            tmp = frame + 0x40 + i * 0x20;
            index = (u32)*(s32 *)(frame + 0x0C) - 2U + (u32)i;
            offset = index << 2;

            for (j = 0; j < 4; j++)
                tmp[0x10 + j] = (*(u8 **)(frame + 0x10))[offset + j];
            for (j = 0; j < 4; j++)
                tmp[0x14 + j] = (*(u8 **)(frame + 0x14))[offset + j];

            src = *(u8 **)(frame + 0x18) + (index << 4);
            flags = *(s32 *)(src + 0xC);
            *(s32 *)(tmp + 0x0) = flags;
            *(f32 *)(tmp + 0x4) = *(f32 *)(src + 0x0);
            *(f32 *)(tmp + 0x8) = *(f32 *)(src + 0x4);
            *(s32 *)(tmp + 0x0) = flags | (s32)0xFFFFFF80;
            *(f32 *)(tmp + 0xC) = *(f32 *)(src + 0x8);
        }

        index = (u32)*(s32 *)(frame + 0x08) + 1U;
        obj = *(u8 **)(frame + 0x04);
        *(s32 *)(frame + 0x08) = (s32)index;
        src = *(u8 **)(obj + 0xC) + (index << 4);
        for (j = 0; j < 16; j++)
            frame[0x0C + j] = src[j];

        for (i = 0; i < 2; i++) {
            tmp = frame + 0x40 + i * 0x20;
            offset = (u32)(i * 4);

            for (j = 0; j < 4; j++)
                (*(u8 **)(frame + 0x10))[offset + j] = tmp[0x10 + j];
            for (j = 0; j < 4; j++)
                (*(u8 **)(frame + 0x14))[offset + j] = tmp[0x14 + j];

            dst = *(u8 **)(frame + 0x18) + i * 0x10;
            *(s32 *)(dst + 0xC) = *(s32 *)(tmp + 0x0);
            *(f32 *)(dst + 0x0) = *(f32 *)(tmp + 0x4);
            *(f32 *)(dst + 0x4) = *(f32 *)(tmp + 0x8);
            *(f32 *)(dst + 0x8) = *(f32 *)(tmp + 0xC);
        }
    }

    *(u8 **)(frame + 0x00) = D_006516F8__004B4C1C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B4C1C", func_004B4C1C);
#endif

struct E_4B50A0 { s32 a; s32 b; s32 c; s32 d; };
struct H_4B50A0 { s32 x; s32 a; u32 n; E_4B50A0 *p; };
extern "C" void func_004B50A0(H_4B50A0 *h, s32 arg1) {
    h->a += arg1;
    h->p = (E_4B50A0 *)((u8 *)h->p + arg1);
    for (u32 i = 0; i < h->n; i++) {
        h->p[i].b += arg1;
        h->p[i].c += arg1;
        h->p[i].d += arg1;
    }
}
