#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_002333E8);

INCLUDE_ASM("asm/nonmatchings/cod/002333E8", func_002334C8);

extern "C" void func_00233C0C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

extern "C" M2C_UNK func_00233200__00233C44(void *) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F8B8__00233C44 __asm__("D_0063F8B8");

extern "C" void *func_00233C44(void *arg0) {
    func_00233200__00233C44(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8B8__00233C44;
    return arg0;
}

extern "C" M2C_UNK func_0023324C__00233C78(void *) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F8B8__00233C78 __asm__("D_0063F8B8");

extern "C" void func_00233C78(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8B8__00233C78;
    func_0023324C__00233C78(arg0);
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
