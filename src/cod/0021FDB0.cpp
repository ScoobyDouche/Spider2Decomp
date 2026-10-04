#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021FDB0", func_0021FDB0);

extern "C" M2C_UNK func_003C7EF0__0021FEB4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__0021FEB4 __asm__("D_0066AAE0");

extern "C" void func_0021FEB4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__0021FEB4;
    if (temp_5 != 0) {
        func_003C7EF0__0021FEB4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_0021FEE4(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_0021FF00(void) {
    func_0044B090();
}

INCLUDE_ASM("asm/nonmatchings/cod/0021FDB0", func_0021FF1C);

extern "C" void func_0021FFD0(void) {
}
