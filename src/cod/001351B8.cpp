#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/001351B8", func_001351B8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00132BCC__00135AF8(void *) __asm__("func_00132BCC");
extern "C" void func_00135B54__00135AF8(void *, s32, void *) __asm__("func_00135B54");
extern "C" s32 func_00324558__00135AF8(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_00135AF8(s32 arg0, s32 arg1, s32 arg2) {
    func_00135B54__00135AF8((void *) arg0, func_00324558__00135AF8(func_00132BCC__00135AF8((void *) arg0), arg1, 1), (void *) arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001351B8", func_00135AF8);
#endif
