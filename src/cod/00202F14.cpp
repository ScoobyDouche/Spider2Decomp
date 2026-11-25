#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0020260C__00202F14(void *, void *, void *, s32) __asm__("func_0020260C");
extern "C" f32 D_00638C54__00202F14 __asm__("D_00638C54");

extern "C" void func_00202F14(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;

    func_0020260C__00202F14(arg0, (void *) arg1, (void *) arg2, 0);
    M2C_FIELD(arg0, s32 *, 0x68) = arg3;
    temp_2 = arg0 + 0x6C;
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) M2C_FIELD(arg4, f32 *, 0);
    temp_f1 = M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x6C);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = D_00638C54__00202F14 / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_FIELD(arg0, f32 *, 0x78) = fparg0;
    if (M2C_FIELD(arg0, s32 *, 0x68) < 2) {
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x84) = fparg2;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x91) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00202F14", func_00202F14);
#endif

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
