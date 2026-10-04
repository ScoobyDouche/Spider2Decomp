#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AFFB4", func_004AFFB4);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B0114(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B0140(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B0140 __asm__("D_006744A0");

extern "C" void func_004B0140(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B0140;
    if (temp_5 != 0) {
        func_003C7EF0__004B0140(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B0170(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B0170 __asm__("D_006744C8");

extern "C" void func_004B0170(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B0170;
    if (temp_5 != 0) {
        func_003C7EF0__004B0170(arg0, temp_5);
    }
}
