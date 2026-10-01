#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3BA8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3CB8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3D34);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B284;

extern "C" void func_004D3D70(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B284 = D_0060A530;
    }
}

extern "C" void func_004D3D98(void) {
    func_004D3D70(1, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3DB8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3EAC);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3F08);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3F78);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D3FE8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D403C);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D40A8);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4124);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4168);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D41C0);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4278);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D434C);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4424);

INCLUDE_ASM("asm/nonmatchings/cod/004D3BA8", func_004D4514);

INCLUDE_RODATA("asm/nonmatchings/cod/004D3BA8", D_00677568);
