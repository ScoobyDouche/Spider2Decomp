#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00328DC0);

INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_0032905C);

INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00329180);

INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_003292F0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00329558(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_5;

    temp_5 = arg1 * 2;
    return (s32) (M2C_FIELD(arg0, u8 *, 0x1B) & ((3 << temp_5) & 0xFF)) >> temp_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00329558);
#endif

extern "C" M2C_UNK func_0051F324();

extern "C" void func_00329578(void) {
    func_0051F324();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00328DC0", D_00649BB4);
