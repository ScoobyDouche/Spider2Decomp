#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F8A50", func_003F8A50);

INCLUDE_ASM("asm/nonmatchings/cod/003F8A50", func_003F8E38);

/* m2c --context */
extern "C" M2C_UNK D_006624A8__003F8F90 __asm__("D_006624A8");

extern "C" s32 *func_003F8F90(void *arg0) {
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006624A8__003F8F90;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_003C7EF0__003F8FB4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665A00__003F8FB4 __asm__("D_00665A00");

extern "C" void func_003F8FB4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00665A00__003F8FB4;
    if (temp_5 != 0) {
        func_003C7EF0__003F8FB4(arg0, temp_5);
    }
}
