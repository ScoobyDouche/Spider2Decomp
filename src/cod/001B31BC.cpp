#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B31BC", func_001B31BC);

extern "C" M2C_UNK func_001B12DC(s32);
extern "C" M2C_UNK func_001B158C();

extern "C" void func_001B33E0(s32 arg0) {
    func_001B158C();
    func_001B12DC(arg0);
}

extern "C" M2C_UNK func_001B12F8();
extern "C" M2C_UNK func_001B1584(s32);

extern "C" void func_001B340C(s32 arg0) {
    func_001B12F8();
    func_001B1584(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001B31BC", func_001B3438);
