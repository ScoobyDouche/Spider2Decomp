#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A3F00", func_001A3F00);

INCLUDE_ASM("asm/nonmatchings/cod/001A3F00", func_001A4BC8);

extern "C" M2C_UNK func_002B0F64__001A4C40(void *) __asm__("func_002B0F64");
extern "C" M2C_UNK D_0062C4A8__001A4C40 __asm__("D_0062C4A8");

extern "C" void func_001A4C40(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C4A8__001A4C40;
    func_002B0F64__001A4C40(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A3F00", D_0062C458);
