#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440194);

INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_004402D0);

extern "C" M2C_UNK func_003C7EF0__00440330(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_00440330(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__00440330(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440354);

INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440430);

INCLUDE_RODATA("asm/nonmatchings/cod/00440194", D_00669F78);
