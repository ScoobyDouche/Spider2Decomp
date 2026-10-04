#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D54E8", func_001D54E8);

extern "C" M2C_UNK func_001C8888__001D564C(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636D78__001D564C __asm__("D_00636D78");

extern "C" void func_001D564C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636D78__001D564C;
    func_001C8888__001D564C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001D54E8", func_001D5674);
