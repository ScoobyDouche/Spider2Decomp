#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 D_00611F78__004A5340 __asm__("D_00611F78");
extern "C" u8 *D_00611FFC__004A5340 __asm__("D_00611FFC");
extern "C" s32 D_00609DA8__004A5340 __asm__("D_00609DA8");
extern "C" f32 D_00672988__004A5340 __asm__("D_00672988");

extern "C" void func_00579568__004A5340(u8 *, u8 *, u8 *) __asm__("func_00579568");

extern "C" void func_004A5340(u8 *arg0, u8 *arg1)
{
    u8 frame[0x70] __attribute__((aligned(16)));
    s32 index = D_00611F78__004A5340;
    u8 *obj = *(u8 **)(arg0 + 0x08);
    u8 *table = *(u8 **)(obj + 0x50);
    s64 mask = (s64)(s32)(1U << (index & 31));
    s32 flag = 0;

    if ((*(s64 *)(table + 0x00) & mask) == mask) {
        u8 *entry = *(u8 **)(table + ((u32)index << 2) + 0x08);
        if (*(f32 *)(entry + 0x0C) != D_00672988__004A5340) {
            flag = 1;
        }
    }

    if (flag) {
        s32 i;
        u8 *src;
        f32 one;
        f32 x, y, z, w;

        *(s32 *)(arg1 + 0x00) = 1;
        src = *(u8 **)(arg0 + 0x08);

        for (i = 0; i < 0x40; i += 0x10) {
            s64 lo = *(s64 *)(src + i);
            s64 hi = *(s64 *)(src + i + 0x08);
            *(s64 *)(frame + 0x10 + i) = lo;
            *(s64 *)(frame + 0x18 + i) = hi;
        }

        src = *(u8 **)(arg0 + 0x0C);
        one = D_00672988__004A5340;
        *(f32 *)(frame + 0x50) = *(f32 *)(src + 0x20);
        *(f32 *)(frame + 0x54) = *(f32 *)(src + 0x24);
        *(f32 *)(frame + 0x58) = *(f32 *)(src + 0x28);
        *(f32 *)(frame + 0x5C) = *(f32 *)(src + 0x2C);
        *(f32 *)(frame + 0x5C) = one;

        func_00579568__004A5340(frame + 0x60, frame + 0x10, frame + 0x50);

        x = *(f32 *)(frame + 0x60);
        y = *(f32 *)(frame + 0x64);
        z = *(f32 *)(frame + 0x68);
        w = *(f32 *)(frame + 0x6C);

        *(f32 *)(frame + 0x20) = x;
        *(f32 *)(frame + 0x24) = y;
        *(f32 *)(frame + 0x28) = z;
        *(f32 *)(frame + 0x2C) = w;
        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x08) = z;
        *(f32 *)(frame + 0x0C) = w;

        src = D_00611FFC__004A5340;
        *(f32 *)(frame + 0x2C) = one;

        func_00579568__004A5340(frame + 0x30, src + 0x80, frame + 0x20);

        src = *(u8 **)(arg0 + 0x0C);
        z = *(f32 *)(frame + 0x38);
        x = *(f32 *)(frame + 0x30);
        y = *(f32 *)(frame + 0x34);
        w = *(f32 *)(frame + 0x3C);

        *(f32 *)(frame + 0x00) = x;
        *(f32 *)(frame + 0x04) = y;
        *(f32 *)(frame + 0x0C) = w;
        *(f32 *)(frame + 0x10) = x;
        *(f32 *)(frame + 0x14) = y;
        *(f32 *)(frame + 0x18) = z;
        *(f32 *)(frame + 0x1C) = w;
        *(f32 *)(frame + 0x08) = z;

        *(f32 *)(arg1 + 0x04) = *(f32 *)(src + 0x30) + z;
    } else {
        *(s32 *)(arg1 + 0x00) = 0;
        u8 *p = *(u8 **)(arg0 + 0x10);
        s32 value = D_00609DA8__004A5340;
        u8 *q = *(u8 **)(p + 0x1C);
        *(u32 *)(arg1 + 0x04) = ((u32)value << 16) | *(u16 *)(q + 0x10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004A5340", func_004A5340);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004A5340", func_004A5510);

INCLUDE_RODATA("asm/nonmatchings/cod/004A5340", D_00672998);
