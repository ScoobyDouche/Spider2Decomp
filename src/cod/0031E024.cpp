#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E024);

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E30C);

extern "C" M2C_UNK func_00314334();
extern "C" M2C_UNK func_0031DF68(s32, M2C_UNK);

extern "C" void func_0031E454(s32 arg0) {
    func_00314334();
    func_0031DF68(arg0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0031E024", D_00649160);

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E484);

struct Unk0031E504_0;
struct Unk0031E504_1;
struct Unk0031E504_0 {
    int f0;
    int f4;
    int f8;
    int fC;
    float f10;
    int f14;
    char f18;
};
struct Unk0031E504_1 {
    int f0;
};

extern "C" Unk0031E504_0* func_0031E504(Unk0031E504_0* a4, int a5, Unk0031E504_1* a6, float f12) {
    a4->f14 = 0;
    a4->fC = a5;
    a4->f10 = f12;
    a4->f18 = 0;
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    a4->f14 = a6->f0;
    return a4;
}

extern "C" M2C_UNK func_003C7EF0__0031E530(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0031E530(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0031E530(arg0, temp_5);
    }
}

extern "C" s32 func_0031E554(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x18) != 0) {
        var_3 = M2C_FIELD(arg0, u8 *, 0x17) != 0;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E570);

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E848);

/* ghidra */
typedef void code(...);
extern "C" int D_005E1BFC;
extern "C" int D_005E1C00;

extern "C" void func_0031E8F0(int param_1)
{
  int iVar1;
  if (!((*((int *) (0x94 + param_1))) == 0))
  {
    *((u32 *) ((*((int *) (param_1 + 0x94))) + 0x90)) = *((u32 *) (param_1 + 0x90));
  }
  else
  {
    if (D_005E1BFC == param_1)
    {
      D_005E1BFC = *((int *) (param_1 + 0x90));
    }
    else
    {
      if (D_005E1C00 != param_1)
      {
        iVar1 = *((int *) (param_1 + 0x90));
        goto LAB_0031e938;
      }
      D_005E1C00 = *((int *) (param_1 + 0x90));
    }
  }
  iVar1 = *((int *) (param_1 + 0x90));
  LAB_0031e938:
  if (iVar1 == 0)
  {
    *((u32 *) (0x94 + param_1)) = 0;
  }
  else
  {
    *((u32 *) (iVar1 + 0x94)) = *((u32 *) (0x94 + param_1));
    *((u32 *) (param_1 + 0x94)) = 0;
  }

  *((u32 *) (param_1 + 0x90)) = 0;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E954);

extern "C" M2C_UNK func_00310D24();
extern "C" M2C_UNK func_0031E848(s32);

extern "C" void func_0031EB90(s32 arg0) {
    func_00310D24();
    func_0031E848(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031EBBC);

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031EBFC);

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031ECE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0031E024", D_00649180);
