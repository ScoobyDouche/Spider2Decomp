#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223A94);

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223D8C);

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223E84);

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223F08);

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00223F90);

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00224088);

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00224114);

INCLUDE_ASM("asm/nonmatchings/cod/00223A94", func_00224198);

extern "C" M2C_UNK func_001F27C0(void *, s32);
extern "C" M2C_UNK func_002247FC();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0063D818;

extern "C" void func_002241E0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063D818;
    if (D_005E1CB8 == 0) {
        func_002247FC();
    }
    func_001F27C0(arg0, arg1);
}

extern "C" M2C_UNK func_001F2D60();
extern "C" M2C_UNK func_003F2A30(s32);

extern "C" void func_00224238(void *arg0) {
    func_001F2D60();
    func_003F2A30(M2C_FIELD(arg0, s32 *, 0x128));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00223A94", D_00639E08);
