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

/* m2c --context */
extern "C" void * func_001D54E8__001D9B84(void *, s32, s32) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00636BB8__001D9B84 __asm__("D_00636BB8");

extern "C" void *func_001D9B84(void *arg0, s32 arg1, s32 arg2) {
    func_001D54E8__001D9B84(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636BB8__001D9B84;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001D9BBC(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00636BB8__001D9BBC __asm__("D_00636BB8");

extern "C" void func_001D9BBC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636BB8__001D9BBC;
    func_001D564C__001D9BBC(arg0);
}
