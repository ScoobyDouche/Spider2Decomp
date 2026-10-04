#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_004D3514__003CE2AC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065F830__003CE2AC __asm__("D_0065F830");

extern "C" void func_003CE2AC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065F830__003CE2AC;
    if (temp_5 != 0) {
        func_004D3514__003CE2AC(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE2DC(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065F830__003CE2DC __asm__("D_0065F830");

extern "C" void func_003CE2DC(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065F830__003CE2DC;
    if (temp_5 != 0) {
        func_004D3514__003CE2DC(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE30C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FCE8__003CE30C __asm__("D_0065FCE8");

extern "C" void func_003CE30C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FCE8__003CE30C;
    if (temp_5 != 0) {
        func_004D3514__003CE30C(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_004D3514__003CE33C(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_0065FCE8__003CE33C __asm__("D_0065FCE8");

extern "C" void func_003CE33C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0065FCE8__003CE33C;
    if (temp_5 != 0) {
        func_004D3514__003CE33C(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003CE2AC", func_003CE36C);

INCLUDE_ASM("asm/nonmatchings/cod/003CE2AC", func_003CE3BC);

INCLUDE_ASM("asm/nonmatchings/cod/003CE2AC", func_003CE41C);
