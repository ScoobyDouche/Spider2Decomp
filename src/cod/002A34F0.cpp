#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002A34F0", func_002A34F0);

extern "C" void func_002A3B64(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1F2D) = 1;
}

extern "C" M2C_UNK func_002A34F0(M2C_UNK, M2C_UNK);

extern "C" void func_002A3B70(void) {
    func_002A34F0(1, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643734);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643740);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643750);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643770);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643778);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643780);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643790);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_006437A0);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_006437B0);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_006437C0);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_006437D0);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_006437E0);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_006437F0);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643800);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643810);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643820);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643830);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643868);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643888);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_006438D8);

INCLUDE_RODATA("asm/nonmatchings/cod/002A34F0", D_00643B4C);

INCLUDE_ASM("asm/nonmatchings/cod/002A34F0", func_002A3B90);

INCLUDE_ASM("asm/nonmatchings/cod/002A34F0", func_002A3ED8);

/* m2c --context */
extern "C" void func_002A400C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_3;
    void *var_2;

    var_2 = arg0 + 0x2C;
    var_3 = 3;
    do {
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, 0x70) = 0;
        M2C_FIELD(var_2, s32 *, 0x90) = 0;
        M2C_FIELD(var_2, s32 *, 0x80) = 0;
        var_2 += 4;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
    M2C_FIELD(arg0, s32 *, 0x54) = arg3;
    M2C_FIELD(arg0, s32 *, 0x58) = arg4;
    M2C_FIELD(arg0, s32 *, 0x5C) = arg5;
    M2C_FIELD(arg0, s32 *, 0x68) = 0x19;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x13F) = 0;
    M2C_FIELD(arg0, s8 *, 0x140) = 0;
    M2C_FIELD(arg0, s8 *, 0x139) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0x141) = 1;
}
