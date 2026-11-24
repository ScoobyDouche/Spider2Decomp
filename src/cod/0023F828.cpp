#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0023F828", func_0023F828);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_004311D0__00240124(s32, s32) __asm__("func_004311D0");
extern "C" s32 D_005E2710__00240124 __asm__("D_005E2710");

extern "C" void func_00240124(s32 arg0, u32 arg1, s32 *arg2) {
    s32 var_2;
    void *temp_2;

    if (arg1 < 5U) {
        temp_2 = func_004311D0__00240124(D_005E2710__00240124 + 0xA8, *arg2);
        if (temp_2 != NULL) {
            var_2 = M2C_FIELD(temp_2, s32 *, 0x38);
        } else {
            var_2 = 0;
        }
        M2C_FIELD(((arg1 * 4) + arg0), s32 *, 0x19C) = var_2;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0023F828", func_00240124);
#endif
