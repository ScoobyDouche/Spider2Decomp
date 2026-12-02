#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00156A6C(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    temp_2 = arg0 + 0x48;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    temp_f0_3 = fabsf(fparg0);
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
    M2C_FIELD(arg0, f32 *, 0x54) = temp_f0_3;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5A) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x5A) = 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5B) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x5B) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00156A6C", func_00156A6C);
#endif

extern "C" void func_00156B20(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    f32 temp_f12;
    void *temp_2;

    temp_2 = arg0 + 0x48;
    temp_f12 = fabsf(fparg0);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x54) = temp_f12;
    M2C_FIELD(arg0, s8 *, 0x58) = 1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5A) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x5A) = 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s8 *, 0x5B) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x5B) = 0;
}

/* m2c --context */
extern "C" void func_00156A6C__00156B74(void *, void *, s32, s32, f32) __asm__("func_00156A6C");
extern "C" void func_00156B74(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    func_00156A6C__00156B74(arg0, arg1, arg2, M2C_FIELD(arg0, s8 *, 0x5B) != 0, fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x5B) == 0) {
        M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00156A6C", func_00156BB4);
