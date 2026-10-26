#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329594);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_003299A0);

/* ghidra */
typedef void code(...);
extern "C" int * D_005E1DDC;
extern "C" int * D_005E1DD8;
extern "C" void func_00329AF8__00329A74(void *) __asm__("func_00329AF8");
extern "C" s32 func_00331148__00329A74(void *) __asm__("func_00331148");

extern "C" void func_00329A74(int *param_1)
{
  int iVar1;
  func_00329AF8__00329A74(param_1);
  if (!(((((*((char *) (((int) param_1) + 0x27))) == '\0') && ((*((char *) (((int) param_1) + 0x25))) == '\0')) && ((*((char *) (((int) param_1) + 0x29))) == '\0')) && ((iVar1 = func_00331148__00329A74(param_1), iVar1 == 0))))
  {
    *param_1 = (int) D_005E1DDC;
    D_005E1DDC = param_1;
  }
  else
  {
    *param_1 = (int) D_005E1DD8;
    D_005E1DD8 = param_1;
  }
  if ((*param_1) != 0)
  {
    *((int **) ((*param_1) + 4)) = param_1;
  }
  return;
}

/* ghidra */
typedef void code(...);
extern "C" int * D_005E1DD8;
extern "C" int * D_005E1DDC;

extern "C" void func_00329AF8(int *param_1)
{
  int iVar1;
  if (!(((int *) param_1[1]) == ((int *) 0x0)))
  {
    *((int *) param_1[1]) = *param_1;
  }
  else
  {
    if (D_005E1DD8 == param_1)
    {
      D_005E1DD8 = (int *) (*param_1);
    }
    else
    {
      if (D_005E1DDC != param_1)
      {
        iVar1 = *param_1;
        goto LAB_00329b40;
      }
      D_005E1DDC = (int *) (*param_1);
    }
  }
  iVar1 = *param_1;
  LAB_00329b40:
  if (!(iVar1 == 0))
  {
    *((int *) (iVar1 + 4)) = param_1[1];
    param_1[1] = 0;
  }
  else
  {
    param_1[1] = 0;
  }

  *param_1 = 0;
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00329594", D_00649BE8);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329B5C);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329EA8);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329F24);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032A1FC);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032A930);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032A9BC(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AA0C);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032AA90(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AAE0);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032AB64(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* m2c --context */
extern "C" s32 * func_0032A930__0032ABB4(void *, s32) __asm__("func_0032A930");
extern "C" s32 func_0032AA0C__0032ABB4(void *, s32) __asm__("func_0032AA0C");
extern "C" s32 func_0032AAE0__0032ABB4(void *, s32) __asm__("func_0032AAE0");
extern "C" void *func_003C7EA0__0032ABB4(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0032ABB4(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x27) != 0) && (M2C_FIELD(arg0, s32 **, 0x14) == NULL)) {
        M2C_FIELD(arg0, s32 **, 0x14) = func_0032A930__0032ABB4(func_003C7EA0__0032ABB4(0x44), arg1);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x25) != 0) && (M2C_FIELD(arg0, s32 *, 0x18) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_0032AA0C__0032ABB4(func_003C7EA0__0032ABB4(0x40), arg1);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x29) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = func_0032AAE0__0032ABB4(func_003C7EA0__0032ABB4(0x4C), arg1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AC6C);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032ACFC);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AD44);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AEC8);

extern "C" void func_0032B068(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x25) != 0) {
        M2C_FIELD(arg0, s8 *, 0x24) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032B080);

INCLUDE_RODATA("asm/nonmatchings/cod/00329594", D_00649BFC);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032B0C8);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032C380);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032DB88);
