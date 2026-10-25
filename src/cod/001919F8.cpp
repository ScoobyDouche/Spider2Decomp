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

extern "C" void func_00191D94__00191C74(void *) __asm__("func_00191D94");
extern "C" void func_00192750__00191C74(void *) __asm__("func_00192750");
extern "C" void func_001C87AC__00191C74(void *) __asm__("func_001C87AC");
extern "C" void func_0058C688__00191C74(void *, s32, M2C_UNK) __asm__("func_0058C688");
extern "C" M2C_UNK D_0062D498__00191C74 __asm__("D_0062D498");
extern "C" void *func_00191C74(void *arg0, s32, s32, s32 arg3, s32 arg4)
{
  func_001C87AC__00191C74(arg0);
  *((s32 *) (((s8 *) arg0) + 0xE0)) = 0;
  *((s16 *) (((s8 *) arg0) + 0xE4)) = 0;
  *((M2C_UNK **) (((s8 *) arg0) + 0x10)) = &D_0062D498__00191C74;
  *((s8 *) (((s8 *) arg0) + 0xE7)) = 0;
  *((s8 *) (((s8 *) arg0) + 0xE6)) = 0;
  *((s8 *) (((s8 *) arg0) + 0x110)) = 0;
  func_0058C688__00191C74(arg0 + 0x58, arg3, 0x3F);
  *((s8 *) (((s8 *) arg0) + 0x97)) = 0;
  func_0058C688__00191C74(arg0 + 0x98, arg4, 0x3F);
  *((s8 *) (((s8 *) arg0) + 0xD7)) = 0;
  if ((*((s8 *) (((s8 *) arg0) + 0x58))) != 0)
  {
    func_00192750__00191C74(arg0);
  }
  func_00191D94__00191C74(arg0);
  return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001919F8", func_00191D18);

/* m2c --context */
extern "C" void func_00191D94(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = -1;
    M2C_FIELD(arg0, s32 *, 0xEC) = -1;
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
    M2C_FIELD(arg0, s32 *, 0xF4) = -1;
    M2C_FIELD(arg0, s32 *, 0xF8) = -1;
    M2C_FIELD(arg0, s32 *, 0xFC) = -1;
    M2C_FIELD(arg0, s32 *, 0x100) = -1;
    M2C_FIELD(arg0, s32 *, 0x104) = -1;
    M2C_FIELD(arg0, s32 *, 0x108) = -1;
    M2C_FIELD(arg0, s32 *, 0x10C) = -1;
}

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
