#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004B0460", func_004B0460);

INCLUDE_ASM("asm/nonmatchings/cod/004B0460", func_004B0544);

extern "C" void func_004B0628(s32, void *arg1, s32 arg2) {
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

extern "C" void func_004B0650(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x28) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x24));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B0688(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x28));
    M2C_FIELD(arg1, s32 *, 0x28) = 0;
}
