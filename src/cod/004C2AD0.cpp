#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 218/218 seeds, cover 0.98 */
extern "C" s32 func_001C8A4C__004C2AD0(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__004C2AD0(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00676188__004C2AD0 __asm__("D_00676188");
extern "C" M2C_UNK D_00676198__004C2AD0 __asm__("D_00676198");
extern "C" M2C_UNK D_006761A8__004C2AD0 __asm__("D_006761A8");
extern "C" M2C_UNK D_006761B8__004C2AD0 __asm__("D_006761B8");
extern "C" M2C_UNK D_006761C0__004C2AD0 __asm__("D_006761C0");
extern "C" M2C_UNK D_006761D0__004C2AD0 __asm__("D_006761D0");
extern "C" M2C_UNK D_006761E0__004C2AD0 __asm__("D_006761E0");
extern "C" M2C_UNK D_006761F0__004C2AD0 __asm__("D_006761F0");

extern "C" s32 func_004C2AD0(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 temp_f1;
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s8 var_2_5;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;

    func_003B2608__004C2AD0(sp, &D_00676188__004C2AD0, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0xD4);
    if (temp_f1 > 0.0f) {
        goto block_7;
    }
    *arg2 = 0.0f;
    goto block_10;
block_7:
    *arg2 = M2C_FIELD(arg0, f32 *, 0xD0) / temp_f1;
    goto block_10;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    return 1;
block_11:
    var_2_2 = 0;
    goto block_16;
block_12:
    func_003B2608__004C2AD0(sp, &D_00676198__004C2AD0, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_2 = 1;
block_16:
    if (var_2_2 == 0) {
        goto block_19;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xD4);
    goto block_50;
block_18:
    var_2_3 = 0;
    goto block_23;
block_19:
    func_003B2608__004C2AD0(sp, &D_006761A8__004C2AD0, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_20:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_18;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_20;
    }
    var_2_3 = 1;
block_23:
    if (var_2_3 == 0) {
        goto block_26;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xD8);
    goto block_50;
block_25:
    var_2_4 = 0;
    goto block_30;
block_26:
    func_003B2608__004C2AD0(sp, &D_006761B8__004C2AD0, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_27:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_25;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_27;
    }
    var_2_4 = 1;
block_30:
    if (var_2_4 != 0) {
        goto block_32;
    }
    goto block_35;
block_32:
    var_2_5 = M2C_FIELD(arg0, s8 *, 0xE6);
    goto block_69;
block_34:
    var_2_6 = 0;
    goto block_39;
block_35:
    func_003B2608__004C2AD0(sp, &D_006761C0__004C2AD0, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_36:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_34;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_36;
    }
    var_2_6 = 1;
block_39:
    if (var_2_6 != 0) {
        goto block_41;
    }
    goto block_44;
block_41:
    var_2_5 = M2C_FIELD(arg0, s8 *, 0xE7);
    goto block_69;
block_43:
    var_2_7 = 0;
    goto block_48;
block_44:
    func_003B2608__004C2AD0(sp, &D_006761D0__004C2AD0, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_45:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_43;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_45;
    }
    var_2_7 = 1;
block_48:
    if (var_2_7 == 0) {
        goto block_52;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xDC);
block_50:
    *arg2 = var_f0;
    return 1;
block_51:
    var_2_8 = 0;
    goto block_56;
block_52:
    func_003B2608__004C2AD0(sp, &D_006761F0__004C2AD0, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_53:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_51;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_53;
    }
    var_2_8 = 1;
block_56:
    if (var_2_8 != 0) {
        goto block_58;
    }
    goto block_61;
block_58:
    var_2_5 = M2C_FIELD(arg0, s8 *, 0xE5);
    goto block_69;
block_60:
    var_2_9 = 0;
    goto block_65;
block_61:
    func_003B2608__004C2AD0(sp, &D_006761E0__004C2AD0, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_62:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_60;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_62;
    }
    var_2_9 = 1;
block_65:
    if (var_2_9 != 0) {
        goto block_67;
    }
    goto block_72;
block_67:
    var_2_5 = M2C_FIELD(arg0, s8 *, 0xEC);
block_69:
    temp_2 = var_2_5 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_71;
    }
    var_f1 += 4294967296.0f;
block_71:
    *arg2 = var_f1;
    return 1;
block_72:
    return func_001C8A4C__004C2AD0(arg0, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004C2AD0", func_004C2AD0);
#endif

extern "C" s32 func_001C89B8__004C2E48(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__004C2E48(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00676208__004C2E48 __asm__("D_00676208");
extern "C" M2C_UNK D_00676218__004C2E48 __asm__("D_00676218");

extern "C" s32 func_004C2E48(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__004C2E48(sp, &D_00676208__004C2E48, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    var_2_2 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    if (var_2_2 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0x11A) = 1;
    goto block_20;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0x11A) = 0;
    goto block_20;
block_11:
    var_2_3 = 0;
    goto block_16;
block_12:
    func_003B2608__004C2E48(sp, &D_00676218__004C2E48, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_3 = 1;
block_16:
    if (var_2_3 == 0) {
        goto block_18;
    }
    M2C_FIELD(arg0, f32 *, 0xF8) = fparg0;
    goto block_20;
block_18:
    return func_001C89B8__004C2E48(arg0, arg1, arg2, fparg0);
block_20:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004C2AD0", D_00676208);

INCLUDE_RODATA("asm/nonmatchings/cod/004C2AD0", D_00676218);
