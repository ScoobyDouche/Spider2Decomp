#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0049AB94", func_0049AB94);

INCLUDE_ASM("asm/nonmatchings/cod/0049AB94", func_0049ABB0);

extern "C" void func_0049B2A0(void *arg0, void *arg1) {
    f32 temp_f1;

    temp_f1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), f32 *, 0x44);
    if (temp_f1 != 0.0f) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg1, f32 *, 4) = temp_f1;
    goto block_5;
block_4:
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
block_5:
    M2C_FIELD(arg1, s32 *, 0) = 1;
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0049AB94", func_0049B2D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0049AB94", D_006725C8);
