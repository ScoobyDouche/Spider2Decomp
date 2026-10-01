#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_003539A4);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353B1C);

INCLUDE_RODATA("asm/nonmatchings/cod/003539A4", D_00652348);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353BAC);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353C8C);

extern "C" M2C_UNK func_00351F90();

extern "C" void func_00353E14(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x14) >= 0) && (M2C_FIELD(arg0, s8 *, 0x60) == 0)) {
        func_00351F90();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353E48);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353F5C);

extern "C" void *D_005E20CC;

extern "C" s32 func_003541A4(void *arg0) {
    s32 temp_3;
    s32 var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x14);
    var_4 = 0;
    if ((temp_3 < 0) || (temp_3 == 2)) {
        var_4 = M2C_FIELD(D_005E20CC, s8 *, 0x1E) == 0;
    }
    return var_4;
}

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_003541D4);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_0035420C);

INCLUDE_RODATA("asm/nonmatchings/cod/003539A4", D_00652370);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00354250);

extern "C" M2C_UNK func_003556AC(s32);

extern "C" void func_0035436C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x62) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x62) = 0;
    }
    func_003556AC(M2C_FIELD(arg0, s32 *, 0x50));
}

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_0035439C);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_003544E0);
