#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00112DF8);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113120);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113290);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113578);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001136C8);

extern "C" void func_001137E0(void *arg0, s32 arg1) {
    s32 var_18;
    void *temp_3;

    var_18 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) || (arg1 != 0)) {
        var_18 = 1;
    }
    if (var_18 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x400000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFBFFFFF);
}

extern "C" void func_00113868(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFBFFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113880);

extern "C" void func_0011390C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0x7FFFFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113924);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001142F8);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114624);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001147D0);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_0011485C);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001148E0);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114990);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114D54);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00115330);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001159C0);

extern "C" void func_00115FE8(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00112DF8", D_00626B08);
