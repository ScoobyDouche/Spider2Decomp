#include "common.h"

extern "C" u8 D_0063F6D0__00236150 __asm__("D_0063F6D0");
extern "C" void func_00235864__00236150() __asm__("func_00235864");
extern "C" s32 func_00236150(s32 param_1) {
  int pad[4];
  func_00235864__00236150();
  int iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0x30) = 0;
  *(u32 *)(iVar1 + 0x34) = 0;
  *(u32 *)(iVar1 + 0x3c) = 0;
  *(u8 **)(iVar1 + 0x18) = &D_0063F6D0__00236150;
  return param_1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00236150", func_00236190);
