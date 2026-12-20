#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1208/1208 seeds, cover 0.96; arm 24/24 states, cover 0.61 */
/* m2c --context */
extern "C" s32 func_00159BD0__0019C1DC(void *) __asm__("func_00159BD0");
extern "C" void func_002F6DF4__0019C1DC(void *, void *, void *, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" s32 func_002F8A14__0019C1DC(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_002FB0C8__0019C1DC(void *) __asm__("func_002FB0C8");
extern "C" void func_00302A60__0019C1DC(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00303644__0019C1DC(void *, s32) __asm__("func_00303644");
extern "C" void func_0030CCD8__0019C1DC(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_003B2608__0019C1DC(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__0019C1DC(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0019C1DC(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040FD8C__0019C1DC(void *) __asm__("func_0040FD8C");
extern "C" s32 func_004100D4__0019C1DC(void *) __asm__("func_004100D4");
extern "C" M2C_UNK func_00308AFC__0019C1DC(void *, void *, M2C_UNK, M2C_UNK) __asm__("func_00308AFC");
extern "C" M2C_UNK func_0030AD58__0019C1DC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0058E6C8__0019C1DC() __asm__("func_0058E6C8");
extern "C" s32 D_005DFAF0__0019C1DC __asm__("D_005DFAF0");
extern "C" s32 D_005DFAF4__0019C1DC __asm__("D_005DFAF4");
extern "C" s32 D_005DFAF8__0019C1DC __asm__("D_005DFAF8");
extern "C" M2C_UNK D_00628E68__0019C1DC __asm__("D_00628E68");
extern "C" M2C_UNK D_0062A7C0__0019C1DC __asm__("D_0062A7C0");
extern "C" M2C_UNK D_0062BF50__0019C1DC __asm__("D_0062BF50");
extern "C" M2C_UNK D_0062BF60__0019C1DC __asm__("D_0062BF60");
extern "C" f32 D_0062BF68__0019C1DC __asm__("D_0062BF68");
extern "C" f32 D_0062BF6C__0019C1DC __asm__("D_0062BF6C");
extern "C" f32 D_0062BF70__0019C1DC __asm__("D_0062BF70");
extern "C" f32 D_0062BF74__0019C1DC __asm__("D_0062BF74");
extern "C" f32 D_0062BF78__0019C1DC __asm__("D_0062BF78");
extern "C" f32 D_0062BF7C__0019C1DC __asm__("D_0062BF7C");
extern "C" f32 D_0062BF80__0019C1DC __asm__("D_0062BF80");
extern "C" f32 D_0062BF84__0019C1DC __asm__("D_0062BF84");
extern "C" f32 D_0062BF88__0019C1DC __asm__("D_0062BF88");
extern "C" f32 D_0062BF8C__0019C1DC __asm__("D_0062BF8C");
extern "C" M2C_UNK D_00681658__0019C1DC __asm__("D_00681658");
extern "C" M2C_UNK D_00681678__0019C1DC __asm__("D_00681678");
extern "C" M2C_UNK D_00681698__0019C1DC __asm__("D_00681698");
extern "C" M2C_UNK D_006817A8__0019C1DC __asm__("D_006817A8");
extern "C" M2C_UNK D_006817B8__0019C1DC __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__0019C1DC __asm__("D_006817C8");

extern "C" void func_0019C1DC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    u8 _sm2f[0x100] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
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
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    f32 &sp9C = *(f32 *)(_sm2f + 0x9C);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    s32 &spA8 = *(s32 *)(_sm2f + 0xA8);
    s32 &spAC = *(s32 *)(_sm2f + 0xAC);
    s32 &spB0 = *(s32 *)(_sm2f + 0xB0);
    s32 &spB8 = *(s32 *)(_sm2f + 0xB8);
    s32 &spBC = *(s32 *)(_sm2f + 0xBC);
    s8 &spC0 = *(s8 *)(_sm2f + 0xC0);
    s8 &spC1 = *(s8 *)(_sm2f + 0xC1);
    s8 &spC2 = *(s8 *)(_sm2f + 0xC2);
    s8 &spC3 = *(s8 *)(_sm2f + 0xC3);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f24;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f7;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 temp_16;
    s32 temp_f0_12;
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_12;
    void **temp_2_13;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_19;
    void *temp_20;
    void *temp_20_2;
    void *temp_21;
    void *temp_2;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_21;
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
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *var_2;

    temp_2 = func_004100D4__0019C1DC(arg0 + 0x16C);
    temp_3 = M2C_FIELD(temp_2, void **, 0);
    func_00303644__0019C1DC(M2C_FIELD(temp_3, void *(**)(void *), 0x234)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230)), 0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x144) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x144) = temp_f0;
    if (!(temp_f0 < 0.0f)) {
        goto block_2;
    }
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
block_2:
    temp_16 = func_00159BD0__0019C1DC(arg0);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_4;
    }
    func_0030AD58__0019C1DC(temp_2);
block_4:
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    temp_f0_2 = M2C_FIELD(temp_16, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, 0x30);
    sp10 = temp_f0_2;
    sp18 = M2C_FIELD(temp_16, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
    sp14 = M2C_FIELD(temp_16, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f0_3 = M2C_FIELD(&sp10, f32 *, 8);
    if (!(D_0062BF68__0019C1DC < ((temp_f0_2 * temp_f0_2) + (temp_f0_3 * temp_f0_3)))) {
        goto block_6;
    }
    M2C_FIELD(arg0, s8 *, 0x1EA) = 1;
block_6:
    temp_f23 = D_0062BF6C__0019C1DC;
    if (func_0040FD8C__0019C1DC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) != 0) {
        goto block_8;
    }
    goto block_13;
block_8:
    temp_2_4 = func_0040FD8C__0019C1DC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
        goto block_11;
    }
    var_2 = M2C_FIELD(temp_2_4, void **, 0x30);
    goto block_16;
block_11:
    func_0030AD58__0019C1DC(temp_2_4);
    var_2 = M2C_FIELD(temp_2_4, void **, 0x30);
    goto block_16;
block_13:
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_15;
    }
    func_0030AD58__0019C1DC(temp_2);
block_15:
    var_2 = M2C_FIELD(temp_2, void **, 0x30);
block_16:
    temp_2_5 = var_2 + 0x30;
    sp10 = M2C_FIELD(var_2, f32 *, 0x30);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_18;
    }
    func_0030AD58__0019C1DC(temp_2);
