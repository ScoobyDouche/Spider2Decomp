#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001414F8", func_001414F8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E174__00141BDC(void *) __asm__("func_0013E174");
extern "C" void func_0021A224__00141BDC(void *, s32, void *, void *, s32) __asm__("func_0021A224");
extern "C" void func_00141BDC(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 var_2;
    u8 temp_3;

    M2C_FIELD(arg0, u8 *, 0x145) = 0U;
    if (M2C_FIELD(arg0, s8 *, 0x141) != 0) {
        var_2 = arg3;
        if (var_2 == 0) {
            var_2 = func_0013E174__00141BDC(arg0);
        }
        func_0021A224__00141BDC(M2C_FIELD(arg0, void **, 0x24), (s32) arg0, (void *) var_2, (arg2 != NULL) ? arg2 : (arg0 + 0xC4), arg1);
        M2C_FIELD(arg0, u8 *, 0x145) = 1U;
    }
    temp_3 = M2C_FIELD(arg0, u8 *, 0x145);
    if (temp_3 != M2C_FIELD(arg0, u8 *, 0x144)) {
        M2C_FIELD(arg0, u8 *, 0x144) = temp_3;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001414F8", func_00141BDC);
#endif
