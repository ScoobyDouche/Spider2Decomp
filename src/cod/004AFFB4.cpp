#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AFFB4", func_004AFFB4);

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B0114(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004AFFB4", func_004B0140);

INCLUDE_ASM("asm/nonmatchings/cod/004AFFB4", func_004B0170);
