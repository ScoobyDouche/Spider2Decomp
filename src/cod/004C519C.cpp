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

#ifdef NON_MATCHING
/* equivalent: eq 233/233 seeds, cover 0.97 */
extern "C" s32 func_001E9C44__004C5308(void *, s64 *, s32, f32) __asm__("func_001E9C44");
extern "C" M2C_UNK func_003B2608__004C5308(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00676530__004C5308 __asm__("D_00676530");
extern "C" M2C_UNK D_00676540__004C5308 __asm__("D_00676540");
extern "C" M2C_UNK D_00676550__004C5308 __asm__("D_00676550");
extern "C" M2C_UNK D_00676560__004C5308 __asm__("D_00676560");
extern "C" M2C_UNK D_00676570__004C5308 __asm__("D_00676570");
extern "C" M2C_UNK D_00676580__004C5308 __asm__("D_00676580");
extern "C" M2C_UNK D_00676598__004C5308 __asm__("D_00676598");
extern "C" M2C_UNK D_006765B0__004C5308 __asm__("D_006765B0");
extern "C" M2C_UNK D_006765D0__004C5308 __asm__("D_006765D0");
extern "C" M2C_UNK D_006765E8__004C5308 __asm__("D_006765E8");
extern "C" M2C_UNK D_00676600__004C5308 __asm__("D_00676600");
extern "C" M2C_UNK D_00676618__004C5308 __asm__("D_00676618");
extern "C" M2C_UNK D_00676630__004C5308 __asm__("D_00676630");
extern "C" M2C_UNK D_00676648__004C5308 __asm__("D_00676648");
extern "C" M2C_UNK D_00676660__004C5308 __asm__("D_00676660");
extern "C" M2C_UNK D_00676678__004C5308 __asm__("D_00676678");
extern "C" M2C_UNK D_00676698__004C5308 __asm__("D_00676698");
extern "C" M2C_UNK D_006766B8__004C5308 __asm__("D_006766B8");
extern "C" M2C_UNK D_006766D0__004C5308 __asm__("D_006766D0");
extern "C" M2C_UNK D_006766E8__004C5308 __asm__("D_006766E8");
extern "C" M2C_UNK D_00676700__004C5308 __asm__("D_00676700");
extern "C" M2C_UNK D_00676720__004C5308 __asm__("D_00676720");
extern "C" M2C_UNK D_00676738__004C5308 __asm__("D_00676738");
extern "C" M2C_UNK D_00676750__004C5308 __asm__("D_00676750");
extern "C" M2C_UNK D_00676768__004C5308 __asm__("D_00676768");
extern "C" M2C_UNK D_00676780__004C5308 __asm__("D_00676780");
extern "C" M2C_UNK D_00676798__004C5308 __asm__("D_00676798");
extern "C" M2C_UNK D_006767B0__004C5308 __asm__("D_006767B0");

extern "C" s32 func_004C5308(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
    s32 var_2_16;
    s32 var_2_17;
    s32 var_2_18;
    s32 var_2_19;
    s32 var_2_20;
    s32 var_2_21;
    s32 var_2_22;
    s32 var_2_23;
    s32 var_2_24;
    s32 var_2_25;
    s32 var_2_26;
    s32 var_2_27;
    s32 var_2_28;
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
    s64 *var_4_12;
    s64 *var_4_13;
    s64 *var_4_14;
    s64 *var_4_15;
    s64 *var_4_16;
    s64 *var_4_17;
    s64 *var_4_18;
    s64 *var_4_19;
    s64 *var_4_20;
    s64 *var_4_21;
    s64 *var_4_22;
    s64 *var_4_23;
    s64 *var_4_24;
    s64 *var_4_25;
    s64 *var_4_26;
    s64 *var_4_27;
    s64 *var_4_28;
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
    s64 *var_5_12;
    s64 *var_5_13;
    s64 *var_5_14;
    s64 *var_5_15;
    s64 *var_5_16;
    s64 *var_5_17;
    s64 *var_5_18;
    s64 *var_5_19;
    s64 *var_5_20;
    s64 *var_5_21;
    s64 *var_5_22;
    s64 *var_5_23;
    s64 *var_5_24;
    s64 *var_5_25;
    s64 *var_5_26;
    s64 *var_5_27;
    s64 *var_5_28;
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
    u32 var_6_12;
    u32 var_6_13;
    u32 var_6_14;
    u32 var_6_15;
    u32 var_6_16;
    u32 var_6_17;
    u32 var_6_18;
    u32 var_6_19;
    u32 var_6_20;
    u32 var_6_21;
    u32 var_6_22;
    u32 var_6_23;
    u32 var_6_24;
    u32 var_6_25;
    u32 var_6_26;
    u32 var_6_27;
    u32 var_6_28;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__004C5308(sp, &D_00676530__004C5308, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x11C) = fparg0;
    goto block_198;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__004C5308(sp, &D_00676540__004C5308, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x120) = fparg0;
    goto block_198;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__004C5308(sp, &D_00676550__004C5308, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x138) = fparg0;
    goto block_198;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__004C5308(sp, &D_00676560__004C5308, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x13C) = fparg0;
    goto block_198;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__004C5308(sp, &D_00676570__004C5308, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x148) = fparg0;
    goto block_198;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__004C5308(sp, &D_00676580__004C5308, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x14C) = fparg0;
    goto block_198;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__004C5308(sp, &D_00676598__004C5308, 0x33);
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
        goto block_50;
    }
    M2C_FIELD(arg0, f32 *, 0x140) = fparg0;
    goto block_198;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__004C5308(sp, &D_006765B0__004C5308, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_51:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_49;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_51;
    }
    var_2_8 = 1;
block_54:
    if (var_2_8 == 0) {
        goto block_57;
    }
    M2C_FIELD(arg0, f32 *, 0x144) = fparg0;
    goto block_198;
block_56:
    var_2_9 = 0;
    goto block_61;
block_57:
    func_003B2608__004C5308(sp, &D_006765D0__004C5308, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_58:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_56;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_58;
    }
    var_2_9 = 1;
block_61:
    if (var_2_9 == 0) {
        goto block_64;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = fparg0;
    return 1;
block_63:
    var_2_10 = 0;
    goto block_68;
block_64:
    func_003B2608__004C5308(sp, &D_006765E8__004C5308, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_65:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_63;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_65;
    }
    var_2_10 = 1;
block_68:
    if (var_2_10 == 0) {
        goto block_71;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = fparg0;
    return 1;
block_70:
    var_2_11 = 0;
    goto block_75;
block_71:
    func_003B2608__004C5308(sp, &D_00676600__004C5308, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_72:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_70;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_72;
    }
    var_2_11 = 1;
block_75:
    if (var_2_11 == 0) {
        goto block_78;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8) = fparg0;
    return 1;
block_77:
    var_2_12 = 0;
    goto block_82;
block_78:
    func_003B2608__004C5308(sp, &D_00676618__004C5308, 0x33);
    var_6_12 = 0;
    var_5_12 = arg1;
    var_4_12 = sp;
loop_79:
    var_6_12 += 1;
    if (*var_5_12 != *var_4_12) {
        goto block_77;
    }
    var_4_12 += 1;
    var_5_12 += 1;
    if (var_6_12 < 4U) {
        goto loop_79;
    }
    var_2_12 = 1;
block_82:
    if (var_2_12 == 0) {
        goto block_85;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = fparg0;
    return 1;
block_84:
    var_2_13 = 0;
    goto block_89;
block_85:
    func_003B2608__004C5308(sp, &D_00676630__004C5308, 0x33);
    var_6_13 = 0;
    var_5_13 = arg1;
    var_4_13 = sp;
loop_86:
    var_6_13 += 1;
    if (*var_5_13 != *var_4_13) {
        goto block_84;
    }
    var_4_13 += 1;
    var_5_13 += 1;
    if (var_6_13 < 4U) {
        goto loop_86;
    }
    var_2_13 = 1;
block_89:
    if (var_2_13 == 0) {
        goto block_92;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10) = fparg0;
    return 1;
block_91:
    var_2_14 = 0;
    goto block_96;
block_92:
    func_003B2608__004C5308(sp, &D_00676648__004C5308, 0x33);
    var_6_14 = 0;
    var_5_14 = arg1;
    var_4_14 = sp;
loop_93:
    var_6_14 += 1;
    if (*var_5_14 != *var_4_14) {
        goto block_91;
    }
    var_4_14 += 1;
    var_5_14 += 1;
    if (var_6_14 < 4U) {
        goto loop_93;
    }
    var_2_14 = 1;
block_96:
    if (var_2_14 == 0) {
        goto block_99;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14) = fparg0;
    return 1;
block_98:
    var_2_15 = 0;
    goto block_103;
block_99:
    func_003B2608__004C5308(sp, &D_00676660__004C5308, 0x33);
    var_6_15 = 0;
    var_5_15 = arg1;
    var_4_15 = sp;
loop_100:
    var_6_15 += 1;
    if (*var_5_15 != *var_4_15) {
        goto block_98;
    }
    var_4_15 += 1;
    var_5_15 += 1;
    if (var_6_15 < 4U) {
        goto loop_100;
    }
    var_2_15 = 1;
block_103:
    if (var_2_15 == 0) {
        goto block_106;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = fparg0;
    return 1;
block_105:
    var_2_16 = 0;
    goto block_110;
block_106:
    func_003B2608__004C5308(sp, &D_00676678__004C5308, 0x33);
    var_6_16 = 0;
    var_5_16 = arg1;
    var_4_16 = sp;
loop_107:
    var_6_16 += 1;
    if (*var_5_16 != *var_4_16) {
        goto block_105;
    }
    var_4_16 += 1;
    var_5_16 += 1;
    if (var_6_16 < 4U) {
        goto loop_107;
    }
    var_2_16 = 1;
block_110:
    if (var_2_16 == 0) {
        goto block_113;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x1C) = fparg0;
    return 1;
block_112:
    var_2_17 = 0;
    goto block_117;
block_113:
    func_003B2608__004C5308(sp, &D_00676698__004C5308, 0x33);
    var_6_17 = 0;
    var_5_17 = arg1;
    var_4_17 = sp;
loop_114:
    var_6_17 += 1;
    if (*var_5_17 != *var_4_17) {
        goto block_112;
    }
    var_4_17 += 1;
    var_5_17 += 1;
    if (var_6_17 < 4U) {
        goto loop_114;
    }
    var_2_17 = 1;
block_117:
    if (var_2_17 == 0) {
        goto block_120;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = fparg0;
    return 1;
block_119:
    var_2_18 = 0;
    goto block_124;
block_120:
    func_003B2608__004C5308(sp, &D_006766B8__004C5308, 0x33);
    var_6_18 = 0;
    var_5_18 = arg1;
    var_4_18 = sp;
loop_121:
    var_6_18 += 1;
    if (*var_5_18 != *var_4_18) {
        goto block_119;
    }
    var_4_18 += 1;
    var_5_18 += 1;
    if (var_6_18 < 4U) {
        goto loop_121;
    }
    var_2_18 = 1;
block_124:
    if (var_2_18 == 0) {
        goto block_127;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x24) = fparg0;
    return 1;
block_126:
    var_2_19 = 0;
    goto block_131;
block_127:
    func_003B2608__004C5308(sp, &D_006766D0__004C5308, 0x33);
    var_6_19 = 0;
    var_5_19 = arg1;
    var_4_19 = sp;
loop_128:
    var_6_19 += 1;
    if (*var_5_19 != *var_4_19) {
        goto block_126;
    }
    var_4_19 += 1;
    var_5_19 += 1;
    if (var_6_19 < 4U) {
        goto loop_128;
    }
    var_2_19 = 1;
block_131:
    if (var_2_19 == 0) {
        goto block_134;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x28) = fparg0;
    return 1;
block_133:
    var_2_20 = 0;
    goto block_138;
block_134:
    func_003B2608__004C5308(sp, &D_006766E8__004C5308, 0x33);
    var_6_20 = 0;
    var_5_20 = arg1;
    var_4_20 = sp;
loop_135:
    var_6_20 += 1;
    if (*var_5_20 != *var_4_20) {
        goto block_133;
    }
    var_4_20 += 1;
    var_5_20 += 1;
    if (var_6_20 < 4U) {
        goto loop_135;
    }
    var_2_20 = 1;
block_138:
    if (var_2_20 == 0) {
        goto block_141;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x2C) = fparg0;
    return 1;
block_140:
    var_2_21 = 0;
    goto block_145;
block_141:
    func_003B2608__004C5308(sp, &D_00676700__004C5308, 0x33);
    var_6_21 = 0;
    var_5_21 = arg1;
    var_4_21 = sp;
loop_142:
    var_6_21 += 1;
    if (*var_5_21 != *var_4_21) {
        goto block_140;
    }
    var_4_21 += 1;
    var_5_21 += 1;
    if (var_6_21 < 4U) {
        goto loop_142;
    }
    var_2_21 = 1;
block_145:
    if (var_2_21 == 0) {
        goto block_148;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x30) = fparg0;
    return 1;
block_147:
    var_2_22 = 0;
    goto block_152;
block_148:
    func_003B2608__004C5308(sp, &D_00676720__004C5308, 0x33);
    var_6_22 = 0;
    var_5_22 = arg1;
    var_4_22 = sp;
loop_149:
    var_6_22 += 1;
    if (*var_5_22 != *var_4_22) {
        goto block_147;
    }
    var_4_22 += 1;
    var_5_22 += 1;
    if (var_6_22 < 4U) {
        goto loop_149;
    }
    var_2_22 = 1;
block_152:
    if (var_2_22 == 0) {
        goto block_155;
    }
    M2C_FIELD(arg0, f32 *, 0x124) = fparg0;
    goto block_198;
block_154:
    var_2_23 = 0;
    goto block_159;
block_155:
    func_003B2608__004C5308(sp, &D_00676738__004C5308, 0x33);
    var_6_23 = 0;
    var_5_23 = arg1;
    var_4_23 = sp;
loop_156:
    var_6_23 += 1;
    if (*var_5_23 != *var_4_23) {
        goto block_154;
    }
    var_4_23 += 1;
    var_5_23 += 1;
    if (var_6_23 < 4U) {
        goto loop_156;
    }
    var_2_23 = 1;
block_159:
    if (var_2_23 == 0) {
        goto block_162;
    }
    M2C_FIELD(arg0, f32 *, 0x124) = fparg0;
    goto block_198;
block_161:
    var_2_24 = 0;
    goto block_166;
block_162:
    func_003B2608__004C5308(sp, &D_00676750__004C5308, 0x33);
    var_6_24 = 0;
    var_5_24 = arg1;
    var_4_24 = sp;
loop_163:
    var_6_24 += 1;
    if (*var_5_24 != *var_4_24) {
        goto block_161;
    }
    var_4_24 += 1;
    var_5_24 += 1;
    if (var_6_24 < 4U) {
        goto loop_163;
    }
    var_2_24 = 1;
block_166:
    if (var_2_24 == 0) {
        goto block_169;
    }
    M2C_FIELD(arg0, f32 *, 0x128) = fparg0;
    goto block_198;
block_168:
    var_2_25 = 0;
    goto block_173;
block_169:
    func_003B2608__004C5308(sp, &D_00676768__004C5308, 0x33);
    var_6_25 = 0;
    var_5_25 = arg1;
    var_4_25 = sp;
loop_170:
    var_6_25 += 1;
    if (*var_5_25 != *var_4_25) {
        goto block_168;
    }
    var_4_25 += 1;
    var_5_25 += 1;
    if (var_6_25 < 4U) {
        goto loop_170;
    }
    var_2_25 = 1;
block_173:
    if (var_2_25 == 0) {
        goto block_176;
    }
    M2C_FIELD(arg0, f32 *, 0x12C) = fparg0;
    goto block_198;
block_175:
    var_2_26 = 0;
    goto block_180;
block_176:
    func_003B2608__004C5308(sp, &D_00676780__004C5308, 0x33);
    var_6_26 = 0;
    var_5_26 = arg1;
    var_4_26 = sp;
loop_177:
    var_6_26 += 1;
    if (*var_5_26 != *var_4_26) {
        goto block_175;
    }
    var_4_26 += 1;
    var_5_26 += 1;
    if (var_6_26 < 4U) {
        goto loop_177;
    }
    var_2_26 = 1;
block_180:
    if (var_2_26 == 0) {
        goto block_183;
    }
    M2C_FIELD(arg0, f32 *, 0x130) = fparg0;
    goto block_198;
block_182:
    var_2_27 = 0;
    goto block_187;
block_183:
    func_003B2608__004C5308(sp, &D_00676798__004C5308, 0x33);
    var_6_27 = 0;
    var_5_27 = arg1;
    var_4_27 = sp;
loop_184:
    var_6_27 += 1;
    if (*var_5_27 != *var_4_27) {
        goto block_182;
    }
    var_4_27 += 1;
    var_5_27 += 1;
    if (var_6_27 < 4U) {
        goto loop_184;
    }
    var_2_27 = 1;
block_187:
    if (var_2_27 == 0) {
        goto block_190;
    }
    M2C_FIELD(arg0, f32 *, 0x134) = fparg0;
    goto block_198;
block_189:
    var_2_28 = 0;
    goto block_194;
block_190:
    func_003B2608__004C5308(sp, &D_006767B0__004C5308, 0x33);
    var_6_28 = 0;
    var_5_28 = arg1;
    var_4_28 = sp;
loop_191:
    var_6_28 += 1;
    if (*var_5_28 != *var_4_28) {
        goto block_189;
    }
    var_4_28 += 1;
    var_5_28 += 1;
    if (var_6_28 < 4U) {
        goto loop_191;
    }
    var_2_28 = 1;
block_194:
    if (var_2_28 == 0) {
        goto block_196;
    }
    M2C_FIELD(arg0, f32 *, 0x150) = fparg0;
    goto block_198;
block_196:
    return func_001E9C44__004C5308(arg0, arg1, arg2, fparg0);
block_198:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004C519C", func_004C5308);
#endif
