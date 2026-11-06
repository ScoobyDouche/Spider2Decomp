#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001F2504__004C519C(void *, s64 *, f32 *, s32) __asm__("func_001F2504");
extern "C" M2C_UNK func_003B2608__004C519C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006764D8__004C519C __asm__("D_006764D8");
extern "C" M2C_UNK D_006764F8__004C519C __asm__("D_006764F8");
extern "C" M2C_UNK D_00676518__004C519C __asm__("D_00676518");

extern "C" s32 func_004C519C(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__004C519C(sp, &D_006764D8__004C519C, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x17C);
    goto block_23;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__004C519C(sp, &D_006764F8__004C519C, 0x33);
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
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x180);
    goto block_23;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__004C519C(sp, &D_00676518__004C519C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_21;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x178);
    goto block_23;
block_21:
    return func_001F2504__004C519C(arg0, arg1, arg2, arg3);
block_23:
    *arg2 = var_f0;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/004C519C", func_004C5308);
