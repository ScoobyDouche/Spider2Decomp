#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.92 */
/* m2c --context */
extern "C" void func_00104D80__002B1EF8(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__002B1EF8(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C8910__002B1EF8(void *, s32) __asm__("func_001C8910");
extern "C" void func_002B35A8__002B1EF8(s32, s32) __asm__("func_002B35A8");
extern "C" void func_002FB0C8__002B1EF8(void *) __asm__("func_002FB0C8");
extern "C" void func_002FCA18__002B1EF8(void *, s32, f32) __asm__("func_002FCA18");
extern "C" void func_00301E0C__002B1EF8(s32, s32, s32) __asm__("func_00301E0C");
extern "C" void func_0030245C__002B1EF8(void *, s32) __asm__("func_0030245C");
extern "C" void func_0030B168__002B1EF8(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__002B1EF8(void *) __asm__("func_0030B1E4");
extern "C" void func_0030C0D0__002B1EF8(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_003B2608__002B1EF8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FE40__002B1EF8(void *) __asm__("func_0040FE40");
extern "C" s32 func_00457AB0__002B1EF8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002B1EF8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__002B1EF8(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_00458338__002B1EF8(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_004583F4__002B1EF8(void *, s32, s32) __asm__("func_004583F4");
extern "C" s32 func_00466C58__002B1EF8(s32, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__002B1EF8(s32, void *, s32, s32) __asm__("func_00466C90");
extern "C" s32 func_00466D4C__002B1EF8(s32) __asm__("func_00466D4C");
extern "C" s32 func_00466ED0__002B1EF8(s32) __asm__("func_00466ED0");
extern "C" s32 func_0058C4C0__002B1EF8(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" void *D_005E2710__002B1EF8 __asm__("D_005E2710");
extern "C" void *D_006090E0__002B1EF8 __asm__("D_006090E0");
extern "C" M2C_UNK D_00643888__002B1EF8 __asm__("D_00643888");
extern "C" M2C_UNK D_00643D20__002B1EF8 __asm__("D_00643D20");
extern "C" M2C_UNK D_006443D8__002B1EF8 __asm__("D_006443D8");
extern "C" M2C_UNK D_006443E0__002B1EF8 __asm__("D_006443E0");
extern "C" M2C_UNK D_00683FF0__002B1EF8 __asm__("D_00683FF0");

extern "C" void func_002B1EF8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 sp10[4];
    M2C_UNK sp20[4];
    M2C_UNK sp30[4];
    M2C_UNK sp40[8];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 (*temp_5_10)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_6)(void *, M2C_UNK);
    s32 (*temp_5_8)(void *, M2C_UNK);
    s32 temp_2_17;
    s32 var_2;
    s32 var_4;
    void *(*temp_5_11)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_5)(void *, M2C_UNK);
    void *(*temp_5_7)(void *, M2C_UNK);
    void *(*temp_5_9)(void *, M2C_UNK);
    void **temp_17;
    void **temp_20;
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_12;
    void **temp_2_13;
    void **temp_2_14;
    void **temp_2_15;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_10;
    void *temp_11;
    void *temp_16;
    void *temp_2;
    void *temp_2_16;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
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
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;
    void *temp_5_2;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *temp_9;
    void *var_16;
    void *var_5;

    func_001C8910__002B1EF8(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x4000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xFFFEFFFF);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_3, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x1C) | 0x02000000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_5_2, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x60), temp_5_2);
    M2C_FIELD(temp_2_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x1C) | 0x10000000);
    M2C_FIELD(arg0, s8 *, 0xE9) = 1;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0xE5) = 1;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    M2C_FIELD(arg0, s8 *, 0xED) = 0;
    temp_2_6 = M2C_FIELD(temp_3_4, void **(**)(void *, M2C_UNK), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68), 0x10000000);
    temp_3_5 = *temp_2_6;
    temp_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
    temp_6((void *)temp_2_6 + M2C_FIELD(temp_3_5, s16 *, 0x2A8), 0x1E);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_7 = M2C_FIELD(temp_3_6, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    temp_3_7 = *temp_2_7;
    temp_5_3 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x22C);
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5_3((void *)temp_2_7 + M2C_FIELD(temp_3_7, s16 *, 0x228), temp_5_3) != 0) {
        temp_2_8 = M2C_FIELD(temp_3_8, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
        temp_3_9 = *temp_2_8;
        temp_5_4 = M2C_FIELD(temp_3_9, void *(**)(void *, M2C_UNK), 0x234);
        temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_5_4((void *)temp_2_8 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_4), s32 *, 0xC) & 0x80000) {
            temp_2_9 = M2C_FIELD(temp_3_10, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68));
            temp_3_11 = *temp_2_9;
            temp_5_5 = M2C_FIELD(temp_3_11, void *(**)(void *, M2C_UNK), 0x234);
            func_0030245C__002B1EF8(temp_5_5((void *)temp_2_9 + M2C_FIELD(temp_3_11, s16 *, 0x230), temp_5_5), 0);
        }
        temp_2_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
        temp_3_12 = *temp_2_10;
        temp_5_6 = M2C_FIELD(temp_3_12, s32 (**)(void *, M2C_UNK), 0x234);
        func_00301E0C__002B1EF8(temp_5_6((void *)temp_2_10 + M2C_FIELD(temp_3_12, s16 *, 0x230), temp_5_6), 2, 0);
        temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_11 = M2C_FIELD(temp_3_13, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x68));
        temp_3_14 = *temp_2_11;
        temp_5_7 = M2C_FIELD(temp_3_14, void *(**)(void *, M2C_UNK), 0x234);
        func_002FB0C8__002B1EF8(temp_5_7((void *)temp_2_11 + M2C_FIELD(temp_3_14, s16 *, 0x230), temp_5_7));
    }
    temp_2_12 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_15 = *temp_2_12;
    temp_5_8 = M2C_FIELD(temp_3_15, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_8((void *)temp_2_12 + M2C_FIELD(temp_3_15, s16 *, 0x228), temp_5_8) != 0) {
        temp_3_16 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_13 = M2C_FIELD(temp_3_16, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_16, s16 *, 0x68));
        temp_3_17 = *temp_2_13;
        temp_5_9 = M2C_FIELD(temp_3_17, void *(**)(void *, M2C_UNK), 0x234);
        if (M2C_FIELD(temp_5_9((void *)temp_2_13 + M2C_FIELD(temp_3_17, s16 *, 0x230), temp_5_9), s32 *, 0xC) & 0x80000) {
            M2C_FIELD(arg0, s8 *, 0xED) = 0;
            func_002B35A8__002B1EF8((s32) arg0, 1);
        } else {
            goto block_8;
        }
    } else {
block_8:
        func_00457AB0__002B1EF8((s32) sp10, (s32) &D_00643D20__002B1EF8, -1);
        temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(temp_3_18, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x60)), s32 *, 0x18) & 0x01000000) {
            func_00457AB0__002B1EF8((s32) sp30, (s32) &D_006443D8__002B1EF8, -1);
            func_00458338__002B1EF8(sp20, (s32) sp30, (s32) sp10);
            func_00457E14__002B1EF8((s32) sp10, sp20);
            func_00457DD0__002B1EF8((s32) sp20, 2);
            func_00457DD0__002B1EF8((s32) sp30, 2);
        }
        temp_3_19 = M2C_FIELD(arg0, void **, 0x10);
        temp_16 = M2C_FIELD(temp_3_19, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_19, s16 *, 0x60));
        func_003B2608__002B1EF8(sp40, sp10[0], 1);
        func_00106CC4__002B1EF8(temp_16, (s32) sp40, 9, 0xA05, 0, 0, 0, 0, 1);
        temp_3_20 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_14 = M2C_FIELD(temp_3_20, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_20, s16 *, 0x68));
        temp_3_21 = *temp_2_14;
        temp_5_10 = M2C_FIELD(temp_3_21, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5_10((void *)temp_2_14 + M2C_FIELD(temp_3_21, s16 *, 0x228), temp_5_10) != 0) {
            temp_3_22 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_15 = M2C_FIELD(temp_3_22, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_22, s16 *, 0x68));
            temp_3_23 = *temp_2_15;
            temp_5_11 = M2C_FIELD(temp_3_23, void *(**)(void *, M2C_UNK), 0x234);
            func_002FCA18__002B1EF8(temp_5_11((void *)temp_2_15 + M2C_FIELD(temp_3_23, s16 *, 0x230), temp_5_11), 0, fparg0);
        }
        func_00457DD0__002B1EF8((s32) sp10, 2);
    }
    temp_3_24 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__002B1EF8(M2C_FIELD(temp_3_24, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_24, s16 *, 0x60)), 1);
    if (M2C_FIELD(arg0, f32 *, 0xD0) <= 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xD0) = (f32) (M2C_FIELD(arg0, f32 *, 0xD4) * 0.01f);
    }
    var_16 = NULL;
    if (func_0058C4C0__002B1EF8(M2C_FIELD(arg0, s32 *, 0xB8), &D_00643888__002B1EF8, 0x400) != 0) {
        temp_3_25 = M2C_FIELD(arg0, void **, 0x10);
        temp_17 = M2C_FIELD(temp_3_25, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_25, s16 *, 0x68));
        func_004583F4__002B1EF8(sp10, (s32) (arg0 + 0xB8), (s32) &D_006443E0__002B1EF8);
        temp_3_26 = M2C_FIELD(arg0, void **, 0x10);
        var_4 = -1;
        temp_20 = M2C_FIELD(temp_3_26, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_26, s16 *, 0x68));
        if (temp_17 != NULL) {
            temp_2_16 = M2C_FIELD(temp_17, void **, 0xA4);
            var_5 = NULL;
            if (temp_2_16 != NULL) {
                var_5 = M2C_FIELD(temp_2_16, void **, 0x10);
            }
            var_16 = var_5;
            if (var_16 != NULL) {
                var_4 = func_00466C58__002B1EF8((s32) sp10, M2C_FIELD(var_16, s32 *, 0x20), 1);
            }
        }
        if (var_4 < 0) {
            var_16 = D_006090E0__002B1EF8;
            if (var_16 != NULL) {
                var_4 = func_00466C58__002B1EF8((s32) sp10, M2C_FIELD(var_16, s32 *, 0x20), 0);
            }
            var_2 = 0;
            if (var_4 >= 0) {
                goto block_26;
            }
        } else {
block_26:
            var_2 = func_00466C90__002B1EF8(var_4, var_16, arg2, arg3);
        }
        if (var_2 != 0) {
            func_00466D4C__002B1EF8((s32) temp_20);
            func_00466ED0__002B1EF8(0);
        }
        func_00457DD0__002B1EF8((s32) sp10, 2);
    }
    temp_2_17 = func_0040FE40__002B1EF8(arg0 + 0xAC);
    if (temp_2_17 != 0) {
        temp_3_27 = M2C_FIELD(temp_2_17, void **, 0xC);
        temp_7 = temp_3_27 + 0x10;
        temp_9 = temp_3_27 + 0x20;
        M2C_FIELD(temp_3_27, f32 *, 0) = (f32) M2C_FIELD(&D_00683FF0__002B1EF8, f32 *, 0);
        temp_6_2 = (u8 *)&D_00683FF0__002B1EF8 + 0x10;
        temp_8 = (u8 *)&D_00683FF0__002B1EF8 + 0x20;
        temp_11 = (u8 *)&D_00683FF0__002B1EF8 + 0x30;
        temp_10 = temp_3_27 + 0x30;
        M2C_FIELD(temp_3_27, f32 *, 4) = (f32) M2C_FIELD(&D_00683FF0__002B1EF8, f32 *, 4);
        M2C_FIELD(temp_3_27, f32 *, 8) = (f32) M2C_FIELD(&D_00683FF0__002B1EF8, f32 *, 8);
        M2C_FIELD(temp_3_27, f32 *, 0xC) = (f32) M2C_FIELD(&D_00683FF0__002B1EF8, f32 *, 0xC);
        M2C_FIELD(temp_3_27, f32 *, 0x10) = (f32) M2C_FIELD(&D_00683FF0__002B1EF8, f32 *, 0x10);
        M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6_2, f32 *, 4);
        M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6_2, f32 *, 8);
        M2C_FIELD(temp_7, f32 *, 0xC) = (f32) M2C_FIELD(temp_6_2, f32 *, 0xC);
        M2C_FIELD(temp_3_27, f32 *, 0x20) = (f32) M2C_FIELD(&D_00683FF0__002B1EF8, f32 *, 0x20);
        M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_8, f32 *, 4);
        M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_8, f32 *, 8);
        M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_8, f32 *, 0xC);
        M2C_FIELD(temp_3_27, f32 *, 0x30) = (f32) M2C_FIELD(&D_00683FF0__002B1EF8, f32 *, 0x30);
        M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(temp_11, f32 *, 4);
        M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(temp_11, f32 *, 8);
        M2C_FIELD(temp_10, f32 *, 0xC) = (f32) M2C_FIELD(temp_11, f32 *, 0xC);
        func_0030B168__002B1EF8((void *) temp_2_17, 0);
        func_0030B1E4__002B1EF8((void *) temp_2_17);
        temp_3_28 = M2C_FIELD(temp_2_17, void **, 0);
        M2C_FIELD(temp_3_28, M2C_UNK (**)(s32), 0x5C)((void *)temp_2_17 + M2C_FIELD(temp_3_28, s16 *, 0x58));
        temp_3_29 = M2C_FIELD(arg0, void **, 0x10);
        func_0030C0D0__002B1EF8((void *) temp_2_17, M2C_FIELD(temp_3_29, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_29, s16 *, 0x68)));
        temp_2_18 = M2C_FIELD(temp_2_17, void **, 0);
        M2C_FIELD(temp_2_18, M2C_UNK (**)(s32, M2C_UNK, M2C_UNK), 0x7C)((void *)temp_2_17 + M2C_FIELD(temp_2_18, s16 *, 0x78), 0, 0);
        temp_2_19 = M2C_FIELD(temp_2_17, void **, 0);
        M2C_FIELD(temp_2_19, M2C_UNK (**)(s32, M2C_UNK, M2C_UNK), 0x7C)((void *)temp_2_17 + M2C_FIELD(temp_2_19, s16 *, 0x78), 1, 0);
        temp_7_2 = M2C_FIELD(temp_2_17, void **, 0);
        M2C_FIELD(temp_7_2, M2C_UNK (**)(s32, s32, M2C_UNK, void *), 0x55C)((void *)temp_2_17 + M2C_FIELD(temp_7_2, s16 *, 0x558), M2C_FIELD(D_005E2710__002B1EF8, s32 *, 0x1C4), 0, temp_7_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B1EF8", func_002B1EF8);
#endif
