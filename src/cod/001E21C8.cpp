#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E21C8", func_001E21C8);

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E238C(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001E23A8(void) {
    func_001D84B0();
}

INCLUDE_ASM("asm/nonmatchings/cod/001E21C8", func_001E23C4);

extern "C" M2C_UNK func_001D564C__001E2464(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_006350D8__001E2464 __asm__("D_006350D8");

extern "C" void func_001E2464(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006350D8__001E2464;
    func_001D564C__001E2464(arg0);
}