block_18:
    temp_2_6 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_7 = temp_2_6 + 0x30;
    temp_f0_4 = M2C_FIELD(&sp10, f32 *, 8) - M2C_FIELD(temp_2_7, f32 *, 8);
    temp_f1 = sp10 - M2C_FIELD(temp_2_6, f32 *, 0x30);
    sp28 = temp_f0_4;
    sp24 = 0.0f;
    sp20 = temp_f1;
    temp_f22 = M2C_FIELD(&sp10, f32 *, 4) - M2C_FIELD(temp_2_7, f32 *, 4);
    temp_f20 = sqrtf((temp_f1 * temp_f1) + (temp_f0_4 * temp_f0_4));
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_20;
    }
    func_0030AD58__0019C1DC(temp_2);
block_20:
    temp_2_8 = M2C_FIELD(temp_2, void **, 0x30);
    temp_f0_5 = M2C_FIELD(temp_2_8, f32 *, 0x20);
    sp30 = temp_f0_5;
    temp_2_9 = temp_2_8 + 0x20;
    temp_f0_6 = M2C_FIELD(temp_2_9, f32 *, 4);
    sp34 = temp_f0_6;
    temp_f1_2 = M2C_FIELD(temp_2_9, f32 *, 8);
    sp38 = temp_f1_2;
    if (((temp_f0_5 * sp20) + (temp_f0_6 * sp24) + (temp_f1_2 * sp28)) < sp24) {
        goto block_22;
    }
    if (!(temp_f20 < (temp_f23 + D_0062BF6C__0019C1DC))) {
        goto block_24;
    }
