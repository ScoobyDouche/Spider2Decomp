#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F5CAC);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F63A4);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F654C);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F65EC);

extern "C" void func_001F6680(void) {
}

extern "C" s32 func_001E9C44__001F6688(void *, s64 *, s32, f32) __asm__("func_001E9C44");
extern "C" M2C_UNK func_003B2608__001F6688(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632B48__001F6688 __asm__("D_00632B48");
extern "C" M2C_UNK D_00632B58__001F6688 __asm__("D_00632B58");
extern "C" M2C_UNK D_00632B68__001F6688 __asm__("D_00632B68");
extern "C" M2C_UNK D_00632B88__001F6688 __asm__("D_00632B88");
extern "C" M2C_UNK D_00632BA8__001F6688 __asm__("D_00632BA8");
extern "C" M2C_UNK D_00632BC8__001F6688 __asm__("D_00632BC8");
extern "C" M2C_UNK D_00632BE8__001F6688 __asm__("D_00632BE8");
extern "C" M2C_UNK D_00632C00__001F6688 __asm__("D_00632C00");
extern "C" M2C_UNK D_00632C20__001F6688 __asm__("D_00632C20");
extern "C" M2C_UNK D_00632C38__001F6688 __asm__("D_00632C38");
extern "C" M2C_UNK D_00632C58__001F6688 __asm__("D_00632C58");

extern "C" s32 func_001F6688(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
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

    func_003B2608__001F6688(sp, &D_00632B48__001F6688, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x110) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__001F6688(sp, &D_00632B58__001F6688, 0x33);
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
    if (var_2_2 != 0) {
        goto block_15;
    }
    goto block_20;
block_15:
    if ((s32) fparg0 == 0) {
        goto block_18;
    }
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
    goto block_6;
block_18:
    M2C_FIELD(arg0, s8 *, 0x124) = 0;
    goto block_6;
block_19:
    var_2_3 = 0;
    goto block_24;
block_20:
    func_003B2608__001F6688(sp, &D_00632B68__001F6688, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_21:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_19;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_21;
    }
    var_2_3 = 1;
block_24:
    if (var_2_3 == 0) {
        goto block_27;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = fparg0;
    return 1;
block_26:
    var_2_4 = 0;
    goto block_31;
block_27:
    func_003B2608__001F6688(sp, &D_00632B88__001F6688, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_28:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_26;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_28;
    }
    var_2_4 = 1;
block_31:
    if (var_2_4 == 0) {
        goto block_34;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = fparg0;
    return 1;
block_33:
    var_2_5 = 0;
    goto block_38;
block_34:
    func_003B2608__001F6688(sp, &D_00632BA8__001F6688, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_35:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_33;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_35;
    }
    var_2_5 = 1;
block_38:
    if (var_2_5 == 0) {
        goto block_41;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8) = fparg0;
    return 1;
block_40:
    var_2_6 = 0;
    goto block_45;
block_41:
    func_003B2608__001F6688(sp, &D_00632BC8__001F6688, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_42:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_40;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_42;
    }
    var_2_6 = 1;
block_45:
    if (var_2_6 == 0) {
        goto block_48;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = fparg0;
    return 1;
block_47:
    var_2_7 = 0;
    goto block_52;
block_48:
    func_003B2608__001F6688(sp, &D_00632BE8__001F6688, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_49:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_47;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_49;
    }
    var_2_7 = 1;
block_52:
    if (var_2_7 == 0) {
        goto block_55;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10) = fparg0;
    return 1;
block_54:
    var_2_8 = 0;
    goto block_59;
block_55:
    func_003B2608__001F6688(sp, &D_00632C00__001F6688, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_56:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_54;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_56;
    }
    var_2_8 = 1;
block_59:
    if (var_2_8 == 0) {
        goto block_62;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14) = fparg0;
    return 1;
block_61:
    var_2_9 = 0;
    goto block_66;
block_62:
    func_003B2608__001F6688(sp, &D_00632C20__001F6688, 0x33);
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
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = fparg0;
    return 1;
block_68:
    var_2_10 = 0;
    goto block_73;
block_69:
    func_003B2608__001F6688(sp, &D_00632C38__001F6688, 0x33);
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
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x1C) = fparg0;
    return 1;
block_75:
    var_2_11 = 0;
    goto block_80;
block_76:
    func_003B2608__001F6688(sp, &D_00632C58__001F6688, 0x33);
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
        goto block_82;
    }
    goto block_84;
block_82:
    return func_001E9C44__001F6688(arg0, arg1, arg2, fparg0);
block_84:
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x20) = fparg0;
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B48);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B58);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B68);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632B88);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632BE8);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C00);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C20);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C38);

INCLUDE_RODATA("asm/nonmatchings/cod/001F5CAC", D_00632C58);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F6B14);

extern "C" M2C_UNK func_001E9D6C();

extern "C" void func_001F6FA4(void) {
    func_001E9D6C();
}

extern "C" void func_001E9DEC__001F6FC0(void *) __asm__("func_001E9DEC");
extern "C" void func_004141F0__001F6FC0(void *, f32 *, f32) __asm__("func_004141F0");
extern "C" f32 D_005E05AC__001F6FC0 __asm__("D_005E05AC");
extern "C" f32 D_005E0604__001F6FC0 __asm__("D_005E0604");

extern "C" void func_001F6FC0(void *arg0) {
    s32 sp[1];
    f32 sp4;

    func_001E9DEC__001F6FC0(arg0);
    func_004141F0__001F6FC0(sp, &sp4, D_005E05AC__001F6FC0);
    D_005E0604__001F6FC0 = sp4;
    M2C_FIELD(arg0, s8 *, 0x124) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F700C);

extern "C" M2C_UNK func_001EBC44__001F7274(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_00633110__001F7274 __asm__("D_00633110");

extern "C" void func_001F7274(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633110__001F7274;
    func_001EBC44__001F7274(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F729C);

INCLUDE_ASM("asm/nonmatchings/cod/001F5CAC", func_001F77E0);

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_001F78E0(void) {
    func_001ECDF4();
}

/* m2c --context */
struct func_001F78FC_V1B { char pad[16]; };
struct func_001F78FC_V1 : func_001F78FC_V1B {  virtual s32 f(s32); };
extern "C" s32 func_001F78FC(void *arg0) {
    s32 var_2;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        var_2 = 0;
        if (((func_001F78FC_V1 *)arg0)->f(M2C_FIELD(arg0, s32 *, 0x178)) != 0) {
            goto block_2;
        }
    } else {
block_2:
        var_2 = 1;
    }
    return var_2;
}
