#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 221/221 seeds, cover 0.97 */
extern "C" s32 func_00127630__00109BC4(s32, s64 *, s32, f32) __asm__("func_00127630");
extern "C" s32 func_0012B438__00109BC4(s32, s64 *, s32, f32) __asm__("func_0012B438");
extern "C" M2C_UNK func_003B2608__00109BC4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0059FD28__00109BC4(f32) __asm__("func_0059FD28");
extern "C" M2C_UNK D_00626328__00109BC4 __asm__("D_00626328");
extern "C" M2C_UNK D_00626338__00109BC4 __asm__("D_00626338");
extern "C" M2C_UNK D_00626368__00109BC4 __asm__("D_00626368");
extern "C" M2C_UNK D_00626378__00109BC4 __asm__("D_00626378");
extern "C" M2C_UNK D_00626398__00109BC4 __asm__("D_00626398");
extern "C" M2C_UNK D_006263B0__00109BC4 __asm__("D_006263B0");
extern "C" M2C_UNK D_006263C8__00109BC4 __asm__("D_006263C8");
extern "C" M2C_UNK D_006263D8__00109BC4 __asm__("D_006263D8");

extern "C" s32 func_00109BC4(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    M2C_UNK var_5_9;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
    s32 var_2_16;
    s32 var_2_17;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s32 var_3;
    s32 var_3_2;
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
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    void *temp_2;

    func_003B2608__00109BC4(sp, &D_00626328__00109BC4, 0x33);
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
    var_2_2 = 1;
block_4:
    if (var_2_2 == 0) {
        goto block_12;
    }
    var_2_3 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_3 = 0;
block_7:
    if (var_2_3 == 0) {
        goto block_10;
    }
    var_2_4 = M2C_FIELD(arg0, s32 *, 0x18) | 1;
    goto block_23;
block_9:
    var_2_2 = 0;
    goto block_4;
block_10:
    var_3 = -2;
    goto block_22;
block_11:
    var_2_5 = 0;
    goto block_16;
block_12:
    func_003B2608__00109BC4(sp, &D_00626338__00109BC4, 0x33);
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
    var_2_5 = 1;
block_16:
    if (var_2_5 == 0) {
        goto block_26;
    }
    var_2_6 = 1;
    if (fparg0 != 0.0f) {
        goto block_19;
    }
    var_2_6 = 0;
block_19:
    if (var_2_6 == 0) {
        goto block_21;
    }
    var_2_4 = M2C_FIELD(arg0, s32 *, 0x18) | 0x80;
    goto block_23;
block_21:
    var_3 = -0x81;
block_22:
    var_2_4 = M2C_FIELD(arg0, s32 *, 0x18) & var_3;
block_23:
    M2C_FIELD(arg0, s32 *, 0x18) = var_2_4;
block_24:
    return 1;
block_25:
    var_2_7 = 0;
    goto block_30;
block_26:
    func_003B2608__00109BC4(sp, &D_00626368__00109BC4, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_27:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_25;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_27;
    }
    var_2_7 = 1;
block_30:
    if (var_2_7 == 0) {
        goto block_33;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | (func_0059FD28__00109BC4(fparg0) & 0xFF));
    return 1;
block_32:
    var_2_8 = 0;
    goto block_37;
block_33:
    func_003B2608__00109BC4(sp, &D_00626378__00109BC4, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_34:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_32;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_34;
    }
    var_2_8 = 1;
block_37:
    if (var_2_8 == 0) {
        goto block_44;
    }
    var_2_9 = 1;
    if (fparg0 != 0.0f) {
        goto block_40;
    }
    var_2_9 = 0;
block_40:
    if (var_2_9 == 0) {
        goto block_42;
    }
    var_2_10 = M2C_FIELD(arg0, s32 *, 0x1C) | 0x400;
    goto block_77;
block_42:
    var_3_2 = -0x401;
    goto block_76;
block_43:
    var_2_11 = 0;
    goto block_48;
block_44:
    func_003B2608__00109BC4(sp, &D_00626398__00109BC4, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_45:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_43;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_45;
    }
    var_2_11 = 1;
block_48:
    if (var_2_11 == 0) {
        goto block_55;
    }
    var_2_12 = 1;
    if (fparg0 != 0.0f) {
        goto block_51;
    }
    var_2_12 = 0;
block_51:
    if (var_2_12 == 0) {
        goto block_53;
    }
    var_2_10 = M2C_FIELD(arg0, s32 *, 0x1C) | 0x20000;
    goto block_77;
block_53:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFDFFFF);
    goto block_24;
block_54:
    var_2_13 = 0;
    goto block_59;
block_55:
    func_003B2608__00109BC4(sp, &D_006263B0__00109BC4, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_56:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_54;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_56;
    }
    var_2_13 = 1;
block_59:
    if (var_2_13 == 0) {
        goto block_66;
    }
    var_2_14 = 1;
    if (fparg0 != 0.0f) {
        goto block_62;
    }
    var_2_14 = 0;
block_62:
    if (var_2_14 == 0) {
        goto block_64;
    }
    var_2_10 = M2C_FIELD(arg0, s32 *, 0x1C) | 0x800000;
    goto block_77;
block_64:
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFF7FFFFF);
    goto block_24;
block_65:
    var_2_15 = 0;
    goto block_70;
block_66:
    func_003B2608__00109BC4(sp, &D_006263C8__00109BC4, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_67:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_65;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_67;
    }
    var_2_15 = 1;
block_70:
    if (var_2_15 == 0) {
        goto block_79;
    }
    var_2_16 = 1;
    if (fparg0 != 0.0f) {
        goto block_73;
    }
    var_2_16 = 0;
block_73:
    if (var_2_16 == 0) {
        goto block_75;
    }
    var_2_10 = M2C_FIELD(arg0, s32 *, 0x1C) | 0x4000;
    goto block_77;
block_75:
    var_3_2 = -0x4001;
block_76:
    var_2_10 = M2C_FIELD(arg0, s32 *, 0x1C) & var_3_2;
block_77:
    M2C_FIELD(arg0, s32 *, 0x1C) = var_2_10;
    goto block_24;
block_78:
    var_2_17 = 0;
    goto block_83;
block_79:
    func_003B2608__00109BC4(sp, &D_006263D8__00109BC4, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_80:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_78;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_80;
    }
    var_2_17 = 1;
block_83:
    if (var_2_17 == 0) {
        goto block_87;
    }
    var_5_9 = 1;
    temp_2 = M2C_FIELD(arg0, void **, 0);
    if (fparg0 != 0.0f) {
        goto block_86;
    }
    var_5_9 = 0;
block_86:
    M2C_FIELD((temp_2 + 0xE8), M2C_UNK (**)(void *, M2C_UNK, u32), 4)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0xE8), var_5_9, var_6_8);
    return 1;
block_87:
    temp_4 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_4 == 0) {
        goto block_89;
    }
    var_2 = 1;
    if (func_0012B438__00109BC4(temp_4, arg1, arg2, fparg0) != 0) {
        goto block_92;
    }
block_89:
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_4_2 == 0) {
        goto block_91;
    }
    var_2 = 1;
    if (func_00127630__00109BC4(temp_4_2, arg1, arg2, fparg0) != 0) {
        goto block_92;
    }
block_91:
    var_2 = 0;
block_92:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00109BC4", func_00109BC4);
#endif
