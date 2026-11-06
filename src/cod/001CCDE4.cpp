#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CCDE4", func_001CCDE4);

INCLUDE_ASM("asm/nonmatchings/cod/001CCDE4", func_001CDF0C);

extern "C" void func_001CE118(void) {
}

extern "C" s32 func_001C89B8__001CE120(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001CE120(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631B38__001CE120 __asm__("D_00631B38");
extern "C" M2C_UNK D_00631B50__001CE120 __asm__("D_00631B50");
extern "C" M2C_UNK D_00631B70__001CE120 __asm__("D_00631B70");
extern "C" M2C_UNK D_00631B88__001CE120 __asm__("D_00631B88");
extern "C" M2C_UNK D_00631BA8__001CE120 __asm__("D_00631BA8");
extern "C" M2C_UNK D_00631BB8__001CE120 __asm__("D_00631BB8");
extern "C" M2C_UNK D_00631BD0__001CE120 __asm__("D_00631BD0");

extern "C" s32 func_001CE120(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;

    func_003B2608__001CE120(sp, &D_00631B38__001CE120, 0x33);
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
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_12;
block_6:
    if ((s32) fparg0 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    goto block_71;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0x6D) = 0;
    goto block_71;
block_11:
    var_2_2 = 0;
    goto block_16;
block_12:
    func_003B2608__001CE120(sp, &D_00631B50__001CE120, 0x33);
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
    if (var_2_2 != 0) {
        goto block_18;
    }
    goto block_23;
block_18:
    if ((s32) fparg0 == 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, s8 *, 0x6A) = 1;
    goto block_71;
block_21:
    M2C_FIELD(arg0, s8 *, 0x6A) = 0;
    goto block_71;
block_22:
    var_2_3 = 0;
    goto block_27;
block_23:
    func_003B2608__001CE120(sp, &D_00631B70__001CE120, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_24:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_22;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_24;
    }
    var_2_3 = 1;
block_27:
    if (var_2_3 != 0) {
        goto block_29;
    }
    goto block_34;
block_29:
    if ((s32) fparg0 == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s8 *, 0x6B) = 1;
    goto block_71;
block_32:
    M2C_FIELD(arg0, s8 *, 0x6B) = 0;
    goto block_71;
block_33:
    var_2_4 = 0;
    goto block_38;
block_34:
    func_003B2608__001CE120(sp, &D_00631B88__001CE120, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_35:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_33;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_35;
    }
    var_2_4 = 1;
block_38:
    if (var_2_4 != 0) {
        goto block_40;
    }
    goto block_45;
block_40:
    if ((s32) fparg0 == 0) {
        goto block_43;
    }
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    goto block_71;
block_43:
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    goto block_71;
block_44:
    var_2_5 = 0;
    goto block_49;
block_45:
    func_003B2608__001CE120(sp, &D_00631BA8__001CE120, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_46:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_44;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_46;
    }
    var_2_5 = 1;
block_49:
    if (var_2_5 != 0) {
        goto block_51;
    }
    goto block_56;
block_51:
    if ((s32) fparg0 == 0) {
        goto block_54;
    }
    M2C_FIELD(arg0, s8 *, 0x67) = 1;
    goto block_71;
block_54:
    M2C_FIELD(arg0, s8 *, 0x67) = 0;
    goto block_71;
block_55:
    var_2_6 = 0;
    goto block_60;
block_56:
    func_003B2608__001CE120(sp, &D_00631BB8__001CE120, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_57:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_55;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_57;
    }
    var_2_6 = 1;
block_60:
    if (var_2_6 == 0) {
        goto block_63;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_71;
block_62:
    var_2_7 = 0;
    goto block_67;
block_63:
    func_003B2608__001CE120(sp, &D_00631BD0__001CE120, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_64:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_62;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_64;
    }
    var_2_7 = 1;
block_67:
    if (var_2_7 == 0) {
        goto block_69;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    goto block_71;
block_69:
    return func_001C89B8__001CE120(arg0, arg1, arg2, fparg0);
block_71:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B18);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B20);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B24);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B28);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B2C);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B30);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B34);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B38);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B50);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B70);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B88);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631BA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631BD0);
