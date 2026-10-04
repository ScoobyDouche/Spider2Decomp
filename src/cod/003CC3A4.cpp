#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CC3A4", func_003CC3A4);

extern "C" M2C_UNK func_003C7EF0__003CC3FC(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CC3FC __asm__("D_00660DD8");

extern "C" void func_003CC3FC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CC3FC;
    if (temp_5 != 0) {
        func_003C7EF0__003CC3FC(arg0, temp_5);
    }
}
