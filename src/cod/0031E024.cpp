#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E024);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code__0031E30C(...);
extern "C" u32 D_005DECF8__0031E30C __asm__("D_005DECF8");
extern "C" s32 * func_003054D4__0031E30C(void *, s32) __asm__("func_003054D4");
extern "C" void func_0031DF68__0031E30C(void *, void *) __asm__("func_0031DF68");
extern "C" s32 func_00419D04__0031E30C(void *) __asm__("func_00419D04");

extern "C" void func_0031E30C(s32 param_1) {
  bool bVar1;
  s32 lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  s32 uVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_40)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  piVar4 = (int *)param_1;
  if ((piVar4[1] & 1U) == 0) {
    uVar6 = 0;
    lVar2 = (**(code__0031E30C **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    if (lVar2 != 0) {
      lVar2 = (**(code__0031E30C **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      bVar1 = false;
      if (lVar2 != 0) {
        bVar1 = *(u32 **)((int)lVar2 + 0x14) == &D_005DECF8__0031E30C;
      }
      if (!bVar1) {
        iVar5 = 0xf;
        iVar3 = *piVar4;
        while( true ) {
          auStack_40[0] =
               (**(code__0031E30C **)(iVar3 + 0x48c))((int)piVar4 + (int)*(short *)(iVar3 + 0x488),iVar5);
          lVar2 = func_00419D04__0031E30C(auStack_40);
          if (lVar2 != 0) break;
LAB_0031e424:
          iVar5 = iVar5 + -1;
          if (iVar5 < 0) goto LAB_0031e430;
          iVar3 = *piVar4;
        }
        iVar3 = (int)lVar2;
        lVar2 = (**(code__0031E30C **)(*(int *)(iVar3 + 0x70) + 0x6c))
                          (iVar3 + *(short *)(*(int *)(iVar3 + 0x70) + 0x68));
        if (lVar2 == 0) {
          iVar3 = *(int *)(iVar3 + 0x14);
        }
        else {
          if ((*(u32 *)(iVar3 + 0x10) & 8) != 0) goto LAB_0031e424;
          iVar3 = *(int *)(iVar3 + 0x14);
        }
        if ((iVar3 != 0) && ((*(u8 *)(iVar3 + 0x37) >> 3 & 1) != 0)) {
          uVar6 = func_003054D4__0031E30C(iVar3,param_1);
        }
      }
    }
LAB_0031e430:
    func_0031DF68__0031E30C(param_1,uVar6);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E30C);
#endif

extern "C" M2C_UNK func_00314334();
extern "C" M2C_UNK func_0031DF68(s32, M2C_UNK);

extern "C" void func_0031E454(s32 arg0) {
    func_00314334();
    func_0031DF68(arg0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0031E024", D_00649160);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0031E484(...);
extern "C" u32 D_00649170__0031E484 __asm__("D_00649170");
extern "C" u32 D_00649174__0031E484 __asm__("D_00649174");
extern "C" void func_003B239C__0031E484(...) __asm__("func_003B239C");

extern "C" s32 func_0031E484(s32 param_1) {
  u32 uVar1;
  int iVar2;
  
  func_003B239C__0031E484();
  iVar2 = (int)param_1;
  *(u32 *)(iVar2 + 0x20) = 0;
  func_003B239C__0031E484(param_1);
  uVar1 = D_00649174__0031E484;
  *(u32 *)(iVar2 + 0x24) = D_00649170__0031E484;
  *(u32 *)(iVar2 + 0x20) = 0xffffffff;
  *(u32 *)(iVar2 + 0x28) = uVar1;
  *(u32 *)(iVar2 + 0x30) = 5;
  *(u32 *)(iVar2 + 0x2c) = 0;
  *(u32 *)(iVar2 + 0x34) = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E484);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_0031E8F0__0031E848(void *) __asm__("func_0031E8F0");
extern "C" s32 func_0031EBBC__0031E848(void *) __asm__("func_0031EBBC");
extern "C" void *D_005E1BFC__0031E848 __asm__("D_005E1BFC");
extern "C" void *D_005E1C00__0031E848 __asm__("D_005E1C00");

extern "C" void func_0031E848__def(void *arg0) __asm__("func_0031E848");
extern "C" void func_0031E848__def(void *arg0) {
    void *temp_2;
    void *var_2;

    func_0031E8F0__0031E848(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x140) != 0) {
        goto block_5;
    }
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x200)) {
        goto block_4;
    }
    var_2 = D_005E1C00__0031E848;
    if (M2C_FIELD(arg0, f32 *, 0x110) != 0.0f) {
        goto block_6;
    }
    if (func_0031EBBC__0031E848(arg0) != 0) {
        goto block_5;
    }
block_4:
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x158) - M2C_FIELD(arg0, s32 *, 0x154)) >> 2) == 0) {
        goto block_7;
    }
block_5:
    var_2 = D_005E1C00__0031E848;
block_6:
    M2C_FIELD(arg0, void **, 0x90) = var_2;
    D_005E1C00__0031E848 = arg0;
    goto block_8;
block_7:
    M2C_FIELD(arg0, void **, 0x90) = (void *) D_005E1BFC__0031E848;
    D_005E1BFC__0031E848 = arg0;
block_8:
    temp_2 = M2C_FIELD(arg0, void **, 0x90);
    if (temp_2 == NULL) {
        goto block_10;
    }
    M2C_FIELD(temp_2, void **, 0x94) = arg0;
block_10:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031E848);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 1.00 */
/* ghidra */
typedef void code__0031EBBC(...);

extern "C" u32 func_0031EBBC(int param_1) {
  u32 *puVar1;
  u32 uVar2;
  u32 *puVar3;
  
  puVar1 = *(u32 **)(param_1 + 0x120);
  puVar3 = *(u32 **)(param_1 + 0x11c);
  if ((puVar3 != puVar1) && (puVar3 != puVar1)) {
    uVar2 = *puVar3;
    while( true ) {
      puVar3 = puVar3 + 0xb;
      if ((uVar2 & 1) != 0) {
        return 1;
      }
      if (puVar3 == puVar1) break;
      uVar2 = *puVar3;
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031EBBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0030FFD8__0031EBFC(void *, s32, s32) __asm__("func_0030FFD8");
extern "C" void func_0031EFC4__0031EBFC(void *) __asm__("func_0031EFC4");
extern "C" s32 D_005E1CB8__0031EBFC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0064CB60__0031EBFC __asm__("D_0064CB60");

extern "C" s32 *func_0031EBFC(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;
    void *temp_5;

    func_0030FFD8__0031EBFC(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0xA4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5) = 0;
    M2C_FIELD(arg0, s8 *, 0xA6) = 0;
    temp_3 = arg0 + 0xAC;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064CB60__0031EBFC;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    temp_5 = arg0 + 0x144;
    M2C_FIELD(temp_3, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_3, s32 *, 0x38) = 3;
    M2C_FIELD(temp_3, s32 *, 0x30) = 5;
    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
    M2C_FIELD(arg0, s8 *, 0xE8) = 1;
    M2C_FIELD(arg0, s8 *, 0xE9) = 1;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(temp_5, s32 *, 8) = 0;
    M2C_FIELD(temp_5, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    if (D_005E1CB8__0031EBFC == 0) {
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        func_0031EFC4__0031EBFC(arg0);
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031EBFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0031E024", func_0031ECE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0031E024", D_00649180);
