#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_002333E8);

INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_002334C8);

extern "C" void func_00233C0C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_00233C44);

INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_00233C78);

INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_00233CA0);
