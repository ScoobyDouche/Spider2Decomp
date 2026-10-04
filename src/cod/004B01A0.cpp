#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B01A0", func_004B01A0);

INCLUDE_ASM("asm/nonmatchings/cod/004B01A0", func_004B0284);

extern "C" void func_004B0368(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x24);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x24) = (s32) (temp_2_2 + arg2);
    }
}

extern "C" s32 func_0051473C(s32);

extern "C" void func_004B0390(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x28) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x24));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B03C8(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x28));
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B0400(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B0400 __asm__("D_006744A0");

extern "C" void func_004B0400(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B0400;
    if (temp_5 != 0) {
        func_003C7EF0__004B0400(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B0430(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B0430 __asm__("D_006744C8");

extern "C" void func_004B0430(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B0430;
    if (temp_5 != 0) {
        func_003C7EF0__004B0430(arg0, temp_5);
    }
}
