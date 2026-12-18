#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014C84C", func_0014C84C);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C84C", D_00629BD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C84C", D_00629BD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C84C", D_00629BDC);

INCLUDE_RODATA("asm/nonmatchings/cod/0014C84C", D_00629BE0);

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.37 */
/* m2c --context */
extern "C" void func_0014BD54__0014D29C(void *, s32, s32) __asm__("func_0014BD54");
extern "C" void func_002FCA18__0014D29C(void *, s32, f32) __asm__("func_002FCA18");
extern "C" f32 func_002FE174__0014D29C(void *) __asm__("func_002FE174");
extern "C" void func_003FCC74__0014D29C(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_006817B8__0014D29C __asm__("D_006817B8");
extern "C" M2C_UNK D_006817C8__0014D29C __asm__("D_006817C8");

extern "C" void func_0014D29C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    f32 var_f20;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_6)(void *, M2C_UNK);
    void *(*temp_5_7)(void *, M2C_UNK);
    void *(*temp_5_8)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_10;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_7;
    void **temp_2_8;
    void **temp_2_9;
    void **temp_6_2;
    void *temp_10;
    void *temp_2_6;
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
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_6_3;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0xB4)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0xB0)) == 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x22C);
        var_f20 = 0.0f;
        if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x228), temp_5) != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_3_5 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x234);
            var_f20 = func_002FE174__0014D29C(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x230), temp_5_2));
        }
        temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(arg0, s8 *, 0x1D0) == 0) {
            temp_2_3 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
            temp_3_7 = *temp_2_3;
            temp_6 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK), 0x474);
            temp_6((void *)temp_2_3 + M2C_FIELD(temp_3_7, s16 *, 0x470), 2);
            temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_4 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60));
            temp_3_9 = *temp_2_4;
            temp_5_3 = M2C_FIELD(temp_3_9, s32 (**)(void *, M2C_UNK), 0x2D4);
            if (temp_5_3((void *)temp_2_4 + M2C_FIELD(temp_3_9, s16 *, 0x2D0), temp_5_3) != 0) {
                temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_5 = M2C_FIELD(temp_3_10, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60));
                temp_3_11 = *temp_2_5;
                temp_5_4 = M2C_FIELD(temp_3_11, void *(**)(void *, M2C_UNK), 0x2D4);
                temp_6_2 = M2C_FIELD(temp_5_4((void *)temp_2_5 + M2C_FIELD(temp_3_11, s16 *, 0x2D0), temp_5_4), void ***, 4);
                temp_2_6 = *temp_6_2;
                M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, M2C_UNK, void **), 0x474)((void *)temp_6_2 + M2C_FIELD(temp_2_6, s16 *, 0x470), 2, temp_6_2);
            }
        }
        temp_2_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
        temp_3_12 = *temp_2_7;
        temp_5_5 = M2C_FIELD(temp_3_12, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5_5((void *)temp_2_7 + M2C_FIELD(temp_3_12, s16 *, 0x228), temp_5_5) != 0) {
            temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_8 = M2C_FIELD(temp_3_13, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x68));
            temp_3_14 = *temp_2_8;
            temp_5_6 = M2C_FIELD(temp_3_14, void *(**)(void *, M2C_UNK), 0x234);
            if (M2C_FIELD(temp_5_6((void *)temp_2_8 + M2C_FIELD(temp_3_14, s16 *, 0x230), temp_5_6), s32 *, 0xC) & 0x1000) {
                temp_3_15 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_9 = M2C_FIELD(temp_3_15, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_15, s16 *, 0x68));
                temp_3_16 = *temp_2_9;
                temp_5_7 = M2C_FIELD(temp_3_16, void *(**)(void *, M2C_UNK), 0x234);
                if ((var_f20 - func_002FE174__0014D29C(temp_5_7((void *)temp_2_9 + M2C_FIELD(temp_3_16, s16 *, 0x230), temp_5_7))) > 0.1f) {
                    temp_3_17 = M2C_FIELD(arg0, void **, 0x10);
                    temp_2_10 = M2C_FIELD(temp_3_17, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_17, s16 *, 0x68));
                    temp_3_18 = *temp_2_10;
                    temp_5_8 = M2C_FIELD(temp_3_18, void *(**)(void *, M2C_UNK), 0x234);
                    func_002FCA18__0014D29C(temp_5_8((void *)temp_2_10 + M2C_FIELD(temp_3_18, s16 *, 0x230), temp_5_8), 0, (f32)0);
                }
            }
        }
    }
    M2C_FIELD(arg0, s8 *, 0x1D2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C0) = 0;
    temp_10 = arg0 + 0x160;
    M2C_FIELD(arg0, s8 *, 0x1D1) = 1;
    M2C_FIELD(arg0, s8 *, 0x1C1) = 0;
    temp_6_3 = arg0 + 0x184;
    M2C_FIELD(temp_10, s32 *, 0x58) = 0;
    M2C_FIELD(temp_10, s32 *, 0x5C) = 0;
    temp_7 = arg0 + 0x178;
    temp_8 = arg0 + 0x190;
    temp_9 = arg0 + 0x19C;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, f32 *, 0x184) = (f32) M2C_FIELD(&D_006817B8__0014D29C, f32 *, 0);
    M2C_FIELD(temp_6_3, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__0014D29C, f32 *, 4);
    M2C_FIELD(temp_6_3, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__0014D29C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x178) = (f32) M2C_FIELD(&D_006817C8__0014D29C, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0014D29C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0014D29C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x190) = (f32) M2C_FIELD(&D_006817C8__0014D29C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0014D29C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0014D29C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x19C) = (f32) M2C_FIELD(&D_006817B8__0014D29C, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_006817B8__0014D29C, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_006817B8__0014D29C, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x48) = 0;
    M2C_FIELD(temp_10, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1C2) != 0) {
        func_003FCC74__0014D29C(temp_10);
    }
    func_0014BD54__0014D29C(arg0, arg1, arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014C84C", func_0014D29C);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
extern "C" s32 func_0013D758__0014D5BC(s32, s32, void *) __asm__("func_0013D758");
extern "C" M2C_UNK func_0014BAEC__0014D5BC(void *, void *, M2C_UNK) __asm__("func_0014BAEC");
extern "C" s32 func_0014BB4C__0014D5BC(void *) __asm__("func_0014BB4C");
extern "C" void *func_0014BB68__0014D5BC(void *) __asm__("func_0014BB68");
extern "C" void *func_001530C4__0014D5BC(s32, s32) __asm__("func_001530C4");
extern "C" M2C_UNK func_0021B00C__0014D5BC(s32) __asm__("func_0021B00C");
extern "C" s32 func_003C7EA0__0014D5BC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_0014D5BC(void *arg0, s32 *arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    s32 temp_16;
    s32 temp_16_2;
    void *(*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_7;
    void *temp_16_3;
    void *temp_18;
    void *temp_18_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    if (arg1 != NULL) {
        *arg1 = 0;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x214);
    temp_16 = M2C_FIELD(temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210), temp_5), s32 *, 0x44);
    if (func_0013D758__0014D5BC(temp_16, func_0014BB4C__0014D5BC(arg0) + 0x20, sp) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x214);
        if (M2C_FIELD(M2C_FIELD(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x210), temp_5_2), void **, 0x44), s32 *, 0x24) == 0) {
            temp_16_2 = M2C_FIELD(arg0, s32 *, 0x14);
            temp_2_3 = func_001530C4__0014D5BC(func_003C7EA0__0014D5BC(0x88), temp_16_2);
            temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x10);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32), 0x94)((void *)temp_2_3 + M2C_FIELD(temp_2_4, s16 *, 0x90), temp_16_2);
            temp_2_5 = M2C_FIELD(temp_2_3, void **, 0x10);
            M2C_FIELD(temp_2_5, M2C_UNK (**)(void *), 0x9C)((void *)temp_2_3 + M2C_FIELD(temp_2_5, s16 *, 0x98));
            temp_18 = M2C_FIELD(temp_2_3, void **, 0x10);
            temp_18_2 = temp_18 + 0xE8;
            temp_16_3 = (void *)temp_2_3 + M2C_FIELD(temp_18, s16 *, 0xE8);
            temp_2_6 = func_0014BB68__0014D5BC(arg0);
            sp10 = M2C_FIELD(temp_2_6, f32 *, 0) - (*(f32 *)((u8 *)sp + 0x0));
            sp14 = M2C_FIELD(temp_2_6, f32 *, 4) - (*(f32 *)((u8 *)sp + 0x4));
            sp18 = M2C_FIELD(temp_2_6, f32 *, 8) - (*(f32 *)((u8 *)sp + 0x8));
            M2C_FIELD(temp_18_2, M2C_UNK (**)(void *, f32 *), 4)(temp_16_3, &sp10);
            func_0014BAEC__0014D5BC(arg0, temp_2_3, 0);
        } else {
            if (arg1 != NULL) {
                *arg1 = 1;
            }
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_7 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
            temp_3_6 = *temp_2_7;
            temp_5_3 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x214);
            func_0021B00C__0014D5BC(M2C_FIELD(M2C_FIELD(temp_5_3((void *)temp_2_7 + M2C_FIELD(temp_3_6, s16 *, 0x210), temp_5_3), void **, 0x44), s32 *, 0x24));
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014C84C", func_0014D5BC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0014C84C", func_0014D77C);
