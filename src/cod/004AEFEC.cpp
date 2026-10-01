#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AEFEC", func_004AEFEC);

INCLUDE_ASM("asm/nonmatchings/cod/004AEFEC", func_004AF0D0);

extern "C" void func_004AF1B4(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004AEFEC", func_004AF1CC);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004AF244(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
}
