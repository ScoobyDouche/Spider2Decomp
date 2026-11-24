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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00313808__00307424(void *, s32, s32) __asm__("func_00313808");
extern "C" void func_003B239C__00307424(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_00307134__00307424(void *) __asm__("func_00307134");
extern "C" s32 D_005E1CB8__00307424 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064B9D0__00307424 __asm__("D_0064B9D0");

extern "C" s32 *func_00307424(void *arg0, s32 arg1, s32 arg2) {
    void *temp_16;
    void *temp_17;

    temp_16 = arg0 + 0x120;
    func_00313808__00307424(arg0, arg1, arg2);
    temp_17 = arg0 + 0x140;
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    M2C_FIELD(arg0, s8 *, 0xF1) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064B9D0__00307424;
    M2C_FIELD(arg0, s8 *, 0xF2) = 0;
    M2C_FIELD(arg0, s8 *, 0xF3) = 0;
    M2C_FIELD(arg0, s8 *, 0xF4) = 0;
    M2C_FIELD(arg0, s8 *, 0xF5) = 0;
    M2C_FIELD(arg0, s8 *, 0xF6) = 0;
    M2C_FIELD(arg0, s8 *, 0xF7) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    func_003B239C__00307424(temp_16);
    func_003B239C__00307424(temp_17);
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(temp_16, s32 *, 0x44) = 0;
    M2C_FIELD(temp_16, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_16, s32 *, 0x48) = 0;
    func_003B239C__00307424(temp_17);
    M2C_FIELD(temp_17, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    func_003B239C__00307424(temp_16);
    M2C_FIELD(temp_16, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_16, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(temp_16, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x184) = 0;
    M2C_FIELD(temp_16, s32 *, 0x60) = 5;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    if (D_005E1CB8__00307424 == 0) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        func_00307134__00307424(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_00307424);
#endif

extern "C" int func_00307524(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00306690", func_0030752C);
