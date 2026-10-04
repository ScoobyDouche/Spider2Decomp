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

extern "C" M2C_UNK func_001C8888__001DA5D4(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636698__001DA5D4 __asm__("D_00636698");

extern "C" void func_001DA5D4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636698__001DA5D4;
    func_001C8888__001DA5D4(arg0);
}
