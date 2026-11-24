#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DE140", func_003DE140);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003DE2A0(s32 arg0, s32 arg1) {
    if (!(arg1 & 1)) {

    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DE140", func_003DE2A0);
#endif
