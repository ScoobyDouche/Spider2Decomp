#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 107/107 seeds, cover 0.99 */
extern "C" void func_003FE93C__003FEF70(void *, void *) __asm__("func_003FE93C");
extern "C" f32 *func_00421BDC__003FEF70(void *, M2C_UNK, M2C_UNK) __asm__("func_00421BDC");
extern "C" s32 func_004326D8__003FEF70(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" void func_00457AB0__003FEF70(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003FEF70(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 D_005E5AF0__003FEF70 __asm__("D_005E5AF0");
extern "C" s32 D_00608940__003FEF70 __asm__("D_00608940");
extern "C" M2C_UNK D_00660EF8__003FEF70 __asm__("D_00660EF8");
extern "C" M2C_UNK D_006620E8__003FEF70 __asm__("D_006620E8");

extern "C" void func_003FEF70__def(void *arg0) __asm__("func_003FEF70");
extern "C" void func_003FEF70__def(void *arg0) {
    s64 sp[2];
    f32 temp_f20;
    f32 temp_f2_2;
    f32 var_f3;
    s32 temp_10;
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_8;
    s32 temp_f2;
    s32 var_12;
    s32 var_13;
    s32 var_2;
    s32 var_3;
    s32 var_4;
    void *temp_3;
    void *temp_4_3;
    void *temp_5;
    void *temp_9;

    if (func_004326D8__003FEF70(D_00608940__003FEF70, 0x73) != 0) {
        var_2 = D_005E5AF0__003FEF70 + 1;
        if (D_005E5AF0__003FEF70 == 0) {
            func_00457AB0__003FEF70(sp, &D_006620E8__003FEF70, -1);
            func_003FE93C__003FEF70(arg0, sp);
            func_00457DD0__003FEF70(sp, 2);
            var_2 = D_005E5AF0__003FEF70 + 1;
        }
        D_005E5AF0__003FEF70 = var_2;
        if (var_2 >= 0x12C) {
            D_005E5AF0__003FEF70 = 0;
        }
    }
    func_00457AB0__003FEF70(sp, &D_00660EF8__003FEF70, -1);
    temp_f20 = *func_00421BDC__003FEF70(sp, 0, 0);
    func_00457DD0__003FEF70(sp, 2);
    var_f3 = 0.0f;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x30);
    var_13 = 0;
    var_3 = 0;
    var_12 = 0;
    temp_f2 = (s32) (temp_f20 * 0.00055555557f);
    if (temp_4 > 0) {
        temp_10 = M2C_FIELD(arg0, s32 *, 0x38);
        var_4 = temp_4 * 2;
        do {
            temp_6 = var_3 + 1;
            temp_9 = (var_3 * 8) + temp_10;
            temp_8 = M2C_FIELD(temp_9, s32 *, 0);
            temp_5 = (((s32) (temp_6 * 2) % var_4) * 4) + temp_10;
            temp_7 = M2C_FIELD(temp_5, s32 *, 0);
            temp_7_2 = (temp_7 < temp_8) ? (temp_7 + 0x30) : temp_7;
            if ((temp_f2 >= temp_8) && (temp_7_2 >= temp_f2)) {
                var_13 = M2C_FIELD(temp_9, s32 *, 4) - 1;
                var_12 = M2C_FIELD(temp_5, s32 *, 4) - 1;
                var_f3 = ((temp_f20 * 0.00055555557f) - (f32) temp_8) / (f32) (temp_7_2 - temp_8);
            }
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x30);
            var_3 = temp_6;
            var_4 = temp_4_2 * 2;
        } while (var_3 < temp_4_2);
    }
    temp_f2_2 = 1.0f - var_f3;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_4_3 = (var_12 * 0x14) + temp_2;
    temp_3 = (var_13 * 0x14) + temp_2;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((M2C_FIELD(temp_3, f32 *, 0) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 0) * var_f3));
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((M2C_FIELD(temp_3, f32 *, 4) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 4) * var_f3));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((M2C_FIELD(temp_3, f32 *, 8) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 8) * var_f3));
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((M2C_FIELD(temp_3, f32 *, 0xC) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 0xC) * var_f3));
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((M2C_FIELD(temp_3, f32 *, 0x10) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 0x10) * var_f3));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FEF70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0058F890__003FF1A4(s32, s32) __asm__("func_0058F890");
extern "C" s32 *D_00680660__003FF1A4 __asm__("D_00680660");
extern "C" s32 *D_00680664__003FF1A4 __asm__("D_00680664");

