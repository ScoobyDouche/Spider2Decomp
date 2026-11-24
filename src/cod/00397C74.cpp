#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" f32 *D_005E2574__00397C74 __asm__("D_005E2574");

extern "C" f32 func_00397C74(void *arg0) {
    return (f32) (((s32) *D_005E2574__00397C74 % 86400) - (M2C_FIELD(arg0, s32 *, 0xE8) * 0x708)) * 0.00055555557f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00397C74", func_00397C74);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00397C74", func_00397CCC);
