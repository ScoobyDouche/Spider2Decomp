#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AFAFC", func_004AFAFC);

INCLUDE_ASM("asm/nonmatchings/cod/004AFAFC", func_004AFBE0);

extern "C" void func_004AFCC4(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_2_2 + arg2);
    }
}

extern "C" s32 func_0051473C(s32);

extern "C" void func_004AFCEC(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x24) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x20));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004AFD24(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x24));
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004AFAFC", func_004AFD5C);

INCLUDE_ASM("asm/nonmatchings/cod/004AFAFC", func_004AFD8C);