block_22:
    if (!(D_0062BF70__0019C1DC < M2C_FIELD(arg0, f32 *, 0x144))) {
        goto block_24;
    }
    M2C_FIELD(arg0, f32 *, 0x144) = (f32) D_0062BF70__0019C1DC;
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) D_0062BF6C__0019C1DC;
block_24:
    if (func_0040FD8C__0019C1DC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) == 0) {
        goto block_52;
    }
    if (!(temp_f20 < temp_f23)) {
        goto block_52;
    }
    temp_f20_2 = D_0062BF6C__0019C1DC;
    if (!(fabsf(temp_f22) < temp_f20_2)) {
        goto block_52;
    }
    temp_2_10 = func_0040FD8C__0019C1DC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    temp_3_2 = *temp_2_10;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x21C);
    if (temp_5((void *)temp_2_10 + M2C_FIELD(temp_3_2, s16 *, 0x218), temp_5) != 0) {
        goto block_29;
    }
    goto block_49;
block_29:
    temp_2_11 = func_0040FD8C__0019C1DC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    temp_3_3 = *temp_2_11;
    temp_5_2 = M2C_FIELD(temp_3_3, void *(**)(void *, M2C_UNK), 0x224);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_20 = temp_5_2((void *)temp_2_11 + M2C_FIELD(temp_3_3, s16 *, 0x220), temp_5_2);
    temp_19 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_32;
    }
    func_0030AD58__0019C1DC(temp_2);
block_32:
    temp_16_2 = M2C_FIELD(temp_2, void **, 0x30) + 0x30;
    func_003B2608__0019C1DC(&sp40, (s32) &D_00628E68__0019C1DC, 1);
    if (func_002F8A14__0019C1DC(temp_20, temp_19, M2C_FIELD(arg0, s32 *, 0x1AC), 6, temp_16_2, &sp20, 0, &sp40, &D_006817C8__0019C1DC) > 0) {
        goto block_34;
    }
    goto block_48;
block_34:
    temp_2_12 = func_0040FD8C__0019C1DC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    temp_3_5 = *temp_2_12;
    temp_5_3 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x1C);
    if (temp_5_3((void *)temp_2_12 + M2C_FIELD(temp_3_5, s16 *, 0x18), temp_5_3) == 0) {
        goto block_39;
    }
    if (D_005DFAF0__0019C1DC != 0) {
        goto block_38;
    }
    func_003B2608__0019C1DC(&D_00681658__0019C1DC, (s32) &D_0062A7C0__0019C1DC, 0x18);
    D_005DFAF0__0019C1DC = 1;
block_38:
    temp_2_13 = func_0040FD8C__0019C1DC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    temp_3_6 = *temp_2_13;
    temp_5_4 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x24);
    func_002F6DF4__0019C1DC(temp_5_4((void *)temp_2_13 + M2C_FIELD(temp_3_6, s16 *, 0x20), temp_5_4), &D_00681658__0019C1DC, arg2, arg3, arg4, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC);
block_39:
    temp_3_7 = M2C_FIELD(temp_2, void **, 0);
    if (M2C_FIELD(temp_3_7, s32 (**)(void *), 0x1C)((void *)temp_2 + M2C_FIELD(temp_3_7, s16 *, 0x18)) == 0) {
        goto block_43;
    }
    if (D_005DFAF4__0019C1DC != 0) {
        goto block_42;
    }
    func_003B2608__0019C1DC(&D_00681678__0019C1DC, (s32) &D_0062BF50__0019C1DC, 0x18);
    D_005DFAF4__0019C1DC = 1;
block_42:
    temp_3_8 = M2C_FIELD(temp_2, void **, 0);
    func_002F6DF4__0019C1DC(M2C_FIELD(temp_3_8, void *(**)(void *), 0x24)((void *)temp_2 + M2C_FIELD(temp_3_8, s16 *, 0x20)), &D_00681678__0019C1DC, arg2, arg3, arg4, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC);
block_43:
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_45;
    }
    func_0030AD58__0019C1DC(temp_2);
