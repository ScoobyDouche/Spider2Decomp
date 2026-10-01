#include "common.h"
#include "m2c_macros.h"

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

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00465A48);

extern "C" void *func_00465A48();

extern "C" s32 func_00465AA8(void) {
    void *temp_2;

    temp_2 = func_00465A48();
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

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_004664DC);

INCLUDE_ASM("asm/nonmatchings/cod/00465908", func_00466518);
