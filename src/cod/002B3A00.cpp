#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3A00", func_002B3A00);

INCLUDE_ASM("asm/nonmatchings/cod/002B3A00", func_002B3C2C);

INCLUDE_ASM("asm/nonmatchings/cod/002B3A00", func_002B3D10);

extern "C" M2C_UNK (*D_005E0E2C)();

extern "C" void func_002B3D38(void) {
    D_005E0E2C();
}

extern "C" M2C_UNK (*D_005E0E30)();

extern "C" void func_002B3D5C(void) {
    D_005E0E30();
}

INCLUDE_RODATA("asm/nonmatchings/cod/002B3A00", D_00644480);
