#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 0.75 */
extern "C" M2C_UNK func_001D8098__004C4E50(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" s32 func_001E7FE8__004C4E50(s32, s64 *, f32 *, s32) __asm__("func_001E7FE8");
extern "C" M2C_UNK func_003B2608__004C4E50(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00676490__004C4E50 __asm__("D_00676490");
extern "C" M2C_UNK D_006764A0__004C4E50 __asm__("D_006764A0");
extern "C" M2C_UNK D_006764B0__004C4E50 __asm__("D_006764B0");
extern "C" M2C_UNK D_006764C0__004C4E50 __asm__("D_006764C0");

extern "C" s32 func_004C4E50(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__004C4E50(sp, &D_00676490__004C4E50, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 == *var_4) {
        var_4 += 1;
        var_5 += 1;
        if (var_6 >= 4U) {
            var_2 = 1;
        } else {
            goto loop_1;
        }
    } else {
        var_2 = 0;
    }
    if (var_2 != 0) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0xD8);
        goto block_30;
    }
    func_003B2608__004C4E50(sp, &D_006764A0__004C4E50, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 == *var_4_2) {
        var_4_2 += 1;
        var_5_2 += 1;
        if (var_6_2 >= 4U) {
            var_2_2 = 1;
        } else {
            goto loop_9;
        }
    } else {
        var_2_2 = 0;
    }
    if (var_2_2 != 0) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0xDC);
        goto block_30;
    }
    func_003B2608__004C4E50(sp, &D_006764B0__004C4E50, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 == *var_4_3) {
        var_4_3 += 1;
        var_5_3 += 1;
        if (var_6_3 >= 4U) {
            var_2_3 = 1;
        } else {
            goto loop_16;
        }
    } else {
        var_2_3 = 0;
    }
    if (var_2_3 != 0) {
        var_f0 = M2C_FIELD(arg0, f32 *, 0xE0);
        goto block_30;
    }
    func_003B2608__004C4E50(sp, &D_006764C0__004C4E50, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 == *var_4_4) {
        var_4_4 += 1;
        var_5_4 += 1;
        if (var_6_4 >= 4U) {
            var_2_4 = 1;
        } else {
            goto loop_23;
        }
    } else {
        var_2_4 = 0;
    }
    if (var_2_4 == 0) {
        if (func_001E7FE8__004C4E50(M2C_FIELD(arg0, s32 *, 0x100), arg1, arg2, arg3) == 0) {
            return func_001D8098__004C4E50(arg0, arg1, arg2, arg3);
        }
        return 1;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xE4);
block_30:
    *arg2 = var_f0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004C4E50", func_004C4E50);
#endif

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
