#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020DC24);

extern "C" M2C_UNK func_00457E14(void *, s32);

extern "C" void func_0020E060(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x74) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x78) = fparg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x92) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x92) = 0;
    }
    func_00457E14(arg0 + 0x7C, arg3);
}

INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020E0B0);

INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020E6F4);

INCLUDE_ASM("asm/nonmatchings/cod/0020DC24", func_0020E744);
