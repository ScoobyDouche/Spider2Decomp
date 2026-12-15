#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2 on to func_00313808 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0033BC90(...);
extern "C" int D_005E1CB8__0033BC90 __asm__("D_005E1CB8");
extern "C" u8 D_0064FB48__0033BC90 __asm__("D_0064FB48");
extern "C" s32 * func_00313808__0033BC90(s32, s32, s32) __asm__("func_00313808");

extern "C" s32 func_0033BC90(s32 param_1, s32 arg1, s32 arg2) {
  bool bVar1;
  u32 *puVar2;
  
  func_00313808__0033BC90(param_1, arg1, arg2);
  puVar2 = (u32 *)param_1;
  *(u8 *)(puVar2 + 0x34) = 0;
  bVar1 = D_005E1CB8__0033BC90 == 0;
  *puVar2 = &D_0064FB48__0033BC90;
  if (bVar1) {
    *(u8 *)(puVar2 + 0x34) = 0;
    puVar2[0x35] = 0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033BC90", func_0033BC90);
#endif

extern "C" M2C_UNK func_00313884__0033BCDC(void *, s32) __asm__("func_00313884");
extern "C" M2C_UNK D_0064FB48__0033BCDC __asm__("D_0064FB48");

extern "C" void func_0033BCDC(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0064FB48__0033BCDC;
    func_00313884__0033BCDC(arg0, arg1);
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
