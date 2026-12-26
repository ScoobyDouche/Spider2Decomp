#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 273/273 seeds, cover 1.00; arm 24/24 states, cover 0.91 (drafted by LLM) */
extern "C" s32 D_00611F78__004AB78C __asm__("D_00611F78");
extern "C" u8 *D_00611FFC__004AB78C __asm__("D_00611FFC");
extern "C" s32 D_00609EE8__004AB78C __asm__("D_00609EE8");
extern "C" f32 D_00672A78__004AB78C __asm__("D_00672A78");
extern "C" void func_00579568__004AB78C(u8 *, u8 *, u8 *) __asm__("func_00579568");

extern "C" void func_004AB78C(u8 *self, u8 *out)
{
    u8 stack[0x70] __attribute__((aligned(16)));
    u8 *obj;
    u8 *table;
    u8 *src;
    s32 index;
    s64 mask;
    s32 active;
    s32 i;
    f32 one;
    f32 x, y, z, w;

    obj = *(u8 **)(self + 0x10);
    if ((u32)*(s32 *)(obj + 0x20) < 2U) {
        src = *(u8 **)(self + 0x08);
        index = D_00611F78__004AB78C;
        table = *(u8 **)(src + 0x50);
        mask = (s64)(s32)(1U << (index & 31));
        active = 0;

        if ((*(s64 *)(table + 0x00) & mask) == mask) {
            obj = *(u8 **)(table + ((u32)index << 2) + 0x08);
            if (*(f32 *)(obj + 0x0C) != D_00672A78__004AB78C)
                active = 1;
        }

        if (active == 0) {
            *(s32 *)(out + 0x00) = 0;
            obj = *(u8 **)(self + 0x10);
            src = *(u8 **)(obj + 0x1C);
            *(u32 *)(out + 0x04) =
                ((u32)D_00609EE8__004AB78C << 16) | *(u16 *)(src + 0x10);
            return;
        }
    }

    *(s32 *)(out + 0x00) = 1;
    src = *(u8 **)(self + 0x08);

    for (i = 0; i < 0x40; i += 0x10) {
        *(s64 *)(stack + 0x10 + i) = *(s64 *)(src + i);
        *(s64 *)(stack + 0x18 + i) = *(s64 *)(src + i + 0x08);
    }

    obj = *(u8 **)(self + 0x0C);
    one = D_00672A78__004AB78C;
    *(f32 *)(stack + 0x50) = *(f32 *)(obj + 0x20);
    *(f32 *)(stack + 0x54) = *(f32 *)(obj + 0x24);
    *(f32 *)(stack + 0x58) = *(f32 *)(obj + 0x28);
    *(f32 *)(stack + 0x5C) = *(f32 *)(obj + 0x2C);
    *(f32 *)(stack + 0x5C) = one;

    func_00579568__004AB78C(stack + 0x60, stack + 0x10, stack + 0x50);

    x = *(f32 *)(stack + 0x60);
    y = *(f32 *)(stack + 0x64);
    z = *(f32 *)(stack + 0x68);
    w = *(f32 *)(stack + 0x6C);

    *(f32 *)(stack + 0x20) = x;
    *(f32 *)(stack + 0x24) = y;
    *(f32 *)(stack + 0x28) = z;
    *(f32 *)(stack + 0x2C) = w;
    *(f32 *)(stack + 0x00) = x;
    *(f32 *)(stack + 0x04) = y;
    *(f32 *)(stack + 0x08) = z;
    *(f32 *)(stack + 0x0C) = w;

    src = D_00611FFC__004AB78C;
    *(f32 *)(stack + 0x2C) = one;
    func_00579568__004AB78C(stack + 0x30, src + 0x80, stack + 0x20);

    obj = *(u8 **)(self + 0x0C);
    z = *(f32 *)(stack + 0x38);
    x = *(f32 *)(stack + 0x30);
    y = *(f32 *)(stack + 0x34);
    w = *(f32 *)(stack + 0x3C);

    *(f32 *)(stack + 0x00) = x;
    *(f32 *)(stack + 0x04) = y;
    *(f32 *)(stack + 0x0C) = w;
    *(f32 *)(stack + 0x10) = x;
    *(f32 *)(stack + 0x14) = y;
    *(f32 *)(stack + 0x18) = z;
    *(f32 *)(stack + 0x1C) = w;
    *(f32 *)(stack + 0x08) = z;

    *(f32 *)(out + 0x04) = *(f32 *)(obj + 0x30) + z;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004AB78C", func_004AB78C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004AB78C", func_004AB96C);
