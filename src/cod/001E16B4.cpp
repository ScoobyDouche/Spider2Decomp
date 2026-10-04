#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E16B4);

INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1780);

extern "C" M2C_UNK func_001D78F0(s32, s32);
extern "C" M2C_UNK func_001E1780();

extern "C" void func_001E1A34(s32 arg0, s32 arg1) {
    func_001E1780();
    func_001D78F0(arg0, arg1);
}

extern "C" M2C_UNK func_001D7B8C();

extern "C" void func_001E1A70(void) {
    func_001D7B8C();
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E1A8C(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001E1AA8(void) {
    func_001D84B0();
}

INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1AC4);

extern "C" M2C_UNK func_001D564C__001E1BB4(void *) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635298__001E1BB4 __asm__("D_00635298");

extern "C" void func_001E1BB4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635298__001E1BB4;
    func_001D564C__001E1BB4(arg0);
}

extern "C" M2C_UNK func_001D6E20();

extern "C" void func_001E1BDC(void) {
    func_001D6E20();
}

INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1BF8);

INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1D60);

INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1E7C);

INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E1F88);

extern "C" void func_001E2000(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001E16B4", func_001E2008);

INCLUDE_RODATA("asm/nonmatchings/cod/001E16B4", D_006323A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001E16B4", D_006323B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001E16B4", D_006323C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001E16B4", D_006323D0);
