#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 223/223 seeds, cover 0.97 */
extern "C" s32 func_001C8B68__00240B1C(s32, s64 *, s32, s32) __asm__("func_001C8B68");
extern "C" M2C_UNK func_0024018C__00240B1C(M2C_UNK *, s32, M2C_UNK) __asm__("func_0024018C");
extern "C" M2C_UNK func_002403F0__00240B1C(M2C_UNK *, s32, M2C_UNK) __asm__("func_002403F0");
extern "C" M2C_UNK func_003B2608__00240B1C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457DD0__00240B1C(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_0063ADF8__00240B1C __asm__("D_0063ADF8");
extern "C" M2C_UNK D_0063AE08__00240B1C __asm__("D_0063AE08");
extern "C" M2C_UNK D_0063AE18__00240B1C __asm__("D_0063AE18");
extern "C" M2C_UNK D_0063AE28__00240B1C __asm__("D_0063AE28");
extern "C" M2C_UNK D_0063AE38__00240B1C __asm__("D_0063AE38");
extern "C" M2C_UNK D_0063AE48__00240B1C __asm__("D_0063AE48");
extern "C" M2C_UNK D_0063AE58__00240B1C __asm__("D_0063AE58");
extern "C" M2C_UNK D_0063AE68__00240B1C __asm__("D_0063AE68");
extern "C" M2C_UNK D_0063AE78__00240B1C __asm__("D_0063AE78");
extern "C" M2C_UNK D_0063AE88__00240B1C __asm__("D_0063AE88");
extern "C" M2C_UNK D_0063AE98__00240B1C __asm__("D_0063AE98");
extern "C" M2C_UNK D_0063AEA8__00240B1C __asm__("D_0063AEA8");
extern "C" M2C_UNK D_0063AEB8__00240B1C __asm__("D_0063AEB8");
extern "C" M2C_UNK D_0063AEC8__00240B1C __asm__("D_0063AEC8");
extern "C" M2C_UNK D_0063AED8__00240B1C __asm__("D_0063AED8");

extern "C" s32 func_00240B1C(s32 arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[4];
    M2C_UNK *var_16;
    M2C_UNK var_6_7;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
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
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__00240B1C(sp, &D_0063ADF8__00240B1C, 0x33);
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
    var_16 = sp20;
    func_0024018C__00240B1C(var_16, arg0, 0);
    goto block_109;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00240B1C(sp, &D_0063AE08__00240B1C, 0x33);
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
    var_16 = sp30;
    func_0024018C__00240B1C(var_16, arg0, 1);
    goto block_109;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__00240B1C(sp, &D_0063AE18__00240B1C, 0x33);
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
    var_16 = sp20;
    func_0024018C__00240B1C(var_16, arg0, 2);
    goto block_109;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__00240B1C(sp, &D_0063AE28__00240B1C, 0x33);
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
    var_16 = sp20;
    func_0024018C__00240B1C(var_16, arg0, 3);
    goto block_109;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__00240B1C(sp, &D_0063AE38__00240B1C, 0x33);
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
    var_16 = sp20;
    func_0024018C__00240B1C(var_16, arg0, 4);
    goto block_109;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__00240B1C(sp, &D_0063AE48__00240B1C, 0x33);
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
    var_6_7 = 0;
    if (var_2_6 == 0) {
        goto block_43;
    }
    var_16 = sp20;
    goto block_108;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__00240B1C(sp, &D_0063AE58__00240B1C, 0x33);
    var_6_8 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_8 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_8 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    var_6_7 = 1;
    if (var_2_7 == 0) {
        goto block_50;
    }
    var_16 = sp20;
    goto block_108;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__00240B1C(sp, &D_0063AE68__00240B1C, 0x33);
    var_6_9 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_51:
    var_6_9 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_49;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_9 < 4U) {
        goto loop_51;
    }
    var_2_8 = 1;
block_54:
    var_6_7 = 2;
    if (var_2_8 == 0) {
        goto block_57;
    }
    var_16 = sp20;
    goto block_108;
block_56:
    var_2_9 = 0;
    goto block_61;
block_57:
    func_003B2608__00240B1C(sp, &D_0063AE78__00240B1C, 0x33);
    var_6_10 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_58:
    var_6_10 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_56;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_10 < 4U) {
        goto loop_58;
    }
    var_2_9 = 1;
block_61:
    var_6_7 = 3;
    if (var_2_9 == 0) {
        goto block_64;
    }
    var_16 = sp20;
    goto block_108;
block_63:
    var_2_10 = 0;
    goto block_68;
