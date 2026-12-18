#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 712/712 seeds, cover 0.77 */
/* m2c --context */
extern "C" s32 func_00108BBC__002B3D80(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_00128610__002B3D80(void *, s32, s32) __asm__("func_00128610");
extern "C" s32 func_00159BD0__002B3D80(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159CD4__002B3D80(void *) __asm__("func_00159CD4");
extern "C" f32 func_001C88E0__002B3D80(void *, f32) __asm__("func_001C88E0");
extern "C" void func_001C895C__002B3D80(void *, s32) __asm__("func_001C895C");
extern "C" f32 func_001CF264__002B3D80(void *, f32) __asm__("func_001CF264");
extern "C" void func_001D1530__002B3D80(void *, s32) __asm__("func_001D1530");
extern "C" s32 func_002F6DF4__002B3D80(void *, void *, void *, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__002B3D80(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_002FB0C8__002B3D80(void *) __asm__("func_002FB0C8");
extern "C" s32 func_00302900__002B3D80(void *) __asm__("func_00302900");
extern "C" s32 * func_00302924__002B3D80(void *, void *) __asm__("func_00302924");
extern "C" void func_00302A60__002B3D80(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00304208__002B3D80(void *, s32) __asm__("func_00304208");
extern "C" void func_0030CCD8__002B3D80(void *, void *) __asm__("func_0030CCD8");
extern "C" s32 func_00324558__002B3D80(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_0037F6D0__002B3D80(void *, s32) __asm__("func_0037F6D0");
extern "C" void func_003B239C__002B3D80(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002B3D80(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__002B3D80(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__002B3D80(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040FD8C__002B3D80(void *) __asm__("func_0040FD8C");
extern "C" void func_0042A844__002B3D80(void *, void *, s32, s32) __asm__("func_0042A844");
extern "C" M2C_UNK func_001CBC34__002B3D80(void **, f32 *, M2C_UNK, f32) __asm__("func_001CBC34");
extern "C" M2C_UNK func_0030AD58__002B3D80(void **) __asm__("func_0030AD58");
extern "C" M2C_UNK func_004141F0__002B3D80(M2C_UNK *, f32 *, f32) __asm__("func_004141F0");
extern "C" s32 func_0058E6C8__002B3D80(void) __asm__("func_0058E6C8");
extern "C" s32 D_005E0E34__002B3D80 __asm__("D_005E0E34");
extern "C" s32 D_005E0E38__002B3D80 __asm__("D_005E0E38");
extern "C" s32 D_005E0E3C__002B3D80 __asm__("D_005E0E3C");
extern "C" void *D_005E20C0__002B3D80 __asm__("D_005E20C0");
extern "C" void *D_005E2710__002B3D80 __asm__("D_005E2710");
extern "C" M2C_UNK D_00643888__002B3D80 __asm__("D_00643888");
extern "C" M2C_UNK D_006440A0__002B3D80 __asm__("D_006440A0");
extern "C" M2C_UNK D_00644168__002B3D80 __asm__("D_00644168");
extern "C" M2C_UNK D_00644480__002B3D80 __asm__("D_00644480");
extern "C" M2C_UNK D_00683810__002B3D80 __asm__("D_00683810");
extern "C" M2C_UNK D_00683830__002B3D80 __asm__("D_00683830");
extern "C" M2C_UNK D_00683850__002B3D80 __asm__("D_00683850");
extern "C" M2C_UNK D_00683EF0__002B3D80 __asm__("D_00683EF0");
extern "C" M2C_UNK D_00683F00__002B3D80 __asm__("D_00683F00");
extern "C" M2C_UNK D_00683F10__002B3D80 __asm__("D_00683F10");

extern "C" f32 func_002B3D80(void *arg0, s32, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    u8 _sm2f[0x180] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp8C = *(f32 *)(_sm2f + 0x8C);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    s32 &sp98 = *(s32 *)(_sm2f + 0x98);
    s32 &sp9C = *(s32 *)(_sm2f + 0x9C);
    s32 &spA0 = *(s32 *)(_sm2f + 0xA0);
    s32 &spA8 = *(s32 *)(_sm2f + 0xA8);
    s32 &spAC = *(s32 *)(_sm2f + 0xAC);
    s8 &spB0 = *(s8 *)(_sm2f + 0xB0);
    s8 &spB1 = *(s8 *)(_sm2f + 0xB1);
    s8 &spB2 = *(s8 *)(_sm2f + 0xB2);
    s8 &spB3 = *(s8 *)(_sm2f + 0xB3);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spDC = *(f32 *)(_sm2f + 0xDC);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 &spEC = *(f32 *)(_sm2f + 0xEC);
    f32 &spF0 = *(f32 *)(_sm2f + 0xF0);
    f32 &spF4 = *(f32 *)(_sm2f + 0xF4);
    f32 &spF8 = *(f32 *)(_sm2f + 0xF8);
    f32 &spFC = *(f32 *)(_sm2f + 0xFC);
    f32 &sp100 = *(f32 *)(_sm2f + 0x100);
    f32 &sp104 = *(f32 *)(_sm2f + 0x104);
    f32 &sp108 = *(f32 *)(_sm2f + 0x108);
    f32 &sp10C = *(f32 *)(_sm2f + 0x10C);
    f32 &sp110 = *(f32 *)(_sm2f + 0x110);
    f32 &sp114 = *(f32 *)(_sm2f + 0x114);
    s32 &sp118 = *(s32 *)(_sm2f + 0x118);
    s32 &sp11C = *(s32 *)(_sm2f + 0x11C);
    s32 &sp120 = *(s32 *)(_sm2f + 0x120);
    s32 &sp128 = *(s32 *)(_sm2f + 0x128);
    s32 &sp12C = *(s32 *)(_sm2f + 0x12C);
    s8 &sp130 = *(s8 *)(_sm2f + 0x130);
    s8 &sp131 = *(s8 *)(_sm2f + 0x131);
    s8 &sp132 = *(s8 *)(_sm2f + 0x132);
    s8 &sp133 = *(s8 *)(_sm2f + 0x133);
    f32 &sp140 = *(f32 *)(_sm2f + 0x140);
    f32 &sp144 = *(f32 *)(_sm2f + 0x144);
    f32 &sp148 = *(f32 *)(_sm2f + 0x148);
    f32 &sp150 = *(f32 *)(_sm2f + 0x150);
    f32 &sp154 = *(f32 *)(_sm2f + 0x154);
    f32 &sp158 = *(f32 *)(_sm2f + 0x158);
    M2C_UNK &sp160 = *(M2C_UNK *)(_sm2f + 0x160);
    f32 &sp164 = *(f32 *)(_sm2f + 0x164);
    M2C_UNK (*temp_5_26)(void *);
    M2C_UNK (*temp_5_9)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_3)(void *, f32 *, f32);
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f20_4;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 (*temp_5_10)(void *, M2C_UNK);
    s32 (*temp_5_12)(void *, M2C_UNK);
    s32 (*temp_5_15)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_20)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    s32 temp_2_22;
    s32 temp_2_26;
    s32 temp_2_33;
    s32 temp_5_16;
    s32 temp_5_18;
    s32 temp_5_19;
    s32 temp_5_22;
    s32 temp_f0_13;
    s32 var_3;
    s32 var_4;
    void *(*temp_5_11)(void *, M2C_UNK);
    void *(*temp_5_13)(void *, M2C_UNK);
    void *(*temp_5_14)(void *, M2C_UNK);
    void *(*temp_5_17)(void *, M2C_UNK);
    void *(*temp_5_21)(void *, M2C_UNK);
    void *(*temp_5_23)(void *, M2C_UNK);
    void *(*temp_5_25)(void *, M2C_UNK);
    void *(*temp_5_27)(void *, M2C_UNK);
    void *(*temp_5_29)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void *(*temp_5_5)(void *, M2C_UNK);
    void *(*temp_5_6)(void *, M2C_UNK);
    void *(*temp_5_7)(void *, M2C_UNK);
    void *(*temp_5_8)(void *, M2C_UNK);
    void **temp_16;
    void **temp_16_3;
    void **temp_16_4;
    void **temp_16_5;
    void **temp_2;
    void **temp_2_10;
    void **temp_2_12;
    void **temp_2_15;
    void **temp_2_16;
    void **temp_2_17;
    void **temp_2_18;
    void **temp_2_19;
    void **temp_2_20;
    void **temp_2_21;
    void **temp_2_23;
    void **temp_2_24;
    void **temp_2_30;
    void **temp_2_37;
    void **temp_2_38;
    void **temp_2_39;
    void **temp_2_3;
    void **temp_2_42;
    void **temp_2_44;
    void **temp_2_45;
    void **temp_2_46;
    void **temp_2_48;
    void **temp_2_4;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_16_2;
    void *temp_17;
    void *temp_23;
    void *temp_2_11;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_25;
    void *temp_2_27;
    void *temp_2_28;
    void *temp_2_29;
    void *temp_2_2;
    void *temp_2_31;
    void *temp_2_32;
    void *temp_2_34;
    void *temp_2_35;
    void *temp_2_36;
    void *temp_2_40;
    void *temp_2_41;
    void *temp_2_43;
    void *temp_2_47;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_19;
    void *temp_3_20;
    void *temp_3_21;
    void *temp_3_22;
    void *temp_3_23;
    void *temp_3_24;
    void *temp_3_25;
    void *temp_3_26;
    void *temp_3_27;
    void *temp_3_28;
    void *temp_3_29;
    void *temp_3_2;
    void *temp_3_30;
    void *temp_3_31;
    void *temp_3_32;
    void *temp_3_33;
    void *temp_3_34;
    void *temp_3_35;
    void *temp_3_36;
    void *temp_3_37;
    void *temp_3_38;
    void *temp_3_39;
    void *temp_3_3;
    void *temp_3_40;
    void *temp_3_41;
    void *temp_3_42;
    void *temp_3_43;
    void *temp_3_44;
    void *temp_3_45;
    void *temp_3_46;
    void *temp_3_47;
    void *temp_3_48;
    void *temp_3_49;
    void *temp_3_4;
    void *temp_3_50;
    void *temp_3_51;
    void *temp_3_52;
    void *temp_3_53;
    void *temp_3_54;
    void *temp_3_55;
    void *temp_3_56;
    void *temp_3_57;
    void *temp_3_58;
    void *temp_3_59;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_5;
    void *temp_5_24;
    void *temp_5_28;

    if (M2C_FIELD(arg0, s8 *, 0x116) == 0) {
        goto block_8;
    }
    if (M2C_FIELD(arg0, s8 *, 0x117) == 0) {
        goto block_9;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_4;
    }
    func_0030AD58__002B3D80(temp_2);
block_4:
    var_3 = 1;
    if (M2C_FIELD(M2C_FIELD(temp_2, void **, 0x30), f32 *, 0x14) > 0.8f) {
        goto block_6;
    }
    var_3 = 0;
block_6:
    if (var_3 != 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, s8 *, 0x117) = 1;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    goto block_131;
block_8:
    if (M2C_FIELD(arg0, s8 *, 0x117) != 0) {
        goto block_131;
    }
block_9:
    if (M2C_FIELD(arg0, s8 *, 0x115) == 0) {
        goto block_13;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0xDC)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0xD8), arg0);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x115) = 1;
    M2C_FIELD(arg0, s8 *, 0x114) = 1;
    temp_2_3 = M2C_FIELD(temp_5, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x68), temp_5);
    temp_3_2 = *temp_2_3;
    temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_2((void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x228), temp_5_2) == 0) {
        goto block_12;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_4;
    temp_5_3 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
    func_002FB0C8__002B3D80(temp_5_3((void *)temp_2_4 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_3));
block_12:
    temp_2_5 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *), 0xD4)((void *)arg0 + M2C_FIELD(temp_2_5, s16 *, 0xD0), arg0);
    M2C_FIELD(arg0, s8 *, 0x115) = 0;
block_13:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x120);
    if (!(temp_f0 > 0.0f)) {
        goto block_18;
    }
    temp_f0_2 = temp_f0 - fparg0;
    M2C_FIELD(arg0, f32 *, 0x120) = temp_f0_2;
    if (!(temp_f0_2 < 0.0f)) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
block_16:
    if (!(M2C_FIELD(arg0, f32 *, 0x120) <= 0.0f)) {
        goto block_18;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_5, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_6;
    temp_6 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_6 + M2C_FIELD(temp_3_6, s16 *, 0x470), 0);
    func_001C895C__002B3D80(arg0, (s32) arg0);
    M2C_FIELD(arg0, s8 *, 0xA4) = 1;
    func_001D1530__002B3D80(arg0, (s32) arg0);
block_18:
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    if (!(M2C_FIELD(arg0, f32 *, 0x120) <= M2C_FIELD(arg0, f32 *, 0x4C))) {
        goto block_125;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = func_001CF264__002B3D80(arg0, fparg0);
    if (M2C_FIELD(arg0, s32 *, 0x68) != 1) {
        goto block_31;
    }
    if (M2C_FIELD(arg0, s8 *, 0x118) == 0) {
        goto block_31;
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_7 = M2C_FIELD(temp_3_7, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_7;
    temp_5_4 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_4((void *)temp_2_7 + M2C_FIELD(temp_3_8, s16 *, 0x228), temp_5_4) == 0) {
        goto block_31;
    }
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_8 = M2C_FIELD(temp_3_9, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
    temp_3_10 = *temp_2_8;
    temp_5_5 = M2C_FIELD(temp_3_10, void *(**)(void *, M2C_UNK), 0x234);
    if (!(M2C_FIELD(temp_5_5((void *)temp_2_8 + M2C_FIELD(temp_3_10, s16 *, 0x230), temp_5_5), s32 *, 0xC) & 0x80000)) {
        goto block_31;
    }
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_9 = M2C_FIELD(temp_3_11, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68));
    temp_3_12 = *temp_2_9;
    temp_5_6 = M2C_FIELD(temp_3_12, void *(**)(void *, M2C_UNK), 0x234);
    if (M2C_FIELD(temp_5_6((void *)temp_2_9 + M2C_FIELD(temp_3_12, s16 *, 0x230), temp_5_6), s32 *, 0xC) & 0x20) {
        goto block_25;
    }
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_10 = M2C_FIELD(temp_3_13, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x68));
    temp_3_14 = *temp_2_10;
    temp_5_7 = M2C_FIELD(temp_3_14, void *(**)(void *, M2C_UNK), 0x234);
    if (!(M2C_FIELD(temp_5_7((void *)temp_2_10 + M2C_FIELD(temp_3_14, s16 *, 0x230), temp_5_7), s32 *, 0xC) & 0x40)) {
        goto block_31;
    }
block_25:
    temp_16 = M2C_FIELD(D_005E2710__002B3D80, void ***, 0x1C8);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_27;
    }
    func_0030AD58__002B3D80(temp_16);
block_27:
    temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_2_11 = func_00159BD0__002B3D80(arg0);
    temp_3_15 = temp_16_2 + 0x30;
    temp_f5 = M2C_FIELD(temp_16_2, f32 *, 0x30) - M2C_FIELD(temp_2_11, f32 *, 0);
    sp18 = M2C_FIELD(temp_3_15, f32 *, 8) - M2C_FIELD(temp_2_11, f32 *, 8);
    sp10 = temp_f5;
    sp14 = M2C_FIELD(temp_3_15, f32 *, 4) - M2C_FIELD(temp_2_11, f32 *, 4);
    temp_f0_3 = M2C_FIELD(&sp10, f32 *, 4);
    temp_f1 = M2C_FIELD(&sp10, f32 *, 8);
    temp_f0_4 = (temp_f5 * temp_f5) + (temp_f0_3 * temp_f0_3) + (temp_f1 * temp_f1);
    if (!(temp_f0_4 > 9.9999994e-11f)) {
        goto block_29;
    }
    temp_f2 = 1.0f / sqrtf(temp_f0_4);
    sp10 = temp_f5 * temp_f2;
    M2C_FIELD(&sp10, f32 *, 4) = (f32) (M2C_FIELD(&sp10, f32 *, 4) * temp_f2);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) (M2C_FIELD(&sp10, f32 *, 8) * temp_f2);
block_29:
    temp_3_16 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_12 = M2C_FIELD(temp_3_16, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_16, s16 *, 0x68));
    temp_3_17 = *temp_2_12;
    temp_5_8 = M2C_FIELD(temp_3_17, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_13 = temp_5_8((void *)temp_2_12 + M2C_FIELD(temp_3_17, s16 *, 0x230), temp_5_8);
    temp_f0_5 = M2C_FIELD(temp_2_13, f32 *, 0x5C);
    sp20 = temp_f0_5;
    temp_2_14 = temp_2_13 + 0x5C;
    temp_f2_2 = M2C_FIELD(temp_2_14, f32 *, 4);
    sp24 = temp_f2_2;
    temp_f20 = M2C_FIELD(temp_2_14, f32 *, 8);
    sp28 = temp_f20;
    temp_f20_2 = (temp_f0_5 * sp10) + (temp_f2_2 * M2C_FIELD(&sp10, f32 *, 4)) + (temp_f20 * M2C_FIELD(&sp10, f32 *, 8));
    func_004141F0__002B3D80(&sp160, &sp164, 0.7853982f);
    if (!(sp164 <= temp_f20_2)) {
        goto block_31;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
block_31:
    if (M2C_FIELD(arg0, s32 *, 0xF4) <= 0) {
        goto block_41;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) <= 0) {
        goto block_41;
    }
    temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_15 = M2C_FIELD(temp_3_18, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x60));
    temp_3_19 = *temp_2_15;
    temp_5_9 = M2C_FIELD(temp_3_19, M2C_UNK (**)(void *), 0x1AC);
    temp_5_9((void *)temp_2_15 + M2C_FIELD(temp_3_19, s16 *, 0x1A8));
    temp_3_20 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_16 = M2C_FIELD(temp_3_20, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_20, s16 *, 0x68));
    temp_3_21 = *temp_2_16;
    temp_5_10 = M2C_FIELD(temp_3_21, s32 (**)(void *, M2C_UNK), 0x1C);
    if (temp_5_10((void *)temp_2_16 + M2C_FIELD(temp_3_21, s16 *, 0x18), temp_5_10) == 0) {
        goto block_37;
    }
    if (D_005E0E34__002B3D80 != 0) {
        goto block_36;
    }
    func_003B2608__002B3D80(&D_00683810__002B3D80, (s32) &D_006440A0__002B3D80, 0x18);
    D_005E0E34__002B3D80 = 1;
