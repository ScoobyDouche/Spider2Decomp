#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00121DB4);

extern "C" M2C_UNK func_00159E20();

extern "C" void func_00123360(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x143) = 1;
    func_00159E20();
}

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123380);

/* m2c --context */
extern "C" void func_00123504(void *arg0, s32 arg1) {
    if (arg1 == 2) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        M2C_FIELD(arg0, s32 *, 0x84) = 0;
        return;
    }
    M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x80) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 157/157 seeds, cover 0.85 */
extern "C" void func_00123504__00123528(s32, s32) __asm__("func_00123504");
extern "C" void *func_0040FFA8__00123528(...) __asm__("func_0040FFA8");

extern "C" void func_00123528(s32 arg0, void *arg1, void *arg2) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_2_3;
    s32 temp_3;
    s32 var_22;
    s32 var_23;
    s32 var_2;
    s32 var_5;
    s32 var_5_2;
    s32 var_5_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *var_16;
    void *var_17;

    var_16 = arg1;
    var_17 = arg2;
    if (var_16 == NULL) {
        if (var_17 != NULL) {
            var_16 = var_17;
            var_17 = NULL;
        }
        if (var_16 != NULL) {
            goto block_4;
        }
    } else {
block_4:
        var_23 = 0;
        var_5 = 0;
        temp_18 = M2C_FIELD(var_16, s32 *, 0x14) != 1;
        temp_2 = (temp_18 * 0x30) + arg0 + 0x88;
        if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
            var_5 = func_0040FFA8__00123528(temp_2 + 0xC, 0) != NULL;
        }
        temp_20 = arg0 + 0x80;
        if ((var_5 != 0) || (*(s32 *)(temp_20 + (temp_18 * 4)) != 0)) {
            var_23 = 1;
        }
        var_22 = 0;
        var_5_2 = 0;
        temp_2_2 = (temp_18 * 0x30) + arg0 + 0x88;
        if (M2C_FIELD(temp_2_2, s32 *, 0xC) != 0) {
            var_5_2 = func_0040FFA8__00123528(temp_2_2 + 0xC, 0) != NULL;
        }
        var_2 = temp_18 * 4;
        if (((var_5_2 == 0) || (var_2 = temp_18 * 4, ((((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__00123528((temp_18 * 0x30) + arg0 + 0x94, var_5_2), void **, 0x110), s32 *, 0x88) >> 9) & 1) != 0))) && ((temp_2_3 = *(s32 *)(temp_20 + var_2), (temp_2_3 == 0)) || (((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__00123528(temp_2_3 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1))) {
            var_22 = 1;
        }
        if ((var_23 != 0) && ((var_22 == 0) || !(((s32) M2C_FIELD(M2C_FIELD(func_0040FFA8__00123528(var_16 + 0xC), void **, 0x110), s32 *, 0x88) >> 9) & 1))) {
            func_00123504__00123528(arg0, temp_18);
        } else if (var_17 != NULL) {
            temp_3 = M2C_FIELD(var_17, s32 *, 0x14);
            if (temp_3 != M2C_FIELD(var_16, s32 *, 0x14)) {
                var_5_3 = 0;
                temp_2_4 = (temp_3 * 0x30) + arg0 + 0x88;
                if (M2C_FIELD(temp_2_4, s32 *, 0xC) != 0) {
                    var_5_3 = func_0040FFA8__00123528(temp_2_4 + 0xC, 0) != NULL;
                }
                if (var_5_3 == 0) {
                    *(s32 *)(temp_20 + (M2C_FIELD(var_17, s32 *, 0x14) * 4)) = var_17;
                }
            }
        }
        *(s32 *)(temp_20 + (M2C_FIELD(var_16, s32 *, 0x14) * 4)) = var_16;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123528);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
extern "C" s32 func_0040FFA8__00123734(void *, s32) __asm__("func_0040FFA8");

extern "C" s32 func_00123734(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_5;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x128) == 0) {
        var_5 = 0;
        temp_2 = (arg1 * 0x30) + arg0 + 0x88;
        if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
            var_5 = func_0040FFA8__00123734(temp_2 + 0xC, 0) != 0;
        }
        temp_4 = arg1 * 0x30;
        if ((var_5 != 0) && (M2C_FIELD((arg0 + temp_4), s32 *, 0xA0) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = arg1;
            M2C_FIELD(arg0, s32 *, 0x128) = func_0040FFA8__00123734(temp_4 + arg0 + 0x94, var_5);
            return 1;
        }
        goto block_6;
    }
block_6:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123734);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
extern "C" void *func_0040FFA8__001237D4(void *, s32) __asm__("func_0040FFA8");

extern "C" s32 func_001237D4(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_5;
    void *temp_2;
    void *temp_2_2;

    if (M2C_FIELD(arg0, void **, 0x12C) == NULL) {
        var_5 = 0;
        temp_2 = (arg1 * 0x30) + arg0 + 0x88;
        if (M2C_FIELD(temp_2, s32 *, 0xC) != 0) {
            var_5 = func_0040FFA8__001237D4(temp_2 + 0xC, 0) != NULL;
        }
        temp_4 = arg1 * 0x30;
        if (var_5 != 0) {
            if (M2C_FIELD((arg0 + temp_4), s32 *, 0xA0) == 0) {
                M2C_FIELD(arg0, s32 *, 0x134) = arg1;
                temp_2_2 = func_0040FFA8__001237D4(temp_4 + arg0 + 0x94, var_5);
                M2C_FIELD(arg0, void **, 0x12C) = temp_2_2;
                if (M2C_FIELD(temp_2_2, s8 *, 0x3B0) == 0) {
                    M2C_FIELD(arg0, void **, 0x12C) = NULL;
                }
                return 1;
            }
            
            return 0;
        }
        goto block_8;
    }
block_8:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_001237D4);
#endif
