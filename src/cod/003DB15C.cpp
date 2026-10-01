#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB15C);

extern "C" M2C_UNK func_003DE03C(s32, s32, s32);

extern "C" void func_003DB5D4(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003DE03C(arg1, arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB5F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661200);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661210);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661220);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661230);

INCLUDE_RODATA("asm/nonmatchings/cod/003DB15C", D_00661240);

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DB640);

INCLUDE_ASM("asm/nonmatchings/cod/003DB15C", func_003DBA28);
