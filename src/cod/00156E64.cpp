#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.78; ARM 24/24 states, cover 0.36 */
extern "C" s32 func_00106CC4__00156E64(void **, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32) __asm__("func_00106CC4");
extern "C" void func_0010BD4C__00156E64(s32, M2C_UNK, M2C_UNK) __asm__("func_0010BD4C");
extern "C" void func_002FCA18__00156E64(s32, M2C_UNK, f32) __asm__("func_002FCA18");
extern "C" f32 func_002FE174__00156E64(s32) __asm__("func_002FE174");
extern "C" void func_0030AD58__00156E64(void **) __asm__("func_0030AD58");
extern "C" void func_003B2608__00156E64(s32 *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" void *func_00419D04__00156E64(s32 *) __asm__("func_00419D04");
extern "C" void func_00457A7C__00156E64(s32 *) __asm__("func_00457A7C");
extern "C" void func_00457AB0__00156E64(s32 *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00156E64(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00457E14__00156E64(s32 *, s32 *) __asm__("func_00457E14");
extern "C" void func_00457E60__00156E64(s32 *, M2C_UNK *) __asm__("func_00457E60");
extern "C" void func_00458168__00156E64(s32 *) __asm__("func_00458168");
extern "C" void func_00458338__00156E64(s32 *, s32 *, s32 *) __asm__("func_00458338");
extern "C" void func_004583F4__00156E64(s32 *, s32 *, M2C_UNK *) __asm__("func_004583F4");
extern "C" s32 func_0058C4C0__00156E64(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_006291D0__00156E64 __asm__("D_006291D0");
extern "C" M2C_UNK D_006291D8__00156E64 __asm__("D_006291D8");
extern "C" M2C_UNK D_00629B28__00156E64 __asm__("D_00629B28");
extern "C" M2C_UNK D_00629B38__00156E64 __asm__("D_00629B38");
extern "C" M2C_UNK D_00629B40__00156E64 __asm__("D_00629B40");
extern "C" M2C_UNK D_00629B48__00156E64 __asm__("D_00629B48");
extern "C" M2C_UNK D_00629B58__00156E64 __asm__("D_00629B58");
extern "C" M2C_UNK D_00629B68__00156E64 __asm__("D_00629B68");
extern "C" M2C_UNK D_00629B78__00156E64 __asm__("D_00629B78");
extern "C" M2C_UNK D_00629B80__00156E64 __asm__("D_00629B80");
extern "C" M2C_UNK D_00629B88__00156E64 __asm__("D_00629B88");
extern "C" M2C_UNK D_00629B98__00156E64 __asm__("D_00629B98");
extern "C" M2C_UNK D_00629BA8__00156E64 __asm__("D_00629BA8");
extern "C" M2C_UNK D_00629BD0__00156E64 __asm__("D_00629BD0");
extern "C" M2C_UNK D_00629BD8__00156E64 __asm__("D_00629BD8");
extern "C" M2C_UNK D_00629E38__00156E64 __asm__("D_00629E38");
extern "C" M2C_UNK D_00629E48__00156E64 __asm__("D_00629E48");

extern "C" void func_00156E64(void *arg0) {
    u8 _sm2f[0xb0] __attribute__((aligned(16)));
    s32 (&sp10)[4] = *(s32 (*)[4])(_sm2f + 0x10);
    s32 (&sp20)[4] = *(s32 (*)[4])(_sm2f + 0x20);
    s32 (&sp30)[4] = *(s32 (*)[4])(_sm2f + 0x30);
    s32 (&sp40)[8] = *(s32 (*)[8])(_sm2f + 0x40);
    s32 (&sp60)[4] = *(s32 (*)[4])(_sm2f + 0x60);
    s32 (&sp70)[4] = *(s32 (*)[4])(_sm2f + 0x70);
    M2C_UNK (&sp80)[8] = *(M2C_UNK (*)[8])(_sm2f + 0x80);
    s32 &spA0 = *(s32 *)(_sm2f + 0xA0);
    s32 &spA4 = *(s32 *)(_sm2f + 0xA4);
    s32 (&spA8)[2] = *(s32 (*)[2])(_sm2f + 0xA8);
    f32 r_f;
    M2C_UNK (*temp_6_3)(s32 *, void *);
    M2C_UNK (*temp_6_4)(M2C_UNK *, void *);
    M2C_UNK *var_6;
    f32 (*temp_5_7)(void *, M2C_UNK);
    f32 var_f20;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_10)(void *, M2C_UNK);
    s32 (*temp_5_11)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_8)(void *, M2C_UNK);
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_6_6)(void *, M2C_UNK);
    s32 var_16;
    s32 var_19;
    s32 var_3;
    s32 var_3_2;
    void *(*temp_5_5)(void *, M2C_UNK);
    void *(*temp_5_9)(void *, M2C_UNK);
    void **(*temp_5_4)(void *, M2C_UNK);
    void **temp_16;
    void **temp_16_2;
    void **temp_16_3;
    void **temp_16_4;
    void **temp_18;
    void **temp_2;
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_12;
    void **temp_2_13;
    void **temp_2_14;
    void **temp_2_15;
    void **temp_2_17;
    void **temp_2_19;
    void **temp_2_20;
    void **temp_2_21;
    void **temp_2_22;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_7;
    void **temp_2_9;
    void **temp_6_5;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_17;
    void *temp_2_16;
    void *temp_2_18;
    void *temp_2_6;
    void *temp_2_8;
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
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    var_f20 = 0.0f;
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x228), temp_5) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x234);
        var_f20 = func_002FE174__00156E64(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_2));
    }
    func_00457A7C__00156E64(sp10);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x59) = 0;
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    M2C_FIELD(temp_2_3, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x68) & 0xFFDFFFFF);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_6, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    M2C_FIELD(temp_2_4, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x68) & 0xFFBFFFFF);
    M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    var_19 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x5B) != 0) {
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        var_16 = 0;
        temp_2_5 = M2C_FIELD(temp_3_7, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68), (void *)1);
        temp_3_8 = *temp_2_5;
        temp_6 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x48C);
        spA0 = temp_6((void *)temp_2_5 + M2C_FIELD(temp_3_8, s16 *, 0x488), 2);
        temp_2_6 = func_00419D04__00156E64(&spA0);
        if ((temp_2_6 != NULL) && (M2C_FIELD(temp_2_6, s32 *, 0x14) != 0)) {
            func_00457AB0__00156E64(sp20, temp_2_6 + 0x40, -1);
            func_00458168__00156E64(sp20);
            if ((func_0058C4C0__00156E64(sp20[0], &D_00629B28__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629B38__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629B40__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629B48__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629B58__00156E64, 0x400) == 0)) {
                var_19 = 1;
            }
            var_16 = 0;
            if ((func_0058C4C0__00156E64(sp20[0], &D_00629B68__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629B78__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629B80__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629B88__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629B98__00156E64, 0x400) == 0) || (func_0058C4C0__00156E64(sp20[0], &D_00629BA8__00156E64, 0x400) == 0)) {
                var_16 = 1;
            }
            func_00457DD0__00156E64(sp20, 2);
        }
        temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
        if ((var_19 != 0) || (var_16 != 0)) {
            temp_2_7 = M2C_FIELD(temp_3_9, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
            temp_3_10 = *temp_2_7;
            temp_6_2 = (s32 (*)(void *, int, int)) (M2C_FIELD(temp_3_10, s32 (**)(void *, M2C_UNK), 0x46C));
            if (temp_6_2((void *)temp_2_7 + M2C_FIELD(temp_3_10, s16 *, 0x468), 2, temp_6_2) != 0) {
                goto block_29;
            }
            temp_2_8 = M2C_FIELD(temp_2_6, void **, 0x70);
            if ((M2C_FIELD(temp_2_8, f32 (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0xB4)((void *)temp_2_6 + M2C_FIELD(temp_2_8, s16 *, 0xB0), 0xA, 0, 0) >= 0.0f) || (temp_3_11 = M2C_FIELD(temp_2_6, void **, 0x70), (M2C_FIELD(temp_3_11, f32 (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0xB4)((void *)temp_2_6 + M2C_FIELD(temp_3_11, s16 *, 0xB0), 9, 0, 0) >= 0.0f))) {
                M2C_FIELD(arg0, s8 *, 0x5C) = 1;
            } else {
                M2C_FIELD(arg0, s8 *, 0x5C) = 0;
            }
            M2C_FIELD(arg0, s8 *, 0x59) = 1;
            func_00457DD0__00156E64(sp10, 2);
            return;
        }
block_29:
        temp_18 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
        func_00457AB0__00156E64(sp30, &D_006291D0__00156E64, -1);
        if (var_19 != 0) {
            var_6 = &D_00629BD0__00156E64;
        } else {
            var_6 = &D_00629BD8__00156E64;
        }
        func_004583F4__00156E64(sp20, sp30, var_6);
        func_003B2608__00156E64(sp40, sp20[0], 1);
        if (func_00106CC4__00156E64(temp_18, sp40, 2, 0x4001, 0, 0, 0, 0, 1) == 0) {
            M2C_FIELD(arg0, s8 *, 0x59) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x59) = 1;
        }
        func_00457DD0__00156E64(sp20, 2);
        func_00457DD0__00156E64(sp30, 2);
        goto block_76;
    }
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0x59) == 0) {
        temp_2_9 = M2C_FIELD(temp_3_12, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x68), (void *)1);
        if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
            func_0030AD58__00156E64(temp_2_9);
        }
        var_3 = 1;
        if (!(M2C_FIELD(M2C_FIELD(temp_2_9, void **, 0x30), f32 *, 0x14) < -0.8f)) {
            var_3 = 0;
        }
        if (var_3 != 0) {
            func_00457E60__00156E64(sp10, &D_00629E38__00156E64);
            temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
            temp_16 = M2C_FIELD(temp_3_13, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
            func_003B2608__00156E64(sp20, sp10[0], 1);
            if (func_00106CC4__00156E64(temp_16, sp20, 2, 0x4805, 0, 0, 0, 0, 1) == 0) {
                M2C_FIELD(arg0, s8 *, 0x59) = 0;
            } else {
                M2C_FIELD(arg0, s8 *, 0x59) = 1;
            }
        }
        temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(arg0, s8 *, 0x59) == 0) {
            temp_2_10 = M2C_FIELD(temp_3_14, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x68));
            if (M2C_FIELD(temp_2_10, s32 *, 8) & 0x10000000) {
                func_0030AD58__00156E64(temp_2_10);
            }
            var_3_2 = 1;
            if (!(M2C_FIELD(M2C_FIELD(temp_2_10, void **, 0x30), f32 *, 0x14) > 0.8f)) {
                var_3_2 = 0;
            }
            if (var_3_2 == 0) {
                func_00457E60__00156E64(sp10, &D_00629E48__00156E64);
                temp_3_15 = M2C_FIELD(arg0, void **, 0x10);
                temp_16_2 = M2C_FIELD(temp_3_15, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_15, s16 *, 0x60));
                func_003B2608__00156E64(sp20, sp10[0], 1);
                if (func_00106CC4__00156E64(temp_16_2, sp20, 2, 0x4805, 0, 0, 0, 0, 1) == 0) {
                    M2C_FIELD(arg0, s8 *, 0x59) = 0;
                } else {
                    M2C_FIELD(arg0, s8 *, 0x59) = 1;
                }
            }
            if (M2C_FIELD(arg0, s8 *, 0x59) == 0) {
                func_00457E60__00156E64(sp10, &D_006291D0__00156E64);
                temp_3_16 = M2C_FIELD(arg0, void **, 0x10);
                temp_16_3 = M2C_FIELD(temp_3_16, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_16, s16 *, 0x60));
                func_003B2608__00156E64(sp20, sp10[0], 1);
                if (func_00106CC4__00156E64(temp_16_3, sp20, 2, 0x4805, 0, 0, 0, 0, 1) == 0) {
                    M2C_FIELD(arg0, s8 *, 0x59) = 0;
                } else {
                    M2C_FIELD(arg0, s8 *, 0x59) = 1;
                }
                if (M2C_FIELD(arg0, s8 *, 0x59) != 0) {
                    goto block_63;
                }
            } else {
block_63:
                goto block_64;
            }
        } else {
            goto block_64;
        }
    } else {
block_64:
        temp_2_11 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
        temp_3_17 = *temp_2_11;
        temp_5_3 = M2C_FIELD(temp_3_17, s32 (**)(void *, M2C_UNK), 0x2D4);
        if (temp_5_3((void *)temp_2_11 + M2C_FIELD(temp_3_17, s16 *, 0x2D0), temp_5_3) != 0) {
            temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_12 = M2C_FIELD(temp_3_18, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x60));
            temp_3_19 = *temp_2_12;
            temp_6_3 = M2C_FIELD(temp_3_19, M2C_UNK (**)(s32 *, void *), 0x2E4);
            temp_6_3(sp20, (void *)temp_2_12 + M2C_FIELD(temp_3_19, s16 *, 0x2E0));
            if ((s8) sp20[0] != 0) {
                temp_3_20 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_13 = M2C_FIELD(temp_3_20, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_20, s16 *, 0x60));
                temp_3_21 = *temp_2_13;
                temp_6_4 = M2C_FIELD(temp_3_21, M2C_UNK (**)(M2C_UNK *, void *), 0x2E4);
                temp_6_4(sp80, (void *)temp_2_13 + M2C_FIELD(temp_3_21, s16 *, 0x2E0));
                func_00457AB0__00156E64(sp70, sp80, -1);
                func_004583F4__00156E64(sp60, sp70, &D_006291D8__00156E64);
                func_00458338__00156E64(sp40, sp60, sp10);
                func_00457E14__00156E64(sp10, sp40);
                func_00457DD0__00156E64(sp40, 2);
                func_00457DD0__00156E64(sp60, 2);
                func_00457DD0__00156E64(sp70, 2);
            }
            temp_3_22 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_14 = M2C_FIELD(temp_3_22, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_22, s16 *, 0x60));
            temp_3_23 = *temp_2_14;
            temp_5_4 = M2C_FIELD(temp_3_23, void **(**)(void *, M2C_UNK), 0x2D4);
            temp_16_4 = temp_5_4((void *)temp_2_14 + M2C_FIELD(temp_3_23, s16 *, 0x2D0), temp_5_4);
            func_003B2608__00156E64(sp20, sp10[0], 1);
            if ((func_00106CC4__00156E64(temp_16_4, sp20, 2, 0x4805, 0, 0, 0, 0, 1) != 0) && (M2C_FIELD(arg0, s8 *, 0x59) != 0)) {
                temp_3_24 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_15 = M2C_FIELD(temp_3_24, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_24, s16 *, 0x60));
                temp_3_25 = *temp_2_15;
                temp_5_5 = M2C_FIELD(temp_3_25, void *(**)(void *, M2C_UNK), 0x2D4);
                temp_6_5 = M2C_FIELD(temp_5_5((void *)temp_2_15 + M2C_FIELD(temp_3_25, s16 *, 0x2D0), temp_5_5), void ***, 4);
                temp_3_26 = *temp_6_5;
                spA4 = M2C_FIELD(temp_3_26, s32 (**)(void *, M2C_UNK, void **), 0x48C)((void *)temp_6_5 + M2C_FIELD(temp_3_26, s16 *, 0x488), 2, temp_6_5);
                temp_2_16 = func_00419D04__00156E64(&spA4);
                temp_5_6 = M2C_FIELD(arg0, void **, 0x10);
                temp_16_5 = M2C_FIELD(temp_2_16, void **, 0x70);
                temp_17 = (void *)temp_2_16 + M2C_FIELD(temp_16_5, s16 *, 0x18);
                temp_16_6 = temp_16_5 + 0x18;
                temp_2_17 = M2C_FIELD(temp_5_6, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_6, s16 *, 0x68), temp_5_6);
                temp_3_27 = *temp_2_17;
                temp_6_6 = M2C_FIELD(temp_3_27, s32 (**)(void *, M2C_UNK), 0x48C);
                spA8[0] = temp_6_6((void *)temp_2_17 + M2C_FIELD(temp_3_27, s16 *, 0x488), 2);
                temp_2_18 = func_00419D04__00156E64(spA8);
                temp_3_28 = M2C_FIELD(temp_2_18, void **, 0x70);
                temp_5_7 = M2C_FIELD(temp_3_28, f32 (**)(void *, M2C_UNK), 0x14);
                r_f = temp_5_7((void *)temp_2_18 + M2C_FIELD(temp_3_28, s16 *, 0x10), temp_5_7);
                M2C_FIELD(temp_16_6, M2C_UNK (**)(void *, f32), 4)(temp_17, r_f);
            }
        }
        temp_2_19 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
        temp_3_29 = *temp_2_19;
        temp_5_8 = M2C_FIELD(temp_3_29, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5_8((void *)temp_2_19 + M2C_FIELD(temp_3_29, s16 *, 0x228), temp_5_8) != 0) {
            temp_3_30 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_20 = M2C_FIELD(temp_3_30, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_30, s16 *, 0x68));
            temp_3_31 = *temp_2_20;
            temp_5_9 = M2C_FIELD(temp_3_31, void *(**)(void *, M2C_UNK), 0x234);
            if (M2C_FIELD(temp_5_9((void *)temp_2_20 + M2C_FIELD(temp_3_31, s16 *, 0x230), temp_5_9), s32 *, 0xC) & 0x1000) {
                temp_3_32 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_21 = M2C_FIELD(temp_3_32, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_32, s16 *, 0x68));
                temp_3_33 = *temp_2_21;
                temp_5_10 = M2C_FIELD(temp_3_33, s32 (**)(void *, M2C_UNK), 0x234);
                if ((var_f20 - func_002FE174__00156E64(temp_5_10((void *)temp_2_21 + M2C_FIELD(temp_3_33, s16 *, 0x230), temp_5_10))) > 0.1f) {
                    temp_3_34 = M2C_FIELD(arg0, void **, 0x10);
                    temp_2_22 = M2C_FIELD(temp_3_34, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_34, s16 *, 0x68));
                    temp_3_35 = *temp_2_22;
                    temp_5_11 = M2C_FIELD(temp_3_35, s32 (**)(void *, M2C_UNK), 0x234);
                    func_002FCA18__00156E64(temp_5_11((void *)temp_2_22 + M2C_FIELD(temp_3_35, s16 *, 0x230), temp_5_11), 0, (f32)0);
                }
            }
        }
    }
    func_0010BD4C__00156E64(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)), 2, 2);
