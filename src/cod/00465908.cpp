#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_00465A48__ext() __asm__("func_00465A48");

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465908);

extern "C" s32 D_00609074;
extern "C" s32 D_00609078;
extern "C" s32 D_0060907C;

extern "C" s32 func_00465A0C(void) {
    s32 var_4;

    var_4 = 0;
    if ((D_00609074 != 0) || (D_00609078 != 0) || (D_0060907C != 0)) {
        var_4 = 1;
    }
    return var_4;
}

extern "C" s32 func_003B366C__00465A48(M2C_UNK) __asm__("func_003B366C");

extern "C" s32 func_00465A48(s32 arg0) {
    M2C_UNK var_4;
    s32 var_3;

    var_3 = 0;
    if ((arg0 == 1) || (arg0 == 3)) {
        var_4 = 3;
        goto block_7;
    }
    if (arg0 == 2) {
        var_4 = 4;
        goto block_7;
    }
    if (arg0 == 4) {
        var_4 = 5;
block_7:
        var_3 = func_003B366C__00465A48(var_4);
    }
    return var_3;
}

extern "C" void *func_00465A48__ext() __asm__("func_00465A48");

extern "C" s32 func_00465AA8(void) {
    void *temp_2;

    temp_2 = func_00465A48__ext();
    return (s32) (M2C_FIELD(temp_2, s32 *, 8) - M2C_FIELD(temp_2, s32 *, 4)) >> 2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465AD4);

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465BE4);

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465CF4);

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465E04);

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465E5C);

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465EB4);

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00466244);

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_004663CC);

extern "C" M2C_UNK func_003B4F18(s32, M2C_UNK *);
extern "C" M2C_UNK func_00465EB4();
extern "C" M2C_UNK func_003D30D0;

extern "C" void func_004664DC(s32, s32, s32 arg2) {
    func_00465EB4();
    func_003B4F18(func_00465A48__ext(arg2) + 0x18, &func_003D30D0);
}

extern "C" M2C_UNK func_00466244();

extern "C" void func_00466518(s32, s32, s32 arg2) {
    func_00466244();
    func_003B4F18(func_00465A48__ext(arg2) + 0x18, &func_003D30D0);
}
