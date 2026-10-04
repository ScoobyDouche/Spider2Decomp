#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003990EC);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039923C);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039928C);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399410);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399498);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003994F4);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_003996FC);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_0039974C);

extern "C" M2C_UNK func_002EFFC8(s32);
extern "C" void func_00399838(void *arg0);

extern "C" void func_00399808(s32 arg0) {
    func_002EFFC8(arg0 + 0x28);
    func_00399838(arg0);
}

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C80E4(void *);
extern "C" void func_00399838(void *arg0)
{
  s32 temp_4;
  void *temp_16;
  temp_16 = *((void **) (((s8 *) arg0) + 0x24));
  if (temp_16 != NULL)
  {
    func_003C80E4(temp_16);
    temp_4 = *((s32 *) (((s8 *) temp_16) + 4));
    if (temp_4 != 0)
    {
      func_001395AC(temp_4, 0xC);
    }
    func_003C7EF0(temp_16);
  }
  *((void **) (((s8 *) arg0) + 0x24)) = NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399894);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399968);

extern "C" s32 func_00399B54(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0x2C))) {
        return M2C_FIELD(arg0, s32 *, 0x28) + ((arg1 & 0xFFFF) * 0x30);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399B88);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399C4C);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399D14);

INCLUDE_ASM("asm/nonmatchings/cod/003990EC", func_00399D50);

INCLUDE_RODATA("asm/nonmatchings/cod/003990EC", D_0065A190);
