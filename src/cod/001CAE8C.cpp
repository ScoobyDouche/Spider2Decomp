#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 0.87 */
/* m2c --context */
extern "C" s32 func_001037A8__001CAE8C(void *) __asm__("func_001037A8");
extern "C" void func_00104D80__001CAE8C(void *, s32) __asm__("func_00104D80");
extern "C" void func_001C895C__001CAE8C(void *, s32) __asm__("func_001C895C");
extern "C" void func_002FB0C8__001CAE8C(void *) __asm__("func_002FB0C8");
extern "C" void func_002FCA18__001CAE8C(void *, s32) __asm__("func_002FCA18");
extern "C" void func_002FFD00__001CAE8C(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030245C__001CAE8C(void *, s32) __asm__("func_0030245C");
extern "C" s32 func_00457AB0__001CAE8C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001CAE8C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__001CAE8C(void *, s32, s32) __asm__("func_004583F4");
extern "C" s32 func_00466C58__001CAE8C(s32, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__001CAE8C(s32, void *, s32, s32) __asm__("func_00466C90");
extern "C" s32 func_00466D4C__001CAE8C(void *) __asm__("func_00466D4C");
extern "C" s32 func_00466ED0__001CAE8C(s32) __asm__("func_00466ED0");
extern "C" void *D_006090E0__001CAE8C __asm__("D_006090E0");
extern "C" M2C_UNK D_00631968__001CAE8C __asm__("D_00631968");

extern "C" void func_001CAE8C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s64 sp[2];
    M2C_UNK sp10[4];
    M2C_UNK (*temp_5_4)(void *);
    M2C_UNK (*temp_6)(void *, s32);
    M2C_UNK (*temp_6_2)(void *, s32);
    M2C_UNK (*temp_6_3)(void *, s32);
    M2C_UNK (*temp_6_4)(void *, s32);
    M2C_UNK (*temp_6_5)(void *, M2C_UNK);
    M2C_UNK (*temp_6_6)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_3_15;
    s32 var_16;
    s32 var_2;
    s32 var_4;
    s8 *temp_2_5;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_19;
    void **temp_20;
    void **temp_2;
    void **temp_2_11;
    void **temp_2_12;
    void **temp_2_13;
    void **temp_2_14;
    void **temp_2_15;
    void **temp_2_16;
    void **temp_2_17;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_7;
    void **temp_2_8;
    void *temp_2_10;
    void *temp_2_6;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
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
    void *temp_5_3;
    void *var_18;
    void *var_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32), 0x404);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x400), M2C_FIELD(arg0, s8 *, 0x81) != 0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, s32), 0x40C);
    temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x408), M2C_FIELD(arg0, s8 *, 0x82) != 0);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_3;
    temp_6_3 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, s32), 0x384);
    temp_6_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x380), M2C_FIELD(arg0, s32 *, 0x6C));
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
    temp_3_8 = *temp_2_4;
    temp_7 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
    temp_7((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x78), 1, 0);
    temp_2_5 = M2C_FIELD(arg0, s8 **, 0x74);
    if (temp_2_5 != NULL) {
        var_18 = NULL;
        if (*temp_2_5 != 0) {
            temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
            temp_19 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
            func_00457AB0__001CAE8C((s32) sp10, (s32) M2C_FIELD(arg0, s8 **, 0x74), -1);
            func_004583F4__001CAE8C(sp, (s32) sp10, (s32) &D_00631968__001CAE8C);
            temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
            var_4 = -1;
            temp_20 = M2C_FIELD(temp_3_10, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68));
            if (temp_19 != NULL) {
                temp_2_6 = M2C_FIELD(temp_19, void **, 0xA4);
                var_5 = NULL;
                if (temp_2_6 != NULL) {
                    var_5 = M2C_FIELD(temp_2_6, void **, 0x10);
                }
                var_18 = var_5;
                if (var_18 != NULL) {
                    var_4 = func_00466C58__001CAE8C((s32) sp, M2C_FIELD(var_18, s32 *, 0x20), 1);
                }
            }
            if (var_4 < 0) {
                var_18 = D_006090E0__001CAE8C;
                if (var_18 != NULL) {
                    var_4 = func_00466C58__001CAE8C((s32) sp, M2C_FIELD(var_18, s32 *, 0x20), 0);
                }
                var_2 = 0;
                if (var_4 >= 0) {
                    goto block_11;
                }
            } else {
block_11:
                var_2 = func_00466C90__001CAE8C(var_4, var_18, arg2, arg3);
            }
            if (var_2 != 0) {
                func_00466D4C__001CAE8C(temp_20);
                func_00466ED0__001CAE8C(1);
            }
            func_00457DD0__001CAE8C((s32) sp, 2);
            func_00457DD0__001CAE8C((s32) sp10, 2);
        }
    }
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_7 = M2C_FIELD(temp_3_11, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68));
    temp_3_12 = *temp_2_7;
    temp_5 = M2C_FIELD(temp_3_12, s32 (**)(void *, M2C_UNK), 0x22C);
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5((void *)temp_2_7 + M2C_FIELD(temp_3_12, s16 *, 0x228), temp_5) != 0) {
        temp_2_8 = M2C_FIELD(temp_3_13, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x68));
        temp_3_14 = *temp_2_8;
        temp_5_2 = M2C_FIELD(temp_3_14, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_9 = temp_5_2((void *)temp_2_8 + M2C_FIELD(temp_3_14, s16 *, 0x230), temp_5_2);
        if ((M2C_FIELD(temp_2_9, s32 *, 0xC) & 0x80000) && ((arg1 == NULL) || ((temp_3_15 = M2C_FIELD(arg1, s32 *, 0x14), (temp_3_15 != 0x2E)) && (temp_3_15 != 0x27) && (temp_3_15 != 0x28) && (temp_3_15 != 0x2F) && (temp_3_15 != 0x2A) && (temp_3_15 != 0x37)))) {
            func_0030245C__001CAE8C(temp_2_9, 0);
            func_002FCA18__001CAE8C(temp_2_9, 1);
            func_002FB0C8__001CAE8C(temp_2_9);
        }
        temp_3_16 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(M2C_FIELD(temp_3_16, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_16, s16 *, 0x60)), s32 *, 0x44) != 0) {
            temp_3_17 = M2C_FIELD(arg0, void **, 0x10);
            if (func_001037A8__001CAE8C(M2C_FIELD(temp_3_17, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_17, s16 *, 0x60))) == 2) {
                func_002FFD00__001CAE8C(temp_2_9, 0);
            }
        }
        M2C_FIELD(temp_2_9, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_9, s32 *, 0xC) & ~0x100);
    }
    var_16 = 0;
    temp_2_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    M2C_FIELD(temp_2_10, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_10, s32 *, 0x18) & ~0x1000);
    do {
        if (var_16 != 0xF) {
            temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_11 = M2C_FIELD(temp_3_18, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x68));
            temp_3_19 = *temp_2_11;
            temp_6_4 = M2C_FIELD(temp_3_19, M2C_UNK (**)(void *, s32), 0x474);
            temp_6_4((void *)temp_2_11 + M2C_FIELD(temp_3_19, s16 *, 0x470), var_16);
        }
        var_16 += 1;
    } while (var_16 < 0x10);
    temp_3_20 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_12 = M2C_FIELD(temp_3_20, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_20, s16 *, 0x68));
    temp_3_21 = *temp_2_12;
    temp_6_5 = M2C_FIELD(temp_3_21, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_5((void *)temp_2_12 + M2C_FIELD(temp_3_21, s16 *, 0x470), 0xB);
    temp_3_22 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_13 = M2C_FIELD(temp_3_22, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_22, s16 *, 0x68));
    temp_3_23 = *temp_2_13;
    temp_6_6 = M2C_FIELD(temp_3_23, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_6((void *)temp_2_13 + M2C_FIELD(temp_3_23, s16 *, 0x470), 9);
    temp_3_24 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_14 = M2C_FIELD(temp_3_24, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_24, s16 *, 0x60));
    M2C_FIELD(temp_2_14, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_14, s32 *, 0x18) & 0xFFFBFFFF);
    temp_5_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001CAE8C(M2C_FIELD(temp_5_3, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_3, s16 *, 0x60), temp_5_3), 1);
    temp_3_25 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_15 = M2C_FIELD(temp_3_25, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_25, s16 *, 0x60));
    temp_3_26 = *temp_2_15;
    temp_5_4 = M2C_FIELD(temp_3_26, M2C_UNK (**)(void *), 0x8C);
    temp_5_4((void *)temp_2_15 + M2C_FIELD(temp_3_26, s16 *, 0x88));
    temp_3_27 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_16 = M2C_FIELD(temp_3_27, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_27, s16 *, 0x60));
    M2C_FIELD(temp_2_16, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_16, s32 *, 0x1C) & 0xFFFBFFFF);
    if ((M2C_FIELD(arg0, s8 *, 0x8E) != 0) && (M2C_FIELD(arg0, s8 *, 0x8F) != 0)) {
        temp_3_28 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_17 = M2C_FIELD(temp_3_28, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_28, s16 *, 0x68));
        temp_3_29 = *temp_2_17;
        temp_7_2 = M2C_FIELD(temp_3_29, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
        temp_7_2((void *)temp_2_17 + M2C_FIELD(temp_3_29, s16 *, 0x3E0), 1, 1);
        M2C_FIELD(arg0, s8 *, 0x8F) = 0;
    }
    func_001C895C__001CAE8C(arg0, (s32) arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CAE8C", func_001CAE8C);
#endif

extern "C" void func_001CB390(void) {
}

extern "C" M2C_UNK func_001CB9A8__001CB398(s32, s32, u32) __asm__("func_001CB9A8");
extern "C" M2C_UNK func_001CBA34__001CB398(s32, s32, u32) __asm__("func_001CBA34");
extern "C" M2C_UNK func_003B2608__001CB398(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006319B8__001CB398 __asm__("D_006319B8");
extern "C" M2C_UNK D_006319C8__001CB398 __asm__("D_006319C8");

extern "C" s32 func_001CB398(s32 arg0, s64 *arg1, s32 arg2) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001CB398(sp, &D_006319B8__001CB398, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    func_001CB9A8__001CB398(arg0, arg2, var_6);
    goto block_15;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001CB398(sp, &D_006319C8__001CB398, 0x33);
    var_5_2 = arg1;
    var_6_2 = 0;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 != 0) {
        goto block_14;
    }
    return 0;
block_14:
    func_001CBA34__001CB398(arg0, arg2, var_6_2);
block_15:
    return 1;
}
