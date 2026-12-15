#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002333E8(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;
    void *temp_3;

    temp_2 = arg0 + 0x1C;
    temp_3 = arg0 + 0x28;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x34) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg2;
    M2C_FIELD(arg0, f32 *, 0x44) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x48) = fparg4;
    M2C_FIELD(arg0, s32 *, 0x60) = arg3;
    M2C_FIELD(arg0, s32 *, 0x68) = arg4;
    M2C_FIELD(arg0, s32 *, 0x64) = arg5;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x28);
    temp_f0 = M2C_FIELD(temp_3, f32 *, 4);
    temp_f1 = M2C_FIELD(temp_3, f32 *, 8);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x28) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) (M2C_FIELD(temp_3, f32 *, 8) * temp_f2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_002333E8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_002334C8);

extern "C" void func_00233C0C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

extern "C" M2C_UNK func_00233200__00233C44(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F8B8__00233C44 __asm__("D_0063F8B8");

extern "C" void *func_00233C44(void *arg0, s32 arg1) {
    func_00233200__00233C44(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8B8__00233C44;
    return arg0;
}

extern "C" M2C_UNK func_0023324C__00233C78(void *, s32) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F8B8__00233C78 __asm__("D_0063F8B8");

extern "C" void func_00233C78(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8B8__00233C78;
    func_0023324C__00233C78(arg0, arg1);
}

extern "C" void func_00233CA0(void *arg0, void *arg1, s32 arg2, f32 fparg0)
{
  void *temp_2;
  temp_2 = 0x1C + arg0;
  *((f32 *) (((s8 *) arg0) + 0x1C)) = (f32) (*((f32 *) (((s32 *) arg1) + 0)));
  *((f32 *) (4 + ((u8 *) temp_2))) = (f32) (*((f32 *) (4 + ((u8 *) arg1))));
  *((f32 *) (((u8 *) temp_2) + 8)) = (f32) (*((f32 *) (8 + ((u8 *) arg1))));
  *((f32 *) (((s8 *) arg0) + 0x28)) = fparg0;
  *((u32 *) (((s8 *) arg0) + 0x2C)) = arg2;
}
