#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176770);

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176A98);

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176BA4);

extern "C" s32 func_00176D60(void *arg0) {
    s32 temp_3;
    s32 var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x8C);
    var_4 = 0;
    if ((temp_3 == 1) || (temp_3 == 6)) {
        var_4 = 1;
    }
    return var_4;
}

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176D88);

extern "C" M2C_UNK func_00453F5C(s32, s32, M2C_UNK);

extern "C" void func_00176E1C(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x99) != 0) {
        func_00453F5C(M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x9C), 1);
        M2C_FIELD(arg0, s8 *, 0x99) = 0;
    }
}

extern "C" int func_00176E58(void) {
    return 1;
}

extern "C" void func_00176E60(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00176770", D_0062ACF0);

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176E68);

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00177A38);

INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00177B68);
