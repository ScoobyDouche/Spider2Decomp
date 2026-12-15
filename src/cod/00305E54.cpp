#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2608__00305E54(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00648210__00305E54 __asm__("D_00648210");
extern "C" M2C_UNK D_00648220__00305E54 __asm__("D_00648220");
extern "C" M2C_UNK D_00648230__00305E54 __asm__("D_00648230");
extern "C" M2C_UNK D_00648240__00305E54 __asm__("D_00648240");
extern "C" M2C_UNK D_00648250__00305E54 __asm__("D_00648250");
extern "C" M2C_UNK D_00648260__00305E54 __asm__("D_00648260");
extern "C" M2C_UNK D_00648270__00305E54 __asm__("D_00648270");
extern "C" M2C_UNK D_00648280__00305E54 __asm__("D_00648280");
extern "C" M2C_UNK D_00648290__00305E54 __asm__("D_00648290");
extern "C" M2C_UNK D_006482A8__00305E54 __asm__("D_006482A8");

extern "C" s32 func_00305E54(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_10;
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
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__00305E54(sp, &D_00648210__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    goto block_72;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00305E54(sp, &D_00648220__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x10) = fparg0;
    goto block_72;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__00305E54(sp, &D_00648230__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x14) = fparg0;
    goto block_72;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__00305E54(sp, &D_00648240__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
    goto block_72;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__00305E54(sp, &D_00648250__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x1C) = fparg0;
    goto block_72;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__00305E54(sp, &D_00648260__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x20) = fparg0;
    goto block_72;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__00305E54(sp, &D_00648270__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x24) = fparg0;
    goto block_72;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__00305E54(sp, &D_00648280__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    goto block_72;
block_56:
    var_2_9 = 0;
    goto block_61;
block_57:
    func_003B2608__00305E54(sp, &D_00648290__00305E54, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    goto block_72;
block_63:
    var_2_10 = 0;
    goto block_68;
block_64:
    func_003B2608__00305E54(sp, &D_006482A8__00305E54, 0x33);
    var_5_10 = arg1;
    var_6_10 = 0;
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
        goto block_70;
    }
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    goto block_72;
block_70:
    return 0;
block_72:
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 0.97 */
extern "C" M2C_UNK func_003B2608__00306204(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E14__00306204(s32, s32, u32) __asm__("func_00457E14");
extern "C" M2C_UNK D_006482C0__00306204 __asm__("D_006482C0");
extern "C" M2C_UNK D_006482D0__00306204 __asm__("D_006482D0");
extern "C" M2C_UNK D_006482E0__00306204 __asm__("D_006482E0");
extern "C" M2C_UNK D_006482F0__00306204 __asm__("D_006482F0");

extern "C" s32 func_00306204(s32 arg0, s64 *arg1, s32 arg2) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_5_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    u32 var_6;

    func_003B2608__00306204(sp, &D_006482C0__00306204, 0x33);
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
    var_5_2 = arg0 + 0x34;
    goto block_29;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__00306204(sp, &D_006482D0__00306204, 0x33);
    var_6 = 0;
    var_5_3 = arg1;
    var_4_2 = sp;
loop_9:
    var_6 += 1;
    if (*var_5_3 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_3 += 1;
    if (var_6 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    var_5_2 = arg0 + 0x40;
    goto block_29;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__00306204(sp, &D_006482E0__00306204, 0x33);
    var_6 = 0;
    var_5_4 = arg1;
    var_4_3 = sp;
loop_16:
    var_6 += 1;
    if (*var_5_4 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_4 += 1;
    if (var_6 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    var_5_2 = arg0 + 0x4C;
    goto block_29;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__00306204(sp, &D_006482F0__00306204, 0x33);
    var_5_5 = arg1;
    var_6 = 0;
    var_4_4 = sp;
loop_23:
    var_6 += 1;
    if (*var_5_5 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_5 += 1;
    if (var_6 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 != 0) {
        goto block_28;
    }
    return 0;
block_28:
    var_5_2 = arg0 + 0x58;
block_29:
    func_00457E14__00306204(arg2, var_5_2, var_6);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00305E54", func_00306204);
#endif
