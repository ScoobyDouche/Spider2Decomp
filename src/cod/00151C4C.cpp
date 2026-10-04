#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151C4C);

INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151D90);

extern "C" M2C_UNK func_001503B0__00151EF8(void *) __asm__("func_001503B0");

extern "C" void func_00151EF8(void *arg0, void *arg1) {
    void *temp_2;

    func_001503B0__00151EF8(arg0);
    temp_2 = arg0 + 0xA0;
    M2C_FIELD(arg0, f32 *, 0xA0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

INCLUDE_ASM("asm/nonmatchings/cod/00151C4C", func_00151F44);
