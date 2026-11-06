#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B0214", func_001B0214);

extern "C" void func_001B0524(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001B0214", func_001B052C);

extern "C" s32 func_001ABCD8__001B0714(void *, s64 *, s32, f32) __asm__("func_001ABCD8");
extern "C" M2C_UNK func_003B2608__001B0714(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630D40__001B0714 __asm__("D_00630D40");
extern "C" M2C_UNK D_00630D50__001B0714 __asm__("D_00630D50");

extern "C" s32 func_001B0714(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001B0714(sp, &D_00630D40__001B0714, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x1E8) = fparg0;
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001B0714(sp, &D_00630D50__001B0714, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0x1EC) = fparg0;
    goto block_16;
block_14:
    return func_001ABCD8__001B0714(arg0, arg1, arg2, fparg0);
block_16:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D40);

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D50);

INCLUDE_RODATA("asm/nonmatchings/cod/001B0214", D_00630D78);
