#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DA378", func_001DA378);

INCLUDE_ASM("asm/nonmatchings/cod/001DA378", func_001DA448);

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001DA514(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001DA530(void *arg0) {
    func_001D84B0();
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001DA378", func_001DA558);

INCLUDE_ASM("asm/nonmatchings/cod/001DA378", func_001DA5D4);