block_45:
    temp_2_14 = M2C_FIELD(temp_2, void **, 0x30);
    temp_f0_7 = -M2C_FIELD(temp_2_14, f32 *, 0x20);
    temp_2_15 = temp_2_14 + 0x20;
    temp_f1_3 = -M2C_FIELD(temp_2_15, f32 *, 8);
    temp_f7 = temp_f0_7 + M2C_FIELD(&D_006817A8__0019C1DC, f32 *, 0);
    temp_f2 = -M2C_FIELD(temp_2_15, f32 *, 4);
    temp_f5 = temp_f1_3 + M2C_FIELD(&D_006817A8__0019C1DC, f32 *, 8);
    sp48 = temp_f1_3;
    temp_f3 = temp_f2 + M2C_FIELD(&D_006817A8__0019C1DC, f32 *, 4);
    sp40 = temp_f0_7;
    sp44 = temp_f2;
    sp30 = temp_f7;
    temp_f1_4 = (temp_f7 * temp_f7) + (temp_f3 * temp_f3) + (temp_f5 * temp_f5);
    sp38 = temp_f5;
    sp34 = temp_f3;
    if (!(D_0062BF78__0019C1DC < temp_f1_4)) {
        goto block_47;
    }
    temp_f0_8 = D_0062BF7C__0019C1DC / sqrtf(temp_f1_4);
    sp38 = temp_f5 * temp_f0_8;
    sp30 = temp_f7 * temp_f0_8;
    sp34 = temp_f3 * temp_f0_8;
block_47:
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) D_0062BF80__0019C1DC;
    goto block_52;
block_48:
    goto block_50;
block_49:
block_50:
    if (!(D_0062BF70__0019C1DC < M2C_FIELD(arg0, f32 *, 0x144))) {
        goto block_52;
    }
    M2C_FIELD(arg0, f32 *, 0x144) = D_0062BF70__0019C1DC;
    M2C_FIELD(arg0, f32 *, 0x150) = temp_f20_2;
block_52:
    temp_16_3 = arg0 + 0x1C0;
    if (!(M2C_FIELD(arg0, f32 *, 0x144) > 0.0f)) {
        goto block_70;
    }
    temp_f0_9 = M2C_FIELD(arg0, f32 *, 0x1B4) * fparg0;
    sp48 = temp_f0_9 * M2C_FIELD(temp_16_3, f32 *, 8);
    sp40 = temp_f0_9 * M2C_FIELD(arg0, f32 *, 0x1C0);
    sp44 = temp_f0_9 * M2C_FIELD(temp_16_3, f32 *, 4);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_55;
    }
    func_0030AD58__0019C1DC(temp_2);
block_55:
    temp_20_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_21 = temp_20_2 + 0x30;
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_57;
    }
    func_0030AD58__0019C1DC(temp_2);
