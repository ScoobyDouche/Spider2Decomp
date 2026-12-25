#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (matrix transforms) */
extern "C" u32 D_00611F78__00496AB4 __asm__("D_00611F78");
extern "C" u32 D_006092D8__00496AB4 __asm__("D_006092D8");
extern "C" u8 *D_00611FFC__00496AB4 __asm__("D_00611FFC");
extern "C" void func_00579568__00496AB4(f32 *, const f32 *, const f32 *) __asm__("func_00579568");

extern "C" void func_00496AB4(u8 *self, u32 *out) {
    u32 index = D_00611F78__00496AB4;
    u8 *model = *(u8 **)(self + 8);
    u8 *slots = *(u8 **)(model + 0x50);
    u64 mask = (s32)(1u << (index & 31));
    bool active = false;
    if ((*(u64 *)slots & mask) == mask) {
        u8 *entry = *(u8 **)(slots + 8 + 4 * index);
        active = *(f32 *)(entry + 0xC) != 1.0f;
    }

    u8 *material = *(u8 **)(self + 0x10);
    if (active || *(s32 *)(material + 0x20) == 2) {
        out[0] = 1;
        f32 matrix[16] __attribute__((aligned(16)));
        f32 point[4] __attribute__((aligned(16)));
        f32 world[4] __attribute__((aligned(16)));
        f32 view[4] __attribute__((aligned(16)));
        f32 *src = *(f32 **)(self + 8);
        for (int i = 0; i < 16; ++i) matrix[i] = src[i];
        u8 *data = *(u8 **)(self + 0xC);
        for (int j = 0; j < 3; ++j) point[j] = *(f32 *)(data + 0x20 + 4 * j);
        point[3] = 1.0f;
        func_00579568__00496AB4(world, matrix, point);
        world[3] = 1.0f;
        func_00579568__00496AB4(view, (f32 *)(D_00611FFC__00496AB4 + 0x80), world);
        data = *(u8 **)(self + 0xC);
        *(f32 *)(out + 1) = *(f32 *)(data + 0x30) + view[2];
    } else {
        out[0] = 0;
        material = *(u8 **)(self + 0x10);
        u8 *texture = *(u8 **)(material + 0x1C);
        out[1] = (D_006092D8__00496AB4 << 16) | *(u16 *)(texture + 0x10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00496AB4", func_00496AB4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00496AB4", func_00496C98);

INCLUDE_RODATA("asm/nonmatchings/cod/00496AB4", D_00672530);