block_36:
    temp_3_22 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_17 = M2C_FIELD(temp_3_22, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_22, s16 *, 0x68));
    temp_3_23 = *temp_2_17;
    temp_5_11 = M2C_FIELD(temp_3_23, void *(**)(void *, M2C_UNK), 0x24);
    func_002F6DF4__002B3D80(temp_5_11((void *)temp_2_17 + M2C_FIELD(temp_3_23, s16 *, 0x20), temp_5_11), &D_00683810__002B3D80, arg2, arg3, arg4, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
block_37:
    temp_3_24 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_18 = M2C_FIELD(temp_3_24, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_24, s16 *, 0x68));
    temp_3_25 = *temp_2_18;
    temp_5_12 = M2C_FIELD(temp_3_25, s32 (**)(void *, M2C_UNK), 0x21C);
    if (temp_5_12((void *)temp_2_18 + M2C_FIELD(temp_3_25, s16 *, 0x218), temp_5_12) == 0) {
        goto block_40;
    }
    temp_3_26 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_19 = M2C_FIELD(temp_3_26, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_26, s16 *, 0x68));
    temp_3_27 = *temp_2_19;
    temp_5_13 = M2C_FIELD(temp_3_27, void *(**)(void *, M2C_UNK), 0x224);
    if (M2C_FIELD(temp_5_13((void *)temp_2_19 + M2C_FIELD(temp_3_27, s16 *, 0x220), temp_5_13), s32 *, 0x178) <= 0) {
        goto block_40;
    }
    temp_3_28 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_20 = M2C_FIELD(temp_3_28, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_28, s16 *, 0x68));
    temp_3_29 = *temp_2_20;
    temp_5_14 = M2C_FIELD(temp_3_29, void *(**)(void *, M2C_UNK), 0x224);
    temp_3_30 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = temp_5_14((void *)temp_2_20 + M2C_FIELD(temp_3_29, s16 *, 0x220), temp_5_14);
    temp_16_3 = M2C_FIELD(temp_3_30, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_30, s16 *, 0x68));
    func_003B2608__002B3D80(&sp30, (s32) &D_00643888__002B3D80, 1);
    func_002F8A14__002B3D80(temp_17, temp_16_3, (s32) ((f32) M2C_FIELD(arg0, s32 *, 0xF4) * M2C_FIELD(arg0, f32 *, 0xF8)), 3, arg0 + 0xE8, &D_00683EF0__002B3D80, 0, &sp30, &D_00683F10__002B3D80);
    temp_3_31 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_21 = M2C_FIELD(temp_3_31, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_31, s16 *, 0x60));
    temp_3_32 = *temp_2_21;
    temp_6_2 = M2C_FIELD(temp_3_32, M2C_UNK (**)(void *, M2C_UNK), 0x17C);
    temp_6_2((void *)temp_2_21 + M2C_FIELD(temp_3_32, s16 *, 0x178), 1);
