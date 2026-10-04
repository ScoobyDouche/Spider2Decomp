#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B0A88", func_004B0A88);

INCLUDE_ASM("asm/nonmatchings/cod/004B0A88", func_004B0B6C);

extern "C" void func_004B0CC4(s32, void *arg1, s32 arg2) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004B0A88", func_004B0CDC);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B0D54(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B0D80(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B0D80 __asm__("D_006744A0");

extern "C" void func_004B0D80(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B0D80;
    if (temp_5 != 0) {
        func_003C7EF0__004B0D80(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B0DB0(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B0DB0 __asm__("D_006744C8");

extern "C" void func_004B0DB0(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B0DB0;
    if (temp_5 != 0) {
        func_003C7EF0__004B0DB0(arg0, temp_5);
    }
}
