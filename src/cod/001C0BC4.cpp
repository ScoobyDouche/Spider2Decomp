#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0BC4);

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0DE8);

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C0E4C);

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C12CC);

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C13EC);

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C156C);

extern "C" M2C_UNK func_00457E14(s32);

extern "C" void func_001C15D0(void *arg0, s32, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    func_00457E14(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C0BC4", func_001C1610);

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C1664(void) {
    func_001C0A84();
}
