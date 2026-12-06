#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 129/129 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__00131E70(s32, s32, f32) __asm__("func_004141F0");
extern "C" f32 func_00584E48__00131E70(f32, f32) __asm__("func_00584E48");

extern "C" void func_00131E70(s32 arg0, f32 fparg0) {
    s32 sp[1];
    M2C_UNK sp4;
    f32 sp8;
    M2C_UNK spC;
    f32 sp10;
    M2C_UNK sp14[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;

    temp_16 = arg0 + 8;
    if (fabsf(M2C_FIELD(temp_16, f32 *, 4)) > 0.0001f) {
        temp_f0 = M2C_FIELD(temp_16, f32 *, 0x10) + (M2C_FIELD(temp_16, f32 *, 8) * fparg0);
        if (temp_f0 >= 0.0f) {
            var_f0 = func_00584E48__00131E70(temp_f0, 6.2831855f);
        } else {
            var_f0 = 6.2831855f - func_00584E48__00131E70(-temp_f0, 6.2831855f);
        }
        M2C_FIELD(temp_16, f32 *, 0x10) = var_f0;
        func_004141F0__00131E70((s32) sp, (s32) &sp4, var_f0);
        M2C_FIELD(temp_16, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (M2C_FIELD(temp_16, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x0))));
    } else {
        M2C_FIELD(temp_16, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 8);
    }
    temp_16_2 = arg0 + 0x1C;
    if (fabsf(M2C_FIELD(temp_16_2, f32 *, 4)) > 0.0001f) {
        temp_f0_2 = M2C_FIELD(temp_16_2, f32 *, 0x10) + (M2C_FIELD(temp_16_2, f32 *, 8) * fparg0);
        if (temp_f0_2 >= 0.0f) {
            var_f0_2 = func_00584E48__00131E70(temp_f0_2, 6.2831855f);
        } else {
            var_f0_2 = 6.2831855f - func_00584E48__00131E70(-temp_f0_2, 6.2831855f);
        }
        M2C_FIELD(temp_16_2, f32 *, 0x10) = var_f0_2;
        func_004141F0__00131E70((s32) &sp8, (s32) &spC, var_f0_2);
        M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + (M2C_FIELD(temp_16_2, f32 *, 4) * sp8));
    } else {
        M2C_FIELD(temp_16_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x1C);
    }
    temp_16_3 = arg0 + 0x30;
    if (fabsf(M2C_FIELD(temp_16_3, f32 *, 4)) > 0.0001f) {
        temp_f0_3 = M2C_FIELD(temp_16_3, f32 *, 0x10) + (M2C_FIELD(temp_16_3, f32 *, 8) * fparg0);
        if (temp_f0_3 >= 0.0f) {
            var_f0_3 = func_00584E48__00131E70(temp_f0_3, 6.2831855f);
        } else {
            var_f0_3 = 6.2831855f - func_00584E48__00131E70(-temp_f0_3, 6.2831855f);
        }
        M2C_FIELD(temp_16_3, f32 *, 0x10) = var_f0_3;
        func_004141F0__00131E70((s32) &sp10, (s32) sp14, var_f0_3);
        M2C_FIELD(temp_16_3, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + (M2C_FIELD(temp_16_3, f32 *, 4) * sp10));
        return;
    }
    M2C_FIELD(temp_16_3, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00131E70", func_00131E70);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00131E70", func_001320D8);

INCLUDE_ASM("asm/nonmatchings/cod/00131E70", func_00132340);
