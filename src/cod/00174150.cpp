#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00174150", func_00174150);

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0A84__00174CD8(void *) __asm__("func_001C0A84");
extern "C" void func_002FB0C8__00174CD8(void *) __asm__("func_002FB0C8");
extern "C" M2C_UNK D_00681AF8__00174CD8 __asm__("D_00681AF8");

extern "C" void func_00174CD8(void *arg0) {
    M2C_UNK (*temp_5_3)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_9)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK);
    void *(*temp_5)(void *, M2C_UNK);
    void *(*temp_5_4)(void *, M2C_UNK);
    void **(*temp_5_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void *temp_2_2;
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
    void *temp_5_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5);
    M2C_FIELD(temp_2_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0xC) | 0x1000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5_2, void **(**)(void *, void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x68), temp_5_2);
    temp_3_3 = *temp_2_3;
    temp_7 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x3E4);
    temp_7((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x3E0), 1, 1);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_4, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2_4;
    temp_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_4 + M2C_FIELD(temp_3_5, s16 *, 0x470), 4);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0x90) != 0) {
        temp_2_5 = M2C_FIELD(temp_3_6, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
        temp_3_7 = *temp_2_5;
        temp_5_3 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *), 0x524);
        temp_5_3((void *)temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x520));
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_8, void **(**)(...), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
        temp_3_9 = *temp_2_6;
        temp_5_4 = M2C_FIELD(temp_3_9, void *(**)(void *, M2C_UNK), 0x234);
        func_002FB0C8__00174CD8(temp_5_4((void *)temp_2_6 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_4));
    }
    temp_2_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_10 = *temp_2_7;
    temp_5_5 = M2C_FIELD(temp_3_10, void **(**)(void *, M2C_UNK), 0x234);
    temp_2_8 = temp_5_5((void *)temp_2_7 + M2C_FIELD(temp_3_10, s16 *, 0x230), temp_5_5);
    temp_3_11 = *temp_2_8;
    temp_9 = M2C_FIELD(temp_3_11, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK), 0x64);
    temp_9((void *)temp_2_8 + M2C_FIELD(temp_3_11, s16 *, 0x60), arg0 + 0x84, 1, &D_00681AF8__00174CD8, 0);
    func_001C0A84__00174CD8(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00174150", func_00174CD8);
#endif