block_40:
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
block_41:
    if (M2C_FIELD(arg0, s32 *, 0xC0) == 0) {
        goto block_126;
    }
    temp_2_22 = func_0040FD8C__002B3D80(arg0 + 0xC0);
    if (temp_2_22 != 0) {
        goto block_44;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    goto block_126;
block_44:
    if (M2C_FIELD(arg0, s8 *, 0x119) == 0) {
        goto block_123;
    }
    temp_f0_6 = M2C_FIELD(arg0, f32 *, 0x110) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x110) = temp_f0_6;
    if (!(temp_f0_6 < 0.0f)) {
        goto block_48;
    }
    M2C_FIELD(arg0, f32 *, 0x110) = 0.0f;
block_48:
    temp_3_33 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_23 = M2C_FIELD(temp_3_33, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_33, s16 *, 0x68));
    temp_3_34 = *temp_2_23;
    temp_5_15 = M2C_FIELD(temp_3_34, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_15((void *)temp_2_23 + M2C_FIELD(temp_3_34, s16 *, 0x228), temp_5_15) != 0) {
        goto block_50;
    }
    temp_5_16 = M2C_FIELD(arg0, s32 *, 0x10C);
    goto block_117;
block_50:
    temp_3_35 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_24 = M2C_FIELD(temp_3_35, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_35, s16 *, 0x68));
    temp_3_36 = *temp_2_24;
    temp_5_17 = M2C_FIELD(temp_3_36, void *(**)(void *, M2C_UNK), 0x234);
    temp_23 = temp_5_17((void *)temp_2_24 + M2C_FIELD(temp_3_36, s16 *, 0x230), temp_5_17);
    temp_2_25 = func_00159BD0__002B3D80(arg0);
    sp10 = M2C_FIELD(temp_2_25, f32 *, 0);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_25, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_25, f32 *, 8);
    if (!(M2C_FIELD(temp_23, s32 *, 0xC) & 0x80000)) {
        goto block_59;
    }
    if (D_005E0E38__002B3D80 != 0) {
        goto block_54;
    }
    func_003B239C__002B3D80(&D_00683830__002B3D80);
    func_003B2608__002B3D80(&D_00683830__002B3D80, (s32) &D_00644480__002B3D80, 0x2C);
    D_005E0E38__002B3D80 = 1;
block_54:
    temp_3_37 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_37, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_37, s16 *, 0x68)), s32 *, 4) & 4)) {
        goto block_60;
    }
    temp_3_38 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_26 = func_00324558__002B3D80(M2C_FIELD(temp_3_38, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_38, s16 *, 0x68)), (s32) &D_00683830__002B3D80, 1);
    if (temp_2_26 == 0) {
        goto block_59;
    }
    if (!(M2C_FIELD(temp_2_26, s32 *, 8) & 0x10000000)) {
        goto block_58;
    }
    func_0030AD58__002B3D80((void **) temp_2_26);
block_58:
    temp_2_27 = M2C_FIELD(temp_2_26, void **, 0x30);
    sp10 = M2C_FIELD(temp_2_27, f32 *, 0x30);
    temp_2_28 = temp_2_27 + 0x30;
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_28, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_28, f32 *, 8);
block_59:
block_60:
    sp80 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 0);
    sp88 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 8);
    sp8C = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 0);
    sp50 = sp10;
    sp5C = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 0);
    sp64 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 8);
    sp74 = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 0);
    sp68 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 0);
    sp70 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 8);
    sp84 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 4);
    sp90 = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 4);
    sp94 = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 8);
    sp60 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 4);
    spB2 = 0;
    spB3 = 0;
    spB0 = 0;
    spB1 = 0;
    spA8 = 0;
    spAC = 0;
    sp9C = 0;
    sp78 = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 4);
    sp7C = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 8);
    sp6C = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 4);
    sp98 = 0;
    spA0 = 0;
    temp_f0_7 = M2C_FIELD(&sp10, f32 *, 4);
    sp54 = temp_f0_7;
    sp30 = 0.0f;
    sp58 = M2C_FIELD(&sp10, f32 *, 8);
    M2C_FIELD(&sp30, f32 *, 4) = 1.5f;
    temp_f1_2 = sp50 - sp30;
    temp_f0_8 = temp_f0_7 - sp34;
    sp38 = 0.0f;
    sp64 = sp58;
    sp5C = temp_f1_2;
    sp60 = temp_f0_8;
    sp20 = temp_f1_2;
    sp24 = temp_f0_8;
    sp28 = sp58;
    if (func_003FC2C8__002B3D80(&sp50, 0x4003, 0, NULL) == 0) {
        goto block_66;
    }
    sp24 = M2C_FIELD(&sp10, f32 *, 4);
    spC0 = sp38;
    sp20 = sp10;
    sp28 = M2C_FIELD(&sp10, f32 *, 8);
    M2C_FIELD(&spC0, f32 *, 4) = 1.6f;
    sp38 = sp70;
    temp_f4 = sp68 + spC0;
    temp_f3 = sp6C + spC4;
    sp10 = temp_f4;
    sp30 = temp_f4;
    sp34 = temp_f3;
    M2C_FIELD(&sp10, f32 *, 4) = temp_f3;
    spC0 = temp_f4 - sp20;
    spC4 = temp_f3 - sp24;
    spC8 = sp70 - sp28;
    M2C_FIELD(&sp10, f32 *, 8) = sp70;
    if (M2C_FIELD(temp_23, s32 *, 0xC) & 0x80000) {
        goto block_63;
    }
    temp_3_39 = M2C_FIELD(arg0, void **, 0x10);
    goto block_65;
