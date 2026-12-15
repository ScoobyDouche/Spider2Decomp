#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DE140", func_003DE140);

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003DE2A0(s32 arg0, s32 arg1) {
    s32 v = M2C_FIELD(arg0 + ((u32) arg1 >> 1), s8 *, 1);
    if (!(arg1 & 1)) {
        v >>= 4;
    }
    return v & 0xF;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE140", func_003DE2A0);
#endif
