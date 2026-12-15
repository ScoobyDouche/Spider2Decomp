#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001C8A4C__001CE474(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001CE474(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631B38__001CE474 __asm__("D_00631B38");
extern "C" M2C_UNK D_00631B50__001CE474 __asm__("D_00631B50");
extern "C" M2C_UNK D_00631B70__001CE474 __asm__("D_00631B70");
extern "C" M2C_UNK D_00631B88__001CE474 __asm__("D_00631B88");
extern "C" M2C_UNK D_00631BA8__001CE474 __asm__("D_00631BA8");
extern "C" M2C_UNK D_00631BB8__001CE474 __asm__("D_00631BB8");
extern "C" M2C_UNK D_00631BD0__001CE474 __asm__("D_00631BD0");

extern "C" s32 func_001CE474(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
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
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s8 var_2_2;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;

    func_003B2608__001CE474(sp, &D_00631B38__001CE474, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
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
    goto block_10;
block_6:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x6D);
    goto block_45;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    var_2_3 = 0;
    goto block_14;
block_10:
    func_003B2608__001CE474(sp, &D_00631B50__001CE474, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_9;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_3 = 1;
block_14:
    if (var_2_3 != 0) {
        goto block_16;
    }
    goto block_19;
block_16:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x6A);
    goto block_45;
block_18:
    var_2_4 = 0;
    goto block_23;
block_19:
    func_003B2608__001CE474(sp, &D_00631B70__001CE474, 0x33);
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
    var_2_4 = 1;
block_23:
    if (var_2_4 != 0) {
        goto block_25;
    }
    goto block_28;
block_25:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x6B);
    goto block_45;
block_27:
    var_2_5 = 0;
    goto block_32;
block_28:
    func_003B2608__001CE474(sp, &D_00631B88__001CE474, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_29:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_27;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_29;
    }
    var_2_5 = 1;
block_32:
    if (var_2_5 != 0) {
        goto block_34;
    }
    goto block_37;
block_34:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x6C);
    goto block_45;
block_36:
    var_2_6 = 0;
    goto block_41;
block_37:
    func_003B2608__001CE474(sp, &D_00631BA8__001CE474, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_38:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_36;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_38;
    }
    var_2_6 = 1;
block_41:
    if (var_2_6 != 0) {
        goto block_43;
    }
    goto block_49;
block_43:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x67);
block_45:
    temp_2 = var_2_2 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_47;
    }
    var_f1 += 4294967296.0f;
block_47:
    *arg2 = var_f1;
    return 1;
block_48:
    var_2_7 = 0;
    goto block_53;
block_49:
    func_003B2608__001CE474(sp, &D_00631BB8__001CE474, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_50:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_48;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_50;
    }
    var_2_7 = 1;
block_53:
    if (var_2_7 == 0) {
        goto block_56;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x5C);
    goto block_64;
block_55:
    var_2_8 = 0;
    goto block_60;
block_56:
    func_003B2608__001CE474(sp, &D_00631BD0__001CE474, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_57:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_55;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_57;
    }
    var_2_8 = 1;
block_60:
    if (var_2_8 == 0) {
        goto block_62;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x60);
    goto block_64;
block_62:
    return func_001C8A4C__001CE474(arg0, arg1, arg2, arg3);
block_64:
    *arg2 = var_f0;
    return 1;
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001CE768(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001CE784(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001C87AC__001CE7A0(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001CE7A0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006375D0__001CE7A0 __asm__("D_006375D0");

extern "C" void *func_001CE7A0(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001CE7A0(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x58) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006375D0__001CE7A0;
    if (D_005E1CB8__001CE7A0 == 0) {
        M2C_FIELD(arg0, s8 *, 0x58) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CE474", func_001CE7A0);
#endif

extern "C" M2C_UNK func_001C8888__001CE7E8(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_006375D0__001CE7E8 __asm__("D_006375D0");

extern "C" void func_001CE7E8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006375D0__001CE7E8;
    func_001C8888__001CE7E8(arg0, arg1);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001CE810(void) {
    func_001C88E0();
}
