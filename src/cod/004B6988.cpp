#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B6988", func_004B6988);

extern "C" char D_00672410;

extern "C" void* func_004B6A6C(void) {
    return &D_00672410;
}

extern "C" M2C_UNK func_003C7EF0__004B6A78(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B6A78 __asm__("D_006744C8");

extern "C" void func_004B6A78(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B6A78;
    if (temp_5 != 0) {
        func_003C7EF0__004B6A78(arg0, temp_5);
    }
}
