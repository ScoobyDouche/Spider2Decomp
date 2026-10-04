#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00101628);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102004);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_001026C8);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_0010284C);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102918);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00102D68);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103228);

extern "C" M2C_UNK func_00104D80__0010326C(void *, M2C_UNK) __asm__("func_00104D80");

extern "C" void func_0010326C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + 1);
    func_00104D80__0010326C(arg0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00101628", D_00626168);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103298);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103310);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103428);

INCLUDE_ASM("asm/nonmatchings/cod/00101628", func_00103540);
