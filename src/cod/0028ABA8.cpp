#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028ABA8);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028AFAC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B034);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B180);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B1DC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B2B8);

extern "C" s32 func_0028B310(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x1CDC);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s8 *, 0x7B2) != 0;
    }
    return var_2;
}

extern "C" void func_0028B32C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1F2C) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1F2C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B344);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B6DC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B784);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B890);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028B974);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BACC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BC40);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BCC4);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BD7C);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BD9C);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028BEAC);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C05C);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C6D0);

extern "C" void func_0028C7C8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C7D0);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C81C);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C8E8);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028C9D4);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028CB44);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028D010);

INCLUDE_ASM("asm/nonmatchings/cod/0028ABA8", func_0028D104);
