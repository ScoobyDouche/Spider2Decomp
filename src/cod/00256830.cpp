#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002566C8__00256830(void *, void *, s32, s32, f32, f32, f32) __asm__("func_002566C8");
extern "C" M2C_UNK D_00643770__00256830 __asm__("D_00643770");
extern "C" M2C_UNK D_00643780__00256830 __asm__("D_00643780");

extern "C" void func_00256830(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    func_002566C8__00256830(&D_00643780__00256830, &D_00643770__00256830, 2, 0, fparg0, fparg1, fparg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256830", func_00256830);
#endif
