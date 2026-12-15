#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 214/214 seeds, cover 0.89 */
extern "C" M2C_UNK func_003B239C__0010A084(M2C_UNK *, s64 *, u32) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B23C4__0010A084(M2C_UNK *, s32) __asm__("func_003B23C4");
extern "C" M2C_UNK func_003B2608__0010A084(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E60__0010A084(...) __asm__("func_00457E60");
extern "C" M2C_UNK func_0045801C__0010A084(s8 **, M2C_UNK *) __asm__("func_0045801C");
extern "C" M2C_UNK *D_005DEC40__0010A084 __asm__("D_005DEC40");
extern "C" s32 D_005DED74__0010A084 __asm__("D_005DED74");
extern "C" s32 D_005DED78__0010A084 __asm__("D_005DED78");
extern "C" M2C_UNK D_006259C8__0010A084 __asm__("D_006259C8");
extern "C" s32 D_00625FA8__0010A084 __asm__("D_00625FA8");
extern "C" M2C_UNK D_006263F0__0010A084 __asm__("D_006263F0");
extern "C" M2C_UNK D_006263F8__0010A084 __asm__("D_006263F8");
extern "C" M2C_UNK D_00626400__0010A084 __asm__("D_00626400");
extern "C" M2C_UNK D_00626410__0010A084 __asm__("D_00626410");
extern "C" s64 D_00680798__0010A084 __asm__("D_00680798");
extern "C" s64 D_006807B8__0010A084 __asm__("D_006807B8");

extern "C" s32 func_0010A084(void *arg0, s64 *arg1, s8 **arg2) {
    s64 sp[4];
    M2C_UNK sp20[8];
    M2C_UNK **var_19;
    M2C_UNK **var_21;
    M2C_UNK *var_5_4;
    s32 *var_20;
    s32 *var_22;
    s32 temp_17;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_16;
    s32 var_17;
    s32 var_19_2;
    s32 var_20_2;
    s32 var_23;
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

    if (D_005DED74__0010A084 != 0) {
        goto block_2;
    }
    func_003B2608__0010A084(&D_00680798__0010A084, &D_006263F0__0010A084, 0x33);
    D_005DED74__0010A084 = 1;
block_2:
    var_4 = &D_00680798__0010A084;
    var_6 = 0;
    var_5 = arg1;
loop_3:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_14;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_3;
    }
    var_2 = 1;
block_6:
    if (var_2 == 0) {
        goto block_16;
    }
    func_00457E60__0010A084(arg2, &D_006259C8__0010A084, var_6);
    var_20 = &D_00625FA8__0010A084;
    var_19 = &D_005DEC40__0010A084;
    var_17 = 0x1F;
loop_8:
    if (!(M2C_FIELD(arg0, s32 *, 0x24) & 0xFFFFFF00 & *var_20)) {
        goto block_12;
    }
    if (**arg2 == 0) {
        goto block_11;
    }
    func_0045801C__0010A084(arg2, &D_006263F8__0010A084);
block_11:
    func_0045801C__0010A084(arg2, *var_19);
block_12:
    var_19 += 1;
    var_17 -= 1;
    var_20 += 1;
    if (var_17 >= 0) {
        goto loop_8;
    }
    goto block_58;
block_14:
    var_2 = 0;
    goto block_6;
block_15:
    var_2_2 = 0;
    goto block_22;
block_16:
    if (D_005DED78__0010A084 != 0) {
        goto block_18;
    }
    func_003B2608__0010A084(&D_006807B8__0010A084, &D_00626400__0010A084, 0x33);
    D_005DED78__0010A084 = 1;
block_18:
    var_4_2 = &D_006807B8__0010A084;
    var_6_2 = 0;
    var_5_2 = arg1;
loop_19:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_15;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_19;
    }
    var_2_2 = 1;
block_22:
    if (var_2_2 == 0) {
        goto block_45;
    }
    func_00457E60__0010A084(arg2, &D_006259C8__0010A084, var_6_2);
    var_23 = 0;
    var_22 = &D_00625FA8__0010A084;
    var_20_2 = 0;
    var_21 = &D_005DEC40__0010A084;
    var_19_2 = 0;
    var_16 = 0;
loop_24:
    temp_3 = *var_22;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x28) & 0xFFFFFF00 & temp_3;
    if (temp_4 != temp_3) {
        goto block_42;
    }
    if (var_23 == 0) {
        goto block_27;
    }
    if (temp_4 & 0xFF00) {
        goto block_42;
    }
block_27:
    if (var_19_2 == 0) {
        goto block_29;
    }
    if (temp_4 & 0xFF0000) {
        goto block_42;
    }
block_29:
    if (var_20_2 == 0) {
        goto block_31;
    }
    if (temp_4 & (0xFF << 0x18)) {
        goto block_42;
    }
block_31:
    if (**arg2 == 0) {
        goto block_33;
    }
    func_0045801C__0010A084(arg2, &D_006263F8__0010A084);
block_33:
    func_0045801C__0010A084(arg2, *var_21);
    if (var_23 != 0) {
        goto block_35;
    }
    var_23 = 0;
    if (var_16 != 0) {
        goto block_36;
    }
block_35:
    var_23 = 1;
block_36:
    if (var_19_2 != 0) {
        goto block_38;
    }
    var_19_2 = 0;
    if (var_16 != 9) {
        goto block_39;
    }
block_38:
    var_19_2 = 1;
block_39:
    if (var_20_2 != 0) {
        goto block_41;
    }
    var_20_2 = 0;
    if (var_16 != 0x12) {
        goto block_42;
    }
block_41:
    var_20_2 = 1;
block_42:
    var_16 += 1;
    var_21 += 1;
    var_22 += 1;
    if (var_16 < 0x20) {
        goto loop_24;
    }
    goto block_58;
block_44:
    var_2_3 = 0;
    goto block_49;
block_45:
    func_003B2608__0010A084(sp, &D_00626410__0010A084, 0x33);
    var_5_3 = arg1;
    var_6_3 = 0;
    var_4_3 = sp;
loop_46:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_44;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_46;
    }
    var_2_3 = 1;
block_49:
    if (var_2_3 != 0) {
        goto block_51;
    }
    return 0;
block_51:
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x4C);
    temp_17 = temp_4_2 + 0x20;
    if (temp_4_2 == 0) {
        goto block_56;
    }
    func_003B239C__0010A084(sp20, var_5_3, var_6_3);
    if ((s32) (temp_17) == (s32) (sp20)) {
        goto block_55;
    }
    func_003B23C4__0010A084(sp20, temp_17);
block_55:
    var_5_4 = sp20;
    goto block_57;
block_56:
    var_5_4 = &D_006259C8__0010A084;
block_57:
    func_00457E60__0010A084(arg2, var_5_4);
block_58:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A084", func_0010A084);
#endif
