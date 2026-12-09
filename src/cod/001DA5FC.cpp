#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DA5FC", func_001DA5FC);

INCLUDE_ASM("asm/nonmatchings/cod/001DA5FC", func_001DA8E8);

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 0.79 */
extern "C" void func_001DAB80(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK32 var_f0;
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_5 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0xBC);
    temp_5((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x1C) & 0x02000000)) {
        goto block_2;
    }
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
    return;
block_2:
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x228), temp_5_2) != 0) {
        goto block_5;
    }
    goto block_10;
block_5:
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x234);
    if (M2C_FIELD(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x230), temp_5_3), s32 *, 0xC) & 0x80000) {
        goto block_8;
    }
    goto block_10;
block_8:
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = 0;
    return;
block_10:
    if (M2C_FIELD(arg0, f32 *, 0x60) < M2C_FIELD(arg0, f32 *, 0x58)) {
        goto block_12;
    }
    var_f0 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x64) == 0) {
        goto block_16;
    }
block_12:
    if (M2C_FIELD(arg0, s8 *, 0x65) == 0) {
        goto block_15;
    }
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
    temp_3_7 = *temp_2_4;
    temp_5_4 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x84);
    var_f0 = 0x447A2000;
    if (temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_7, s16 *, 0x80), temp_5_4) == 0) {
        goto block_16;
    }
block_15:
    var_f0 = 0x4479C666;
block_16:
    M2C_FIELD(arg0, M2C_UNK32 *, 0x4C) = var_f0;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DA5FC", func_001DAB80);
#endif
