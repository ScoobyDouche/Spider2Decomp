#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CC170", func_003CC170);

extern "C" M2C_UNK func_003C7EF0__003CC1E8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CC1E8 __asm__("D_00660DD8");

extern "C" void func_003CC1E8(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CC1E8;
    if (temp_5 != 0) {
        func_003C7EF0__003CC1E8(arg0, temp_5);
    }
}
