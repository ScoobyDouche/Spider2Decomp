#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/005120B0", func_005120B0);

INCLUDE_ASM("asm/nonmatchings/cod/005120B0", func_00512228);

extern "C" M2C_UNK func_005120B0(M2C_UNK, M2C_UNK);

extern "C" void func_00512240(void) {
    func_005120B0(1, 0xFFFF);
}

extern "C" M2C_UNK func_005120B0(M2C_UNK, M2C_UNK);

extern "C" void func_00512260(void) {
    func_005120B0(0, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/005120B0", D_0067A348);
