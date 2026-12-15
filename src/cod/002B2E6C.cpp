#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 188/188 seeds, cover 0.98 */
extern "C" M2C_UNK func_00106CC4__002B2E6C(void *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32) __asm__("func_00106CC4");
extern "C" M2C_UNK func_0012AAD0__002B2E6C(s32, M2C_UNK, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" M2C_UNK func_0012B4E4__002B2E6C(s32, M2C_UNK) __asm__("func_0012B4E4");
extern "C" M2C_UNK func_002FA2C4__002B2E6C(s32, M2C_UNK, M2C_UNK, s32) __asm__("func_002FA2C4");
extern "C" M2C_UNK func_003B2608__002B2E6C(M2C_UNK *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457AB0__002B2E6C(s32 *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__002B2E6C(s32 *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK func_00457E14__002B2E6C(s32 *, s32 *) __asm__("func_00457E14");
extern "C" M2C_UNK func_00458338__002B2E6C(s32 *, s32 *, s32 *) __asm__("func_00458338");
extern "C" M2C_UNK D_006443D8__002B2E6C __asm__("D_006443D8");
extern "C" M2C_UNK D_00644438__002B2E6C __asm__("D_00644438");

extern "C" void func_002B2E6C(void *arg0) {
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    M2C_UNK sp40[8];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    s32 (*temp_5_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_5_3;
    void *temp_16;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    if (M2C_FIELD(arg0, s8 *, 0xEA) == 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, s8 *, 0xEA) = 1;
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        temp_3_2 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
        if ((temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x228), temp_5) == 0) || (temp_3_3 = M2C_FIELD(arg0, void **, 0x10), temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), temp_3_4 = *temp_2_2, temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234), ((M2C_FIELD(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_2), s32 *, 0xC) & 0x80000) == 0))) {
            func_00457AB0__002B2E6C(sp10, &D_00644438__002B2E6C, -1);
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            if (M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), s32 *, 0x18) & 0x01000000) {
                func_00457AB0__002B2E6C(sp30, &D_006443D8__002B2E6C, -1);
                func_00458338__002B2E6C(sp20, sp30, sp10);
                func_00457E14__002B2E6C(sp10, sp20);
                func_00457DD0__002B2E6C(sp20, 2);
                func_00457DD0__002B2E6C(sp30, 2);
            }
            temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
            temp_16 = M2C_FIELD(temp_3_6, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
            func_003B2608__002B2E6C(sp40, sp10[0], 1);
            func_00106CC4__002B2E6C(temp_16, sp40, 9, 0xA05, 0, 0, 0, 0, 0);
            func_00457DD0__002B2E6C(sp10, 2);
        }
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_5_3 = M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60)), void ***, 4);
        temp_3_8 = *temp_5_3;
        if (M2C_FIELD(temp_3_8, s32 (**)(void *, void **), 0x1C)((void *)temp_5_3 + M2C_FIELD(temp_3_8, s16 *, 0x18), temp_5_3) != 0) {
            temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
            func_0012B4E4__002B2E6C(M2C_FIELD(M2C_FIELD(temp_3_9, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), s32 *, 0x38), 1);
            temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
            func_0012AAD0__002B2E6C(M2C_FIELD(M2C_FIELD(temp_3_10, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60)), s32 *, 0x38), 0x18, 1000.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        }
        if (M2C_FIELD(arg0, s8 *, 0xE6) != 0) {
            if (M2C_FIELD(arg0, f32 *, 0xD8) > 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xD0) = 0.0f;
            }
            temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_3 = M2C_FIELD(temp_3_11, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68));
            temp_3_12 = *temp_2_3;
            temp_5_4 = M2C_FIELD(temp_3_12, s32 (**)(void *, M2C_UNK), 0x21C);
            if (temp_5_4((void *)temp_2_3 + M2C_FIELD(temp_3_12, s16 *, 0x218), temp_5_4) != 0) {
                temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_4 = M2C_FIELD(temp_3_13, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x68));
                temp_3_14 = *temp_2_4;
                temp_5_5 = M2C_FIELD(temp_3_14, s32 (**)(void *, M2C_UNK), 0x224);
                func_002FA2C4__002B2E6C(temp_5_5((void *)temp_2_4 + M2C_FIELD(temp_3_14, s16 *, 0x220), temp_5_5), 0, 0, (s32)0);
                temp_3_15 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_5 = M2C_FIELD(temp_3_15, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_15, s16 *, 0x68));
                temp_3_16 = *temp_2_5;
                temp_6 = M2C_FIELD(temp_3_16, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
                temp_6((void *)temp_2_5 + M2C_FIELD(temp_3_16, s16 *, 0x2A8), 2);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B2E6C", func_002B2E6C);
#endif
