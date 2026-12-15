#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 220/220 seeds, cover 0.97 */
extern "C" s32 func_001B131C__0014B3F0(void *, s64 *, f32 *, s32) __asm__("func_001B131C");
extern "C" M2C_UNK func_003B2608__0014B3F0(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00629A08__0014B3F0 __asm__("D_00629A08");
extern "C" M2C_UNK D_00629A10__0014B3F0 __asm__("D_00629A10");
extern "C" M2C_UNK D_00629A18__0014B3F0 __asm__("D_00629A18");
extern "C" M2C_UNK D_00629A28__0014B3F0 __asm__("D_00629A28");
extern "C" M2C_UNK D_00629A38__0014B3F0 __asm__("D_00629A38");
extern "C" M2C_UNK D_00629A48__0014B3F0 __asm__("D_00629A48");
extern "C" M2C_UNK D_00629A58__0014B3F0 __asm__("D_00629A58");
extern "C" M2C_UNK D_00629A68__0014B3F0 __asm__("D_00629A68");
extern "C" M2C_UNK D_00629A78__0014B3F0 __asm__("D_00629A78");
extern "C" M2C_UNK D_00629A88__0014B3F0 __asm__("D_00629A88");
extern "C" M2C_UNK D_00629A98__0014B3F0 __asm__("D_00629A98");

extern "C" s32 func_0014B3F0(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    s8 var_2_10;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__0014B3F0(sp, &D_00629A08__0014B3F0, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x4C);
    goto block_57;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__0014B3F0(sp, &D_00629A10__0014B3F0, 0x33);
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
    var_f0 = M2C_FIELD(arg0, f32 *, 0x50);
    goto block_57;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__0014B3F0(sp, &D_00629A18__0014B3F0, 0x33);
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
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x5C);
    goto block_57;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__0014B3F0(sp, &D_00629A28__0014B3F0, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_29;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x44);
    goto block_57;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__0014B3F0(sp, &D_00629A38__0014B3F0, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_36;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x3C);
    goto block_57;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__0014B3F0(sp, &D_00629A48__0014B3F0, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_6 = 1;
block_40:
    if (var_2_6 == 0) {
        goto block_43;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x44);
    goto block_49;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__0014B3F0(sp, &D_00629A58__0014B3F0, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    if (var_2_7 == 0) {
        goto block_51;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x3C);
block_49:
    *arg2 = var_f0_2 * 57.295776f;
    return 1;
block_50:
    var_2_8 = 0;
    goto block_55;
block_51:
    func_003B2608__0014B3F0(sp, &D_00629A68__0014B3F0, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_52:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_50;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_52;
    }
    var_2_8 = 1;
block_55:
    if (var_2_8 == 0) {
        goto block_59;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x48);
block_57:
    *arg2 = var_f0;
    return 1;
block_58:
    var_2_9 = 0;
    goto block_63;
block_59:
    func_003B2608__0014B3F0(sp, &D_00629A78__0014B3F0, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_60:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_58;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_60;
    }
    var_2_9 = 1;
block_63:
    if (var_2_9 != 0) {
        goto block_65;
    }
    goto block_68;
block_65:
    var_2_10 = M2C_FIELD(arg0, s8 *, 0x8D);
    goto block_86;
block_67:
    var_2_11 = 0;
    goto block_72;
block_68:
    func_003B2608__0014B3F0(sp, &D_00629A88__0014B3F0, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_69:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_67;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_69;
    }
    var_2_11 = 1;
block_72:
    if (var_2_11 != 0) {
        goto block_74;
    }
    goto block_78;
block_74:
    temp_2 = M2C_FIELD(arg0, s8 *, 0x90) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_89;
    }
    goto block_88;
block_77:
    var_2_12 = 0;
    goto block_82;
block_78:
    func_003B2608__0014B3F0(sp, &D_00629A98__0014B3F0, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_79:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_77;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_79;
    }
    var_2_12 = 1;
block_82:
    if (var_2_12 != 0) {
        goto block_84;
    }
    goto block_90;
block_84:
    var_2_10 = M2C_FIELD(arg0, s8 *, 0x91);
block_86:
    temp_2_2 = var_2_10 != 0;
    var_f1 = (f32) temp_2_2;
    if (temp_2_2 >= 0) {
        goto block_89;
    }
block_88:
    var_f1 += 4294967296.0f;
block_89:
    *arg2 = var_f1;
    return 1;
block_90:
    return func_001B131C__0014B3F0(arg0, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014B3F0", func_0014B3F0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0014B3F0", D_00629AB8);
