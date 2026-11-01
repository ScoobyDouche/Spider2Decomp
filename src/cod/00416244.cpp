#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00416244", func_00416244);

extern "C" s32 func_00416670(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f3 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0);
    temp_f2 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg2, f32 *, 8);
    temp_f4 = (temp_f3 * M2C_FIELD(arg1, f32 *, 0)) + (temp_f2 * M2C_FIELD(arg1, f32 *, 4)) + (temp_f0 * M2C_FIELD(arg1, f32 *, 8));
    temp_f0_2 = (temp_f4 * temp_f4) - (((temp_f3 * temp_f3) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)) - *arg3);
    if (!(temp_f0_2 >= 0.0f)) {
        return 0;
    }
    temp_f0_3 = sqrtf(temp_f0_2);
    temp_f1 = -temp_f4;
    *arg4 = temp_f1 - temp_f0_3;
    *arg5 = temp_f1 + temp_f0_3;
    return 1;
}
