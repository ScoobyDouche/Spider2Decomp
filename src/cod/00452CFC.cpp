#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00452CFC);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453858);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004538E0);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453A34);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453C68);

extern "C" void func_00453D24(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453D2C);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00453F5C);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_0045408C);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00454298);

/* ghidra */
typedef void code_0045435C(...);

extern "C" void *func_0045435C(void *param_1, u16 param_2)
{
  int *piVar1;
  int iVar2;
  iVar2 = 0;
  if ((*((int *) (((int) param_1) + 0xc))) > 0)
  {
    __typeof__((int) param_1) xtmp_0 = (int) param_1;
    piVar1 = *((int **) (xtmp_0 + 8));
    do
    {
      if (((u32) (*((u16 *) (0x50 + (*piVar1))))) == (param_2 & 0xffffU))
      {
        return (void *) (*piVar1);
      }
      iVar2 = 1 + iVar2;
      piVar1 = 1 + piVar1;
    }
    while ((*((int *) (((int) param_1) + 0xc))) > iVar2);
  }
  return (void *) 0x0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004543A0);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00454658);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004565D4);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456704);

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044DEEC();

extern "C" void func_0045698C(s32 arg0, s32 arg1) {
    func_0044DEEC();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004569D0);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456DBC);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00456F30);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_004574E4);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457524);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457594);

INCLUDE_ASM("asm/nonmatchings/cod/00452CFC", func_00457848);
