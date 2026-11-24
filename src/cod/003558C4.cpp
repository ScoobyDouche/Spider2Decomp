#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_003558C4);

INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_003559C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00355E00(void *arg0) {
    s16 temp_3;
    s32 temp_3_2;

    temp_3 = M2C_FIELD(arg0, s16 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_3_2 = temp_3 + 1;
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) (temp_3_2 - (((s32) ((temp_3_2 > -1) ? temp_3_2 : (temp_3 + 4)) >> 2) * 4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355E00);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355E30);

INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_00652588);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_00652598);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525A8);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525B8);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525C8);
