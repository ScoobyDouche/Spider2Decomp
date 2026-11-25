#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C4EFC(void *arg0, void *arg1, s32 arg2, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    temp_2 = arg0 + 0x2C;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg2;
    M2C_FIELD(arg0, f32 *, 0x44) = fparg1;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x2C);
    temp_f0 = M2C_FIELD(temp_2, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 8);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C4EFC", func_001C4EFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001C4EFC", func_001C4F94);

INCLUDE_ASM("asm/nonmatchings/cod/001C4EFC", func_001C5130);
