#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00138B6C", func_00138B6C);

INCLUDE_ASM("asm/nonmatchings/cod/00138B6C", func_00138C80);

INCLUDE_ASM("asm/nonmatchings/cod/00138B6C", func_00138CE0);

extern "C" M2C_UNK func_003C7EF0__00138D14(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__00138D14 __asm__("D_0066AAE0");

extern "C" void func_00138D14(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__00138D14;
    if (temp_5 != 0) {
        func_003C7EF0__00138D14(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00138D44(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00138D60(void) {
    func_0044B090();
}

extern "C" void func_00138D7C(void) {
}

extern "C" void func_00138D84(void) {
}
