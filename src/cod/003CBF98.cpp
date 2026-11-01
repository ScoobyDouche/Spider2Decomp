#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CBF98);

extern "C" M2C_UNK func_003C7EF0__003CC010(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CC010 __asm__("D_00660DD8");

extern "C" void func_003CC010(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CC010;
    if (temp_5 != 0) {
        func_003C7EF0__003CC010(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_00391A1C__003CC040(void *, f32) __asm__("func_00391A1C");

extern "C" void func_003CC040(void *arg0, void *arg1, void *arg2) {
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;

    if (M2C_FIELD(arg0, s8 *, 0x10) != 0) {
        temp_f2 = M2C_FIELD(arg2, f32 *, 0x9C);
        M2C_FIELD(arg0, f32 *, 4) = temp_f2;
        if (M2C_FIELD(arg1, f32 *, 0x14) > 0.0f) {
            var_f0 = M2C_FIELD(arg0, f32 *, 8) - temp_f2;
            goto block_6;
        }
    } else if (M2C_FIELD(arg0, s8 *, 0x11) != 0) {
        temp_f2_2 = M2C_FIELD(arg2, f32 *, 0x9C);
        M2C_FIELD(arg0, f32 *, 8) = temp_f2_2;
        if (M2C_FIELD(arg1, f32 *, 0x14) > 0.0f) {
            var_f0 = temp_f2_2 - M2C_FIELD(arg0, f32 *, 4);
block_6:
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (var_f0 / M2C_FIELD(arg1, f32 *, 0x14));
        }
    }
    func_00391A1C__003CC040(arg2, M2C_FIELD(arg0, f32 *, 4));
}

extern "C" M2C_UNK func_00391A1C(s32, f32);

extern "C" void func_003CC0D4(void *arg0, s32, s32 arg2) {
    func_00391A1C(arg2, M2C_FIELD(arg0, f32 *, 8));
}

/* m2c --context */
extern "C" void func_00391A1C__003CC0F4(void *, f32) __asm__("func_00391A1C");
extern "C" void func_003CC0F4(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    func_00391A1C__003CC0F4(arg2, M2C_FIELD(arg2, f32 *, 0xA0) + (M2C_FIELD(arg0, f32 *, 0xC) * fparg0));
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBF98", func_003CC120);