block_63:
    func_0042A844__002B3D80(func_00302900__002B3D80(temp_23), &spC0, 0, 0);
    goto block_66;
block_65:
    temp_16_4 = M2C_FIELD(temp_3_39, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_39, s16 *, 0x68));
    temp_2_29 = func_00159BD0__002B3D80(arg0);
    sp30 = M2C_FIELD(temp_2_29, f32 *, 0) + spC0;
    sp34 = M2C_FIELD(temp_2_29, f32 *, 4) + spC4;
    sp38 = M2C_FIELD(temp_2_29, f32 *, 8) + spC8;
    func_0030CCD8__002B3D80(temp_16_4, &sp30);
    temp_3_40 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_30 = M2C_FIELD(temp_3_40, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_40, s16 *, 0x68));
    temp_3_41 = *temp_2_30;
    temp_6_3 = M2C_FIELD(temp_3_41, M2C_UNK (**)(void *, f32 *, f32), 0x51C);
    temp_6_3((void *)temp_2_30 + M2C_FIELD(temp_3_41, s16 *, 0x518), &spC0, fparg0);
block_66:
    if (!(M2C_FIELD(temp_2_22, s32 *, 8) & 0x10000000)) {
        goto block_68;
    }
    func_0030AD58__002B3D80((void **) temp_2_22);
block_68:
    temp_2_31 = M2C_FIELD(temp_2_22, void **, 0x30);
    spC0 = M2C_FIELD(temp_2_31, f32 *, 0x30);
    temp_2_32 = temp_2_31 + 0x30;
    spC4 = M2C_FIELD(temp_2_32, f32 *, 4);
    spC8 = M2C_FIELD(temp_2_32, f32 *, 8);
    if (M2C_FIELD(arg0, s8 *, 0x11C) == 0) {
        goto block_76;
    }
    if (M2C_FIELD(arg0, s8 *, 0x11D) != 0) {
        goto block_83;
    }
    if (!(M2C_FIELD(temp_2_22, s32 *, 8) & 0x200)) {
        goto block_76;
    }
    if (D_005E0E3C__002B3D80 != 0) {
        goto block_73;
    }
    func_003B239C__002B3D80(&D_00683850__002B3D80);
    func_003B2608__002B3D80(&D_00683850__002B3D80, (s32) &D_00644168__002B3D80, 0x2F);
    D_005E0E3C__002B3D80 = 1;
block_73:
    temp_3_42 = M2C_FIELD(temp_2_22, void **, 0);
    temp_2_33 = func_00108BBC__002B3D80(M2C_FIELD(temp_3_42, void *(**)(s32), 0x214)((void *)temp_2_22 + M2C_FIELD(temp_3_42, s16 *, 0x210)), &D_00683850__002B3D80);
    if (temp_2_33 == 0) {
        goto block_76;
    }
    temp_3_43 = M2C_FIELD(temp_2_33, void **, 0x10);
    if (M2C_FIELD(temp_3_43, s32 (**)(s32, s32, s32), 0xC)((void *)temp_2_33 + M2C_FIELD(temp_3_43, s16 *, 8), M2C_FIELD(temp_2_33, s32 *, 0x5BC), temp_2_33) == 0) {
        goto block_76;
    }
    M2C_FIELD(arg0, s8 *, 0x11C) = 0;
block_76:
    if (M2C_FIELD(arg0, s8 *, 0x11D) != 0) {
        goto block_83;
    }
    temp_3_44 = M2C_FIELD(arg0, void **, 0x10);
    if (func_00128610__002B3D80(M2C_FIELD(temp_3_44, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_44, s16 *, 0x60)), temp_2_22, 0) == 0) {
        goto block_79;
    }
    M2C_FIELD(arg0, s8 *, 0x11D) = 1;
    goto block_80;
block_79:
    M2C_FIELD(arg0, s8 *, 0x11D) = 0;
block_80:
    if (M2C_FIELD(arg0, s8 *, 0x11D) == 0) {
        goto block_83;
    }
    temp_5_18 = M2C_FIELD(arg0, s32 *, 0x10C);
    if (temp_5_18 == 0) {
        goto block_83;
    }
    func_0037F6D0__002B3D80(M2C_FIELD(D_005E20C0__002B3D80, void **, 0x14), temp_5_18);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
block_83:
    if (M2C_FIELD(arg0, s8 *, 0x11C) == 0) {
        goto block_86;
    }
    temp_2_34 = arg0 + 0x100;
    if (M2C_FIELD(arg0, s8 *, 0x11D) == 0) {
        goto block_86;
    }
    spC0 = M2C_FIELD(arg0, f32 *, 0x100);
    spC4 = M2C_FIELD(temp_2_34, f32 *, 4);
    spC8 = M2C_FIELD(temp_2_34, f32 *, 8);
block_86:
    temp_f21 = spC4 - M2C_FIELD(&sp10, f32 *, 4);
    temp_f4_2 = spC8 - M2C_FIELD(&sp10, f32 *, 8);
    temp_f5_2 = spC0 - sp10;
    temp_f2_3 = temp_f4_2 * temp_f4_2;
    temp_f0_9 = temp_f5_2 * temp_f5_2;
    sp110 = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 4);
    sp132 = 0;
    sp133 = 0;
    spF8 = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 4);
    sp100 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 0);
    temp_f23 = sqrtf(temp_f0_9 + (temp_f21 * temp_f21) + temp_f2_3);
    sp130 = 0;
    sp104 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 4);
    sp108 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 8);
    sp10C = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 0);
    sp20 = temp_f5_2;
    sp24 = temp_f21;
    sp28 = temp_f4_2;
    sp131 = 0;
    temp_f22 = sqrtf(temp_f0_9 + temp_f2_3);
    sp128 = 0;
    temp_f12 = sp10 + temp_f5_2;
    sp12C = 0;
    sp11C = 0;
    spF4 = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 0);
    spFC = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 8);
    spE8 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 0);
    spEC = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 4);
    spF0 = M2C_FIELD(&D_00683F10__002B3D80, f32 *, 8);
    sp114 = M2C_FIELD(&D_00683F00__002B3D80, f32 *, 8);
    temp_f2_4 = M2C_FIELD(&sp10, f32 *, 4);
    temp_f3_2 = M2C_FIELD(&sp10, f32 *, 8) + temp_f4_2;
    temp_f2_5 = temp_f2_4 + temp_f21;
    sp118 = 0;
    spD4 = temp_f2_4;
    spD8 = M2C_FIELD(&sp10, f32 *, 8);
    spDC = temp_f12;
    spE0 = temp_f2_5;
    spE4 = temp_f3_2;
    sp120 = 0;
    spD0 = sp10;
    sp140 = temp_f5_2;
    sp144 = temp_f21;
    sp148 = temp_f4_2;
    sp30 = temp_f12;
    sp34 = temp_f2_5;
    sp38 = temp_f3_2;
    var_4 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x11D) == 0) {
        goto block_89;
    }
    if (!(temp_f22 <= 3.0f)) {
        goto block_93;
    }
    var_f1 = fabsf(temp_f21);
    var_f0 = 2.0f;
    goto block_91;
block_89:
    if (!(temp_f22 <= 2.0f)) {
        goto block_93;
    }
    var_f1 = fabsf(temp_f21);
    var_f0 = 1.0f;
block_91:
    if (!(var_f1 < var_f0)) {
        goto block_93;
    }
    var_4 = 1;
