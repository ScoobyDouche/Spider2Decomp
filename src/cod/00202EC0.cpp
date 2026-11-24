#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00202480__00202EC0(void *, s32) __asm__("func_00202480");
extern "C" s32 func_00457E60__00202EC0(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__00202EC0 __asm__("D_006385A0");
extern "C" M2C_UNK D_0063ED50__00202EC0 __asm__("D_0063ED50");

extern "C" s32 *func_00202EC0(void *arg0, s32 arg1) {
    func_00202480__00202EC0(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063ED50__00202EC0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_00457E60__00202EC0((s32) (arg0 + 0x50), (s32) &D_006385A0__00202EC0);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00202EC0", func_00202EC0);
#endif
