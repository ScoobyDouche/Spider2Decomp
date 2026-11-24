#include "common.h"
#include "m2c_macros.h"

extern "C" s8 func_00447774__ext(s32) __asm__("func_00447774");

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446A60);

extern "C" s32 func_003C7F50(M2C_UNK, M2C_UNK);
extern "C" M2C_UNK func_004121FC();
extern "C" M2C_UNK func_00457A7C(s32);

extern "C" void *func_00446C2C(void *arg0) {
    func_004121FC();
    func_00457A7C(arg0 + 0x44);
    M2C_FIELD(arg0, s32 *, 0x50) = func_003C7F50(0x20, 0x800);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return arg0;
}

extern "C" void func_003C7EF0__00446C80(void *) __asm__("func_003C7EF0");
extern "C" void func_003C7F78__00446C80(s32) __asm__("func_003C7F78");
extern "C" void func_004122A4__00446C80(void *, M2C_UNK) __asm__("func_004122A4");
extern "C" void func_00446ED4__00446C80(void *) __asm__("func_00446ED4");
extern "C" s16 func_00447828__00446C80(void *) __asm__("func_00447828");
extern "C" void func_00457DD0__00446C80(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00446C80(void *arg0, s32 arg1)
{
  if (func_00447828__00446C80(arg0) != 0)
  {
    func_00446ED4__00446C80(arg0);
  }
  if (!((*((u32 *) (((s8 *) arg0) + 0x5C))) != 0))
  {
    func_003C7F78__00446C80(*((u32 *) (((u8 *) arg0) + 0x50)));
  }
  else
  {
    *((u32 *) (0x5C + ((u8 *) arg0))) = 0;
  }
  func_00457DD0__00446C80(0x44 + arg0, 2);
  func_004122A4__00446C80(arg0, 2);
  if (1 & arg1)
  {
    func_003C7EF0__00446C80(arg0);
  }
}

extern "C" int func_00446D08(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446D10);

extern "C" M2C_UNK func_00412704();

extern "C" void func_00446ED4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        func_00412704();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* ghidra */
typedef void code_00446EFC(...);
extern "C" void func_00447584__00446EFC(s32) __asm__("func_00447584");
extern "C" s32 func_00447750__00446EFC(void *) __asm__("func_00447750");
extern "C" s32 func_00447774__00446EFC(void *) __asm__("func_00447774");
extern "C" s32 func_004477F4__00446EFC(void *) __asm__("func_004477F4");
extern "C" s32 func_0058B918__00446EFC(s32) __asm__("func_0058B918");

extern "C" void func_00446EFC(s32 param_1,void *param_2) {
  bool bVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  int iVar5;
  
  iVar5 = 0;
  bVar1 = false;
  func_00447584__00446EFC(param_1);
  pvVar4 = (void *)param_1;
  lVar3 = func_00447750__00446EFC(pvVar4);
  if (lVar3 == 0x2d) {
    bVar1 = true;
    func_00447774__00446EFC(pvVar4);
  }
  else {
    lVar3 = func_00447750__00446EFC(pvVar4);
    if (lVar3 == 0x2b) {
      bVar1 = false;
      func_00447774__00446EFC(pvVar4);
    }
  }
  while (lVar3 = func_004477F4__00446EFC(pvVar4), lVar3 == 0) {
    lVar3 = func_00447750__00446EFC(pvVar4);
    lVar3 = func_0058B918__00446EFC(lVar3);
    if (lVar3 == 0) break;
    lVar3 = func_00447774__00446EFC(pvVar4);
    iVar5 = iVar5 * 10 + -0x30 + (int)lVar3;
  }
  iVar2 = -iVar5;
  if (!bVar1) {
    iVar2 = iVar5;
  }
  *(int *)param_2 = iVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446EFC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446FE0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EC8__00447310(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__00447310(s32) __asm__("func_003C7F0C");
extern "C" void func_00447374__00447310(s32, void *, s32) __asm__("func_00447374");
extern "C" s32 func_00457E60__00447310(s32, s32) __asm__("func_00457E60");

extern "C" void func_00447310(s32 param_1,s32 param_2) {
  s32 lVar1;
  
  lVar1 = func_003C7EC8__00447310(0x1000);
  func_00447374__00447310(param_1,lVar1,0xfff);
  func_00457E60__00447310(param_2,lVar1);
  if (lVar1 != 0) {
    func_003C7F0C__00447310(lVar1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447310);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447374);

extern "C" M2C_UNK func_00447584();
extern "C" s8 func_00447774__ext(s32) __asm__("func_00447774");

extern "C" void func_00447548(s32 arg0, s8 *arg1) {
    func_00447584();
    *arg1 = func_00447774__ext(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447584);

/* m2c --context */
extern "C" s32 func_004127AC__00447718(void *, void *, s32, s32) __asm__("func_004127AC");
extern "C" void func_00447718(void *arg0) {
    s32 temp_2;

    temp_2 = func_004127AC__00447718(arg0, M2C_FIELD(arg0, void **, 0x50), 0x800, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447750);

/* m2c --context */
extern "C" void func_00447718__00447774(void *) __asm__("func_00447718");
extern "C" s32 func_004477F4__00447774(void *) __asm__("func_004477F4");
extern "C" s32 func_00447774(void *arg0) {
    s32 temp_4;
    s32 temp_5;
    s8 var_17;
    s8 var_2;

    if (M2C_FIELD(arg0, s32 *, 0x60) >= 0) {
        var_17 = (s8) M2C_FIELD(arg0, s32 *, 0x60);
        M2C_FIELD(arg0, s32 *, 0x60) = -1;
        goto block_5;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x54);
    temp_5 = temp_4 + 1;
    var_17 = *(s32 *)(M2C_FIELD(arg0, s32 *, 0x50) + temp_4);
    M2C_FIELD(arg0, s32 *, 0x54) = temp_5;
    if (temp_5 >= M2C_FIELD(arg0, s32 *, 0x58)) {
        var_2 = var_17;
        if (func_004477F4__00447774(arg0) == 0) {
            func_00447718__00447774(arg0);
            goto block_5;
        }
    } else {
block_5:
        var_2 = var_17;
    }
    return (s32) var_2;
}

extern "C" s32 func_004477F4(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x54) >= M2C_FIELD(arg0, s32 *, 0x58)) && ((M2C_FIELD(arg0, s32 *, 0x14) != 0) || (M2C_FIELD(arg0, s32 *, 0x5C) != 0))) {
        var_5 = 1;
    }
    return var_5;
}

extern "C" s32 func_00447828(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x10) != 0) || (M2C_FIELD(arg0, s32 *, 0x5C) != 0)) {
        var_3 = 1;
    }
    return var_3;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00446A60", D_0066A170);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_0044784C);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447924);

INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447970);

extern "C" M2C_UNK func_003C7EF0__00447A10(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066A9E8__00447A10 __asm__("D_0066A9E8");

extern "C" void func_00447A10(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066A9E8__00447A10;
    if (temp_5 != 0) {
        func_003C7EF0__00447A10(arg0, temp_5);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00446A60", D_0066A180);
