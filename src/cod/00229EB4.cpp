#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001F2504__00229EB4(void *, s64 *, f32 *, s32) __asm__("func_001F2504");
extern "C" M2C_UNK func_003B2608__00229EB4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063A440__00229EB4 __asm__("D_0063A440");
extern "C" M2C_UNK D_0063A450__00229EB4 __asm__("D_0063A450");
extern "C" M2C_UNK D_0063A460__00229EB4 __asm__("D_0063A460");
extern "C" M2C_UNK D_0063A470__00229EB4 __asm__("D_0063A470");
extern "C" M2C_UNK D_0063A480__00229EB4 __asm__("D_0063A480");
extern "C" M2C_UNK D_0063A498__00229EB4 __asm__("D_0063A498");
extern "C" M2C_UNK D_0063A4A8__00229EB4 __asm__("D_0063A4A8");
extern "C" M2C_UNK D_0063A4B8__00229EB4 __asm__("D_0063A4B8");
extern "C" M2C_UNK D_0063A4D0__00229EB4 __asm__("D_0063A4D0");
extern "C" M2C_UNK D_0063A4E8__00229EB4 __asm__("D_0063A4E8");

extern "C" s32 func_00229EB4(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    f32 var_f0_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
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

    func_003B2608__00229EB4(sp, ((void *)"MY_STATE"), 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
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
    var_f0 = 0.0f;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38) != 0) {
        goto block_9;
    }
    var_f0 = 1.0f;
block_9:
    *arg2 = var_f0;
    return 1;
block_10:
    var_2 = 0;
    goto block_4;
block_11:
    var_2_2 = 0;
    goto block_16;
block_12:
    func_003B2608__00229EB4(sp, &D_0063A440__00229EB4, 0x33);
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
    if (var_2_2 == 0) {
        goto block_19;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x178);
    goto block_83;
block_18:
    var_2_3 = 0;
    goto block_23;
block_19:
    func_003B2608__00229EB4(sp, &D_0063A450__00229EB4, 0x33);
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
    var_2_3 = 1;
block_23:
    if (var_2_3 == 0) {
        goto block_26;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x17C);
    goto block_83;
block_25:
    var_2_4 = 0;
    goto block_30;
block_26:
    func_003B2608__00229EB4(sp, &D_0063A460__00229EB4, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_27:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_25;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_27;
    }
    var_2_4 = 1;
block_30:
    if (var_2_4 == 0) {
        goto block_33;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x180);
    goto block_83;
block_32:
    var_2_5 = 0;
    goto block_37;
block_33:
    func_003B2608__00229EB4(sp, &D_0063A470__00229EB4, 0x33);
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
    if (var_2_5 == 0) {
        goto block_40;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x184);
    goto block_83;
block_39:
    var_2_6 = 0;
    goto block_44;
block_40:
    func_003B2608__00229EB4(sp, &D_0063A480__00229EB4, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_41:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_39;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_41;
    }
    var_2_6 = 1;
block_44:
    if (var_2_6 == 0) {
        goto block_47;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x18C);
    goto block_83;
block_46:
    var_2_7 = 0;
    goto block_51;
block_47:
    func_003B2608__00229EB4(sp, &D_0063A498__00229EB4, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_48:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_46;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_48;
    }
    var_2_7 = 1;
block_51:
    if (var_2_7 == 0) {
        goto block_54;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x194);
    goto block_83;
block_53:
    var_2_8 = 0;
    goto block_58;
block_54:
    func_003B2608__00229EB4(sp, &D_0063A4A8__00229EB4, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_55:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_53;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_55;
    }
    var_2_8 = 1;
block_58:
    if (var_2_8 == 0) {
        goto block_61;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x198);
    goto block_83;
block_60:
    var_2_9 = 0;
    goto block_65;
block_61:
    func_003B2608__00229EB4(sp, &D_0063A4B8__00229EB4, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_62:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_60;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_62;
    }
    var_2_9 = 1;
block_65:
    if (var_2_9 == 0) {
        goto block_68;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x19C);
    goto block_83;
block_67:
    var_2_10 = 0;
    goto block_72;
block_68:
    func_003B2608__00229EB4(sp, &D_0063A4D0__00229EB4, 0x33);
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
    var_2_10 = 1;
block_72:
    if (var_2_10 == 0) {
        goto block_75;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x1A0);
    goto block_83;
block_74:
    var_2_11 = 0;
    goto block_79;
block_75:
    func_003B2608__00229EB4(sp, &D_0063A4E8__00229EB4, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_76:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_74;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_76;
    }
    var_2_11 = 1;
block_79:
    if (var_2_11 == 0) {
        goto block_81;
    }
    var_f0_2 = M2C_FIELD(arg0, f32 *, 0x188);
    goto block_83;
block_81:
    return func_001F2504__00229EB4(arg0, arg1, arg2, arg3);
block_83:
    *arg2 = var_f0_2;
    return 1;
}

extern "C" s32 func_001E9C8C__0022A300(void *, s64 *, void *, s32) __asm__("func_001E9C8C");
extern "C" M2C_UNK func_003B2608__0022A300(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063A510__0022A300 __asm__("D_0063A510");

extern "C" s32 func_0022A300(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_3;

    func_003B2608__0022A300(sp, &D_0063A510__0022A300, 0x33);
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
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001E9C8C__0022A300(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    return 1;
}

extern "C" s32 func_001E9CFC__0022A3D0(void *, s64 *, void *, s32) __asm__("func_001E9CFC");
extern "C" M2C_UNK func_003B2608__0022A3D0(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0063A510__0022A3D0 __asm__("D_0063A510");

extern "C" s32 func_0022A3D0(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_3;

    func_003B2608__0022A3D0(sp, &D_0063A510__0022A3D0, 0x33);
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
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001E9CFC__0022A3D0(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x168);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return 1;
}

extern "C" void func_0022A4A0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00229EB4", D_0063A510);