block_57:
    temp_2_16 = M2C_FIELD(temp_2, void **, 0x30);
    temp_f4 = M2C_FIELD(temp_2_16, f32 *, 0x30) + sp40;
    temp_2_17 = temp_2_16 + 0x30;
    spD0 = temp_f4;
    temp_f3_2 = M2C_FIELD(temp_2_17, f32 *, 4) + sp44;
    temp_f5_2 = M2C_FIELD(temp_2_17, f32 *, 8) + sp48;
    spD4 = temp_f3_2;
    spD8 = temp_f5_2;
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x1C0) * D_0062BF80__0019C1DC;
    temp_f0_10 = M2C_FIELD(temp_16_3, f32 *, 8) * D_0062BF80__0019C1DC;
    temp_f1_5 = M2C_FIELD(temp_16_3, f32 *, 4) * D_0062BF80__0019C1DC;
    temp_f4_2 = temp_f4 + temp_f2_2;
    spE0 = temp_f2_2;
    temp_f5_3 = temp_f5_2 + temp_f0_10;
    temp_f3_3 = temp_f3_2 + temp_f1_5;
    sp50 = temp_f4_2;
    spE8 = temp_f0_10;
    sp58 = temp_f5_3;
    sp54 = temp_f3_3;
    spE4 = temp_f1_5;
    sp60 = M2C_FIELD(temp_20_2, f32 *, 0x30);
    sp64 = M2C_FIELD(temp_21, f32 *, 4);
    sp6C = temp_f4_2;
    sp68 = M2C_FIELD(temp_21, f32 *, 8);
    sp70 = temp_f3_3;
    sp74 = temp_f5_3;
    spC2 = 0;
    spC3 = 0;
    spC0 = 0;
    spC1 = 0;
    spB8 = 0;
    spBC = 0;
    sp94 = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 4);
    sp90 = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 0);
    sp98 = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 8);
    sp9C = M2C_FIELD(&D_006817B8__0019C1DC, f32 *, 0);
    spA0 = M2C_FIELD(&D_006817B8__0019C1DC, f32 *, 4);
    spA4 = M2C_FIELD(&D_006817B8__0019C1DC, f32 *, 8);
    spAC = 0;
    sp84 = M2C_FIELD(&D_006817B8__0019C1DC, f32 *, 0);
    sp88 = M2C_FIELD(&D_006817B8__0019C1DC, f32 *, 4);
    sp8C = M2C_FIELD(&D_006817B8__0019C1DC, f32 *, 8);
    sp78 = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 0);
    sp7C = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 4);
    sp80 = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 8);
    spB0 = 0;
    spA8 = 0;
    if (func_003FC2C8__0019C1DC(&sp60, 0x4003, 0, NULL) == 0) {
        goto block_65;
    }
    temp_3_9 = M2C_FIELD(temp_2, void **, 0);
    if (M2C_FIELD(temp_3_9, s32 (**)(void *), 0x1C)((void *)temp_2 + M2C_FIELD(temp_3_9, s16 *, 0x18)) == 0) {
        goto block_62;
    }
    if (D_005DFAF8__0019C1DC != 0) {
        goto block_61;
    }
    func_003B2608__0019C1DC(&D_00681698__0019C1DC, (s32) &D_0062BF60__0019C1DC, 0x18);
    D_005DFAF8__0019C1DC = 1;
block_61:
    temp_3_10 = M2C_FIELD(temp_2, void **, 0);
    func_002F6DF4__0019C1DC(M2C_FIELD(temp_3_10, void *(**)(void *), 0x24)((void *)temp_2 + M2C_FIELD(temp_3_10, s16 *, 0x20)), &D_00681698__0019C1DC, arg2, arg3, arg4, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC, D_0062BF74__0019C1DC);
block_62:
    temp_f5_4 = sp84 + M2C_FIELD(&D_006817A8__0019C1DC, f32 *, 0);
    temp_f3_4 = sp8C + M2C_FIELD(&D_006817A8__0019C1DC, f32 *, 8);
    temp_f4_3 = sp88 + M2C_FIELD(&D_006817A8__0019C1DC, f32 *, 4);
    sp30 = temp_f5_4;
    temp_f1_6 = (temp_f5_4 * temp_f5_4) + (temp_f4_3 * temp_f4_3) + (temp_f3_4 * temp_f3_4);
    sp38 = temp_f3_4;
    sp34 = temp_f4_3;
    if (!(D_0062BF78__0019C1DC < temp_f1_6)) {
        goto block_64;
    }
    temp_f0_11 = D_0062BF7C__0019C1DC / sqrtf(temp_f1_6);
    sp38 = temp_f3_4 * temp_f0_11;
    sp30 = temp_f5_4 * temp_f0_11;
    sp34 = temp_f4_3 * temp_f0_11;
block_64:
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) D_0062BF80__0019C1DC;
    sp44 = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 4);
    sp40 = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 0);
    sp48 = M2C_FIELD(&D_006817C8__0019C1DC, f32 *, 8);
block_65:
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_67;
    }
    func_0030AD58__0019C1DC(temp_2);
