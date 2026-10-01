#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D99D4", func_001D99D4);

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001D9B40(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001D9B5C(void *arg0) {
    func_001D84B0();
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001D99D4", func_001D9B84);

INCLUDE_ASM("asm/nonmatchings/cod/001D99D4", func_001D9BBC);
