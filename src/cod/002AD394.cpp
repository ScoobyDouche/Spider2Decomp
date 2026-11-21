#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AD394);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AD8D8);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002ADE08);

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_00644168);

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002ADF40);

/* ghidra */
typedef void code(...);
extern "C" u8 D_00646B90;
extern "C" s32 * func_00202480__002AE510() __asm__("func_00202480");

extern "C" s32 func_002AE510(s32 param_1) {
  int iVar1;
  
  func_00202480__002AE510();
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x6d) = 0;
  *(u32 *)(iVar1 + 0x68) = 0;
  *(u8 *)(iVar1 + 0x6c) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_00646B90;
  return param_1;
}

INCLUDE_ASM("asm/nonmatchings/cod/002AD394", func_002AE550);

typedef void *code_002AE704(...);
typedef void code2_002AE704(void *, f32);
extern "C" void func_00202D4C__002AE704(void *) __asm__("func_00202D4C");
extern "C" char *func_00419D04__002AE704(u32 *) __asm__("func_00419D04");

extern "C" void func_002AE704(char *param_1) {
  int *piVar2;
  char *p;
  u32 auStack_20 [4];

  piVar2 = (int *)(**(code_002AE704 **)(*(int *)(param_1 + 0x10) + 0x6c))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  auStack_20[0] = (u32)(**(code_002AE704 **)(*piVar2 + 0x48c))((char *)piVar2 + *(short *)(*piVar2 + 0x488),0);
  p = func_00419D04__002AE704(auStack_20);
  if (p != 0) {
    int iVar1 = *(int *)(p + 0x70);
    (**(code2_002AE704 **)(iVar1 + 0x1c))(p + *(short *)(iVar1 + 0x18), 0.0f);
  }
  func_00202D4C__002AE704(param_1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_006441F0);

INCLUDE_RODATA("asm/nonmatchings/cod/002AD394", D_006441F8);
