#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033BC90", func_0033BC90);

extern "C" M2C_UNK func_00313884__0033BCDC(void *) __asm__("func_00313884");
extern "C" M2C_UNK D_0064FB48__0033BCDC __asm__("D_0064FB48");

extern "C" void func_0033BCDC(M2C_UNK **arg0) {
    *arg0 = &D_0064FB48__0033BCDC;
    func_00313884__0033BCDC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0033BC90", func_0033BD04);

/* ghidra */
typedef s32 code(...);

extern "C" s32 func_0033BEB8(int param_1)
{
  int *piVar1;
  s32 uVar2;
  piVar1 = *((int **) (param_1 + 0xd4));
  if (!((piVar1 == ((int *) 0x0)) || ((piVar1[1] & 0x200U) == 0)))
  {
    uVar2 = (*(*((code **) ((*piVar1) + 0x3c4))))(((int) piVar1) + ((int) (*((short *) ((*piVar1) + 0x3c0)))));
  }
  else
  {
    uVar2 = 0;
  }
  return uVar2;
}
