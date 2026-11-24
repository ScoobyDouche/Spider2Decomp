#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440194);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_004402D0(void *arg0) {
    s32 var_3;
    s64 *var_2;
    void *temp_3;

    var_3 = 3;
    var_2 = arg0 + 0x18;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    temp_3 = arg0 + 0x20;
    M2C_SFIELD(arg0, f32 *, 0x20) = 0.25f;
    M2C_SFIELD(temp_3, f32 *, 8) = 0.25f;
    M2C_SFIELD(temp_3, f32 *, 0xC) = 1.0f;
    M2C_SFIELD(temp_3, f32 *, 4) = 0.25f;
    M2C_SFIELD(arg0, s32 *, 0x30) = 0;
    M2C_SFIELD(arg0, s32 *, 0x3C) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_004402D0);
#endif

extern "C" M2C_UNK func_003C7EF0__00440330(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_00440330(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__00440330(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440354);

INCLUDE_ASM("asm/nonmatchings/cod/00440194", func_00440430);

INCLUDE_RODATA("asm/nonmatchings/cod/00440194", D_00669F78);
