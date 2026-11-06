#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D78F0", func_001D78F0);

INCLUDE_ASM("asm/nonmatchings/cod/001D78F0", func_001D7B8C);

extern "C" void func_001D7C88(void) {
}

extern "C" s32 func_001C89B8__001D7C90(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001D7C90(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631F50__001D7C90 __asm__("D_00631F50");
extern "C" M2C_UNK D_00631F60__001D7C90 __asm__("D_00631F60");
extern "C" M2C_UNK D_00631F70__001D7C90 __asm__("D_00631F70");
extern "C" M2C_UNK D_00631F80__001D7C90 __asm__("D_00631F80");
extern "C" M2C_UNK D_00631F90__001D7C90 __asm__("D_00631F90");
extern "C" M2C_UNK D_00631FA0__001D7C90 __asm__("D_00631FA0");
extern "C" M2C_UNK D_00631FC0__001D7C90 __asm__("D_00631FC0");
extern "C" M2C_UNK D_00631FE0__001D7C90 __asm__("D_00631FE0");
extern "C" M2C_UNK D_00632000__001D7C90 __asm__("D_00632000");
extern "C" M2C_UNK D_00632018__001D7C90 __asm__("D_00632018");

extern "C" s32 func_001D7C90(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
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

    func_003B2608__001D7C90(sp, &D_00631F50__001D7C90, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x80) = fparg0;
    goto block_80;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001D7C90(sp, &D_00631F60__001D7C90, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x88) = fparg0;
    goto block_80;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001D7C90(sp, &D_00631F70__001D7C90, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x84) = fparg0;
    goto block_80;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001D7C90(sp, &D_00631F80__001D7C90, 0x33);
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
    if (var_2_4 != 0) {
        goto block_28;
    }
    goto block_33;
block_28:
    if ((s32) fparg0 == 0) {
        goto block_31;
    }
    M2C_FIELD(arg0, s8 *, 0xB0) = 1;
    goto block_80;
block_31:
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    goto block_80;
block_32:
    var_2_5 = 0;
    goto block_37;
block_33:
    func_003B2608__001D7C90(sp, &D_00631F90__001D7C90, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_34:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_32;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_34;
    }
    var_2_5 = 1;
block_37:
    if (var_2_5 != 0) {
        goto block_39;
    }
    goto block_44;
block_39:
    if ((s32) fparg0 == 0) {
        goto block_42;
    }
    M2C_FIELD(arg0, s8 *, 0xB1) = 1;
    goto block_80;
block_42:
    M2C_FIELD(arg0, s8 *, 0xB1) = 0;
    goto block_80;
block_43:
    var_2_6 = 0;
    goto block_48;
block_44:
    func_003B2608__001D7C90(sp, &D_00631FA0__001D7C90, 0x33);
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
    var_2_6 = 1;
block_48:
    if (var_2_6 == 0) {
        goto block_51;
    }
    M2C_FIELD(arg0, f32 *, 0x90) = fparg0;
    goto block_80;
block_50:
    var_2_7 = 0;
    goto block_55;
block_51:
    func_003B2608__001D7C90(sp, &D_00631FC0__001D7C90, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_52:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_50;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_52;
    }
    var_2_7 = 1;
block_55:
    if (var_2_7 == 0) {
        goto block_58;
    }
    M2C_FIELD(arg0, f32 *, 0x94) = fparg0;
    goto block_80;
block_57:
    var_2_8 = 0;
    goto block_62;
block_58:
    func_003B2608__001D7C90(sp, &D_00631FE0__001D7C90, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_59:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_57;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_59;
    }
    var_2_8 = 1;
block_62:
    if (var_2_8 == 0) {
        goto block_65;
    }
    M2C_FIELD(arg0, f32 *, 0x98) = fparg0;
    goto block_80;
block_64:
    var_2_9 = 0;
    goto block_69;
block_65:
    func_003B2608__001D7C90(sp, &D_00632000__001D7C90, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_66:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_64;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_66;
    }
    var_2_9 = 1;
block_69:
    if (var_2_9 == 0) {
        goto block_72;
    }
    M2C_FIELD(arg0, f32 *, 0x9C) = fparg0;
    goto block_80;
block_71:
    var_2_10 = 0;
    goto block_76;
block_72:
    func_003B2608__001D7C90(sp, &D_00632018__001D7C90, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_73:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_71;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_73;
    }
    var_2_10 = 1;
block_76:
    if (var_2_10 == 0) {
        goto block_78;
    }
    M2C_FIELD(arg0, f32 *, 0xA0) = fparg0;
    goto block_80;
block_78:
    return func_001C89B8__001D7C90(arg0, arg1, arg2, fparg0);
block_80:
    return 1;
}
