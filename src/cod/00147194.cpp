#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00147194(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0030AD58__00147194(void *) __asm__("func_0030AD58");
extern "C" void *D_005E2710__00147194 __asm__("D_005E2710");

extern "C" void func_00147194(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK (*temp_8)(void *, s32, M2C_UNK, M2C_UNK);
    s32 var_20;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    void *(*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_3;
    void **temp_2_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_7;

    if (arg1 == 0) {
        temp_2 = func_0013E0E4__00147194(arg0);
        var_20 = 0;
        temp_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0x214);
        temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5);
        temp_16 = M2C_FIELD(temp_2_2, void **, 4);
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__00147194(temp_16);
        }
        var_3 = 1;
        if (!(M2C_FIELD(M2C_FIELD(temp_16, void **, 0x30), f32 *, 0x14) > 0.8f)) {
            var_3 = 0;
        }
        if (var_3 == 0) {
            temp_16_2 = M2C_FIELD(temp_2_2, void **, 4);
            if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__00147194(temp_16_2);
            }
            var_3_2 = 1;
            if (!(M2C_FIELD(M2C_FIELD(temp_16_2, void **, 0x30), f32 *, 0x14) < -0.8f)) {
                var_3_2 = 0;
            }
            if (var_3_2 != 0) {
                goto block_11;
            }
            goto block_12;
        }
block_11:
        if (M2C_FIELD(temp_2_2, s32 *, 0x18) & 0x200000) {
block_12:
            var_20 = 1;
        }
        if (var_20 == 0) {
            temp_2_3 = func_0013E0E4__00147194(arg0);
            temp_3_2 = *temp_2_3;
            temp_5_2 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x214);
            temp_16_3 = M2C_FIELD(temp_5_2((void *)temp_2_3 + M2C_FIELD(temp_3_2, s16 *, 0x210), temp_5_2), void **, 4);
            if (M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000) {
                func_0030AD58__00147194(temp_16_3);
            }
            var_3_3 = 1;
            if (!(M2C_FIELD(M2C_FIELD(temp_16_3, void **, 0x30), f32 *, 0x14) < -0.8f)) {
                var_3_3 = 0;
            }
            if (var_3_3 != 0) {
                goto block_19;
            }
        } else {
            goto block_19;
        }
    } else {
block_19:
        temp_7 = M2C_FIELD(arg0, void **, 0x164);
        M2C_FIELD(arg0, s8 *, 0x160) = 0;
        temp_2_4 = M2C_FIELD(temp_7, void **, 0x14);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, s32, void *), 0x44)((void *)temp_7 + M2C_FIELD(temp_2_4, s16 *, 0x40), 1, arg2, temp_7);
        temp_2_5 = func_0013E0E4__00147194(arg0);
        temp_3_3 = *temp_2_5;
        temp_8 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK), 0x2D4);
        temp_8((void *)temp_2_5 + M2C_FIELD(temp_3_3, s16 *, 0x2D0), M2C_FIELD(D_005E2710__00147194, s32 *, 0x1C4), 0, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00147194", func_00147194);
#endif
