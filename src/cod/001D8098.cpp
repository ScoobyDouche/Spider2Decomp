#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D8098", func_001D8098);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D8494(void) {
    func_001C8BA0();
}

INCLUDE_ASM("asm/nonmatchings/cod/001D8098", func_001D84B0);

INCLUDE_ASM("asm/nonmatchings/cod/001D8098", func_001D84F4);

extern "C" M2C_UNK func_001D564C__001D8598(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_006369F8__001D8598 __asm__("D_006369F8");

extern "C" void func_001D8598(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006369F8__001D8598;
    func_001D564C__001D8598(arg0);
}