block_93:
    if (var_4 != 0) {
        goto block_109;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x110) > 0.0f)) {
        goto block_109;
    }
    if (func_003FC2C8__002B3D80(&spD0, 0x24003, 0, NULL) != 0) {
        goto block_109;
    }
    M2C_FIELD(temp_23, f32 *, 0xC8) = 0.0f;
    M2C_FIELD(temp_23, f32 *, 0xCC) = 0.1f;
    func_00302924__002B3D80(&sp140, temp_23);
    temp_f20_3 = sqrtf((sp140 * sp140) + (sp144 * sp144) + (sp148 * sp148));
    if (!(temp_f20_3 > 0.0001f)) {
        goto block_98;
    }
    temp_f0_10 = 1.0f / temp_f20_3;
    sp148 *= temp_f0_10;
    sp140 *= temp_f0_10;
    sp144 *= temp_f0_10;
    goto block_99;
block_98:
    temp_2_35 = func_00159CD4__002B3D80(arg0);
    sp140 = M2C_FIELD(temp_2_35, f32 *, 0);
    sp144 = M2C_FIELD(temp_2_35, f32 *, 4);
    sp148 = M2C_FIELD(temp_2_35, f32 *, 8);
block_99:
    temp_f0_11 = 1.0f / temp_f23;
    sp28 *= temp_f0_11;
    sp20 *= temp_f0_11;
    sp24 *= temp_f0_11;
    sp30 = sp20;
    sp34 = sp24;
    sp38 = sp28;
    if (!(temp_f22 <= 2.0f)) {
        goto block_101;
    }
    sp30 = 0.0f;
    sp38 = 0.0f;
block_101:
    if (!(fabsf(temp_f21) <= 1.0f)) {
        goto block_103;
    }
    sp34 = 0.0f;
block_103:
    var_f2 = sp30;
    temp_f3_3 = (var_f2 * var_f2) + (sp34 * sp34) + (sp38 * sp38);
    if (!(temp_f3_3 > 9.9999994e-11f)) {
        goto block_105;
    }
    temp_f0_12 = 1.0f / sqrtf(temp_f3_3);
    temp_f2_6 = var_f2 * temp_f0_12;
    sp38 *= temp_f0_12;
    sp30 = temp_f2_6;
    sp34 *= temp_f0_12;
    var_f2 = temp_f2_6;
block_105:
    sp150 = var_f2 * 20.0f;
    sp154 = sp34 * 20.0f;
    sp158 = sp38 * 20.0f;
    func_00302A60__002B3D80(temp_23, &sp150, 1);
    temp_f1_3 = M2C_FIELD(arg0, f32 *, 0xAC) - (fparg0 * 3.0f);
    M2C_FIELD(arg0, f32 *, 0xAC) = temp_f1_3;
    if (!(temp_f1_3 < 0.0f)) {
        goto block_107;
    }
    M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
block_107:
    if (!(M2C_FIELD(arg0, f32 *, 0xAC) <= 0.0f)) {
        goto block_116;
    }
    temp_3_45 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0xAC) = (f32) (M2C_FIELD(arg0, f32 *, 0xB4) + (M2C_FIELD((arg0 + 0xB4), f32 *, 4) * (((f32) func_0058E6C8__002B3D80() * 9.313226e-10f) - 1.0f)));
    temp_16_5 = M2C_FIELD(temp_3_45, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_45, s16 *, 0x68));
    temp_f21_2 = ((f32) func_0058E6C8__002B3D80() * 9.313226e-10f) - 1.0f;
    temp_f20_4 = ((f32) func_0058E6C8__002B3D80() * 4.656613e-10f) + 0.1f;
    temp_f0_13 = func_0058E6C8__002B3D80();
    sp150 = temp_f21_2;
    sp154 = temp_f20_4;
    sp158 = ((f32) temp_f0_13 * 9.313226e-10f) - 1.0f;
    func_001CBC34__002B3D80(temp_16_5, &sp150, 0, 0.25f);
    goto block_116;
block_109:
    temp_5_19 = M2C_FIELD(arg0, s32 *, 0x10C);
    if (temp_5_19 == 0) {
        goto block_111;
    }
    func_0037F6D0__002B3D80(M2C_FIELD(D_005E20C0__002B3D80, void **, 0x14), temp_5_19);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
block_111:
    if (!(M2C_FIELD(arg0, f32 *, 0x110) > 0.0f)) {
        goto block_115;
    }
    if (M2C_FIELD(arg0, s8 *, 0x11D) != 0) {
        goto block_114;
    }
    temp_3_46 = M2C_FIELD(temp_2_22, void **, 0);
    func_00302924__002B3D80(&sp140, M2C_FIELD(temp_3_46, void *(**)(s32), 0x234)((void *)temp_2_22 + M2C_FIELD(temp_3_46, s16 *, 0x230)));
    func_00302A60__002B3D80(temp_23, &sp140, 0);
block_114:
    M2C_FIELD(temp_23, f32 *, 0xC8) = 2.0f;
    M2C_FIELD(temp_23, f32 *, 0xCC) = 1.0f;
    temp_3_47 = M2C_FIELD(temp_2_22, void **, 0);
    temp_2_36 = M2C_FIELD(temp_3_47, void *(**)(s32), 0x234)((void *)temp_2_22 + M2C_FIELD(temp_3_47, s16 *, 0x230));
    M2C_FIELD(temp_2_36, f32 *, 0xCC) = 1.0f;
    M2C_FIELD(temp_2_36, f32 *, 0xC8) = 2.0f;
block_115:
    M2C_FIELD(arg0, s8 *, 0x119) = 0;
block_116:
    func_003FC198__002B3D80((s32) &spD0);
    func_003FC198__002B3D80((s32) &sp50);
    goto block_126;
block_117:
    if (temp_5_16 == 0) {
        goto block_119;
    }
    func_0037F6D0__002B3D80(M2C_FIELD(D_005E20C0__002B3D80, void **, 0x14), temp_5_16);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
block_119:
    temp_3_48 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_37 = M2C_FIELD(temp_3_48, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_48, s16 *, 0x68));
    temp_3_49 = *temp_2_37;
    temp_5_20 = M2C_FIELD(temp_3_49, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_20((void *)temp_2_37 + M2C_FIELD(temp_3_49, s16 *, 0x228), temp_5_20) != 0) {
        goto block_121;
    }
    M2C_FIELD(arg0, s8 *, 0x119) = 0;
    goto block_126;
block_121:
    temp_3_50 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_38 = M2C_FIELD(temp_3_50, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_50, s16 *, 0x68));
    temp_3_51 = *temp_2_38;
    temp_5_21 = M2C_FIELD(temp_3_51, void *(**)(void *, M2C_UNK), 0x234);
    M2C_FIELD(temp_5_21((void *)temp_2_38 + M2C_FIELD(temp_3_51, s16 *, 0x230), temp_5_21), f32 *, 0xCC) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x119) = 0;
    goto block_126;
block_123:
    temp_5_22 = M2C_FIELD(arg0, s32 *, 0x10C);
    if (temp_5_22 == 0) {
        goto block_126;
    }
    func_0037F6D0__002B3D80(M2C_FIELD(D_005E20C0__002B3D80, void **, 0x14), temp_5_22);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    goto block_126;
block_125:
    M2C_FIELD(arg0, f32 *, 0x4C) = func_001C88E0__002B3D80(arg0, fparg0);
block_126:
    temp_3_52 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0x118) == 0) {
        goto block_130;
    }
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    temp_2_39 = M2C_FIELD(temp_3_52, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_52, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2_39, s32 *, 8) & 0x10000000)) {
        goto block_129;
    }
    func_0030AD58__002B3D80(temp_2_39);
block_129:
    temp_2_40 = M2C_FIELD(temp_2_39, void **, 0x30);
    temp_4 = arg0 + 0x84;
    M2C_FIELD(arg0, f32 *, 0x84) = (f32) M2C_FIELD(temp_2_40, f32 *, 0x30);
    temp_2_41 = temp_2_40 + 0x30;
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_41, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_41, f32 *, 8);
    temp_3_53 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_42 = M2C_FIELD(temp_3_53, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_53, s16 *, 0x68));
    temp_3_54 = *temp_2_42;
    temp_5_23 = M2C_FIELD(temp_3_54, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_43 = temp_5_23((void *)temp_2_42 + M2C_FIELD(temp_3_54, s16 *, 0x230), temp_5_23);
    M2C_FIELD(temp_2_43, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_43, s32 *, 0xC) & ~0x1000);
    temp_5_24 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_44 = M2C_FIELD(temp_5_24, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_24, s16 *, 0x68), temp_5_24);
    temp_3_55 = *temp_2_44;
    temp_5_25 = M2C_FIELD(temp_3_55, void *(**)(void *, M2C_UNK), 0x234);
    func_00304208__002B3D80(temp_5_25((void *)temp_2_44 + M2C_FIELD(temp_3_55, s16 *, 0x230), temp_5_25), 1);
    temp_3_56 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_45 = M2C_FIELD(temp_3_56, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_56, s16 *, 0x60));
    temp_3_57 = *temp_2_45;
    temp_5_26 = M2C_FIELD(temp_3_57, M2C_UNK (**)(void *), 0x1AC);
    temp_5_26((void *)temp_2_45 + M2C_FIELD(temp_3_57, s16 *, 0x1A8));
    goto block_131;