block_76:
    func_00457DD0__00156E64(sp10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00156E64", func_00156E64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 693/693 seeds, cover 0.79; arm 24/24 states, cover 0.17 */
/* ghidra */
struct code_0015783C {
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
extern "C" float D_00629E60__0015783C __asm__("D_00629E60");
extern "C" void func_00159E28__0015783C(void *) __asm__("func_00159E28");
extern "C" void func_002FCA18__0015783C(void *, s32, f32) __asm__("func_002FCA18");
extern "C" f32 func_002FE174__0015783C(void *) __asm__("func_002FE174");

extern "C" void func_0015783C(void *param_1,s32 param_2) {
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  float fVar6;
  float fVar7;
  
  if (*(char *)((int)param_1 + 0x59) != '\0') {
    iVar4 = *(int *)(*(int *)((int)param_1 + 0x14) + 0x150);
    lVar5 = (**(code_0015783C **)(iVar4 + 0xdc))
                      (*(int *)((int)param_1 + 0x14) + (int)*(short *)(iVar4 + 0xd8));
    if (lVar5 != 0) {
      *(u8 *)((int)param_1 + 0x59) = 0;
      goto LAB_00157a98;
    }
    lVar5 = (**(code_0015783C **)(*(int *)((int)param_1 + 0x10) + 0xb4))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0xb0),param_2)
    ;
    if (lVar5 != 0) {
      *(u8 *)((int)param_1 + 0x59) = 0;
      goto LAB_00157a98;
    }
    piVar1 = (int *)(**(code_0015783C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    lVar5 = (**(code_0015783C **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
    fVar7 = 0.0f;
    if (lVar5 != 0) {
      piVar1 = (int *)(**(code_0015783C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                ((int)param_1 +
                                 (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      pvVar2 = (void *)(**(code_0015783C **)(*piVar1 + 0x234))
                                 ((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
      fVar7 = func_002FE174__0015783C(pvVar2);
    }
    iVar4 = *(int *)((int)param_1 + 0x10);
    if (*(char *)((int)param_1 + 0x5b) == '\0') {
      piVar1 = (int *)(**(code_0015783C **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
      (**(code_0015783C **)(*piVar1 + 0x474))((int)piVar1 + (int)*(short *)(*piVar1 + 0x470),2);
      piVar1 = (int *)(**(code_0015783C **)(*(int *)((int)param_1 + 0x10) + 100))
                                ((int)param_1 +
                                 (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      lVar5 = (**(code_0015783C **)(*piVar1 + 0x2d4))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d0));
      iVar4 = *(int *)((int)param_1 + 0x10);
      if (lVar5 != 0) {
        piVar1 = (int *)(**(code_0015783C **)(iVar4 + 100))((int)param_1 + (int)*(short *)(iVar4 + 0x60));
        iVar3 = (**(code_0015783C **)(*piVar1 + 0x2d4))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d0));
        iVar4 = **(int **)(iVar3 + 4);
        (**(code_0015783C **)(iVar4 + 0x474))((int)*(int **)(iVar3 + 4) + (int)*(short *)(iVar4 + 0x470),2);
        iVar4 = *(int *)((int)param_1 + 0x10);
      }
    }
    piVar1 = (int *)(**(code_0015783C **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    lVar5 = (**(code_0015783C **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
    if (lVar5 == 0) {
      *(u8 *)((int)param_1 + 0x59) = 0;
      goto LAB_00157a98;
    }
    piVar1 = (int *)(**(code_0015783C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    iVar4 = (**(code_0015783C **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    if ((*(u32 *)(iVar4 + 0xc) & 0x1000) == 0) {
      *(u8 *)((int)param_1 + 0x59) = 0;
      goto LAB_00157a98;
    }
    piVar1 = (int *)(**(code_0015783C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    pvVar2 = (void *)(**(code_0015783C **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    fVar6 = func_002FE174__0015783C(pvVar2);
    if (fVar7 - fVar6 <= D_00629E60__0015783C) {
      *(u8 *)((int)param_1 + 0x59) = 0;
      goto LAB_00157a98;
    }
    piVar1 = (int *)(**(code_0015783C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    pvVar2 = (void *)(**(code_0015783C **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FCA18__0015783C(pvVar2,0, (f32)0);
  }
  *(u8 *)((int)param_1 + 0x59) = 0;
LAB_00157a98:
  func_00159E28__0015783C(param_1);
  *(u8 *)((int)param_1 + 0x44) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00156E64", func_0015783C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 167/167 seeds, cover 0.89 */
/* ghidra */
struct code_00157ABC {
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
extern "C" float func_001406C0__00157ABC(void *, float *, s32) __asm__("func_001406C0");
extern "C" void func_00156E64__00157ABC(int) __asm__("func_00156E64");
extern "C" void func_001596C4__00157ABC(void *, f32) __asm__("func_001596C4");

extern "C" bool func_00157ABC(float param_1,s64 param_2) {
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  s64 lVar5;
  void *pvVar6;
  bool bVar7;
  float fVar8;
  
  pvVar6 = (void *)param_2;
  func_001596C4__00157ABC(pvVar6,param_1);
  bVar7 = *(float *)((int)pvVar6 + 0x54) <= 0.0f;
  if (bVar7) {
    cVar1 = *(char *)((int)pvVar6 + 0x5b);
  }
  else {
    piVar2 = (int *)(**(code_00157ABC **)(*(int *)((int)pvVar6 + 0x10) + 0x6c))
                              ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x68));
    lVar5 = (**(code_00157ABC **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
    iVar4 = *(int *)((int)pvVar6 + 0x10);
    if (lVar5 == 0) {
LAB_00157b70:
      piVar2 = (int *)(**(code_00157ABC **)(iVar4 + 100))((int)pvVar6 + (int)*(short *)(iVar4 + 0x60));
      lVar5 = (**(code_00157ABC **)(*piVar2 + 0x49c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x498));
      if (lVar5 != 0) {
        bVar7 = true;
      }
    }
    else {
      piVar2 = (int *)(**(code_00157ABC **)(iVar4 + 0x6c))((int)pvVar6 + (int)*(short *)(iVar4 + 0x68));
      iVar4 = (**(code_00157ABC **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
      if ((*(u32 *)(iVar4 + 0xc) & 0x80000) == 0) {
        iVar4 = *(int *)((int)pvVar6 + 0x10);
        goto LAB_00157b70;
      }
      bVar7 = true;
    }
    if (bVar7 == false) {
      if (*(char *)((int)pvVar6 + 0x59) == '\0') {
        if (*(char *)((int)pvVar6 + 0x5b) == '\0') goto LAB_00157ca4;
        iVar4 = *(int *)((int)pvVar6 + 0x10);
      }
      else {
        iVar4 = *(int *)((int)pvVar6 + 0x10);
      }
      piVar2 = (int *)(**(code_00157ABC **)(iVar4 + 0x6c))((int)pvVar6 + (int)*(short *)(iVar4 + 0x68));
      lVar5 = (**(code_00157ABC **)(*piVar2 + 0x46c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x468),2);
      if (lVar5 == 0) {
        cVar1 = *(char *)((int)pvVar6 + 0x5b);
      }
      else {
        func_00156E64__00157ABC(param_2);
        cVar1 = *(char *)((int)pvVar6 + 0x5b);
      }
    }
    else {
      cVar1 = *(char *)((int)pvVar6 + 0x5b);
    }
  }
  if (cVar1 != '\0') {
    iVar3 = (**(code_00157ABC **)(*(int *)((int)pvVar6 + 0x10) + 0x6c))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x68));
    iVar4 = *(int *)((int)pvVar6 + 0x10);
    if ((*(u32 *)(iVar3 + 0x68) & 0x200000) == 0) {
      iVar4 = (**(code_00157ABC **)(iVar4 + 0x6c))((int)pvVar6 + (int)*(short *)(iVar4 + 0x68));
      if ((*(u32 *)(iVar4 + 0x68) & 0x400000) == 0) goto LAB_00157ca4;
      iVar4 = *(int *)((int)pvVar6 + 0x10);
    }
    iVar4 = (**(code_00157ABC **)(iVar4 + 0x6c))((int)pvVar6 + (int)*(short *)(iVar4 + 0x68));
    *(u32 *)(iVar4 + 0x68) = *(u32 *)(iVar4 + 0x68) & 0xffdfffff;
    iVar4 = (**(code_00157ABC **)(*(int *)((int)pvVar6 + 0x10) + 0x6c))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x68));
    *(u32 *)(iVar4 + 0x68) = *(u32 *)(iVar4 + 0x68) & 0xffbfffff;
    *(u8 *)((int)pvVar6 + 0x5c) = 0;
  }
LAB_00157ca4:
  if ((bVar7 == false) && (*(char *)((int)pvVar6 + 0x5c) != '\0')) {
    param_1 = *(float *)((int)pvVar6 + 0x54) * param_1;
    fVar8 = (float)func_001406C0__00157ABC(*(u32 *)((int)pvVar6 + 0x14),(int)pvVar6 + 0x48,
                                 *(char *)((int)pvVar6 + 0x5a) != '\0');
    if ((fVar8 <= param_1) && (param_1 = -param_1, param_1 <= fVar8)) {
      bVar7 = true;
      param_1 = fVar8;
    }
    iVar4 = *(int *)(*(int *)((int)pvVar6 + 0x14) + 0x150);
    (**(code_00157ABC **)(iVar4 + 0x5c))
              (param_1,*(int *)((int)pvVar6 + 0x14) + (int)*(short *)(iVar4 + 0x58));
  }
  return bVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00156E64", func_00157ABC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00156E64", D_00629E68);
