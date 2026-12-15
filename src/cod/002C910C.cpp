#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002C910C", func_002C910C);

#ifdef NON_MATCHING
/* equivalent: eq 98/98 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_001D7B8C__002C9B4C(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_0025FF20__002C9B4C(void *) __asm__("func_0025FF20");
extern "C" void func_002C8EE4__002C9B4C(void *) __asm__("func_002C8EE4");
extern "C" void func_002DA330__002C9B4C(s32) __asm__("func_002DA330");
extern "C" void func_00302150__002C9B4C(void *) __asm__("func_00302150");
extern "C" void func_0030CE74__002C9B4C(void *, void *) __asm__("func_0030CE74");
extern "C" s32 func_0030E600__002C9B4C(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__002C9B4C(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 func_0040FD8C__002C9B4C(void *) __asm__("func_0040FD8C");
extern "C" void func_002C9B4C(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, M2C_UNK, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_2_4;
    s32 temp_6_5;
    s32 var_3;
    u8 temp_4;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_10;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_9;
    void **var_18;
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
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_6_4;

    func_0025FF20__002C9B4C(M2C_FIELD(arg0, void **, 0x5B0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5B0), s32 *, 0x1CE4) = 0;
    func_002DA330__002C9B4C((s32) arg0);
    func_002C8EE4__002C9B4C(arg0);
    M2C_FIELD(arg0, s8 *, 0x7B7) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D2) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0x7CF) != 0) {
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        temp_3_2 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 6);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_6_2 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 0xA);
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
        temp_3_6 = *temp_2_3;
        temp_6_3 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x470), 0xA);
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        func_0030CE74__002C9B4C(M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68)), NULL);
        temp_2_4 = func_0040FD8C__002C9B4C(arg0 + 0x6F4);
        if (temp_2_4 != 0) {
            func_0030E600__002C9B4C(func_0030F1FC__002C9B4C((void *) temp_2_4, 1), M2C_FIELD(arg0, s32 *, 0x160));
            temp_6_4 = M2C_FIELD(temp_2_4, void **, 0);
            M2C_FIELD(temp_2_4, s32 *, 0x64) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x64) & 0xFEFFFFFF);
            M2C_FIELD(temp_6_4, M2C_UNK (**)(s32, M2C_UNK, void *), 0x2AC)((void *)temp_2_4 + M2C_FIELD(temp_6_4, s16 *, 0x2A8), 0x28, temp_6_4);
        }
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, s8 *, 0x7CF) = 0;
        temp_2_5 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
        temp_3_9 = *temp_2_5;
        temp_7 = M2C_FIELD(temp_3_9, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
        temp_7((void *)temp_2_5 + M2C_FIELD(temp_3_9, s16 *, 0x3E0), 1, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x7B1) = 0;
    M2C_FIELD(arg0, s8 *, 0x7CE) = 0;
    M2C_FIELD(arg0, s32 *, 0x5B8) = 0;
    temp_2_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    temp_3_10 = *temp_2_6;
    temp_5 = M2C_FIELD(temp_3_10, s32 (**)(void *, M2C_UNK), 0x284);
    var_18 = NULL;
    if (temp_5((void *)temp_2_6 + M2C_FIELD(temp_3_10, s16 *, 0x280), temp_5) != 0) {
        temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_7 = M2C_FIELD(temp_3_11, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60));
        temp_3_12 = *temp_2_7;
        temp_5_2 = M2C_FIELD(temp_3_12, void *(**)(void *, M2C_UNK), 0x284);
        temp_2_8 = temp_5_2((void *)temp_2_7 + M2C_FIELD(temp_3_12, s16 *, 0x280), temp_5_2);
        if (temp_2_8 != NULL) {
            var_18 = M2C_FIELD(temp_2_8, void ***, 4);
        }
        temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_9 = M2C_FIELD(temp_3_13, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
        temp_6_5 = M2C_FIELD(temp_2_8, s32 *, 0x24);
        temp_4 = M2C_FIELD(temp_2_9, u8 *, 0x24);
        var_3 = 0;
        if ((temp_4 != (temp_6_5 & 0xFF)) || (temp_4 == 0)) {
            var_3 = (M2C_FIELD(temp_2_9, s32 *, 0x28) & 0xFFFFFF00 & temp_6_5) != 0;
        }
        if (var_3 != 0) {
            temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_10 = M2C_FIELD(temp_3_14, void **(**)(void *, void **, s32), 0x64)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x60), temp_2_9, temp_6_5);
            temp_3_15 = *temp_2_10;
            temp_7_2 = M2C_FIELD(temp_3_15, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x2B4);
            temp_7_2((void *)temp_2_10 + M2C_FIELD(temp_3_15, s16 *, 0x2B0), 1, 1);
            temp_3_16 = *var_18;
            if (M2C_FIELD(temp_3_16, s32 (**)(void *), 0x22C)((void *)var_18 + M2C_FIELD(temp_3_16, s16 *, 0x228)) != 0) {
                temp_3_17 = *var_18;
                if (!(M2C_FIELD(M2C_FIELD(temp_3_17, void *(**)(void *), 0x234)((void *)var_18 + M2C_FIELD(temp_3_17, s16 *, 0x230)), s32 *, 0xC) & 0x80000)) {
                    temp_3_18 = *var_18;
                    func_00302150__002C9B4C(M2C_FIELD(temp_3_18, void *(**)(void *), 0x234)((void *)var_18 + M2C_FIELD(temp_3_18, s16 *, 0x230)));
                }
            }
        }
    }
    func_001D7B8C__002C9B4C(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C910C", func_002C9B4C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002C910C", D_00644D10);

INCLUDE_RODATA("asm/nonmatchings/cod/002C910C", D_00644D20);
