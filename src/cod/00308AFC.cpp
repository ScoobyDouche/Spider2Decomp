#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00308AFC);

extern "C" s32 func_0040FD8C(s32);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;
extern "C" void func_003099E4(void *arg0)
{
  s32 temp_2;
  temp_2 = func_0040FD8C(arg0 + 0x198);
  if (temp_2 != 0)
  {
    func_00430ACC(D_005E2710 + 0xA8, temp_2);
  }
  *((s32 *) (((s8 *) arg0) + 0x198)) = 0;
}

extern "C" M2C_UNK func_00306C20();
extern "C" void func_003099E4(void *arg0);
extern "C" M2C_UNK func_003138CC(s32);
extern "C" M2C_UNK func_003390E4(s32);

extern "C" void func_00309A28(s32 arg0) {
    func_00306C20();
    func_003390E4(arg0 + 0x120);
    func_003099E4(arg0);
    func_003138CC(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_00648380);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_00648390);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A4);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483AC);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B4);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B8);

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00309A64);

/* ghidra */
typedef void code(...);
extern "C" int D_005E1988;

extern "C" void func_00309F14(int param_1)
{
  int iVar1;
  if (!((*((int *) (0xd4 + param_1))) == 0))
  {
    *((u32 *) ((*((int *) (0xd4 + param_1))) + 0xd0)) = *((u32 *) (0xd0 + param_1));
  }
  else
  {
    if (D_005E1988 != param_1)
    {
      iVar1 = *((int *) (param_1 + 0xd0));
      goto LAB_00309f44;
    }
    D_005E1988 = *((int *) (param_1 + 0xd0));
  }
  iVar1 = *((int *) (0xd0 + param_1));
  LAB_00309f44:
  if (!(!(!(!(!(!(!(!(!(!(iVar1 == 0)))))))))))
  {
    *((u32 *) (param_1 + 0xd4)) = 0;
  }
  else
  {
    *((u32 *) (0xd4 + iVar1)) = *((u32 *) (0xd4 + param_1));
    *((s32 *) (0xd4 + param_1)) = 0;
  }

  *((s32 *) (0xd0 + param_1)) = 0;
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483C4);

/* m2c --context */
extern "C" s32 * func_00313808__00309F60(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_00328B3C__00309F60(s32) __asm__("func_00328B3C");
extern "C" void func_003B239C__00309F60(void *) __asm__("func_003B239C");
extern "C" s32 D_005E1CB8__00309F60 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064B480__00309F60 __asm__("D_0064B480");

extern "C" s32 *func_00309F60(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__00309F60(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0) = &D_0064B480__00309F60;
    func_003B239C__00309F60(arg0 + 0xD8);
    M2C_SFIELD(arg0, s32 *, 0xFC) = 0;
    if (D_005E1CB8__00309F60 == 0) {
        func_00328B3C__00309F60((s32) ((void *)"switch_obj::switch_obj(const entity_id &, unsigned int = 0)"));
    }
    return (s32 *) arg0;
}

extern "C" int func_00309FBC(void) {
    return 0;
}

extern "C" void func_00309FC4(void) {
}
