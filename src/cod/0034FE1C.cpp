#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0034FE1C);

/* m2c --context */
extern "C" void func_0034E098__0034FF38(void *) __asm__("func_0034E098");
extern "C" void func_0034FF38(void *arg0) {
    f32 temp_f0;
    void *temp_2;

    if (M2C_FIELD(arg0, s8 *, 0xA5) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x108) != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, void (**)(void *, f32, f32), 0xFC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xF8), M2C_FIELD(arg0, f32 *, 0x100), M2C_FIELD(arg0, f32 *, 0x104));
            temp_f0 = M2C_FIELD(arg0, f32 *, 0xFC);
            M2C_FIELD(arg0, f32 *, 0x78) = temp_f0;
            M2C_FIELD(arg0, f32 *, 0x7C) = temp_f0;
        }
        if ((M2C_FIELD(arg0, f32 *, 0x78) > 0.0f) && (M2C_FIELD(arg0, f32 *, 0x7C) > 0.0f)) {
            func_0034E098__0034FF38(arg0);
        }
    }
}

extern "C" void func_0034FFCC(void *arg0, f32 fparg0, f32 fparg1)
{
  *((u8 *) (((s8 *) arg0) + 0x108)) = 1;
  *((f32 *) (0x100 + ((u8 *) arg0))) = fparg0;
  *((f32 *) (((s8 *) arg0) + 0x104)) = fparg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0034FFE0);

extern "C" M2C_UNK func_00346754();
extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_00350110(void *arg0) {
    func_00346754();
    func_003C7EF0(M2C_FIELD(arg0, s32 *, 0x50));
    func_00457DD0(arg0 + 0x58, 2);
}

extern "C" M2C_UNK func_00350180();

extern "C" void func_00350148(void) {
    func_00350180();
}

extern "C" M2C_UNK func_0035024C();

extern "C" void func_00350164(void) {
    func_0035024C();
}

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_00350180);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0035024C);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003502C0);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003504C4);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003505D0);

/* m2c --context */
extern "C" void func_0035069C(void *arg0, s32 arg1) {
    void *temp_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x25) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x144)(arg0 + M2C_FIELD(temp_2, s16 *, 0x140), arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003506DC);

INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_00350710);

extern "C" s32 func_00350758(s32, u32 arg1, u8 arg2)
{
  u32 sp0;
  sp0 = arg1;
  *((s8 *) (0x3 + ((s8 *) (&sp0)))) = arg2 & 0xFF;
  return sp0;
}
