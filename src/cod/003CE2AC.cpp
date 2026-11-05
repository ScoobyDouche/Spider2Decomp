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

extern "C" void *func_00139810__003CE36C(M2C_UNK) __asm__("func_00139810");

extern "C" s32 *func_003CE36C(s32 *arg0) {
    char sm2_pad[24];
    void *temp_17;
    void *temp_2;

    temp_17 = arg0 + 8;
    *arg0 = 0;
    M2C_FIELD(temp_17, void **, 4) = NULL;
    temp_2 = func_00139810__003CE36C(0xC);
    M2C_FIELD(temp_2, void **, 0) = temp_2;
    M2C_FIELD(temp_2, void **, 4) = temp_2;
    M2C_FIELD(temp_17, void **, 4) = temp_2;
    return arg0;
}

/* m2c --context */
extern "C" void func_001395AC__003CE3BC(void *, s32) __asm__("func_001395AC");
extern "C" void func_003CA23C__003CE3BC(void *) __asm__("func_003CA23C");
extern "C" void func_003D8F14__003CE3BC(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003CE3BC(s32 arg0, s32 arg1) {
    void *temp_16;
    void *temp_4;

    temp_16 = arg0 + 0x14;
    func_003CA23C__003CE3BC(temp_16);
    temp_4 = M2C_FIELD(temp_16, void **, 4);
    if (temp_4 != NULL) {
        func_001395AC__003CE3BC(temp_4, 0xC);
    }
    func_003D8F14__003CE3BC((void *) arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003CE2AC", func_003CE41C);
