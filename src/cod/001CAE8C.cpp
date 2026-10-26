#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CAE8C", func_001CAE8C);

extern "C" void func_001CB390(void) {
}

extern "C" M2C_UNK func_001CB9A8__001CB398(s32, s32, u32) __asm__("func_001CB9A8");
extern "C" M2C_UNK func_001CBA34__001CB398(s32, s32, u32) __asm__("func_001CBA34");
extern "C" M2C_UNK func_003B2608__001CB398(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006319B8__001CB398 __asm__("D_006319B8");
extern "C" M2C_UNK D_006319C8__001CB398 __asm__("D_006319C8");

extern "C" s32 func_001CB398(s32 arg0, s64 *arg1, s32 arg2) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001CB398(sp, &D_006319B8__001CB398, 0x33);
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
    func_001CB9A8__001CB398(arg0, arg2, var_6);
    goto block_15;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001CB398(sp, &D_006319C8__001CB398, 0x33);
    var_5_2 = arg1;
    var_6_2 = 0;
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
    if (var_2_2 != 0) {
        goto block_14;
    }
    return 0;
block_14:
    func_001CBA34__001CB398(arg0, arg2, var_6_2);
block_15:
    return 1;
}