block_130:
    temp_2_46 = M2C_FIELD(temp_3_52, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_52, s16 *, 0x68));
    temp_3_58 = *temp_2_46;
    temp_5_27 = M2C_FIELD(temp_3_58, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_47 = temp_5_27((void *)temp_2_46 + M2C_FIELD(temp_3_58, s16 *, 0x230), temp_5_27);
    M2C_FIELD(temp_2_47, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_47, s32 *, 0xC) | 0x1000);
    temp_5_28 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_48 = M2C_FIELD(temp_5_28, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_28, s16 *, 0x68), temp_5_28);
    temp_3_59 = *temp_2_48;
    temp_5_29 = M2C_FIELD(temp_3_59, void *(**)(void *, M2C_UNK), 0x234);
    func_00304208__002B3D80(temp_5_29((void *)temp_2_48 + M2C_FIELD(temp_3_59, s16 *, 0x230), temp_5_29), 0);
block_131:
    return M2C_FIELD(arg0, f32 *, 0x4C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B3D80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 0.99 */
/* ghidra */
struct code_002B51A4 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_006444D0__002B51A4 __asm__("D_006444D0");
extern "C" float D_006444D4__002B51A4 __asm__("D_006444D4");
extern "C" float D_006444D8__002B51A4 __asm__("D_006444D8");
extern "C" void func_001D0DFC__002B51A4(void *, f32) __asm__("func_001D0DFC");
extern "C" s32 func_00302E54__002B51A4(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__002B51A4(void *) __asm__("func_0030AD58");

extern "C" void func_002B51A4(void *param_1,float param_2) {
  char cVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  s32 lVar5;
  
  if (*(char *)((int)param_1 + 0x9c) == '\0') {
    if (*(char *)((int)param_1 + 0x114) != '\0') {
      iVar4 = *(int *)((int)param_1 + 0x10);
      goto LAB_002b51f0;
    }
    if (0.0f < *(float *)((int)param_1 + 0x120)) goto LAB_002b51ec;
    *(u32 *)((int)param_1 + 0x4c) = 0;
  }
  else {
LAB_002b51ec:
    iVar4 = *(int *)((int)param_1 + 0x10);
LAB_002b51f0:
    piVar2 = (int *)(**(code_002B51A4 **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
    lVar5 = (**(code_002B51A4 **)(*piVar2 + 0x28c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x288));
    if (lVar5 == 0) {
      iVar4 = (**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 100))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      if ((*(u32 *)(iVar4 + 0x1c) & 0x40) == 0) {
        func_001D0DFC__002B51A4(param_1,param_2);
        *(u32 *)((int)param_1 + 0x4c) = D_006444D0__002B51A4;
        if (*(char *)((int)param_1 + 0x118) == '\0') {
          if (*(float *)((int)param_1 + 0x80) <= D_006444D4__002B51A4) {
            cVar1 = *(char *)((int)param_1 + 0x116);
            goto LAB_002b528c;
          }
          *(u32 *)((int)param_1 + 0x4c) = 0;
        }
      }
      else {
        *(u32 *)((int)param_1 + 0x4c) = 0;
      }
    }
    else {
      *(u32 *)((int)param_1 + 0x4c) = 0;
    }
  }
  cVar1 = *(char *)((int)param_1 + 0x116);
LAB_002b528c:
  if (cVar1 == '\0') {
    cVar1 = *(char *)((int)param_1 + 0x11b);
  }
  else {
    pvVar3 = (void *)(**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)
                               );
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__002B51A4(pvVar3);
      iVar4 = *(int *)((int)pvVar3 + 0x30);
    }
    if (*(float *)(iVar4 + 0x14) <= D_006444D8__002B51A4) {
      cVar1 = *(char *)((int)param_1 + 0x11b);
    }
    else {
      piVar2 = (int *)(**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                ((int)param_1 +
                                 (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      lVar5 = (**(code_002B51A4 **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
      if (lVar5 == 0) {
        cVar1 = *(char *)((int)param_1 + 0x11b);
      }
      else {
        piVar2 = (int *)(**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                  ((int)param_1 +
                                   (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
        pvVar3 = (void *)(**(code_002B51A4 **)(*piVar2 + 0x234))
                                   ((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
        lVar5 = func_00302E54__002B51A4(pvVar3);
        if (lVar5 != 0) {
          *(u32 *)((int)param_1 + 0x4c) = 0;
        }
        cVar1 = *(char *)((int)param_1 + 0x11b);
      }
    }
  }
  if (cVar1 == '\0') {
    *(u8 *)((int)param_1 + 0x114) = 0;
  }
  else {
    piVar2 = (int *)(**(code_002B51A4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    iVar4 = (**(code_002B51A4 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    if ((*(u32 *)(iVar4 + 0xc) & 0x80000) == 0) {
      *(u32 *)((int)param_1 + 0x4c) = 0;
    }
    *(u8 *)((int)param_1 + 0x114) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B51A4);
#endif

extern "C" s32 func_002B53C4(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s8 *, 0x9E) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) > 0)) {
        var_3 = 1;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.99 */
/* m2c --context */
extern "C" void func_00104D80__002B53E8(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__002B53E8(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C8910__002B53E8(void *, s32) __asm__("func_001C8910");
extern "C" void func_001D1530__002B53E8(void *, s32) __asm__("func_001D1530");
extern "C" void func_003B2608__002B53E8(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_006444E0__002B53E8 __asm__("D_006444E0");

extern "C" void func_002B53E8(void *arg0, s32 arg1) {
    M2C_UNK sp10[8];
    M2C_UNK (*temp_5_3)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, s32);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void *temp_16;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x228), temp_5) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        M2C_FIELD(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_2), s32 *, 0xCC) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x115) != 0) {
        M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
    } else {
        M2C_FIELD(arg0, f32 *, 0x120) = 0.15f;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    temp_3_6 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *), 0x1AC);
    temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x1A8));
    M2C_FIELD(arg0, s8 *, 0x117) = 0;
    if (M2C_FIELD(arg0, f32 *, 0x120) > 0.0f) {
        func_001C8910__002B53E8(arg0, arg1);
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
        temp_3_8 = *temp_2_4;
        temp_5_4 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x228), temp_5_4) != 0) {
            temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
            temp_3_10 = *temp_2_5;
            temp_5_5 = M2C_FIELD(temp_3_10, void *(**)(void *, M2C_UNK), 0x234);
            if (!(M2C_FIELD(temp_5_5((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x230), temp_5_5), s32 *, 0xC) & 0x80000)) {
                goto block_9;
            }
        } else {
block_9:
            temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
            func_003B2608__002B53E8(sp10, (s32) &D_006444E0__002B53E8, 1);
            func_00106CC4__002B53E8(temp_16, (s32) sp10, 0, 0x805, 0, 0, 0, 0, 1);
            temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
            func_00104D80__002B53E8(M2C_FIELD(temp_3_11, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60)), 1);
        }
        M2C_FIELD(arg0, s8 *, 0x9E) = 0;
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0xA4) = 1;
        func_001D1530__002B53E8(arg0, arg1);
    }
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_12, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x60));
    temp_3_13 = *temp_2_6;
    temp_6 = M2C_FIELD(temp_3_13, M2C_UNK (**)(void *, M2C_UNK), 0x104);
    temp_6((void *)temp_2_6 + M2C_FIELD(temp_3_13, s16 *, 0x100), 1);
    temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        temp_2_7 = M2C_FIELD(temp_3_14, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x60));
        temp_3_15 = *temp_2_7;
        temp_6_2 = M2C_FIELD(temp_3_15, M2C_UNK (**)(void *, s32), 0xCC);
        temp_6_2((void *)temp_2_7 + M2C_FIELD(temp_3_15, s16 *, 0xC8), M2C_FIELD(arg0, s32 *, 0xC0));
    }
    temp_2_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_16 = *temp_2_8;
    temp_6_3 = M2C_FIELD(temp_3_16, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    temp_6_3((void *)temp_2_8 + M2C_FIELD(temp_3_16, s16 *, 0x400), 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B53E8);
#endif

/* m2c --context */
extern "C" void func_001C895C__002B5670(void *, s32) __asm__("func_001C895C");
extern "C" void func_001D2C8C__002B5670(void *, void *) __asm__("func_001D2C8C");
extern "C" void func_0030245C__002B5670(void *, s32) __asm__("func_0030245C");
struct func_002B5670_V1B { char pad[16]; };
struct func_002B5670_V1 : func_002B5670_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002B5670_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
struct func_002B5670_V3B { char pad[16]; };
struct func_002B5670_V3 : func_002B5670_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002B5670_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_002B5670_V5B { char pad[16]; };
struct func_002B5670_V5 : func_002B5670_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002B5670_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_002B5670_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual s32 f(s32); };
extern "C" void func_002B5670(void *arg0, void *arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_5_3;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    M2C_FIELD(arg0, s8 *, 0x115) = 0;
    M2C_FIELD(arg0, s8 *, 0x114) = 0;
    if (M2C_FIELD(arg0, f32 *, 0x120) <= 0.0f) {
        func_001D2C8C__002B5670(arg0, arg1);
    } else {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = ((func_002B5670_V1 *)arg0)->f();
        temp_3_2 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        ((func_002B5670_V2 *)temp_2)->f(0);
        func_001C895C__002B5670(arg0, (s32) arg1);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x120) = 0.0f;
    temp_2_2 = ((func_002B5670_V3 *)arg0)->f();
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    if (((func_002B5670_V4 *)temp_2_2)->f() != 0) {
        temp_2_3 = ((func_002B5670_V5 *)arg0)->f();
        temp_3_6 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_4 = ((func_002B5670_V6 *)temp_2_3)->f();
        if ((M2C_FIELD(temp_2_4, s32 *, 0xC) & 0x80000) && ((arg1 == NULL) || ((temp_5_3 = M2C_FIELD(arg1, s32 *, 0x14), (temp_5_3 != 0x2E)) && (temp_5_3 != 0x27) && (temp_5_3 != 0x28) && (temp_5_3 != 0x2F) && (temp_5_3 != 0x2A) && (temp_5_3 != 0x37)))) {
            func_0030245C__002B5670(temp_2_4, 0);
        }
    }
    temp_2_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_7 = *temp_2_5;
    temp_6_2 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    ((func_002B5670_V7 *)temp_2_5)->f(1);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.94; ARM 24/24 states, cover 0.72 */
extern "C" s32 func_00108C30__002B57E0(void *, M2C_UNK) __asm__("func_00108C30");
extern "C" void *func_00159BD0__002B57E0(void *) __asm__("func_00159BD0");
extern "C" s32 func_00302E54__002B57E0(s32) __asm__("func_00302E54");
extern "C" void func_0030AD58__002B57E0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0037F440__002B57E0(s32, s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, f32, f32, f32, s32, s32) __asm__("func_0037F440");
extern "C" void func_003B239C__002B57E0(M2C_UNK *) __asm__("func_003B239C");
extern "C" void func_003B2608__002B57E0(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void func_003FC198__002B57E0(f32 *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__002B57E0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32) __asm__("func_003FC2C8");
extern "C" s32 D_005E0E40__002B57E0 __asm__("D_005E0E40");
extern "C" void *D_005E20C0__002B57E0 __asm__("D_005E20C0");
extern "C" M2C_UNK D_006444F0__002B57E0 __asm__("D_006444F0");
extern "C" M2C_UNK D_00683870__002B57E0 __asm__("D_00683870");
extern "C" M2C_UNK D_00683F00__002B57E0 __asm__("D_00683F00");
extern "C" M2C_UNK D_00683F10__002B57E0 __asm__("D_00683F10");

extern "C" void func_002B57E0(void *arg0, void *arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    void *r_p;
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s32 &sp70 = *(s32 *)(_sm2f + 0x70);
    s32 &sp78 = *(s32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    s8 &sp80 = *(s8 *)(_sm2f + 0x80);
    s8 &sp81 = *(s8 *)(_sm2f + 0x81);
    s8 &sp82 = *(s8 *)(_sm2f + 0x82);
    s8 &sp83 = *(s8 *)(_sm2f + 0x83);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f9;
    f32 var_f1;
    f32 var_f20;
    f32 var_f2;
    s32 temp_21;
    s32 temp_5;
    s32 var_3;
    u8 temp_4;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    if (arg3 == 0) {
        goto block_2;
    }
    M2C_FIELD(arg0, s8 *, 0x118) = 1;
    goto block_3;
block_2:
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
block_3:
    if (arg5 == 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s8 *, 0x119) = 1;
    goto block_6;
block_5:
    M2C_FIELD(arg0, s8 *, 0x119) = 0;
block_6:
    M2C_FIELD(arg0, s8 *, 0x11C) = 0;
    if (arg7 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, s8 *, 0x11D) = 1;
    goto block_9;
block_8:
    M2C_FIELD(arg0, s8 *, 0x11D) = 0;
block_9:
    M2C_FIELD(arg0, s8 *, 0x114) = 1;
    M2C_FIELD(arg0, f32 *, 0x110) = 3.0f;
    temp_2 = arg0 + 0x58;
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x58);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (!(temp_f0_2 > 9.9999994e-11f)) {
        goto block_11;
    }
    temp_f2 = 1.0f / sqrtf(temp_f0_2);
    M2C_FIELD(arg0, f32 *, 0x58) = (f32) (temp_f3 * temp_f2);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
block_11:
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg2;
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        goto block_15;
    }
    if (arg7 != 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, s8 *, 0x115) = 0;
    goto block_16;
block_14:
block_15:
    M2C_FIELD(arg0, s8 *, 0x115) = 1;
block_16:
    if (arg4 == NULL) {
        goto block_45;
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg4, s32 *, 0x38);
    if (!(M2C_FIELD(arg4, s32 *, 8) & 0x10000000)) {
        goto block_19;
    }
    func_0030AD58__002B57E0(arg4);
block_19:
    temp_2_2 = M2C_FIELD(arg4, void **, 0x30);
    temp_3 = arg0 + 0xE8;
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    if (M2C_FIELD(arg0, s8 *, 0x119) == 0) {
        goto block_48;
    }
    if (!(M2C_FIELD(arg4, s32 *, 8) & 0x10000000)) {
        goto block_22;
    }
    func_0030AD58__002B57E0(arg4);
block_22:
    temp_2_4 = M2C_FIELD(arg4, void **, 0x30);
    temp_3_2 = arg0 + 0x100;
    M2C_FIELD(arg0, f32 *, 0x100) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_2_5 = temp_2_4 + 0x30;
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    if (arg7 == 0) {
        goto block_24;
    }
    M2C_FIELD(arg0, f32 *, 0x104) = (f32) M2C_FIELD(func_00159BD0__002B57E0(arg0), f32 *, 4);
block_24:
    temp_3_3 = M2C_FIELD(arg4, void **, 0);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x22C)((void *)arg4 + M2C_FIELD(temp_3_3, s16 *, 0x228)) == 0) {
        goto block_48;
    }
    temp_3_4 = M2C_FIELD(arg4, void **, 0);
    if (func_00302E54__002B57E0(M2C_FIELD(temp_3_4, s32 (**)(void *), 0x234)((void *)arg4 + M2C_FIELD(temp_3_4, s16 *, 0x230))) == 0) {
        goto block_48;
    }
    M2C_FIELD(arg0, s8 *, 0x11C) = 1;
    temp_2_6 = func_00159BD0__002B57E0(arg0);
    temp_f4 = M2C_FIELD(arg0, f32 *, 0x100) - M2C_FIELD(temp_2_6, f32 *, 0);
    sp10 = temp_f4;
    sp14 = M2C_FIELD(temp_3_2, f32 *, 4) - M2C_FIELD(temp_2_6, f32 *, 4);
    sp18 = M2C_FIELD(temp_3_2, f32 *, 8) - M2C_FIELD(temp_2_6, f32 *, 8);
    temp_f1_2 = M2C_FIELD(&sp10, f32 *, 4);
    temp_f0_3 = M2C_FIELD(&sp10, f32 *, 8);
    temp_f20 = sqrtf((temp_f4 * temp_f4) + (temp_f1_2 * temp_f1_2) + (temp_f0_3 * temp_f0_3));
    if (!(temp_f20 > 0.0001f)) {
        goto block_28;
    }
    temp_f0_4 = 1.0f / temp_f20;
    M2C_FIELD(&sp10, f32 *, 8) = (f32) (M2C_FIELD(&sp10, f32 *, 8) * temp_f0_4);
    sp10 = temp_f4 * temp_f0_4;
    M2C_FIELD(&sp10, f32 *, 4) = (f32) (M2C_FIELD(&sp10, f32 *, 4) * temp_f0_4);
