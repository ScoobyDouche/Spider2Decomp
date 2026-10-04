#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DCAA0", func_001DCAA0);

INCLUDE_ASM("asm/nonmatchings/cod/001DCAA0", func_001DCB0C);

INCLUDE_ASM("asm/nonmatchings/cod/001DCAA0", func_001DCC5C);

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001DCCE8(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001DCD04(void) {
    func_001D84B0();
}

INCLUDE_ASM("asm/nonmatchings/cod/001DCAA0", func_001DCD20);

extern "C" M2C_UNK func_001C8888__001DCD80(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635FF8__001DCD80 __asm__("D_00635FF8");

extern "C" void func_001DCD80(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635FF8__001DCD80;
    func_001C8888__001DCD80(arg0);
}
