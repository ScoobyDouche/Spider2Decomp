#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0B70);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0D48);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0FAC);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E1294);

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E1404);

extern "C" void func_001E14B4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E14BC);

extern "C" M2C_UNK func_001C8BCC();
extern "C" s32 D_005E0568;

extern "C" void func_001E1564(void) {
    func_001C8BCC();
    D_005E0568 += 1;
}

extern "C" M2C_UNK func_001D54E8__001E1590(void *) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00635458__001E1590 __asm__("D_00635458");

extern "C" void *func_001E1590(void *arg0) {
    func_001D54E8__001E1590(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635458__001E1590;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001E15C4(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635458__001E15C4 __asm__("D_00635458");

extern "C" void func_001E15C4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635458__001E15C4;
    func_001D564C__001E15C4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E15EC);