block_28:
    temp_f1_3 = sp10 * 9.0f;
    temp_f3_2 = M2C_FIELD(&sp10, f32 *, 4) * 9.0f;
    temp_f2_2 = M2C_FIELD(&sp10, f32 *, 8) * 9.0f;
    temp_f9 = M2C_FIELD(arg0, f32 *, 0x100);
    temp_f4_2 = M2C_FIELD(temp_3_2, f32 *, 4);
    temp_f5 = M2C_FIELD(temp_3_2, f32 *, 8);
    sp54 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 4);
    sp50 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 0);
    sp58 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 8);
    sp5C = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 0);
    sp60 = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 4);
    sp64 = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 8);
    sp82 = 0;
    temp_f11 = temp_f9 + temp_f1_3;
    sp83 = 0;
    temp_f12 = temp_f4_2 + temp_f3_2;
    sp80 = 0;
    temp_f10 = temp_f5 + temp_f2_2;
    sp81 = 0;
    sp78 = 0;
    sp7C = 0;
    sp6C = 0;
    sp44 = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 0);
    sp48 = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 4);
    sp4C = M2C_FIELD(&D_00683F00__002B57E0, f32 *, 8);
    sp38 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 0);
    sp3C = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 4);
    sp40 = M2C_FIELD(&D_00683F10__002B57E0, f32 *, 8);
    sp68 = 0;
    sp70 = 0;
    sp20 = temp_f9;
    sp24 = temp_f4_2;
    sp28 = temp_f5;
    spA0 = temp_f1_3;
    sp2C = temp_f11;
    sp30 = temp_f12;
    sp34 = temp_f10;
    spA4 = temp_f3_2;
    spA8 = temp_f2_2;
    sp90 = temp_f11;
    sp94 = temp_f12;
    sp98 = temp_f10;
    if (func_003FC2C8__002B57E0(&sp20, 0x4003, 0, 0, temp_f12, M2C_FIELD(&D_00683F10__002B57E0, f32 *, 0), M2C_FIELD(&D_00683F10__002B57E0, f32 *, 8)) == 0) {
        goto block_30;
    }
    var_f2 = sp3C;
    M2C_FIELD(arg0, f32 *, 0x100) = sp38;
    var_f1 = sp40;
    goto block_31;
