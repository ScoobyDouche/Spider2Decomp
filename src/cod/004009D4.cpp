#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_004009D4);

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00401250);

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00401408);

extern "C" M2C_UNK func_00402494();

extern "C" void func_00402478(void) {
    func_00402494();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_00402494__def(void *arg0, s32 arg1, s32 arg2, void *arg3) __asm__("func_00402494");
extern "C" void func_00402494__def(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;

    temp_5 = M2C_FIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_5 & 0xF);
    if (temp_2 < 0x10U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
    }
    temp_4 = M2C_FIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_4 & 3);
    if (temp_2_2 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_4_2 = M2C_FIELD(arg3, s32 *, 4) + 0xC00;
    temp_2_3 = 4 - (temp_4_2 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_2_3 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    temp_4_3 = M2C_FIELD(arg3, s32 *, 4) + 0xC00;
    temp_2_4 = 4 - (temp_4_3 & 3);
    M2C_FIELD(arg3, s32 *, 4) = temp_4_3;
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_4);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg3, s32 *, 4) = (s32) (M2C_FIELD(arg3, s32 *, 4) + 0x300);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402494);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004009D4", D_006621E8);

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402548);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584F88__00402C4C(f32, f32) __asm__("func_00584F88");

extern "C" f32 func_00402C4C(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    f32 var_f0;

    if (fparg0 < 0.0f) {
        var_f0 = -func_00584F88__00402C4C(-fparg0 * M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x18));
    } else {
        var_f0 = func_00584F88__00402C4C(fparg0 * M2C_FIELD(arg0, f32 *, 0xC), M2C_FIELD(arg0, f32 *, 0x18));
    }
    return (var_f0 * M2C_FIELD(arg0, f32 *, 0x14)) + M2C_FIELD(arg0, f32 *, 0x10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402C4C);
#endif

extern "C" f32 func_00584F88__00402CC0(f32, f32) __asm__("func_00584F88");
extern "C" f32 func_00402CC0(f32 x, void *p) {
    return func_00584F88__00402CC0(x, *(f32 *)((char *)p + 0x1C));
}

INCLUDE_ASM("asm/nonmatchings/cod/004009D4", func_00402CDC);

INCLUDE_RODATA("asm/nonmatchings/cod/004009D4", D_00662228);
