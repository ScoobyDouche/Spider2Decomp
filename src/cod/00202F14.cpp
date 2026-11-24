#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00202F14", func_00202F14);

INCLUDE_RODATA("asm/nonmatchings/cod/00202F14", D_00638C54);

INCLUDE_ASM("asm/nonmatchings/cod/00202F14", func_00203034);

extern "C" M2C_UNK func_00202D4C();

extern "C" void func_002037F0(void) {
    func_00202D4C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00202DA0__0020380C(void *) __asm__("func_00202DA0");
extern "C" void func_0020380C(void *arg0) {
    f32 temp_f0;
    f32 var_f2;
    s32 temp_3;

    func_00202DA0__0020380C(arg0);
    temp_f0 = M2C_SFIELD(arg0, f32 *, 0x78);
    temp_3 = M2C_SFIELD(arg0, s32 *, 0x68);
    var_f2 = temp_f0;
    M2C_SFIELD(arg0, s8 *, 0x90) = 0;
    M2C_SFIELD(arg0, s32 *, 0x7C) = 0;
    M2C_SFIELD(arg0, f32 *, 0x88) = (f32) -(temp_f0 * 0.5f);
    if (temp_3 >= 2) {
        var_f2 /= (f32) (temp_3 - 1);
    }
    M2C_SFIELD(arg0, f32 *, 0x8C) = var_f2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00202F14", func_0020380C);
#endif