block_64:
    func_003B2608__00240B1C(sp, &D_0063AE88__00240B1C, 0x33);
    var_6_11 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_65:
    var_6_11 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_63;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_11 < 4U) {
        goto loop_65;
    }
    var_2_10 = 1;
block_68:
    var_6_7 = 4;
    if (var_2_10 == 0) {
        goto block_71;
    }
    var_16 = sp20;
    goto block_108;
block_70:
    var_2_11 = 0;
    goto block_75;
block_71:
    func_003B2608__00240B1C(sp, &D_0063AE98__00240B1C, 0x33);
    var_6_12 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_72:
    var_6_12 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_70;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_12 < 4U) {
        goto loop_72;
    }
    var_2_11 = 1;
block_75:
    var_6_7 = 5;
    if (var_2_11 == 0) {
        goto block_78;
    }
    var_16 = sp20;
    goto block_108;
block_77:
    var_2_12 = 0;
    goto block_82;
block_78:
    func_003B2608__00240B1C(sp, &D_0063AEA8__00240B1C, 0x33);
    var_6_13 = 0;
    var_5_12 = arg1;
    var_4_12 = sp;
loop_79:
    var_6_13 += 1;
    if (*var_5_12 != *var_4_12) {
        goto block_77;
    }
    var_4_12 += 1;
    var_5_12 += 1;
    if (var_6_13 < 4U) {
        goto loop_79;
    }
    var_2_12 = 1;
block_82:
    var_6_7 = 6;
    if (var_2_12 == 0) {
        goto block_85;
    }
    var_16 = sp20;
    goto block_108;
block_84:
    var_2_13 = 0;
    goto block_89;
block_85:
    func_003B2608__00240B1C(sp, &D_0063AEB8__00240B1C, 0x33);
    var_6_14 = 0;
    var_5_13 = arg1;
    var_4_13 = sp;
loop_86:
    var_6_14 += 1;
    if (*var_5_13 != *var_4_13) {
        goto block_84;
    }
    var_4_13 += 1;
    var_5_13 += 1;
    if (var_6_14 < 4U) {
        goto loop_86;
    }
    var_2_13 = 1;
block_89:
    var_6_7 = 7;
    if (var_2_13 == 0) {
        goto block_92;
    }
    var_16 = sp20;
    goto block_108;
block_91:
    var_2_14 = 0;
    goto block_96;
block_92:
    func_003B2608__00240B1C(sp, &D_0063AEC8__00240B1C, 0x33);
    var_6_15 = 0;
    var_5_14 = arg1;
    var_4_14 = sp;
loop_93:
    var_6_15 += 1;
    if (*var_5_14 != *var_4_14) {
        goto block_91;
    }
    var_4_14 += 1;
    var_5_14 += 1;
    if (var_6_15 < 4U) {
        goto loop_93;
    }
    var_2_14 = 1;
block_96:
    var_6_7 = 8;
    if (var_2_14 == 0) {
        goto block_99;
    }
    var_16 = sp20;
    goto block_108;
block_98:
    var_2_15 = 0;
    goto block_103;
block_99:
    func_003B2608__00240B1C(sp, &D_0063AED8__00240B1C, 0x33);
    var_6_16 = 0;
    var_5_15 = arg1;
    var_4_15 = sp;
loop_100:
    var_6_16 += 1;
    if (*var_5_15 != *var_4_15) {
        goto block_98;
    }
    var_4_15 += 1;
    var_5_15 += 1;
    if (var_6_16 < 4U) {
        goto loop_100;
    }
    var_2_15 = 1;
block_103:
    if (var_2_15 == 0) {
        goto block_105;
    }
    var_16 = sp20;
    goto block_107;
block_105:
    return func_001C8B68__00240B1C(arg0, arg1, arg2, arg3);
block_107:
    var_6_7 = 9;
block_108:
    func_002403F0__00240B1C(var_16, arg0, var_6_7);
block_109:
    func_00457DD0__00240B1C(var_16, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00240B1C", func_00240B1C);
#endif

/* m2c --context */
extern "C" void func_001F2528__0024116C(s32) __asm__("func_001F2528");
extern "C" s32 func_0030E600__0024116C(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__0024116C(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 func_0040FDC8__0024116C(void *) __asm__("func_0040FDC8");
extern "C" void func_00430ACC__0024116C(s32, void *) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__0024116C __asm__("D_005E2710");

extern "C" void func_0024116C(void *arg0) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_0040FDC8__0024116C(arg0 + 0x168);
    if (temp_2 != 0) {
        func_00430ACC__0024116C(D_005E2710__0024116C + 0xA8, (void *) temp_2);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    func_0030E600__0024116C(func_0030F1FC__0024116C(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x20C));
    func_001F2528__0024116C((s32) arg0);
}
