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

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00309F14);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483C4);

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00309F60);

extern "C" int func_00309FBC(void) {
    return 0;
}

extern "C" void func_00309FC4(void) {
}
