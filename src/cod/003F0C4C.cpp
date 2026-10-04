#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0C4C);

extern "C" s8 func_003EDD10__003F0CA4(void *) __asm__("func_003EDD10");
extern "C" void func_003F0CA4(void *arg0)
{
  if (!((*((u32 *) (4 + ((u8 *) arg0)))) & 0x400000))
  {
    func_003EDD10__003F0CA4(arg0);
    *((s32 *) (0x200 + ((u8 *) arg0))) = 0;
    *((s32 *) (((u8 *) arg0) + 0x204)) = 0;
  }
}

INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0CE8);

INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0DD0);

INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0E24);

INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0E54);

INCLUDE_ASM("asm/nonmatchings/cod/003F0C4C", func_003F0E84);
