#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2, arg3, arg4, arg5, arg6, arg7 on to func_0055B388 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_0055B388__003EBCD0(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0055B388");
extern "C" s32 func_0058BF5C__003EBCD0(M2C_UNK *, void *) __asm__("func_0058BF5C");
extern "C" M2C_UNK D_00661970__003EBCD0 __asm__("D_00661970");

extern "C" s32 func_003EBCD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s64 sp[950];
    s32 temp_2;
    s32 var_17;
    void *var_16;

    temp_2 = func_0055B388__003EBCD0((s32) sp, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    if (temp_2 >= 0) {
        goto block_3;
    }
    return 0;
block_2:
    return 1;
block_3:
    var_17 = 0;
    if (temp_2 <= 0) {
        goto block_7;
    }
    var_16 = sp;
loop_5:
    var_17 += 1;
    if (func_0058BF5C__003EBCD0(&D_00661970__003EBCD0, var_16) == 0) {
        goto block_2;
    }
    var_16 += 0x4C;
    if (var_17 < temp_2) {
        goto loop_5;
    }
block_7:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EBCD0", func_003EBCD0);
#endif
