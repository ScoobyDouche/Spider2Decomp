#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00131540(s32 arg0, void *arg1, void *arg2) {
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_2 = arg0 + 8;
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_3 = arg0 + 0x1C;
    temp_4 = arg0 + 0x30;
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 0) * 6.2831855f);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 4) * 6.2831855f);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 8) * 6.2831855f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131540);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131598);

INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131800);

INCLUDE_ASM("asm/nonmatchings/cod/00131540", func_00131968);
