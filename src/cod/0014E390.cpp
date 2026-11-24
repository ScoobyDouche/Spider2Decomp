#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E390);

INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E6CC);

INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E82C);

INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014EAC8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0014C1E8__0014F384(void *, s32, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0014C1E8");
extern "C" void func_0014F384(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, s32 arg6, s32 arg7, s32 arg_sp0) {
    void *temp_2;

    func_0014C1E8__0014F384(arg0, (s32) arg1, arg4, arg5, arg6, 0, arg_sp0, 0.0f, fparg0);
    temp_2 = arg0 + 0x1D8;
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E4) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014F384);
#endif
