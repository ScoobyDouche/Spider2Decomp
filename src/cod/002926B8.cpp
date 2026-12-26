#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 949/949 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_0013E0E4__002926B8(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E290__002926B8(void *) __asm__("func_0013E290");
extern "C" s32 func_002570A4__002926B8(void *, s32, void *) __asm__("func_002570A4");
extern "C" void func_0026033C__002926B8(s32, s32) __asm__("func_0026033C");
extern "C" s32 func_00260378__002926B8(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_002E0894__002926B8(void *) __asm__("func_002E0894");
extern "C" void func_002FCA18__002926B8(void *, s32) __asm__("func_002FCA18");
extern "C" void func_0030AD58__002926B8(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__002926B8(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_0030CCD8__002926B8(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_00314594__002926B8(void *, f32) __asm__("func_00314594");
extern "C" void func_003F7C5C__002926B8(s32, s32, s32, f32) __asm__("func_003F7C5C");
extern "C" void func_003FC198__002926B8(s32) __asm__("func_003FC198");
extern "C" void func_003FCC74__002926B8(void *) __asm__("func_003FCC74");
extern "C" s32 func_0040FCB8__002926B8(void *) __asm__("func_0040FCB8");
extern "C" void func_0044689C__002926B8(s32, void *) __asm__("func_0044689C");
extern "C" void func_00448F88__002926B8(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_00449180__002926B8(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 func_00457AB0__002926B8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002926B8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 D_005E0C08__002926B8 __asm__("D_005E0C08");
extern "C" void *D_00608314__002926B8 __asm__("D_00608314");
extern "C" M2C_UNK D_00640C18__002926B8 __asm__("D_00640C18");
extern "C" M2C_UNK D_00641928__002926B8 __asm__("D_00641928");
extern "C" M2C_UNK D_00642968__002926B8 __asm__("D_00642968");
extern "C" M2C_UNK D_00682F80__002926B8 __asm__("D_00682F80");
extern "C" M2C_UNK D_00683080__002926B8 __asm__("D_00683080");
extern "C" M2C_UNK D_00683090__002926B8 __asm__("D_00683090");
extern "C" M2C_UNK D_006830A0__002926B8 __asm__("D_006830A0");

extern "C" void func_002926B8(void *arg0, f32 fparg0) {
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    s32 &sp14 = *(s32 *)(_sm2f + 0x14);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    s32 &sp5C = *(s32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    s8 &spA0 = *(s8 *)(_sm2f + 0xA0);
    M2C_UNK (*temp_5_3)(void *);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f2;
    s32 temp_16;
    s32 temp_23;
    s32 temp_2_15;
    s32 temp_4;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2_21;
    void **temp_2_22;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;
    void *temp_6;
    void *temp_7;

    temp_23 = M2C_FIELD(arg0, s8 *, 0x1F1C) != 0;
    if (temp_23 == 0) {
        temp_2 = arg0 + 0x1A18;
        if (M2C_FIELD(arg0, f32 *, 0x1C6C) == 0.0f) {
            sp10 = M2C_FIELD(arg0, f32 *, 0x1A18);
            temp_f1 = M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = temp_f1;
            temp_f0 = M2C_FIELD(temp_2, f32 *, 8);
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = temp_f0;
            temp_f1_2 = (sp10 * sp10) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
            if (temp_f1_2 > 0.0001f) {
                if (temp_f1_2 > 9.9999994e-11f) {
                    temp_f2 = 1.0f / sqrtf(temp_f1_2);
                    sp10 *= temp_f2;
                    M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = (f32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) * temp_f2);
                    M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = (f32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) * temp_f2);
                }
            } else {
                temp_2_2 = func_0013E0E4__002926B8(arg0);
                if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__002926B8(temp_2_2);
                }
                temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
                sp10 = M2C_FIELD(temp_2_3, f32 *, 0x20);
                temp_2_4 = temp_2_3 + 0x20;
                M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
                M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
            }
            sp14 = 0;
            temp_f0_2 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4);
            temp_f1_3 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8);
            temp_f1_4 = (sp10 * sp10) + (temp_f0_2 * temp_f0_2) + (temp_f1_3 * temp_f1_3);
            if (temp_f1_4 > 0.0001f) {
                if (temp_f1_4 > 9.9999994e-11f) {
                    var_f2 = 1.0f / sqrtf(temp_f1_4);
                    goto block_20;
                }
            } else {
                temp_2_5 = func_0013E0E4__002926B8(arg0);
                if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
                    func_0030AD58__002926B8(temp_2_5);
                }
                temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
                sp10 = M2C_FIELD(temp_2_6, f32 *, 0x10);
                temp_2_7 = temp_2_6 + 0x10;
                M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(temp_2_7, f32 *, 4);
                M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(temp_2_7, f32 *, 8);
                sp14 = 0;
                temp_f0_3 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4);
                temp_f1_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8);
                temp_f1_6 = (sp10 * sp10) + (temp_f0_3 * temp_f0_3) + (temp_f1_5 * temp_f1_5);
                if (temp_f1_6 > 0.0001f) {
                    if (temp_f1_6 > 9.9999994e-11f) {
                        var_f2 = 1.0f / sqrtf(temp_f1_6);
                        goto block_20;
                    }
                } else {
                    temp_2_8 = func_0013E0E4__002926B8(arg0);
                    if (M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000) {
                        func_0030AD58__002926B8(temp_2_8);
                    }
                    temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x30);
                    sp10 = M2C_FIELD(temp_2_9, f32 *, 0);
                    M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(temp_2_9, f32 *, 4);
                    M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(temp_2_9, f32 *, 8);
                    sp14 = 0;
                    temp_f0_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4);
                    temp_f1_7 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8);
                    temp_f0_5 = (sp10 * sp10) + (temp_f0_4 * temp_f0_4) + (temp_f1_7 * temp_f1_7);
                    if (temp_f0_5 > 9.9999994e-11f) {
                        var_f2 = 1.0f / sqrtf(temp_f0_5);
block_20:
                        sp10 *= var_f2;
                        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = (f32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) * var_f2);
                        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = (f32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) * var_f2);
                    }
                }
            }
            temp_2_10 = func_0013E0E4__002926B8(arg0);
            if (M2C_FIELD(temp_2_10, s32 *, 8) & 0x10000000) {
                func_0030AD58__002926B8(temp_2_10);
            }
            func_00448F88__002926B8(&sp20, &sp10, &D_00683080__002926B8, M2C_FIELD(temp_2_10, s32 *, 0x30) + 0x30);
            func_0030C9E8__002926B8(func_0013E0E4__002926B8(arg0), &sp20);
            M2C_FIELD(arg0, s8 *, 0x1F1C) = 1;
            func_00457AB0__002926B8((s32) &sp10, (s32) &D_00642968__002926B8, -1);
            spA0 = 0xFF;
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&spA0; sm2_s; }), s8 *, 3) = 0xFF;
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&spA0; sm2_s; }), s8 *, 1) = 0xFF;
            M2C_FIELD(({ u8 *sm2_s = (u8 *)&spA0; sm2_s; }), s8 *, 2) = 0xFF;
            func_003F7C5C__002926B8(M2C_FIELD(D_00608314__002926B8, s32 *, 0x78), (s32) &sp10, (s32) spA0, 0.1f);
            func_0026033C__002926B8((s32) arg0, 3);
            func_0026033C__002926B8((s32) arg0, 4);
            func_00457AB0__002926B8((s32) &sp10, (s32) &D_00640C18__002926B8, -1);
            func_00260378__002926B8(arg0, &sp10, 3, 0x205, 0, 0, 0, 0, 1);
            func_00457DD0__002926B8((s32) &sp10, 2);
            temp_3 = arg0 + 0x1E14;
            M2C_FIELD(arg0, f32 *, 0x1E14) = (f32) M2C_FIELD(arg0, f32 *, 0x1A18);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
            M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
            func_00457AB0__002926B8((s32) &sp10, (s32) &D_00641928__002926B8, -1);
            temp_16 = func_00260378__002926B8(arg0, &sp10, 4, 0x224, 0, 0, 0, 0, 1);
            func_00457DD0__002926B8((s32) &sp10, 2);
            if (temp_16 != 0) {
                if (D_005E0C08__002926B8 == 0) {
                    func_0044689C__002926B8((s32) &D_00682F80__002926B8, &D_00641928__002926B8);
                    D_005E0C08__002926B8 = 1;
                }
                func_002570A4__002926B8(arg0, 4, &D_00682F80__002926B8);
            }
            func_00314594__002926B8(func_0013E0E4__002926B8(arg0), 0.0f);
            func_002E0894__002926B8(M2C_FIELD(arg0, void **, 0x1CDC));
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F1C) != 0) {
        temp_2_11 = func_0013E0E4__002926B8(arg0);
        if (M2C_FIELD(temp_2_11, s32 *, 8) & 0x10000000) {
            func_0030AD58__002926B8(temp_2_11);
        }
        temp_2_12 = M2C_FIELD(temp_2_11, void **, 0x30);
        temp_f0_6 = M2C_FIELD(arg0, f32 *, 0x1E14);
        temp_3_2 = temp_2_12 + 0x10;
        sp10 = M2C_FIELD(temp_2_12, f32 *, 0);
        temp_5 = temp_2_12 + 0x20;
        temp_f1_8 = M2C_FIELD(arg0, f32 *, 0x1E1C);
        temp_7 = temp_2_12 + 0x30;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(temp_2_12, f32 *, 4);
        temp_f1_9 = sqrtf((temp_f0_6 * temp_f0_6) + (temp_f1_8 * temp_f1_8));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(temp_2_12, f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 0xC) = (f32) M2C_FIELD(temp_2_12, f32 *, 0xC);
        temp_f20 = temp_f1_9 - 14.0f;
        sp20 = M2C_FIELD(temp_2_12, f32 *, 0x10);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp20; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp20; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp20; sm2_s; }), f32 *, 0xC) = (f32) M2C_FIELD(temp_3_2, f32 *, 0xC);
        sp30 = M2C_FIELD(temp_2_12, f32 *, 0x20);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp30; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp30; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp30; sm2_s; }), f32 *, 0xC) = (f32) M2C_FIELD(temp_5, f32 *, 0xC);
        sp40 = M2C_FIELD(temp_2_12, f32 *, 0x30);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp40; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp40; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp40; sm2_s; }), f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
        if (temp_f20 > 0.0f) {
            temp_2_13 = func_0013E290__002926B8(arg0);
            temp_f0_7 = temp_f20 * M2C_FIELD(temp_2_13, f32 *, 8);
            temp_f1_10 = temp_f20 * M2C_FIELD(temp_2_13, f32 *, 0);
            temp_f2_2 = temp_f20 * M2C_FIELD(temp_2_13, f32 *, 4);
            temp_f6 = fparg0 * temp_f0_7;
            temp_f3 = fparg0 * temp_f1_10;
            temp_f5 = fparg0 * temp_f2_2;
            sp78 = temp_f0_7;
            sp70 = temp_f1_10;
            sp74 = temp_f2_2;
            sp68 = temp_f6;
            sp60 = temp_f3;
            sp64 = temp_f5;
            temp_f4 = sp40 + temp_f3;
            temp_f1_11 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp40; sm2_s; }), f32 *, 8) + temp_f6;
            temp_f0_8 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp40; sm2_s; }), f32 *, 4) + temp_f5;
            sp40 = temp_f4;
            sp70 = temp_f4;
            sp48 = temp_f1_11;
            sp44 = temp_f0_8;
            sp74 = temp_f0_8;
            sp78 = temp_f1_11;
            func_0030C9E8__002926B8(func_0013E0E4__002926B8(arg0), &sp10);
        }
    }
    if (fabsf(M2C_FIELD(arg0, f32 *, 0x1894)) > 0.1f) {
        temp_2_14 = M2C_FIELD(arg0, void **, 0x150);
        M2C_FIELD(temp_2_14, M2C_UNK (**)(void *, f32), 0x5C)((void *)arg0 + M2C_FIELD(temp_2_14, s16 *, 0x58), -M2C_FIELD((arg0 + 0x1890), f32 *, 4) * (fparg0 * 0.5f));
    }
    if ((temp_23 == 0) && (M2C_FIELD(arg0, s8 *, 0x1F1C) != 0)) {
        sp10 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 0);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 4);
        sp1C = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 0);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp1C; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp1C; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 4);
        sp5C = 0;
        (*(s8 *) ((s8 *) &sp70 + 0x2)) = 0;
        (*(s8 *) ((s8 *) &sp70 + 0x3)) = 0;
        sp70 = 0;
        (*(s8 *) ((s8 *) &sp70 + 0x1)) = 0;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), s32 *, 0x58) = 0;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), s32 *, 0x5C) = 0;
        sp5C = 0;
        sp34 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00683090__002926B8; sm2_s; }), f32 *, 0);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp34; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00683090__002926B8; sm2_s; }), f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp34; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00683090__002926B8; sm2_s; }), f32 *, 4);
        sp28 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 0);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp28; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp28; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 4);
        sp40 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 0);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp40; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp40; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006830A0__002926B8; sm2_s; }), f32 *, 4);
        sp4C = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00683090__002926B8; sm2_s; }), f32 *, 0);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp4C; sm2_s; }), f32 *, 8) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00683090__002926B8; sm2_s; }), f32 *, 8);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp4C; sm2_s; }), f32 *, 4) = (f32) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00683090__002926B8; sm2_s; }), f32 *, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), s32 *, 0x48) = 0;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), s32 *, 0x50) = 0;
        if ((*(s8 *) ((s8 *) &sp70 + 0x2)) != 0) {
            func_003FCC74__002926B8(&sp10);
        }
        temp_16_2 = (M2C_FIELD(arg0, s32 *, 0x1CEC) * 0x58) + arg0 + 0x5EC;
        temp_2_15 = func_0040FCB8__002926B8(temp_16_2);
        if (temp_2_15 != 0) {
            if (M2C_FIELD(temp_2_15, s32 *, 8) & 0x10000000) {
                func_0030AD58__002926B8((void *) temp_2_15);
            }
            func_00449180__002926B8(&sp90, M2C_FIELD(temp_2_15, void **, 0x30), temp_16_2 + 4);
            temp_2_16 = temp_16_2 + 0x10;
            M2C_FIELD(temp_16_2, f32 *, 0x10) = sp90;
            M2C_FIELD(temp_2_16, f32 *, 4) = sp94;
            M2C_FIELD(temp_2_16, f32 *, 8) = sp98;
        }
        temp_f2_3 = M2C_FIELD(temp_16_2, f32 *, 0x10);
        temp_2_17 = temp_16_2 + 0x10;
        sp80 = temp_f2_3;
        temp_f1_12 = M2C_FIELD(temp_2_17, f32 *, 4);
        sp84 = temp_f1_12;
        temp_f0_9 = M2C_FIELD(temp_2_17, f32 *, 8);
        sp10 = temp_f2_3;
        sp88 = temp_f0_9;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 4) = temp_f1_12;
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp10; sm2_s; }), f32 *, 8) = temp_f0_9;
        temp_2_18 = func_0013E0E4__002926B8(arg0);
        if (M2C_FIELD(temp_2_18, s32 *, 8) & 0x10000000) {
            func_0030AD58__002926B8(temp_2_18);
        }
        temp_2_19 = M2C_FIELD(temp_2_18, void **, 0x30);
        sp1C = M2C_FIELD(temp_2_19, f32 *, 0x30);
        temp_2_20 = temp_2_19 + 0x30;
        sp20 = M2C_FIELD(temp_2_20, f32 *, 4);
        sp24 = M2C_FIELD(temp_2_20, f32 *, 8);
        temp_6 = arg0 + 0x18F0;
        temp_3_3 = arg0 + 0x18E4;
        temp_4 = func_0013E0E4__002926B8(arg0);
        sp88 = M2C_FIELD(temp_3_3, f32 *, 8) + M2C_FIELD(temp_6, f32 *, 8);
        sp84 = M2C_FIELD(temp_3_3, f32 *, 4) + M2C_FIELD(temp_6, f32 *, 4);
        sp80 = M2C_FIELD(arg0, f32 *, 0x18E4) + M2C_FIELD(arg0, f32 *, 0x18F0);
        func_0030CCD8__002926B8((void *) temp_4, &sp80);
        temp_2_21 = func_0013E0E4__002926B8(arg0);
        temp_3_4 = *temp_2_21;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        func_002FCA18__002926B8(temp_5_2((void *)temp_2_21 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_2), 1);
        temp_2_22 = func_0013E0E4__002926B8(arg0);
        temp_3_5 = *temp_2_22;
        temp_5_3 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *), 0x524);
        temp_5_3((void *)temp_2_22 + M2C_FIELD(temp_3_5, s16 *, 0x520));
        func_003FC198__002926B8((s32) &sp10);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002926B8", func_002926B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 223/223 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_003ED63C__00292FF4(void *, void *, void *) __asm__("func_003ED63C");