block_30:
    var_f2 = sp30;
    M2C_FIELD(arg0, f32 *, 0x100) = sp2C;
    var_f1 = sp34;
block_31:
    M2C_FIELD(temp_3_2, f32 *, 4) = var_f2;
    M2C_FIELD(temp_3_2, f32 *, 8) = var_f1;
    temp_f3_3 = M2C_FIELD(&sp10, f32 *, 8);
    temp_f2_3 = M2C_FIELD(&sp10, f32 *, 4);
    sp90 = sp10;
    sp94 = temp_f2_3;
    sp98 = temp_f3_3;
    M2C_FIELD(arg0, f32 *, 0x100) = (f32) (M2C_FIELD(arg0, f32 *, 0x100) - sp10);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) (M2C_FIELD(temp_3_2, f32 *, 4) - temp_f2_3);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) (M2C_FIELD(temp_3_2, f32 *, 8) - temp_f3_3);
    if (arg6 == 0) {
        goto block_44;
    }
    if (arg4 == NULL) {
        goto block_44;
    }
    if (!(M2C_FIELD(arg4, s32 *, 8) & 0x200)) {
        goto block_44;
    }
    temp_3_5 = M2C_FIELD(arg4, void **, 0);
    temp_17 = M2C_FIELD(temp_3_5, void *(**)(...), 0x214)((void *)arg4 + M2C_FIELD(temp_3_5, s16 *, 0x210));
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    r_p = M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    temp_4 = M2C_FIELD(temp_17, u8 *, 0x24);
    temp_5 = M2C_FIELD(r_p, s32 *, 0x24);
    var_3 = 0;
    if (temp_4 != (temp_5 & 0xFF)) {
        goto block_36;
    }
    if (temp_4 != 0) {
        goto block_37;
    }
block_36:
    var_3 = (M2C_FIELD(temp_17, s32 *, 0x28) & 0xFFFFFF00 & temp_5) != 0;
block_37:
    if (var_3 == 0) {
        goto block_44;
    }
    temp_3_7 = M2C_FIELD(arg4, void **, 0);
    var_f20 = temp_f20 * 0.05f;
    temp_21 = func_00108C30__002B57E0(M2C_FIELD(temp_3_7, void *(**)(void *, s32), 0x214)((void *)arg4 + M2C_FIELD(temp_3_7, s16 *, 0x210), temp_5), 0x39);
    if (!(var_f20 < 0.01f)) {
        goto block_40;
    }
    var_f20 = 0.01f;
block_40:
    if (!(var_f20 >= 0.0f)) {
        goto block_44;
    }
    if (D_005E0E40__002B57E0 != 0) {
        goto block_43;
    }
    func_003B239C__002B57E0(&D_00683870__002B57E0);
    func_003B2608__002B57E0(&D_00683870__002B57E0, &D_006444F0__002B57E0, 0x2F);
    D_005E0E40__002B57E0 = 1;
block_43:
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    r_p = M2C_FIELD(temp_3_8, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0x10C) = func_0037F440__002B57E0(M2C_FIELD(D_005E20C0__002B57E0, s32 *, 0x14), temp_21, r_p, 0, 0, -1, &D_00683870__002B57E0, 1, M2C_FIELD(arg0, f32 *, 0xFC), var_f20, 1.0f, 0, -1);
block_44:
    func_003FC198__002B57E0(&sp20);
    return;
block_45:
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    temp_2_7 = M2C_FIELD(temp_3_9, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2_7, s32 *, 8) & 0x10000000)) {
        goto block_47;
    }
    func_0030AD58__002B57E0(temp_2_7);
block_47:
    temp_2_8 = M2C_FIELD(temp_2_7, void **, 0x30);
    temp_3_10 = arg0 + 0xE8;
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(temp_2_8, f32 *, 0x30);
    temp_2_9 = temp_2_8 + 0x30;
    M2C_FIELD(temp_3_10, f32 *, 4) = (f32) M2C_FIELD(temp_2_9, f32 *, 4);
    M2C_FIELD(temp_3_10, f32 *, 8) = (f32) M2C_FIELD(temp_2_9, f32 *, 8);
block_48:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B57E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
/* ghidra */
typedef s32 code_002B5E30(...);
extern "C" s64 D_00684030__002B5E30 __asm__("D_00684030");
extern "C" s32 func_003244C0__002B5E30(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B23C4__002B5E30(void *, void *) __asm__("func_003B23C4");

extern "C" s64 * func_002B5E30(void *param_1) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s64 lVar4;
  int iVar5;
  s64 *plVar6;
  s64 *plVar7;
  u32 uVar8;
  void *pvVar9;
  
  uVar8 = 0;
  plVar6 = (s64 *)((int)param_1 + 200);
  plVar7 = &D_00684030__002B5E30;
  do {
    uVar8 = uVar8 + 1;
    if (*plVar6 != *plVar7) {
      bVar1 = false;
      goto LAB_002b5e84;
    }
    plVar7 = plVar7 + 1;
    plVar6 = plVar6 + 1;
  } while (uVar8 < 4);
  bVar1 = true;
LAB_002b5e84:
  iVar5 = *(int *)((int)param_1 + 0x10);
  if (!bVar1) {
    iVar2 = (**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
    iVar5 = *(int *)((int)param_1 + 0x10);
    if ((*(u32 *)(iVar2 + 4) & 4) != 0) {
      pvVar9 = (void *)((int)param_1 + 200);
      pvVar3 = (void *)(**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
      lVar4 = func_003244C0__002B5E30(pvVar3,(s64)(int)pvVar9,1);
      if ((lVar4 == 0) &&
         (lVar4 = (**(code_002B5E30 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)),
         (s64)(int)pvVar9 != ((s32)&D_00684030__002B5E30))) {
        func_003B23C4__002B5E30(pvVar9,&D_00684030__002B5E30);
      }
      return (s64 *)lVar4;
    }
  }
  plVar6 = (s64 *)(**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
  return plVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B5E30);
#endif

extern "C" void func_002B5F44(void) {
}

extern "C" M2C_UNK func_001D3084();

extern "C" void func_002B5F4C(void) {
    func_001D3084();
}

/* m2c --context */
extern "C" void func_001D30A0__002B5F68(void *, s32, s32) __asm__("func_001D30A0");
extern "C" void func_002B5F68(void *arg0, s32 arg1, s32 arg2) {
    func_001D30A0__002B5F68(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0x114) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x115) = 0;
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
}
