#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/005272B8", func_005272B8);

extern "C" int func_00527374(int a4) {
    return a4;
}

extern "C" M2C_UNK func_003C7EF0__0052737C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__0052737C __asm__("D_0067B520");

extern "C" void func_0052737C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__0052737C;
    if (temp_5 != 0) {
        func_003C7EF0__0052737C(arg0, temp_5);
    }
}

extern "C" int func_005273AC(void) {
    return 1094865744;
}

INCLUDE_ASM("asm/nonmatchings/cod/005272B8", func_005273B8);

INCLUDE_RODATA("asm/nonmatchings/cod/005272B8", D_0067B4E0);

INCLUDE_RODATA("asm/nonmatchings/cod/005272B8", D_0067B500);

INCLUDE_RODATA("asm/nonmatchings/cod/005272B8", D_0067B520);
