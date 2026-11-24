#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00373ADC", func_00373ADC);

INCLUDE_RODATA("asm/nonmatchings/cod/00373ADC", D_006550C0);

INCLUDE_ASM("asm/nonmatchings/cod/00373ADC", func_00373BAC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00457DD0__00373CCC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00373CCC(s32, void *) __asm__("func_00457E14");
extern "C" void func_00373CCC(void *arg0, s32 arg1, s32 arg2) {
    func_00457E14__00373CCC((s32) (arg0 + 0x120), (void *) arg1);
    M2C_FIELD(arg0, s32 *, 0x12C) = arg2;
    M2C_FIELD(arg0, s8 *, 0x17A) = 0;
    M2C_FIELD(arg0, s8 *, 0x178) = 1;
    func_00457DD0__00373CCC(arg1, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373ADC", func_00373CCC);
#endif
