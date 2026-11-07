#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001F7950", func_001F7950);

INCLUDE_ASM("asm/nonmatchings/cod/001F7950", func_001F874C);

INCLUDE_ASM("asm/nonmatchings/cod/001F7950", func_001F8E54);

INCLUDE_ASM("asm/nonmatchings/cod/001F7950", func_001F905C);

extern "C" void func_001F9318(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_001F932C(void) {
}

extern "C" s32 func_001F24E0__001F9334(void *, s64 *, s32, f32) __asm__("func_001F24E0");
extern "C" M2C_UNK func_003B2608__001F9334(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632E18__001F9334 __asm__("D_00632E18");
extern "C" M2C_UNK D_00632E30__001F9334 __asm__("D_00632E30");
extern "C" M2C_UNK D_00632E48__001F9334 __asm__("D_00632E48");
extern "C" M2C_UNK D_00632E68__001F9334 __asm__("D_00632E68");
extern "C" M2C_UNK D_00632E80__001F9334 __asm__("D_00632E80");
extern "C" M2C_UNK D_00632E98__001F9334 __asm__("D_00632E98");
extern "C" M2C_UNK D_00632EB0__001F9334 __asm__("D_00632EB0");
extern "C" M2C_UNK D_00632EC8__001F9334 __asm__("D_00632EC8");

extern "C" s32 func_001F9334(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    f32 temp_f0;
    f32 temp_f0_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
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

    func_003B2608__001F9334(sp, &D_00632E18__001F9334, 0x33);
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
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = fparg0;
    return 1;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001F9334(sp, &D_00632E30__001F9334, 0x33);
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
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = fparg0;
    return 1;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001F9334(sp, &D_00632E48__001F9334, 0x33);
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
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x28) = fparg0;
    return 1;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001F9334(sp, &D_00632E68__001F9334, 0x33);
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
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14) = fparg0;
    return 1;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__001F9334(sp, &D_00632E80__001F9334, 0x33);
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
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x2C) = fparg0;
    return 1;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__001F9334(sp, &D_00632E98__001F9334, 0x33);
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
    if (var_2_6 != 0) {
        goto block_42;
    }
    goto block_46;
block_42:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x170);
    M2C_FIELD(arg0, f32 *, 0x16C) = fparg0;
    if (!(temp_f0 < fparg0)) {
        goto block_64;
    }
    M2C_FIELD(arg0, f32 *, 0x170) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x16C) = temp_f0;
    goto block_64;
block_45:
    var_2_7 = 0;
    goto block_50;
block_46:
    func_003B2608__001F9334(sp, &D_00632EB0__001F9334, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_47:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_45;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_47;
    }
    var_2_7 = 1;
block_50:
    if (var_2_7 != 0) {
        goto block_52;
    }
    goto block_56;
block_52:
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x16C);
    M2C_FIELD(arg0, f32 *, 0x170) = fparg0;
    if (!(fparg0 < temp_f0_2)) {
        goto block_64;
    }
    M2C_FIELD(arg0, f32 *, 0x170) = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 0x16C) = fparg0;
    goto block_64;
block_55:
    var_2_8 = 0;
    goto block_60;
block_56:
    func_003B2608__001F9334(sp, &D_00632EC8__001F9334, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_57:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_55;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_57;
    }
    var_2_8 = 1;
block_60:
    if (var_2_8 == 0) {
        goto block_62;
    }
    M2C_FIELD(arg0, f32 *, 0x174) = fparg0;
    goto block_64;
block_62:
    return func_001F24E0__001F9334(arg0, arg1, arg2, fparg0);
block_64:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E18);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E30);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E48);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E68);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E80);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632E98);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001F7950", D_00632EC8);