extern "C" f32 D_00642998__00292FF4[] __asm__("D_00642998");

extern "C" s32 func_00292FF4(void *arg0, void *arg1)
{
    f32 frame[20];
    u8 *out = (u8 *)arg0;
    u8 *obj = (u8 *)arg1;

    func_003ED63C__00292FF4(*(void **)(obj + 0x1CD8), frame, frame + 4);

    f32 a = *(f32 *)(obj + 0x148C);
    f32 b = *(f32 *)(obj + 0x14BC);
    f32 length = EE_SQRT(a * a + b * b);

    f32 x = frame[5] * frame[2] - frame[6] * frame[1];
    f32 y = frame[6] * frame[0] - frame[4] * frame[2];
    f32 z = frame[4] * frame[1] - frame[5] * frame[0];

    frame[16] = x;
    frame[12] = x;
    frame[17] = y;
    frame[13] = y;
    frame[18] = z;
    frame[14] = z;
    frame[8] = x;
    frame[9] = y;
    frame[10] = z;

    if (D_00642998__00292FF4[0] < length) {
        b = EE_DIV(b, length);
        a = EE_DIV(a, length);
    }

    f32 negB = -b;
    f32 sz = z * a;
    f32 sx = x * a;
    f32 sy = y * a;
    f32 vz = frame[2] * negB;
    f32 vx = frame[0] * negB;

    frame[10] = sz;
    frame[8] = sx;
    frame[9] = sy;

    f32 vy = frame[1] * negB;

    frame[2] = vz;
    frame[0] = vx;
    frame[1] = vy;

    *(f32 *)(out + 0x8) = sz + vz;
    *(f32 *)(out + 0x0) = sx + vx;
    *(f32 *)(out + 0x4) = sy + vy;

    return (s32)arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002926B8", func_00292FF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 100/100 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_0030AD58__0029312C(void *) __asm__("func_0030AD58");
extern "C" void func_003153C4__0029312C(void *, void *) __asm__("func_003153C4");
extern "C" s32 func_00324558__0029312C(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__0029312C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0029312C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__0029312C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0041525C__0029312C(s32, void *, void *) __asm__("func_0041525C");
extern "C" void * func_00449180__0029312C(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK D_006429A0__0029312C __asm__("D_006429A0");
extern "C" M2C_UNK D_006429B8__0029312C __asm__("D_006429B8");
extern "C" f32 D_006429D8__0029312C __asm__("D_006429D8");

extern "C" s32 func_0029312C(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, f32 fparg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    struct { f32 x, y, z; } spvA0;
    struct { f32 x, y, z; } spvB0;
    struct { f32 x, y, z; } spvC0;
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
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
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
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 temp_2_3;
    s32 temp_2_4;
    void *temp_17;
    void *temp_18;
    void *temp_20;
    void *temp_21;
    void *temp_2;
    void *temp_2_2;

    func_003153C4__0029312C((void *) arg1, sp);
    func_003B239C__0029312C(&spv10.x);
    func_003B2608__0029312C(&spv10.x, (s32) &D_006429A0__0029312C, 0x2C);
    temp_2 = func_00324558__0029312C((void *) arg1, (s32) &spv10.x, 1);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0029312C(temp_2);
    }
    temp_21 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    func_003B239C__0029312C(&spv10.x);
    func_003B2608__0029312C(&spv10.x, (s32) &D_006429B8__0029312C, 0x2C);
    temp_2_2 = func_00324558__0029312C((void *) arg1, (s32) &spv10.x, 1);
    if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0029312C(temp_2_2);
    }
    temp_17 = arg2 + 0x10;
    temp_20 = M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30;
    temp_2_3 = func_0040FCB8__0029312C(arg2);
    if (temp_2_3 != 0) {
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029312C((void *) temp_2_3);
        }
        func_00449180__0029312C(&spv20.x, M2C_FIELD(temp_2_3, void **, 0x30), arg2 + 4);
        M2C_FIELD(arg2, f32 *, 0x10) = spv20.x;
        M2C_FIELD(temp_17, f32 *, 4) = spv20.y;
        M2C_FIELD(temp_17, f32 *, 8) = spv20.z;
    }
    temp_18 = arg3 + 0x10;
    spv10.x = M2C_FIELD(arg2, f32 *, 0x10);
    spv10.y = M2C_FIELD(temp_17, f32 *, 4);
    spv10.z = M2C_FIELD(temp_17, f32 *, 8);
    temp_2_4 = func_0040FCB8__0029312C(arg3);
    if (temp_2_4 != 0) {
        if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029312C((void *) temp_2_4);
        }
        func_00449180__0029312C(&spv30.x, M2C_FIELD(temp_2_4, void **, 0x30), arg3 + 4);
        M2C_FIELD(arg3, f32 *, 0x10) = spv30.x;
        M2C_FIELD(temp_18, f32 *, 4) = spv30.y;
        M2C_FIELD(temp_18, f32 *, 8) = spv30.z;
    }
    temp_f8 = M2C_FIELD(arg3, f32 *, 0x10);
    spv20.x = temp_f8;
    spv20.y = M2C_FIELD(temp_18, f32 *, 4);
    spv20.z = M2C_FIELD(temp_18, f32 *, 8);
    temp_f2 = M2C_FIELD(temp_21, f32 *, 0) + M2C_FIELD(temp_20, f32 *, 0);
    temp_f0 = M2C_FIELD(temp_21, f32 *, 4) + M2C_FIELD(temp_20, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_21, f32 *, 8) + M2C_FIELD(temp_20, f32 *, 8);
    spv40.x = temp_f2;
    spv40.y = temp_f0;
    spv40.z = temp_f1;
    spv30.x = temp_f2 * 0.5f;
    spv30.y = temp_f0 * 0.5f;
    spv30.z = temp_f1 * 0.5f;
    spv40.x = spv10.x - M2C_FIELD(temp_21, f32 *, 0);
    spv40.y = spv10.y - M2C_FIELD(temp_21, f32 *, 4);
    spv40.z = spv10.z - M2C_FIELD(temp_21, f32 *, 8);
    spv50.x = temp_f8 - M2C_FIELD(temp_20, f32 *, 0);
    spv50.y = M2C_FIELD(&spv20.x, f32 *, 4) - M2C_FIELD(temp_20, f32 *, 4);
    spv50.z = M2C_FIELD(&spv20.x, f32 *, 8) - M2C_FIELD(temp_20, f32 *, 8);
    func_0041525C__0029312C((s32) &spv60.x, &spv40.x, arg4);
    spv40.x = spv60.x;
    spv40.y = spv60.y;
    spv40.z = spv60.z;
    func_0041525C__0029312C((s32) &spv60.x, &spv50.x, arg4);
    temp_f6 = (spv40.x * spv40.x) + (spv40.y * spv40.y) + (spv40.z * spv40.z);
    spv50.x = spv60.x;
    spv50.y = spv60.y;
    spv50.z = spv60.z;
    if (temp_f6 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f6);
        spv40.z *= temp_f0_2;
        spv40.x *= temp_f0_2;
        spv40.y *= temp_f0_2;
    }
    temp_f4 = (spv50.x * spv50.x) + (spv50.y * spv50.y) + (spv50.z * spv50.z);
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f4);
        spv50.z *= temp_f0_3;
        spv50.x *= temp_f0_3;
        spv50.y *= temp_f0_3;
    }
    spv60.x = spv20.x - spv10.x;
    spv60.y = M2C_FIELD(&spv20.x, f32 *, 4) - spv10.y;
    spv60.z = M2C_FIELD(&spv20.x, f32 *, 8) - spv10.z;
    func_0041525C__0029312C((s32) &spv70.x, &spv60.x, arg4);
    temp_f3 = M2C_FIELD(arg4, f32 *, 4);
    temp_f5 = M2C_FIELD(arg4, f32 *, 8);
    temp_f7 = (spv70.y * temp_f5) - (spv70.z * temp_f3);
    temp_f4_2 = M2C_FIELD(arg4, f32 *, 0);
    spv60.z = spv70.z;
    temp_f6_2 = (spv70.x * temp_f3) - (spv70.y * temp_f4_2);
    temp_f3_2 = (spv70.z * temp_f4_2) - (spv70.x * temp_f5);
    spv60.x = spv70.x;
    spv60.y = spv70.y;
    temp_f1_2 = (temp_f7 * temp_f7) + (temp_f3_2 * temp_f3_2) + (temp_f6_2 * temp_f6_2);
    spv80.x = temp_f7;
    spv70.x = temp_f7;
    spv80.z = temp_f6_2;
    temp_f0_4 = sqrtf(temp_f1_2);
    spv70.z = temp_f6_2;
    spv80.y = temp_f3_2;
    spv70.y = temp_f3_2;
    if (temp_f0_4 < 1.0f) {
        var_f0 = (*(f32 *)((u8 *)sp + 0x0));
        var_f1 = (*(f32 *)((u8 *)sp + 0x4));
        var_f2 = (*(f32 *)((u8 *)sp + 0x8));
        goto block_26;
    }
    if (temp_f1_2 > 9.9999994e-11f) {
        temp_f0_5 = 1.0f / temp_f0_4;
        spv70.x = temp_f7 * temp_f0_5;
        spv70.y = temp_f3_2 * temp_f0_5;
        spv70.z = temp_f6_2 * temp_f0_5;
    }
    temp_f2_2 = spv40.x + spv50.x;
    temp_f5_2 = spv40.z + spv50.z;
    temp_f0_6 = spv40.y + spv50.y;
    spv90.x = temp_f2_2;
    spv90.y = temp_f0_6;
    spv90.z = temp_f5_2;
    spv80.x = temp_f2_2 * 0.5f;
    spv80.y = temp_f0_6 * 0.5f;
    temp_f20 = fabsf((spv40.x * spv50.x) + (spv40.y * spv50.y) + (spv40.z * spv50.z));
    spv80.z = temp_f5_2 * 0.5f;
    func_0041525C__0029312C((s32) &spv90.x, &spv80.x, arg4);
    spv80.x = spv90.x;
    spv80.y = spv90.y;
    temp_f0_7 = sqrtf((spv90.x * spv90.x) + (spv90.y * spv90.y) + (spv90.z * spv90.z));
    spv80.z = spv90.z;
    if (D_006429D8__0029312C < temp_f0_7) {
        temp_f0_8 = 1.0f / temp_f0_7;
        spv80.x = spv90.x * temp_f0_8;
        spv80.y = spv90.y * temp_f0_8;
        spv80.z = spv90.z * temp_f0_8;
    }
    if (((spv70.x * spv80.x) + (spv70.y * spv80.y) + (spv70.z * spv80.z)) < 0.0f) {
        temp_f0_9 = -spv80.x;
        temp_f1_3 = -spv80.y;
        temp_f2_3 = -spv80.z;
        spv80.x = temp_f0_9;
        spv80.y = temp_f1_3;
        spv80.z = temp_f2_3;
        spv90.x = temp_f0_9;
        spv90.y = temp_f1_3;
        spv90.z = temp_f2_3;
    }
    temp_f0_10 = 1.0f - temp_f20;
    temp_f2_4 = temp_f0_10 * spv80.z;
    temp_f1_4 = temp_f0_10 * spv80.x;
    temp_f0_11 = temp_f0_10 * spv80.y;
    temp_f3_3 = temp_f20 * spv70.x;
    temp_f5_3 = temp_f20 * spv70.y;
    temp_f4_3 = temp_f20 * spv70.z;
    spvB0.x = temp_f1_4;
    spvB0.y = temp_f0_11;
    temp_f1_5 = temp_f1_4 + temp_f3_3;
    temp_f0_12 = temp_f0_11 + temp_f5_3;
    temp_f6_3 = temp_f2_4 + temp_f4_3;
    spvB0.z = temp_f2_4;
    spvC0.x = temp_f3_3;
    spvC0.y = temp_f5_3;
    temp_f2_5 = -temp_f0_12;
    temp_f5_4 = -temp_f6_3;
    temp_f3_4 = -temp_f1_5;
    spvA0.y = temp_f0_12;
    spvC0.z = temp_f4_3;
    spvA0.x = temp_f1_5;
    spvA0.z = temp_f6_3;
    spv90.x = temp_f3_4;
    spv90.y = temp_f2_5;
    spv90.z = temp_f5_4;
    spv80.x = temp_f3_4;
    spv80.y = temp_f2_5;
    spv80.z = temp_f5_4;
    if (((temp_f3_4 * (*(f32 *)((u8 *)sp + 0x0))) + (temp_f2_5 * (*(f32 *)((u8 *)sp + 0x4))) + (temp_f5_4 * (*(f32 *)((u8 *)sp + 0x8)))) < 0.0f) {
        var_f0 = -(*(f32 *)((u8 *)sp + 0x0));
        var_f1 = -(*(f32 *)((u8 *)sp + 0x4));
        var_f2 = -(*(f32 *)((u8 *)sp + 0x8));
block_26:
        M2C_FIELD(arg0, f32 *, 0) = var_f0;
        M2C_FIELD(arg0, f32 *, 4) = var_f1;
        M2C_FIELD(arg0, f32 *, 8) = var_f2;
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
        M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
        M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    }
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002926B8", func_0029312C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002926B8", D_006429D8);
