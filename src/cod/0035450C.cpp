#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_003545FC__0035450C(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" s32 func_00457E60__0035450C(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_00651D58__0035450C __asm__("D_00651D58");

extern "C" void func_0035450C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_5;

    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_00457E60__0035450C((s32) (arg0 + 4), (s32) &D_00651D58__0035450C);
    if (arg1 == 1) {
        goto block_9;
    }
    if (arg1 < 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (arg1 == 0) {
        goto block_8;
    }
    goto block_12;
block_6:
    if (arg1 == 2) {
        goto block_11;
    }
    goto block_12;
block_8:
    var_5 = 8;
    goto block_10;
block_9:
    var_5 = 9;
block_10:
    func_003545FC__0035450C(arg0, var_5, 0x11, 1);
    goto block_12;
block_11:
    func_003545FC__0035450C(arg0, 0xA, 0x11, 1);
block_12:
    if (arg2 == 0) {
        goto block_14;
    }
    func_003545FC__0035450C(arg0, 0xC, 0xB, 2);
block_14:
    if (arg3 == 0) {
        goto block_16;
    }
    func_003545FC__0035450C(arg0, 0xF, 2, 3);
block_16:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035450C", func_0035450C);
#endif
