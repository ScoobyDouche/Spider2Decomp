#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3A00", func_002B3A00);

INCLUDE_ASM("asm/nonmatchings/cod/002B3A00", func_002B3C2C);

extern "C" M2C_UNK func_001CF1C8__002B3D10(void *) __asm__("func_001CF1C8");
extern "C" M2C_UNK D_00647100__002B3D10 __asm__("D_00647100");

extern "C" void func_002B3D10(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00647100__002B3D10;
    func_001CF1C8__002B3D10(arg0);
}

extern "C" M2C_UNK (*D_005E0E2C)();

extern "C" void func_002B3D38(void) {
    D_005E0E2C();
}

extern "C" M2C_UNK (*D_005E0E30)();

extern "C" void func_002B3D5C(void) {
    D_005E0E30();
}

INCLUDE_RODATA("asm/nonmatchings/cod/002B3A00", D_00644480);
