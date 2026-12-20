#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 655/655 seeds, cover 0.96; arm 24/24 states, cover 0.94 */
/* m2c --context */
extern "C" void func_00104D80__0018ACC8(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__0018ACC8(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001113F0__0018ACC8(s32) __asm__("func_001113F0");
extern "C" void func_00180D6C__0018ACC8(void *) __asm__("func_00180D6C");
extern "C" void func_00189160__0018ACC8(void *, s32) __asm__("func_00189160");
extern "C" void func_0018C938__0018ACC8(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_0018E864__0018ACC8(void *, s32) __asm__("func_0018E864");
extern "C" s32 func_0030EE00__0018ACC8(void *) __asm__("func_0030EE00");
extern "C" void func_003B2608__0018ACC8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0044EBBC__0018ACC8(s32, s32) __asm__("func_0044EBBC");
extern "C" void func_0044EE78__0018ACC8(void *, s32) __asm__("func_0044EE78");
extern "C" M2C_UNK func_00188C9C__0018ACC8(void *) __asm__("func_00188C9C");
extern "C" M2C_UNK func_0018B0A4__0018ACC8(void *, f32 *, f32 *, s32, s32) __asm__("func_0018B0A4");
extern "C" s32 func_0058E6C8__0018ACC8() __asm__("func_0058E6C8");
extern "C" s32 D_005DF9F0__0018ACC8 __asm__("D_005DF9F0");
extern "C" s32 D_005E1AB4__0018ACC8 __asm__("D_005E1AB4");
extern "C" M2C_UNK D_00629BA8__0018ACC8 __asm__("D_00629BA8");

extern "C" void func_0018ACC8(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    struct { f32 first[4], second[4]; } vectors __attribute__((aligned(16)));
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    s32 var_2;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_6;
    void **temp_2_7;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_17;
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

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    if (M2C_FIELD(temp_2, s32 *, 4) & 0x8000) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_2 = func_0030EE00__0018ACC8(temp_2);
    goto block_5;
block_4:
    var_2 = M2C_FIELD(temp_2, s32 *, 0x6C) != D_005E1AB4__0018ACC8;
block_5:
    if (var_2 == 0) {
        goto block_23;
    }
    if (M2C_FIELD(arg0, s8 *, 0xE8) == 0) {
        goto block_8;
    }
    D_005DF9F0__0018ACC8 -= 1;
block_8:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    func_00104D80__0018ACC8(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), 1);
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
        goto block_10;
    }
    func_00180D6C__0018ACC8(arg0);
block_10:
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 9);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    func_003B2608__0018ACC8(&vectors, (s32) &D_00629BA8__0018ACC8, 1);
    func_00106CC4__0018ACC8(temp_16, (s32) &vectors, 0, 0x805, 0, 0, 0, 0, 1);
    func_00189160__0018ACC8(arg0, 0);
    temp_2_3 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_2_3 == NULL) {
        goto block_13;
    }
    if ((u32) (M2C_FIELD(temp_2_3, s32 *, 0x18) - 6) >= 2U) {
        goto block_13;
    }
    func_0018C938__0018ACC8(arg0, 0x2000, 0);
    func_00189160__0018ACC8(arg0, 0);
block_13:
    temp_3_6 = M2C_FIELD(arg0, void **, 0xC8);
    if (temp_3_6 == NULL) {
        goto block_16;
    }
    if ((s32) (M2C_FIELD(temp_3_6, s32 *, 0x2C)) != (s32) (arg0)) {
        goto block_16;
    }
    M2C_FIELD(temp_3_6, s32 *, 0x2C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC8), s32 *, 0x30) = 1;
block_16:
    temp_2_4 = M2C_FIELD(arg0, void **, 0xCC);
    if (temp_2_4 == NULL) {
        goto block_18;
    }
    M2C_FIELD(temp_2_4, s32 *, 0x2C) = 0;
block_18:
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_5 = M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60)), void **, 0x44);
    temp_3_8 = M2C_FIELD(temp_5, void **, 0x150);
    temp_2_5 = M2C_FIELD(temp_3_8, void *(**)(void *, void *), 0x2CC)((void *)temp_5 + M2C_FIELD(temp_3_8, s16 *, 0x2C8), temp_5);
    if (temp_2_5 == NULL) {
        goto block_20;
    }
    M2C_FIELD(temp_2_5, s8 *, 0x25) = 1;
block_20:
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    func_001113F0__0018ACC8(M2C_FIELD(temp_3_9, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)));
    temp_16_2 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_16_2 == NULL) {
        goto block_22;
    }
    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
    func_0044EE78__0018ACC8(temp_16_2, M2C_FIELD(M2C_FIELD(temp_3_10, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x68)), s32 *, 0x38));
block_22:
    func_0018E864__0018ACC8(arg0, arg3);
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_3 = M2C_FIELD(arg0, void **, 0x58);
    func_0044EBBC__0018ACC8((s32) temp_16_3, M2C_FIELD(M2C_FIELD(temp_3_11, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68)), s32 *, 0x38));
    temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(M2C_FIELD(temp_3_12, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x68)), s8 *, 0x4B) = 1;
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(M2C_FIELD(temp_5_2, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x68), temp_5_2), s8 *, 0x4A) = 0;
    temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_6 = M2C_FIELD(temp_3_13, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x68));
    temp_3_14 = *temp_2_6;
    temp_6_2 = M2C_FIELD(temp_3_14, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
    temp_6_2((void *)temp_2_6 + M2C_FIELD(temp_3_14, s16 *, 0x2A8), 0x21);
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s8 *, 0xED) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 3;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0x40001;
    vectors.first[0] = M2C_FIELD(arg1, f32 *, 0);
    vectors.first[2] = (f32) M2C_FIELD(arg1, f32 *, 8);
    vectors.first[1] = (f32) M2C_FIELD(arg1, f32 *, 4);
    vectors.second[0] = M2C_FIELD(arg2, f32 *, 0);
    vectors.second[1] = M2C_FIELD(arg2, f32 *, 4);
    vectors.second[2] = M2C_FIELD(arg2, f32 *, 8);
    func_0018B0A4__0018ACC8(arg0, vectors.first, vectors.second, arg3, arg4 ^ 1);
    temp_3_15 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_7 = M2C_FIELD(temp_3_15, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_15, s16 *, 0x68));
    temp_16_4 = *temp_2_7;
    temp_16_5 = temp_16_4 + 0x4E8;
    temp_17 = (void *)temp_2_7 + M2C_FIELD(temp_16_4, s16 *, 0x4E8);
    M2C_FIELD(temp_16_5, M2C_UNK (**)(void *, s32), 4)(temp_17, func_0058E6C8__0018ACC8() % 50);
    func_00188C9C__0018ACC8(arg0);
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018ACC8", func_0018ACC8);
#endif
