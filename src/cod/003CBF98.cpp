#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CBF98);

extern "C" M2C_UNK func_003C7EF0__003CC010(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CC010 __asm__("D_00660DD8");

extern "C" void func_003CC010(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CC010;
    if (temp_5 != 0) {
        func_003C7EF0__003CC010(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CC040);

extern "C" M2C_UNK func_00391A1C(s32, f32);

extern "C" void func_003CC0D4(void *arg0, s32, s32 arg2) {
    func_00391A1C(arg2, M2C_FIELD(arg0, f32 *, 8));
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CC0F4);

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CC120);
