#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_00143A44__001ABCD8(void *, s64 *, s32, f32) __asm__("func_00143A44");
extern "C" M2C_UNK func_003B2608__001ABCD8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630A40__001ABCD8 __asm__("D_00630A40");
extern "C" M2C_UNK D_00630A48__001ABCD8 __asm__("D_00630A48");
extern "C" M2C_UNK D_00630A50__001ABCD8 __asm__("D_00630A50");
extern "C" M2C_UNK D_00630A60__001ABCD8 __asm__("D_00630A60");
extern "C" M2C_UNK D_00630A70__001ABCD8 __asm__("D_00630A70");
extern "C" M2C_UNK D_00630A80__001ABCD8 __asm__("D_00630A80");
extern "C" M2C_UNK D_00630A90__001ABCD8 __asm__("D_00630A90");
extern "C" M2C_UNK D_00630AA8__001ABCD8 __asm__("D_00630AA8");
extern "C" M2C_UNK D_00630AC0__001ABCD8 __asm__("D_00630AC0");
extern "C" M2C_UNK D_00630AD0__001ABCD8 __asm__("D_00630AD0");
extern "C" M2C_UNK D_00630AE8__001ABCD8 __asm__("D_00630AE8");

extern "C" s32 func_001ABCD8(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_10;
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

    func_003B2608__001ABCD8(sp, &D_00630A40__001ABCD8, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x1C8) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__001ABCD8(sp, &D_00630A48__001ABCD8, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_10:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_8;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_10;
    }
    var_2_2 = 1;
block_13:
    if (var_2_2 == 0) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0x1CC) = fparg0;
    goto block_6;
block_15:
    var_2_3 = 0;
    goto block_20;
block_16:
    func_003B2608__001ABCD8(sp, &D_00630A50__001ABCD8, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_17:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_15;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_17;
    }
    var_2_3 = 1;
block_20:
    if (var_2_3 == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, f32 *, 0x174) = fparg0;
    goto block_6;
block_22:
    var_2_4 = 0;
    goto block_27;
block_23:
    func_003B2608__001ABCD8(sp, &D_00630A60__001ABCD8, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_24:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_22;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_24;
    }
    var_2_4 = 1;
block_27:
    if (var_2_4 == 0) {
        goto block_30;
    }
    M2C_FIELD(arg0, f32 *, 0x160) = fparg0;
    goto block_6;
block_29:
    var_2_5 = 0;
    goto block_34;
block_30:
    func_003B2608__001ABCD8(sp, &D_00630A70__001ABCD8, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_31:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_29;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_31;
    }
    var_2_5 = 1;
block_34:
    if (var_2_5 == 0) {
        goto block_37;
    }
    M2C_FIELD(arg0, f32 *, 0x16C) = fparg0;
    goto block_6;
block_36:
    var_2_6 = 0;
    goto block_41;
block_37:
    func_003B2608__001ABCD8(sp, &D_00630A80__001ABCD8, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_38:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_36;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_38;
    }
    var_2_6 = 1;
block_41:
    if (var_2_6 == 0) {
        goto block_44;
    }
    M2C_FIELD(arg0, f32 *, 0x158) = fparg0;
    goto block_6;
block_43:
    var_2_7 = 0;
    goto block_48;
block_44:
    func_003B2608__001ABCD8(sp, &D_00630A90__001ABCD8, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_45:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_43;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_45;
    }
    var_2_7 = 1;
block_48:
    if (var_2_7 == 0) {
        goto block_51;
    }
    M2C_FIELD(arg0, f32 *, 0x178) = fparg0;
    goto block_6;
block_50:
    var_2_8 = 0;
    goto block_55;
block_51:
    func_003B2608__001ABCD8(sp, &D_00630AA8__001ABCD8, 0x33);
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
    if (var_2_8 != 0) {
        goto block_57;
    }
    goto block_62;
block_57:
    if ((s32) fparg0 == 0) {
        goto block_60;
    }
    M2C_FIELD(arg0, s8 *, 0x1DE) = 1;
    goto block_6;
block_60:
    M2C_FIELD(arg0, s8 *, 0x1DE) = 0;
    goto block_6;
block_61:
    var_2_9 = 0;
    goto block_66;
block_62:
    func_003B2608__001ABCD8(sp, &D_00630AC0__001ABCD8, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_63:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_61;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_63;
    }
    var_2_9 = 1;
block_66:
    if (var_2_9 == 0) {
        goto block_69;
    }
    M2C_FIELD(arg0, f32 *, 0x164) = fparg0;
    goto block_6;
block_68:
    var_2_10 = 0;
    goto block_73;
block_69:
    func_003B2608__001ABCD8(sp, &D_00630AD0__001ABCD8, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_70:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_68;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_70;
    }
    var_2_10 = 1;
block_73:
    if (var_2_10 == 0) {
        goto block_76;
    }
    M2C_FIELD(arg0, f32 *, 0x1D0) = fparg0;
    goto block_6;
block_75:
    var_2_11 = 0;
    goto block_80;
block_76:
    func_003B2608__001ABCD8(sp, &D_00630AE8__001ABCD8, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_77:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_75;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_77;
    }
    var_2_11 = 1;
block_80:
    if (var_2_11 == 0) {
        goto block_86;
    }
    var_2_12 = 1;
    if (fparg0 != 0.0f) {
        goto block_83;
    }
    var_2_12 = 0;
block_83:
    if (var_2_12 == 0) {
        goto block_85;
    }
    M2C_FIELD(arg0, s8 *, 0x1E2) = 1;
    goto block_6;
block_85:
    M2C_FIELD(arg0, s8 *, 0x1E2) = 0;
    goto block_6;
block_86:
    return func_00143A44__001ABCD8(arg0, arg1, arg2, fparg0);
}