extern "C" void func_003FF1A4(void *arg0, s32 arg1) {
    s32 *temp_16;
    s32 var_17;
    void *temp_3;

    var_17 = 0;
    temp_3 = arg0 + 8;
    if (M2C_FIELD(temp_3, u16 *, 4) == 0) {
        goto block_10;
    }
loop_2:
    temp_16 = *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + ((var_17 & 0xFFFF) * 4));
    if (func_0058F890__003FF1A4(*temp_16 + 4, arg1) == 0) {
        goto block_4;
    }
    goto block_9;
block_4:
    if (D_00680660__003FF1A4 == NULL) {
        goto block_7;
    }
    D_00680664__003FF1A4 = temp_16;
    return;
block_7:
    D_00680660__003FF1A4 = temp_16;
    return;
block_9:
    var_17 += 1;
    if (var_17 < (s32) M2C_FIELD(temp_3, u16 *, 4)) {
        goto loop_2;
    }
block_10:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF1A4);
#endif

extern "C" s32 D_00680660;
extern "C" s32 D_00680664;

extern "C" void func_003FF25C(void) {
    D_00680660 = 0;
    D_00680664 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0051F324__003FF270(void *, void *, void *, void *) __asm__("func_0051F324");
extern "C" void *D_005E20C0__003FF270 __asm__("D_005E20C0");
extern "C" f32 D_005E5AF4__003FF270 __asm__("D_005E5AF4");
extern "C" void *D_00611FFC__003FF270 __asm__("D_00611FFC");
extern "C" s32 D_00680660__003FF270 __asm__("D_00680660");
extern "C" s32 D_00680664__003FF270 __asm__("D_00680664");

extern "C" void func_003FF270(void *arg0, s32 arg1) {
    u8 _sm2f[0xA0] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    M2C_UNK32 &sp14 = *(M2C_UNK32 *)(_sm2f + 0x14);
    M2C_UNK32 &sp18 = *(M2C_UNK32 *)(_sm2f + 0x18);
    M2C_UNK32 &sp1C = *(M2C_UNK32 *)(_sm2f + 0x1C);
    M2C_UNK32 &sp20 = *(M2C_UNK32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    M2C_UNK32 &sp28 = *(M2C_UNK32 *)(_sm2f + 0x28);
    M2C_UNK32 &sp2C = *(M2C_UNK32 *)(_sm2f + 0x2C);
    M2C_UNK32 &sp30 = *(M2C_UNK32 *)(_sm2f + 0x30);
    M2C_UNK32 &sp34 = *(M2C_UNK32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    M2C_UNK32 &sp3C = *(M2C_UNK32 *)(_sm2f + 0x3C);
    M2C_UNK32 &sp40 = *(M2C_UNK32 *)(_sm2f + 0x40);
    M2C_UNK32 &sp44 = *(M2C_UNK32 *)(_sm2f + 0x44);
    M2C_UNK32 &sp48 = *(M2C_UNK32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    M2C_UNK32 &sp54 = *(M2C_UNK32 *)(_sm2f + 0x54);
    M2C_UNK32 &sp58 = *(M2C_UNK32 *)(_sm2f + 0x58);
    M2C_UNK32 &sp5C = *(M2C_UNK32 *)(_sm2f + 0x5C);
    M2C_UNK32 &sp60 = *(M2C_UNK32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    M2C_UNK32 &sp68 = *(M2C_UNK32 *)(_sm2f + 0x68);
    M2C_UNK32 &sp6C = *(M2C_UNK32 *)(_sm2f + 0x6C);
    M2C_UNK32 &sp70 = *(M2C_UNK32 *)(_sm2f + 0x70);
    M2C_UNK32 &sp74 = *(M2C_UNK32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    M2C_UNK32 &sp7C = *(M2C_UNK32 *)(_sm2f + 0x7C);
    M2C_UNK32 &sp80 = *(M2C_UNK32 *)(_sm2f + 0x80);
    M2C_UNK32 &sp84 = *(M2C_UNK32 *)(_sm2f + 0x84);
    M2C_UNK32 &sp88 = *(M2C_UNK32 *)(_sm2f + 0x88);
    f32 &sp8C = *(f32 *)(_sm2f + 0x8C);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_16;
    s32 var_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_6;
    void *var_2;

    temp_3 = M2C_FIELD(D_005E20C0__003FF270, void **, 0x50);
    var_18 = 0;
    if (M2C_FIELD(temp_3, s8 *, 0x4FF9) == 0) {
        var_2 = arg0 + 8;
        if (M2C_FIELD(temp_3, s8 *, 0x4FF8) != 0) {
            goto block_2;
        }
    } else {
block_2:
        var_18 = 1;
        var_2 = arg0 + 8;
    }
    var_16 = 0;
    if (M2C_FIELD(var_2, u16 *, 4) != 0) {
        do {
            temp_6 = *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + ((var_16 & 0xFFFF) << 2));
            if ((s32) (temp_6) != (s32) (D_00680660__003FF270)) {
                if ((s32) (temp_6) != (s32) (D_00680664__003FF270)) {
                    temp_4 = temp_6 + 0x20;
                    temp_3_2 = D_00611FFC__003FF270 + 0x200;
                    temp_f2 = M2C_FIELD(temp_6, f32 *, 0x20) - M2C_FIELD(D_00611FFC__003FF270, f32 *, 0x200);
                    temp_f0 = M2C_FIELD(temp_4, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4);
                    temp_f1 = M2C_FIELD(temp_4, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8);
                    temp_f2_2 = (temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
                    temp_f0_2 = M2C_FIELD(temp_6, f32 *, 0x30) + 50.0f;
                    if (!((temp_f0_2 * temp_f0_2) < temp_f2_2)) {
                        if (var_18 != 0) {
                            goto block_9;
                        }
                    } else {
block_9:
                        if (D_005E5AF4__003FF270 <= temp_f2_2) {
                            sp50 = 1.0f;
                            sp54 = 0;
                            sp58 = 0;
                            sp5C = 0;
                            sp60 = 0;
                            M2C_FIELD(&sp60, f32 *, 4) = 1.0f;
                            sp68 = 0;
                            sp6C = 0;
                            sp70 = 0;
                            sp74 = 0;
                            M2C_FIELD(&sp70, f32 *, 8) = 1.0f;
                            sp7C = 0;
                            sp80 = 0;
                            sp84 = 0;
                            sp88 = 0;
                            M2C_FIELD(&sp80, f32 *, 0xC) = 1.0f;
                            sp10 = sp50;
                            sp14 = sp54;
                            sp18 = sp58;
                            sp1C = sp5C;
                            sp20 = sp60;
                            sp24 = sp64;
                            sp28 = sp68;
                            sp2C = sp6C;
                            sp30 = sp70;
                            sp34 = sp74;
                            sp38 = sp78;
                            sp3C = sp7C;
                            sp40 = sp80;
                            sp44 = sp84;
                            sp48 = sp88;
                            sp4C = sp8C;
                            func_0051F324__003FF270(temp_6, &sp10, NULL, NULL);
                        }
                    }
                }
            }
            var_16 += 1;
        } while (var_16 < (s32) M2C_FIELD(var_2, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF270);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0051F324__003FF4D8(void *, void *, void *, void *) __asm__("func_0051F324");
extern "C" void *D_005E20C0__003FF4D8 __asm__("D_005E20C0");
extern "C" f32 D_005E5AF4__003FF4D8 __asm__("D_005E5AF4");
extern "C" void *D_00611FFC__003FF4D8 __asm__("D_00611FFC");
extern "C" s32 D_00680660__003FF4D8 __asm__("D_00680660");
extern "C" s32 D_00680664__003FF4D8 __asm__("D_00680664");

extern "C" void func_003FF4D8(void *arg0) {
    u8 _sm2f[0xA0] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    M2C_UNK32 &sp14 = *(M2C_UNK32 *)(_sm2f + 0x14);
    M2C_UNK32 &sp18 = *(M2C_UNK32 *)(_sm2f + 0x18);
    M2C_UNK32 &sp1C = *(M2C_UNK32 *)(_sm2f + 0x1C);
    M2C_UNK32 &sp20 = *(M2C_UNK32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    M2C_UNK32 &sp28 = *(M2C_UNK32 *)(_sm2f + 0x28);
    M2C_UNK32 &sp2C = *(M2C_UNK32 *)(_sm2f + 0x2C);
    M2C_UNK32 &sp30 = *(M2C_UNK32 *)(_sm2f + 0x30);
    M2C_UNK32 &sp34 = *(M2C_UNK32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    M2C_UNK32 &sp3C = *(M2C_UNK32 *)(_sm2f + 0x3C);
    M2C_UNK32 &sp40 = *(M2C_UNK32 *)(_sm2f + 0x40);
    M2C_UNK32 &sp44 = *(M2C_UNK32 *)(_sm2f + 0x44);
    M2C_UNK32 &sp48 = *(M2C_UNK32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    M2C_UNK32 &sp54 = *(M2C_UNK32 *)(_sm2f + 0x54);
    M2C_UNK32 &sp58 = *(M2C_UNK32 *)(_sm2f + 0x58);
    M2C_UNK32 &sp5C = *(M2C_UNK32 *)(_sm2f + 0x5C);
    M2C_UNK32 &sp60 = *(M2C_UNK32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    M2C_UNK32 &sp68 = *(M2C_UNK32 *)(_sm2f + 0x68);
    M2C_UNK32 &sp6C = *(M2C_UNK32 *)(_sm2f + 0x6C);
    M2C_UNK32 &sp70 = *(M2C_UNK32 *)(_sm2f + 0x70);
    M2C_UNK32 &sp74 = *(M2C_UNK32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    M2C_UNK32 &sp7C = *(M2C_UNK32 *)(_sm2f + 0x7C);
    M2C_UNK32 &sp80 = *(M2C_UNK32 *)(_sm2f + 0x80);
    M2C_UNK32 &sp84 = *(M2C_UNK32 *)(_sm2f + 0x84);
    M2C_UNK32 &sp88 = *(M2C_UNK32 *)(_sm2f + 0x88);
    f32 &sp8C = *(f32 *)(_sm2f + 0x8C);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 var_16;
    s32 var_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_6;
    void *var_2;

    temp_3 = M2C_FIELD(D_005E20C0__003FF4D8, void **, 0x50);
    var_18 = 0;
    if (M2C_FIELD(temp_3, s8 *, 0x4FF9) == 0) {
        var_2 = arg0 + 8;
        if (M2C_FIELD(temp_3, s8 *, 0x4FF8) != 0) {
            goto block_2;
        }
    } else {
block_2:
        var_18 = 1;
        var_2 = arg0 + 8;
    }
    var_16 = 0;
    if (M2C_FIELD(var_2, u16 *, 4) != 0) {
        do {
            temp_6 = *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + ((var_16 & 0xFFFF) << 2));
            if ((s32) (temp_6) != (s32) (D_00680660__003FF4D8)) {
                if ((s32) (temp_6) != (s32) (D_00680664__003FF4D8)) {
                    temp_4 = temp_6 + 0x20;
                    temp_3_2 = D_00611FFC__003FF4D8 + 0x200;
                    temp_f2 = M2C_FIELD(temp_6, f32 *, 0x20) - M2C_FIELD(D_00611FFC__003FF4D8, f32 *, 0x200);
                    temp_f0 = M2C_FIELD(temp_4, f32 *, 4) - M2C_FIELD(temp_3_2, f32 *, 4);
                    temp_f1 = M2C_FIELD(temp_4, f32 *, 8) - M2C_FIELD(temp_3_2, f32 *, 8);
                    temp_f2_2 = (temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
                    temp_f0_2 = M2C_FIELD(temp_6, f32 *, 0x30) + 50.0f;
                    if (!((temp_f0_2 * temp_f0_2) < temp_f2_2)) {
                        if (var_18 != 0) {
                            goto block_9;
                        }
                    } else {
block_9:
                        if (temp_f2_2 < D_005E5AF4__003FF4D8) {
                            sp50 = 1.0f;
                            sp54 = 0;
                            sp58 = 0;
                            sp5C = 0;
                            sp60 = 0;
                            M2C_FIELD(&sp60, f32 *, 4) = 1.0f;
                            sp68 = 0;
                            sp6C = 0;
                            sp70 = 0;
                            sp74 = 0;
                            M2C_FIELD(&sp70, f32 *, 8) = 1.0f;
                            sp7C = 0;
                            sp80 = 0;
                            sp84 = 0;
                            sp88 = 0;
                            M2C_FIELD(&sp80, f32 *, 0xC) = 1.0f;
                            sp10 = sp50;
                            sp14 = sp54;
                            sp18 = sp58;
                            sp1C = sp5C;
                            sp20 = sp60;
                            sp24 = sp64;
                            sp28 = sp68;
                            sp2C = sp6C;
                            sp30 = sp70;
                            sp34 = sp74;
                            sp38 = sp78;
                            sp3C = sp7C;
                            sp40 = sp80;
                            sp44 = sp84;
                            sp48 = sp88;
                            sp4C = sp8C;
                            func_0051F324__003FF4D8(temp_6, &sp10, NULL, NULL);
                        }
                    }
                }
            }
            var_16 += 1;
        } while (var_16 < (s32) M2C_FIELD(var_2, u16 *, 4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF4D8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662120);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662130);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662140);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662150);

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 0.99; arm 24/24 states, cover 0.99 (drafted by LLM) */
extern "C" s32 D_00608940__003FF740 __asm__("D_00608940");
extern "C" u8 D_00662120__003FF740[] __asm__("D_00662120");
extern "C" u8 D_00662130__003FF740[] __asm__("D_00662130");
extern "C" u8 D_00662140__003FF740[] __asm__("D_00662140");
extern "C" u8 D_00662150__003FF740[] __asm__("D_00662150");
extern "C" u8 D_00662168__003FF740[] __asm__("D_00662168");
extern "C" s32 D_00680668__003FF740 __asm__("D_00680668");
extern "C" s32 D_0068066C__003FF740 __asm__("D_0068066C");
extern "C" s32 D_00680670__003FF740 __asm__("D_00680670");
extern "C" s32 D_00680674__003FF740 __asm__("D_00680674");
extern "C" s32 D_00680678__003FF740 __asm__("D_00680678");

extern "C" void func_003B2608__003FF740(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__003FF740(void *, void *, s32) __asm__("func_003B2A8C");
extern "C" s32 func_0040B56C__003FF740(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0040B56C");
extern "C" s32 func_004326D8__003FF740(s32, s32) __asm__("func_004326D8");
extern "C" s32 func_00457AB0__003FF740(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003FF740(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0045801C__003FF740(void *, void *) __asm__("func_0045801C");
extern "C" s32 func_005146C8__003FF740(void *) __asm__("func_005146C8");
extern "C" s32 func_0051E42C__003FF740(void *, s32) __asm__("func_0051E42C");
extern "C" s32 func_0058B900__003FF740(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003FF740(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003FF740(void *, const void *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003FF740(void *) __asm__("func_0058F980");

extern "C" void *func_003FF740(void *a0, s32 a1) {
    u8 *self = (u8 *)a0;
    s64 frame[14];
    u8 *sp = (u8 *)frame;
    s32 i;
    const s8 *src;
    const s8 *p;

    *(s8 *)(self + 0x4) = 0;
    *(s32 *)(self + 0x0) = 0;
    if (func_004326D8__003FF740(D_00608940__003FF740, 0xE) != 0) {
        *(s8 *)(self + 0x4) = 1;
    } else {
        *(s8 *)(self + 0x4) = 0;
    }

    if (*(s8 *)(self + 0x4) == 0) {
        return a0;
    }

    func_003B2608__003FF740(sp + 0x00, a1, 0x21);
    s32 res = func_003B2A8C__003FF740(sp + 0x00, sp + 0x60, 0);
    if (res != 0) {
        func_0040B56C__003FF740(a0, res, 0, 0, 0, 0, 0, 0);
    }

    src = (const s8 *)D_00662120__003FF740;
    for (i = 3; i >= 0; i--) {
        *(s64 *)(sp + 0x20 + i * 8) = 0;
    }
    *(u32 *)(sp + 0x20) = 0;
    p = src;
    while (*p != 0) {
        u32 h = *(u32 *)(sp + 0x20);
        u32 rot = (h << 5) | (h >> 27);
        s32 ch;
        if (func_0058B900__003FF740(*p) != 0) {
            ch = func_0058B948__003FF740(*p);
        } else {
            ch = *p;
        }
        *(u32 *)(sp + 0x20) = rot ^ (u32)ch;
        p++;
    }
    func_0058C688__003FF740(sp + 0x24, src, 0x1B);
    func_0058F980__003FF740(sp + 0x24);
    D_00680668__003FF740 = func_0051E42C__003FF740(sp + 0x20, 1);

    src = (const s8 *)D_00662130__003FF740;
    for (i = 3; i >= 0; i--) {
        *(s64 *)(sp + 0x20 + i * 8) = 0;
    }
    *(u32 *)(sp + 0x20) = 0;
    p = src;
    while (*p != 0) {
        u32 h = *(u32 *)(sp + 0x20);
        u32 rot = (h << 5) | (h >> 27);
        s32 ch;
        if (func_0058B900__003FF740(*p) != 0) {
            ch = func_0058B948__003FF740(*p);
        } else {
            ch = *p;
        }
        *(u32 *)(sp + 0x20) = rot ^ (u32)ch;
        p++;
    }
    func_0058C688__003FF740(sp + 0x24, src, 0x1B);
    func_0058F980__003FF740(sp + 0x24);
    D_0068066C__003FF740 = func_0051E42C__003FF740(sp + 0x20, 1);

    src = (const s8 *)D_00662140__003FF740;
    for (i = 3; i >= 0; i--) {
        *(s64 *)(sp + 0x20 + i * 8) = 0;
    }
    *(u32 *)(sp + 0x20) = 0;
    p = src;
    while (*p != 0) {
        u32 h = *(u32 *)(sp + 0x20);
        u32 rot = (h << 5) | (h >> 27);
        s32 ch;
        if (func_0058B900__003FF740(*p) != 0) {
            ch = func_0058B948__003FF740(*p);
        } else {
            ch = *p;
        }
        *(u32 *)(sp + 0x20) = rot ^ (u32)ch;
        p++;
    }
    func_0058C688__003FF740(sp + 0x24, src, 0x1B);
    func_0058F980__003FF740(sp + 0x24);
    D_00680670__003FF740 = func_0051E42C__003FF740(sp + 0x20, 1);

    src = (const s8 *)D_00662150__003FF740;
    for (i = 3; i >= 0; i--) {
        *(s64 *)(sp + 0x20 + i * 8) = 0;
    }
    *(u32 *)(sp + 0x20) = 0;
    p = src;
    while (*p != 0) {
        u32 h = *(u32 *)(sp + 0x20);
        u32 rot = (h << 5) | (h >> 27);
        s32 ch;
        if (func_0058B900__003FF740(*p) != 0) {
            ch = func_0058B948__003FF740(*p);
        } else {
            ch = *p;
        }
        *(u32 *)(sp + 0x20) = rot ^ (u32)ch;
        p++;
    }
    func_0058C688__003FF740(sp + 0x24, src, 0x1B);
    func_0058F980__003FF740(sp + 0x24);
    D_00680674__003FF740 = func_005146C8__003FF740(sp + 0x20);

    func_00457AB0__003FF740(sp + 0x20, a1, -1);
    func_0045801C__003FF740(sp + 0x20, D_00662168__003FF740);

    src = *(const s8 **)(sp + 0x20);
    for (i = 3; i >= 0; i--) {
        *(s64 *)(sp + 0x40 + i * 8) = 0;
    }
    *(u32 *)(sp + 0x40) = 0;
    p = src;
    while (*p != 0) {
        u32 h = *(u32 *)(sp + 0x40);
        u32 rot = (h << 5) | (h >> 27);
        s32 ch;
        if (func_0058B900__003FF740(*p) != 0) {
            ch = func_0058B948__003FF740(*p);
        } else {
            ch = *p;
        }
        *(u32 *)(sp + 0x40) = rot ^ (u32)ch;
        p++;
    }
    func_0058C688__003FF740(sp + 0x44, src, 0x1B);
    func_0058F980__003FF740(sp + 0x44);
    D_00680678__003FF740 = func_0051E42C__003FF740(sp + 0x40, 1);

    func_00457DD0__003FF740(sp + 0x20, 2);
    return a0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF740);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7EF0__003FFBB0(s32) __asm__("func_003C7EF0");
extern "C" s32 D_00680668__003FFBB0 __asm__("D_00680668");
extern "C" s32 D_0068066C__003FFBB0 __asm__("D_0068066C");
extern "C" s32 D_00680670__003FFBB0 __asm__("D_00680670");
extern "C" s32 D_00680674__003FFBB0 __asm__("D_00680674");
extern "C" s32 D_00680678__003FFBB0 __asm__("D_00680678");

extern "C" void func_003FFBB0(void *arg0, s32 arg1) {
    D_00680668__003FFBB0 = 0;
    D_0068066C__003FFBB0 = 0;
    D_00680670__003FFBB0 = 0;
    D_00680674__003FFBB0 = 0;
    D_00680678__003FFBB0 = 0;
    if (arg1 & 1) {
        func_003C7EF0__003FFBB0((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFBB0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662178);

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
extern "C" u8 *func_0051E474__003FFBFC(void *) __asm__("func_0051E474");
extern "C" u8 *func_0051E4B0__003FFBFC(u8 *) __asm__("func_0051E4B0");
extern "C" void func_0051F324__003FFBFC(u8 *, f32 *, s32, s32) __asm__("func_0051F324");
extern "C" s32 func_0058B900__003FFBFC(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003FFBFC(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003FFBFC(char *, const char *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003FFBFC(char *) __asm__("func_0058F980");
extern "C" f32 D_005DF99C__003FFBFC __asm__("D_005DF99C");
extern "C" char D_00662178__003FFBFC[] __asm__("D_00662178");
extern "C" f32 D_00662188__003FFBFC __asm__("D_00662188");
extern "C" f32 D_0066218C__003FFBFC __asm__("D_0066218C");
extern "C" f32 D_00662190__003FFBFC __asm__("D_00662190");

extern "C" void func_003FFBFC(void) {
    u8 f[0x80] __attribute__((aligned(16)));
    f32 *m = (f32 *)f;
    f32 *t = (f32 *)(f + 0x40);
    u32 &h = *(u32 *)(f + 0x40);
    char *name = (char *)(f + 0x44);
    s32 i;
    const char *s;
    u8 *n;
    f32 one = D_00662188__003FFBFC;
    for (i = 0; i < 16; i++) *(s32 *)&t[i] = 0;
    t[0] = one; t[5] = one; t[10] = one; t[15] = one;
    for (i = 0; i < 16; i++) m[i] = t[i];
    if (D_005DF99C__003FFBFC < D_0066218C__003FFBFC) m[13] = D_00662190__003FFBFC;
    else *(s32 *)&m[13] = 0;
    for (i = 3; i >= 0; i--) *(s64 *)(f + 0x40 + 8 * i) = 0;
    h = 0;
    for (s = D_00662178__003FFBFC; *s != 0; s++) {
        u32 r = (h >> 27) | (h << 5);
        s32 c = *s;
        if (func_0058B900__003FFBFC(c) != 0) c = func_0058B948__003FFBFC(*s);
        h = r ^ c;
    }
    func_0058C688__003FFBFC(name, D_00662178__003FFBFC, 0x1B);
    func_0058F980__003FFBFC(name);
    for (n = func_0051E474__003FFBFC(&h); n != 0; n = func_0051E4B0__003FFBFC(n)) {
        func_0051F324__003FFBFC(n, m, 0, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFBFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFE0C);

extern "C" M2C_UNK func_003FEF70(s32);

extern "C" void func_004008C0(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_003FEF70(temp_4);
    }
}

extern "C" M2C_UNK func_00400904();

extern "C" void func_004008E8(void) {
    func_00400904();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_00400904__def(void *arg0, s32 arg1, s32 arg2, void *arg3) __asm__("func_00400904");
extern "C" void func_00400904__def(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;

    temp_5 = M2C_SFIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_5 & 0xF);
    if (temp_2 < 0x10U) {
        M2C_SFIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
    }
    temp_4 = M2C_SFIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_4 & 3);
    if (temp_2_2 < 4U) {
        M2C_SFIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
    }
    M2C_SFIELD(arg0, s32 *, 0x10) = (s32) M2C_SFIELD(arg3, s32 *, 4);
    temp_4_2 = M2C_SFIELD(arg3, s32 *, 4) + (M2C_SFIELD(arg0, s32 *, 8) * 0xD0);
    temp_2_3 = 4 - (temp_4_2 & 3);
    M2C_SFIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_2_3 < 4U) {
        M2C_SFIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
    }
    M2C_SFIELD(arg0, s32 *, 0x14) = (s32) M2C_SFIELD(arg3, s32 *, 4);
    temp_4_3 = M2C_SFIELD(arg3, s32 *, 4) + (M2C_SFIELD(arg0, s32 *, 8) * 0x10);
    temp_2_4 = 4 - (temp_4_3 & 3);
    M2C_SFIELD(arg3, s32 *, 4) = temp_4_3;
    if (temp_2_4 < 4U) {
        M2C_SFIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_4);
    }
    M2C_SFIELD(arg0, s32 *, 0x18) = (s32) M2C_SFIELD(arg3, s32 *, 4);
    M2C_SFIELD(arg3, s32 *, 4) = (s32) (M2C_SFIELD(arg3, s32 *, 4) + (M2C_SFIELD(arg0, s32 *, 0xC) * 8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_00400904);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_006621AC);
