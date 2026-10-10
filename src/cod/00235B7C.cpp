#include "common.h"
#include "m2c_macros.h"

extern "C" void func_00235B7C(void *arg0, f32 fparg0) {
    s32 temp_3;
    void *temp_4;

    if (fparg0 > 0.0001f) {
        goto block_2;
    }
    goto block_6;
block_2:
    temp_4 = M2C_FIELD(arg0, void **, 0x1C);
    temp_3 = M2C_FIELD(temp_4, s32 *, 4);
    if (temp_3 < 2) {
        goto block_5;
    }
    M2C_FIELD(temp_4, f32 *, 0xC) = (f32) (fparg0 / (f32) (temp_3 - 1));
    return;
block_5:
    M2C_FIELD(temp_4, f32 *, 0xC) = fparg0;
    return;
block_6:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), f32 *, 0xC) = 0.0f;
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00235B7C", func_00235BD8);
