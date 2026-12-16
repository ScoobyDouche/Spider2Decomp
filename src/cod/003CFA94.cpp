#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__003CFA94(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660D70__003CFA94 __asm__("D_00660D70");

extern "C" void func_003CFA94(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00660D70__003CFA94;
    if (temp_5 != 0) {
        func_003C7EF0__003CFA94(arg0, temp_5);
    }
}

extern "C" int func_003CFAC4(void) {
    return 0;
}

extern "C" M2C_UNK func_003CAD68(M2C_UNK, M2C_UNK);

extern "C" void func_003CFACC(void) {
    func_003CAD68(1, 0xFFFF);
}

extern "C" M2C_UNK func_003CAD68(M2C_UNK, M2C_UNK);

extern "C" void func_003CFAEC(void) {
    func_003CAD68(0, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003CFB0C);

INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003CFCA8);

INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003D0500);
