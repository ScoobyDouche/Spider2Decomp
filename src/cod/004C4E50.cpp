#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004C4E50", func_004C4E50);

extern "C" s32 func_001F24E0__004C5034(void *, s64 *, s32, f32) __asm__("func_001F24E0");
extern "C" M2C_UNK func_003B2608__004C5034(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006764D8__004C5034 __asm__("D_006764D8");
extern "C" M2C_UNK D_006764F8__004C5034 __asm__("D_006764F8");
extern "C" M2C_UNK D_00676518__004C5034 __asm__("D_00676518");

extern "C" s32 func_004C5034(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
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

    func_003B2608__004C5034(sp, &D_006764D8__004C5034, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x17C) = fparg0;
    goto block_23;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__004C5034(sp, &D_006764F8__004C5034, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x180) = fparg0;
    goto block_23;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__004C5034(sp, &D_00676518__004C5034, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x178) = fparg0;
    goto block_23;
block_21:
    return func_001F24E0__004C5034(arg0, arg1, arg2, fparg0);
block_23:
    return 1;
}
