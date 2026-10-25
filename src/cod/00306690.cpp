#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306690);

extern "C" void func_003067A4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_003067AC);

extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00306B70(s32 arg0) {
    func_00457DD0(arg0 + 0x34, 2);
    func_00457DD0(arg0 + 0x40, 2);
    func_00457DD0(arg0 + 0x4C, 2);
    func_00457DD0(arg0 + 0x58, 2);
}

extern "C" void func_00306C20__00306BC0(void *) __asm__("func_00306C20");
extern "C" void *D_005E1978__00306BC0 __asm__("D_005E1978");
extern "C" void *D_005E197C__00306BC0 __asm__("D_005E197C");

extern "C" void func_00306BC0(void *arg0) {
    void *temp_2;

    func_00306C20__00306BC0(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E197C__00306BC0;
        D_005E197C__00306BC0 = arg0;
    } else {
        M2C_FIELD(arg0, void **, 0xD0) = (void *) D_005E1978__00306BC0;
        D_005E1978__00306BC0 = arg0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0xD0);
    if (temp_2 != NULL) {
        M2C_FIELD(temp_2, void **, 0xD4) = arg0;
    }
}

/* ghidra */
typedef void code(...);
extern "C" int D_005E1978;
extern "C" int D_005E197C;

extern "C" void func_00306C20(int param_1)
{
  int iVar1;
  if (!(0 == (*((int *) (param_1 + 0xd4)))))
  {
    *((s32 *) ((*((int *) (param_1 + 0xd4))) + 0xd0)) = *((s32 *) (0xd0 + param_1));
  }
  else
  {
    if (D_005E1978 == param_1)
    {
      D_005E1978 = *((int *) (0xd0 + param_1));
    }
    else
    {
      if (D_005E197C != param_1)
      {
        iVar1 = *((int *) (0xd0 + param_1));
        goto LAB_00306c68;
      }
      D_005E197C = *((int *) (0xd0 + param_1));
    }
  }
  iVar1 = *((int *) (0xd0 + param_1));
  LAB_00306c68:
  if (!(!(!(iVar1 == 0))))
  {
    *((s32 *) (iVar1 + 0xd4)) = *((s32 *) (param_1 + 0xd4));
    *((s32 *) (param_1 + 0xd4)) = 0;
  }
  else
  {
    *((s32 *) (param_1 + 0xd4)) = 0;
  }

  *((u32 *) (param_1 + 0xd0)) = 0;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306C84);

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00306FF4);

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00307134);

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00307424);

extern "C" int func_00307524(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_0030752C);