block_67:
    temp_2_18 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_19 = temp_2_18 + 0x30;
    sp50 = M2C_FIELD(temp_2_18, f32 *, 0x30) + sp40;
    sp54 = M2C_FIELD(temp_2_19, f32 *, 4) + sp44;
    sp58 = M2C_FIELD(temp_2_19, f32 *, 8) + sp48;
    func_0030CCD8__0019C1DC(temp_2, &sp50);
    temp_3_11 = M2C_FIELD(temp_2, void **, 0);
    if (M2C_FIELD(temp_3_11, s32 (**)(void *), 0xAC)((void *)temp_2 + M2C_FIELD(temp_3_11, s16 *, 0xA8)) == 0) {
        goto block_69;
    }
    temp_2_20 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_2_20, M2C_UNK (**)(void *, f32 *, f32), 0x51C)((void *)temp_2 + M2C_FIELD(temp_2_20, s16 *, 0x518), &sp40, fparg0);
block_69:
    func_003FC198__0019C1DC((s32) &sp60);
block_70:
    if (!(M2C_FIELD(arg0, f32 *, 0x144) <= 0.0f)) {
        goto block_72;
    }
    temp_3_12 = M2C_FIELD(temp_2, void **, 0);
    temp_f23_2 = D_0062BF84__0019C1DC;
    temp_f24 = D_0062BF7C__0019C1DC;
    temp_f22_2 = D_0062BF88__0019C1DC;
    func_00303644__0019C1DC(M2C_FIELD(temp_3_12, void *(**)(void *), 0x234)((void *)temp_2 + M2C_FIELD(temp_3_12, s16 *, 0x230)), 1);
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    func_00308AFC__0019C1DC(temp_2, M2C_FIELD(temp_3_13, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x68)), 0, 0);
    temp_3_14 = M2C_FIELD(temp_2, void **, 0);
    func_00303644__0019C1DC(M2C_FIELD(temp_3_14, void *(**)(void *), 0x234)((void *)temp_2 + M2C_FIELD(temp_3_14, s16 *, 0x230)), 1);
    temp_3_15 = M2C_FIELD(temp_2, void **, 0);
    func_002FB0C8__0019C1DC(M2C_FIELD(temp_3_15, void *(**)(void *), 0x234)((void *)temp_2 + M2C_FIELD(temp_3_15, s16 *, 0x230)));
    temp_3_16 = M2C_FIELD(temp_2, void **, 0);
    temp_16_4 = M2C_FIELD(temp_3_16, void *(**)(void *), 0x234)((void *)temp_2 + M2C_FIELD(temp_3_16, s16 *, 0x230));
    temp_f21 = (((f32) func_0058E6C8__0019C1DC() * temp_f23_2) - temp_f24) * temp_f22_2;
    temp_f20_3 = (((f32) func_0058E6C8__0019C1DC() * temp_f23_2) - temp_f24) * temp_f22_2;
    temp_f0_12 = func_0058E6C8__0019C1DC();
    sp44 = temp_f20_3;
    temp_2_21 = temp_16_4 + 0x2C;
    sp40 = temp_f21;
    sp48 = (((f32) temp_f0_12 * temp_f23_2) - temp_f24) * temp_f22_2;
    M2C_FIELD(temp_16_4, f32 *, 0x2C) = temp_f21;
    M2C_FIELD(temp_2_21, f32 *, 4) = sp44;
    M2C_FIELD(temp_2_21, f32 *, 8) = sp48;
    temp_3_17 = M2C_FIELD(temp_2, void **, 0);
    temp_4 = M2C_FIELD(temp_3_17, void *(**)(void *), 0x234)((void *)temp_2 + M2C_FIELD(temp_3_17, s16 *, 0x230));
    sp40 = sp30 * D_0062BF8C__0019C1DC;
    sp44 = sp34 * D_0062BF8C__0019C1DC;
    sp48 = sp38 * D_0062BF8C__0019C1DC;
    func_00302A60__0019C1DC(temp_4, &sp40, 1);
block_72:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019C1DC", func_0019C1DC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF60);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF68);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF6C);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF70);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF74);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF78);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF7C);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF80);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF84);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF88);

INCLUDE_RODATA("asm/nonmatchings/cod/0019C1DC", D_0062BF8C);
