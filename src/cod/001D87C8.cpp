#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D87C8);

extern "C" void func_001D9520(void *arg0) {
    f32 var_f0;

    if ((M2C_FIELD(arg0, s8 *, 0xE8) != 0) || (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        var_f0 = 4.3f;
    } else {
        var_f0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D9550);

INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D9760);

extern "C" void func_001D9864(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D986C);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320F0);
