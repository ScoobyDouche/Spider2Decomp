#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_001B0B9C__001B1528(void *, s32) __asm__("func_001B0B9C");
extern "C" M2C_UNK func_00328B3C__001B1528(M2C_UNK *) __asm__("func_00328B3C");
extern "C" s32 D_005E1CB8__001B1528 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634A98__001B1528 __asm__("D_00634A98");

extern "C" void func_001B1528(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &D_00634A98__001B1528;
    if (D_005E1CB8__001B1528 == 0) {
        func_00328B3C__001B1528((void *)"ai_locomotion_walk_commander::~ai_locomotion_walk_commander()");
    }
    func_001B0B9C__001B1528(arg0, arg1);
}

extern "C" void func_001B1584(void) {
}

extern "C" void func_001B158C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001B1528", func_001B1594);
