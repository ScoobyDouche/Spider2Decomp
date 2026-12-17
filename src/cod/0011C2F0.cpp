#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B239C__0011C2F0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011C2F0(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *func_003C7EA0__0011C2F0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_006259C8__0011C2F0 __asm__("D_006259C8");

extern "C" void func_0011C2F0(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, void **, 0x29C) == NULL) {
        temp_2 = func_003C7EA0__0011C2F0(0x38);
        func_003B2608__0011C2F0(temp_2, (s32) &D_006259C8__0011C2F0, 0x2F);
        M2C_FIELD(temp_2, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2D) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2E) = 0;
        M2C_FIELD(temp_2, s8 *, 0x2F) = 0;
        M2C_FIELD(temp_2, s8 *, 0x30) = 0;
        M2C_FIELD(temp_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_2, s32 *, 0x24) = 0;
        func_003B239C__0011C2F0(temp_2);
        M2C_FIELD(arg0, void **, 0x29C) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0x28) = 0;
        M2C_FIELD(temp_2, s8 *, 0x30) = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011C2F0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011C378);

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.82; ARM 24/24 states, cover 0.07 */
/* m2c --context */
extern "C" void func_00104D80__0011CEB8(void *, s32) __asm__("func_00104D80");
extern "C" void func_002FFD00__0011CEB8(void *, s32) __asm__("func_002FFD00");
extern "C" void func_00303644__0011CEB8(void *, s32) __asm__("func_00303644");
extern "C" void func_0030CE74__0011CEB8(void *, void *) __asm__("func_0030CE74");
extern "C" void func_0011CEB8(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 temp_3_12;
    s32 temp_4_2;
    s32 var_2;
    void **temp_16;
    void **temp_2_2;
    void **temp_5_4;
    void **temp_5_7;
    void **temp_6_2;
    void **temp_6_3;
    void **temp_6_4;
    void **temp_6_5;
    void **temp_6_6;
    void **temp_6_7;
    void *temp_18;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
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
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_8;
    void *temp_6_10;
    void *temp_6_8;
    void *temp_6_9;

    temp_2 = M2C_FIELD(arg0, void **, 0x2A0);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, void **, 0x24) != NULL)) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if (M2C_FIELD(temp_3, void **(**)(void *), 0x2D4)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x2D0)) != NULL) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0);
            temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x2D4)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x2D0));
            temp_3_3 = *temp_2_2;
            temp_5 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x304);
            temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x300));
        }
        temp_5_2 = M2C_FIELD(arg0, void **, 0x44);
        temp_16 = M2C_FIELD(arg0, void ***, 4);
        if (temp_5_2 != NULL) {
            temp_2_3 = M2C_FIELD(temp_5_2, void **, 0x150);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x1A4)((void *)temp_5_2 + M2C_FIELD(temp_2_3, s16 *, 0x1A0), temp_5_2);
        }
        temp_2_4 = *temp_16;
        M2C_FIELD(temp_2_4, M2C_UNK (**)(...), 0x404)((void *)temp_16 + M2C_FIELD(temp_2_4, s16 *, 0x400), 1);
        temp_2_5 = *temp_16;
        temp_6 = M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, M2C_UNK), 0x40C);
        temp_6((void *)temp_16 + M2C_FIELD(temp_2_5, s16 *, 0x408), 1);
        temp_3_4 = *temp_16;
        if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x22C)((void *)temp_16 + M2C_FIELD(temp_3_4, s16 *, 0x228)) != 0) {
            temp_3_5 = *temp_16;
            func_00303644__0011CEB8(M2C_FIELD(temp_3_5, void *(**)(void *), 0x234)((void *)temp_16 + M2C_FIELD(temp_3_5, s16 *, 0x230)), 1);
        }
        func_0030CE74__0011CEB8(temp_16, NULL);
        temp_18 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24);
        temp_3_6 = M2C_FIELD(temp_18, void **, 0);
        temp_2_6 = M2C_FIELD(temp_3_6, void *(**)(void *), 0x2DC)((void *)temp_18 + M2C_FIELD(temp_3_6, s16 *, 0x2D8));
        if (temp_2_6 != NULL) {
            temp_6_2 = M2C_FIELD(temp_2_6, void ***, 4);
            temp_2_7 = *temp_6_2;
            M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_2 + M2C_FIELD(temp_2_7, s16 *, 0x470), 8, temp_6_2);
        } else {
            temp_6_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void ***, 4);
            temp_3_7 = *temp_6_3;
            M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_3 + M2C_FIELD(temp_3_7, s16 *, 0x470), 1, temp_6_3);
        }
        temp_6_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void ***, 4);
        temp_3_8 = *temp_6_4;
        M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_4 + M2C_FIELD(temp_3_8, s16 *, 0x470), 8, temp_6_4);
        temp_6_5 = M2C_FIELD(arg0, void ***, 4);
        temp_2_8 = *temp_6_5;
        M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_5 + M2C_FIELD(temp_2_8, s16 *, 0x470), 1, temp_6_5);
        temp_6_6 = M2C_FIELD(arg0, void ***, 4);
        temp_2_9 = *temp_6_6;
        M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_6 + M2C_FIELD(temp_2_9, s16 *, 0x470), 8, temp_6_6);
        temp_6_7 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void ***, 4);
        temp_5_3 = *temp_6_7;
        if (M2C_FIELD(temp_5_3, s32 (**)(void *, void *, void **), 0x22C)((void *)temp_6_7 + M2C_FIELD(temp_5_3, s16 *, 0x228), temp_5_3, temp_6_7) != 0) {
            temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24);
            temp_2_10 = M2C_FIELD(temp_4, void **, 0x44);
            if ((temp_2_10 != NULL) && (M2C_FIELD(temp_2_10, s32 *, 0xC) == 2)) {
                temp_5_4 = M2C_FIELD(temp_4, void ***, 4);
                temp_3_9 = *temp_5_4;
                func_002FFD00__0011CEB8(M2C_FIELD(temp_3_9, void *(**)(void *, void **), 0x234)((void *)temp_5_4 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_4), 0);
            }
        }
        temp_5_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void **, 0x44);
        if (temp_5_5 != NULL) {
            temp_3_10 = M2C_FIELD(temp_5_5, void **, 0x150);
            if (M2C_FIELD(temp_3_10, s32 (**)(void *, void *), 0xDC)((void *)temp_5_5 + M2C_FIELD(temp_3_10, s16 *, 0xD8), temp_5_5) != 0) {
                temp_5_6 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void **, 0x44);
                temp_2_11 = M2C_FIELD(temp_5_6, void **, 0x150);
                M2C_FIELD(temp_2_11, M2C_UNK (**)(void *, void *), 0xD4)((void *)temp_5_6 + M2C_FIELD(temp_2_11, s16 *, 0xD0), temp_5_6);
            }
        }
        temp_5_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void ***, 0x24);
        temp_3_11 = *temp_5_7;
        M2C_FIELD(M2C_FIELD(temp_3_11, void *(**)(void *, void **), 0x31C)((void *)temp_5_7 + M2C_FIELD(temp_3_11, s16 *, 0x318), temp_5_7), s32 *, 0x20) = 0;
        func_00104D80__0011CEB8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), 1);
        temp_2_12 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24), void **, 4), void **, 0xA4);
        if (temp_2_12 != NULL) {
            temp_5_8 = M2C_FIELD(temp_2_12, void **, 4);
            if (temp_5_8 != NULL) {
                temp_4_2 = M2C_FIELD(temp_5_8, s32 *, 0);
                temp_3_12 = M2C_FIELD(temp_5_8, s32 *, 4);
                if (temp_4_2 != temp_3_12) {
                    var_2 = temp_4_2;
                    do {
                        var_2 += 4;
                    } while (var_2 != temp_3_12);
                }
                M2C_FIELD(temp_5_8, s32 *, 4) = temp_4_2;
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A0), void **, 0x24) = NULL;
        func_00104D80__0011CEB8(arg0, 1);
        temp_6_8 = M2C_FIELD(arg0, void **, 0x44);
        if (temp_6_8 != NULL) {
            temp_2_13 = M2C_FIELD(temp_6_8, void **, 0x150);
            M2C_FIELD(temp_2_13, M2C_UNK (**)(void *, M2C_UNK, void *), 0x18C)((void *)temp_6_8 + M2C_FIELD(temp_2_13, s16 *, 0x188), 1, temp_6_8);
        }
        temp_6_9 = M2C_FIELD(temp_18, void **, 0x44);
        if (temp_6_9 != NULL) {
            temp_2_14 = M2C_FIELD(temp_6_9, void **, 0x150);
            M2C_FIELD(temp_2_14, M2C_UNK (**)(void *, M2C_UNK, void *), 0x18C)((void *)temp_6_9 + M2C_FIELD(temp_2_14, s16 *, 0x188), 1, temp_6_9);
        }
        if (temp_2_6 != NULL) {
            temp_6_10 = M2C_FIELD(temp_2_6, void **, 0x44);
            if (temp_6_10 != NULL) {
                temp_2_15 = M2C_FIELD(temp_6_10, void **, 0x150);
                M2C_FIELD(temp_2_15, M2C_UNK (**)(void *, M2C_UNK, void *), 0x18C)((void *)temp_6_10 + M2C_FIELD(temp_2_15, s16 *, 0x188), 1, temp_6_10);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011CEB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00108BBC__0011D260(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__0011D260(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011D260(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 D_005DF0B8__0011D260 __asm__("D_005DF0B8");
extern "C" M2C_UNK D_00626D00__0011D260 __asm__("D_00626D00");
extern "C" M2C_UNK D_006809F8__0011D260 __asm__("D_006809F8");

extern "C" s32 func_0011D260(void *arg0) {
    s32 temp_2_2;
    s32 var_16;
    s32 var_2;
    void *temp_2;

    if (D_005DF0B8__0011D260 == 0) {
        func_003B239C__0011D260(&D_006809F8__0011D260);
        func_003B2608__0011D260(&D_006809F8__0011D260, (s32) &D_00626D00__0011D260, 0x2F);
        D_005DF0B8__0011D260 = 1;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x2A0);
    var_16 = 0;
    if (temp_2 != NULL) {
        var_2 = 0;
        if (M2C_FIELD(temp_2, s32 *, 0x20) == 0) {
            temp_2_2 = func_00108BBC__0011D260(arg0, &D_006809F8__0011D260);
            if ((temp_2_2 != 0) && (M2C_FIELD(temp_2_2, f32 *, 0x50) > 0.0f)) {
                var_16 = 1;
            }
            goto block_7;
        }
    } else {
block_7:
        var_2 = var_16;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0011C2F0", func_0011D260);
#endif
