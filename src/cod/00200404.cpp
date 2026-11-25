#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0010B3AC__00200404(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_001FFDA0__00200404(void *, s32, s32, s32, f32) __asm__("func_001FFDA0");
extern "C" s32 func_0040FD8C__00200404(void *) __asm__("func_0040FD8C");
extern "C" f32 D_00638BAC__00200404 __asm__("D_00638BAC");

extern "C" void func_00200404(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;

    func_001FFDA0__00200404(arg0, arg3, arg4, arg5, fparg1);
    temp_2 = arg0 + 0x60;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x60);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = D_00638BAC__00200404 / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x60) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_FIELD(arg0, f32 *, 0x6C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    func_0010B3AC__00200404(sp, func_0040FD8C__00200404(arg0 + 0x50), 1);
    temp_2_2 = arg0 + 0x54;
    M2C_FIELD(arg0, f32 *, 0x54) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200404", func_00200404);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00200404", D_00638BAC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001FFDA0__00200514(void *, s32, s32, s32, f32) __asm__("func_001FFDA0");
extern "C" void func_00200514(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;

    func_001FFDA0__00200514(arg0, arg3, arg4, arg5, fparg1);
    temp_2 = arg0 + 0x60;
    M2C_SFIELD(arg0, f32 *, 0x60) = (f32) M2C_SFIELD(arg2, f32 *, 0);
    temp_f1 = M2C_SFIELD(arg2, f32 *, 4);
    M2C_SFIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_SFIELD(arg2, f32 *, 8);
    M2C_SFIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_SFIELD(arg0, f32 *, 0x60);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_SFIELD(arg0, f32 *, 0x60) = (f32) (temp_f3 * temp_f2);
        M2C_SFIELD(temp_2, f32 *, 4) = (f32) (M2C_SFIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_SFIELD(temp_2, f32 *, 8) = (f32) (M2C_SFIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_SFIELD(arg0, f32 *, 0x6C) = fparg0;
    temp_2_2 = arg0 + 0x54;
    M2C_SFIELD(arg0, s32 *, 0x50) = 0;
    M2C_SFIELD(arg0, f32 *, 0x54) = (f32) M2C_SFIELD(arg1, f32 *, 0);
    M2C_SFIELD(temp_2_2, f32 *, 4) = (f32) M2C_SFIELD(arg1, f32 *, 4);
    M2C_SFIELD(temp_2_2, f32 *, 8) = (f32) M2C_SFIELD(arg1, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200404", func_00200514);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00200404", func_0020060C);
