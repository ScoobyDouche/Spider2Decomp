#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001919F8", func_001919F8);

extern "C" M2C_UNK func_0018EC48();
extern "C" M2C_UNK func_001C8BA0(s32);

extern "C" void func_00191BE0(s32 arg0) {
    func_0018EC48();
    func_001C8BA0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001919F8", func_00191C0C);

INCLUDE_ASM("asm/nonmatchings/cod/001919F8", func_00191C74);

INCLUDE_ASM("asm/nonmatchings/cod/001919F8", func_00191D18);

INCLUDE_ASM("asm/nonmatchings/cod/001919F8", func_00191D94);

extern "C" M2C_UNK func_0041E9C8__00191DD0(s32, s32) __asm__("func_0041E9C8");
extern "C" M2C_UNK func_00466C90__00191DD0(s32, s32) __asm__("func_00466C90");
extern "C" M2C_UNK func_00466F38__00191DD0() __asm__("func_00466F38");
extern "C" void func_00191DD0(void *arg0)
{
  s32 temp_4_2;
  s32 temp_4;
  u32 temp_5;
  temp_4 = *((s32 *) (((u8 *) arg0) + 0xE8));
  if (temp_4 != (-1))
  {
    func_00466C90__00191DD0(temp_4, *((s32 *) (((s8 *) arg0) + 0xDC)));
    func_00466F38__00191DD0();
  }
  temp_4_2 = *((s32 *) (0xD8 + ((s8 *) arg0)));
  if (0 != temp_4_2)
  {
    temp_5 = *((u32 *) (((s8 *) arg0) + 0xDC));
    if (temp_5 != 0)
    {
      func_0041E9C8__00191DD0(temp_4_2, temp_5);
    }
  }
  *((s32 *) (((s8 *) arg0) + 0xDC)) = 0;
  *((s32 *) (((s8 *) arg0) + 0xD8)) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001919F8", func_00191E38);
