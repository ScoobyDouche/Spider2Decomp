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

INCLUDE_ASM("asm/nonmatchings/cod/00121DB4", func_00123528);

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
