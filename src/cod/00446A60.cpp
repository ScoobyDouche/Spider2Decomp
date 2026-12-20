#include "common.h"
#include "m2c_macros.h"

extern "C" s8 func_00447774__ext(s32) __asm__("func_00447774");

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
extern "C" void func_00457DD0__00446A60(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00457E14__00446A60(s32, void *) __asm__("func_00457E14");
extern "C" void func_00457E60__00446A60(...) __asm__("func_00457E60");
extern "C" void func_00457F78__00446A60(void *, void *, s32, s32) __asm__("func_00457F78");
extern "C" s32 func_00458110__00446A60(void *, M2C_UNK, s32) __asm__("func_00458110");
extern "C" M2C_UNK D_006684D8__00446A60 __asm__("D_006684D8");

extern "C" void func_00446A60(s32 arg0, void *arg1) {
    s64 sp[2];
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 var_16;
    s32 var_18;
    s32 var_21;

    temp_2 = func_00458110__00446A60(arg1, 0x3A, -1);
    var_16 = temp_2 + 1;
    if (temp_2 == -1) {
        var_16 = 0;
    }
    temp_2_2 = func_00458110__00446A60(arg1, 0x5C, -1);
    if (temp_2_2 != -1) {
        var_18 = temp_2_2 + 1;
        func_00457F78__00446A60(sp, arg1, var_16, var_18 - var_16);
        func_00457E14__00446A60(arg0, sp);
        func_00457DD0__00446A60(sp, 2);
    } else {
        var_18 = var_16;
        func_00457E60__00446A60(arg0, &D_006684D8__00446A60, var_16);
    }
    var_21 = 0;
    temp_2_3 = func_00458110__00446A60(arg1, 0x2E, -1);
    if ((temp_2_3 != -1) && ((temp_2_4 = func_00458110__00446A60(arg1, 0x2E, temp_2_3 - 1), (temp_2_4 == -1)) || ((temp_2_4 + 1) != temp_2_3))) {
        func_00457F78__00446A60(sp, arg1, var_18, temp_2_3 - var_18);
        func_00457E14__00446A60(arg0 + 0xC, sp);
        var_21 = 1;
        func_00457DD0__00446A60(sp, 2);
        func_00457F78__00446A60(sp, arg1, temp_2_3, M2C_FIELD(arg1, s32 *, 4) - temp_2_3);
        func_00457E14__00446A60(arg0 + 0x18, sp);
        func_00457DD0__00446A60(sp, 2);
    }
    if (var_21 == 0) {
        func_00457F78__00446A60(sp, arg1, var_18, (M2C_FIELD(arg1, s32 *, 4) - var_18) + 1);
        func_00457E14__00446A60(arg0 + 0xC, sp);
        func_00457DD0__00446A60(sp, 2);
        func_00457E60__00446A60(arg0 + 0x18, &D_006684D8__00446A60);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446A60);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00446D10(...);
extern "C" int D_00608318__00446D10 __asm__("D_00608318");
extern "C" int D_005F2BF4__00446D10 __asm__("D_005F2BF4");
extern "C" void func_00412628__00446D10(s32, s32, u32) __asm__("func_00412628");
extern "C" void func_00446A60__00446D10(s32, s32) __asm__("func_00446A60");
extern "C" s32 func_00446D08__00446D10(s32) __asm__("func_00446D08");
extern "C" void func_00447718__00446D10(void *) __asm__("func_00447718");
extern "C" s32 func_00457A7C__00446D10(s32) __asm__("func_00457A7C");
extern "C" void func_00457DD0__00446D10(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__00446D10(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_00458338__00446D10(void *, s32, s32) __asm__("func_00458338");

extern "C" void func_00446D10(s32 param_1,s32 param_2,s32 param_3) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  int iVar4;
  u8 _frame[0xB0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_b0)[12] = *(u8 (*)[12])(_frame + 0x0);
  u8 (&auStack_a4)[12] = *(u8 (*)[12])(_frame + 0xC);
  u8 (&auStack_98)[24] = *(u8 (*)[24])(_frame + 0x18);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x40);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x50);
  
  func_00457A7C__00446D10(auStack_b0);
  func_00457A7C__00446D10(auStack_a4);
  func_00457A7C__00446D10(auStack_98);
  func_00446A60__00446D10(auStack_b0,param_2);
  iVar4 = (int)param_1;
  if ((D_00608318__00446D10 == 0) && (lVar3 = func_00446D08__00446D10(param_2), lVar3 == 0)) goto LAB_00446e78;
  iVar1 = D_005F2BF4__00446D10;
  D_005F2BF4__00446D10 = 0;
  if ((param_3 == 1) || (param_3 == 4)) {
    func_00458338__00446D10(auStack_70,auStack_b0,auStack_a4);
    func_00458338__00446D10(auStack_80,auStack_70,auStack_98);
    func_00457DD0__00446D10(auStack_70,2);
    lVar3 = param_3;
LAB_00446e2c:
    func_00412628__00446D10(param_1,auStack_80,lVar3);
    func_00457DD0__00446D10(auStack_80,2);
    *(u32 *)(iVar4 + 0x5c) = 0;
    iVar2 = *(int *)(iVar4 + 0x10);
  }
  else {
    if (param_3 == 2) {
      func_00458338__00446D10(auStack_60,auStack_b0,auStack_a4);
      func_00458338__00446D10(auStack_80,auStack_60,auStack_98);
      func_00457DD0__00446D10(auStack_60,2);
      lVar3 = 2;
      goto LAB_00446e2c;
    }
    iVar2 = *(int *)(iVar4 + 0x10);
  }
  if ((iVar2 != 0) && ((param_3 == 1 || (param_3 == 4)))) {
    func_00447718__00446D10(param_1);
  }
  if (iVar1 != 0) {
    D_005F2BF4__00446D10 = 1;
  }
LAB_00446e78:
  func_00457E60__00446D10(iVar4 + 0x44,*(u32 *)param_2);
  func_00457DD0__00446D10(auStack_98,2);
  func_00457DD0__00446D10(auStack_a4,2);
  func_00457DD0__00446D10(auStack_b0,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446D10);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 253/253 seeds, cover 0.88 */
/* ghidra */
struct code_00446FE0 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0066A170__00446FE0 __asm__("D_0066A170");
extern "C" u8 D_00608D00__00446FE0 __asm__("D_00608D00");
extern "C" void func_00447584__00446FE0(s32) __asm__("func_00447584");
extern "C" s32 func_00447750__00446FE0(int) __asm__("func_00447750");
extern "C" s32 func_00447774__00446FE0(void *) __asm__("func_00447774");
extern "C" s32 func_004477F4__00446FE0(void *) __asm__("func_004477F4");
extern "C" s32 func_00457AB0__00446FE0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00446FE0(s32, s32) __asm__("func_00457DD0");
extern "C" s64 func_005846F0__00446FE0(s64, s64) __asm__("func_005846F0");
extern "C" s32 func_0058B918__00446FE0(int) __asm__("func_0058B918");
extern "C" int func_0058B968__00446FE0(int) __asm__("func_0058B968");
extern "C" s64 func_0059F2A8__00446FE0(s64, s64) __asm__("func_0059F2A8");
extern "C" s64 func_0059F368__00446FE0(s64, s64) __asm__("func_0059F368");
extern "C" s64 func_0059F8E0__00446FE0(s32) __asm__("func_0059F8E0");
extern "C" f32 func_0059FB00__00446FE0(s64) __asm__("func_0059FB00");
extern "C" s64 func_0059FDF0__00446FE0(f32) __asm__("func_0059FDF0");

extern "C" u8 D_0066A150__00446FE0 __asm__("D_0066A150");
extern "C" void func_00446FE0(s32 param_1,float *param_2) {
  bool bVar1;
  bool bVar2;
  int iVar3;
  s32 lVar4;
  s32 uVar5;
  s32 uVar6;
  s32 uVar7;
  u32 uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  u8 auStack_70 [16];
  
  bVar1 = false;
  bVar2 = false;
  fVar11 = 0.0f;
  func_00447584__00446FE0((s32)param_1);
  lVar4 = func_00447750__00446FE0(param_1);
  if (lVar4 == 0x2d) {
    bVar1 = true;
    func_00447774__00446FE0(param_1);
  }
  else {
    lVar4 = func_00447750__00446FE0(param_1);
    if (lVar4 == 0x2b) {
      bVar1 = false;
      func_00447774__00446FE0(param_1);
    }
  }
  fVar10 = D_0066A170__00446FE0;
  while (lVar4 = func_004477F4__00446FE0(param_1), lVar4 == 0) {
    uVar5 = func_00447750__00446FE0(param_1);
    lVar4 = func_0058B918__00446FE0(uVar5);
    if (lVar4 == 0) break;
    bVar2 = true;
    iVar9 = func_00447774__00446FE0(param_1);
    fVar11 = fVar11 * fVar10 + (float)(iVar9 + -0x30);
  }
  lVar4 = func_00447750__00446FE0(param_1);
  if (lVar4 == 0x2e) {
    uVar8 = 0;
    func_00447774__00446FE0(param_1);
    while (lVar4 = func_004477F4__00446FE0(param_1), lVar4 == 0) {
      uVar5 = func_00447750__00446FE0(param_1);
      lVar4 = func_0058B918__00446FE0(uVar5);
      if (lVar4 == 0) break;
      bVar2 = true;
      if ((int)uVar8 < 8) {
        iVar9 = func_00447774__00446FE0(param_1);
        iVar3 = uVar8 * 4;
        uVar8 = uVar8 + 1;
        fVar11 = fVar11 + (float)(iVar9 + -0x30) * *(float *)(&D_00608D00__00446FE0 + iVar3);
      }
      else {
        iVar9 = func_00447774__00446FE0(param_1);
        uVar5 = func_0059F8E0__00446FE0(~uVar8);
        uVar8 = uVar8 + 1;
        uVar5 = func_005846F0__00446FE0(0x4024000000000000,uVar5);
        uVar7 = func_0059FDF0__00446FE0(fVar11);
        uVar6 = func_0059F8E0__00446FE0(iVar9 + -0x30);
        uVar5 = func_0059F368__00446FE0(uVar6,uVar5);
        uVar5 = func_0059F2A8__00446FE0(uVar7,uVar5);
        fVar11 = (float)func_0059FB00__00446FE0(uVar5);
      }
    }
  }
  if (bVar1) {
    fVar11 = -fVar11;
  }
  uVar5 = func_00447750__00446FE0(param_1);
  lVar4 = func_0058B968__00446FE0(uVar5);
  if (lVar4 == 0x45) {
    bVar1 = false;
    func_00447774__00446FE0(param_1);
    lVar4 = func_00447750__00446FE0(param_1);
    if (lVar4 == 0x2d) {
      bVar1 = true;
      func_00447774__00446FE0(param_1);
    }
    else {
      lVar4 = func_00447750__00446FE0(param_1);
      if (lVar4 == 0x2b) {
        func_00447774__00446FE0(param_1);
      }
    }
    iVar9 = 0;
    while( true ) {
      lVar4 = func_004477F4__00446FE0(param_1);
      if (lVar4 != 0) break;
      uVar5 = func_00447750__00446FE0(param_1);
      lVar4 = func_0058B918__00446FE0(uVar5);
      if (lVar4 == 0) break;
      iVar3 = func_00447774__00446FE0(param_1);
      iVar9 = iVar9 * 10 + -0x30 + iVar3;
    }
    iVar3 = -iVar9;
    if (!bVar1) {
      iVar3 = iVar9;
    }
    uVar5 = func_0059F8E0__00446FE0(iVar3);
    uVar5 = func_005846F0__00446FE0(0x4024000000000000,uVar5);
    uVar7 = func_0059FDF0__00446FE0(fVar11);
    uVar5 = func_0059F368__00446FE0(uVar7,uVar5);
    fVar11 = (float)func_0059FB00__00446FE0(uVar5);
  }
  if (bVar2) {
    *param_2 = fVar11;
  }
  else {
    func_00457AB0__00446FE0(auStack_70,((s32)&D_0066A150__00446FE0),0xffffffffffffffff);
    func_00457DD0__00446FE0(auStack_70,2);
    *param_2 = fVar11;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00446FE0);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 328/328 seeds, cover 0.85 */
extern "C" M2C_UNK func_00447584__00447374(void *) __asm__("func_00447584");
extern "C" s8 func_00447750__00447374(s32) __asm__("func_00447750");
extern "C" s8 func_00447774__00447374(s32) __asm__("func_00447774");
extern "C" s32 func_004477F4__00447374(s32) __asm__("func_004477F4");
extern "C" s32 func_0058B930__00447374(s8) __asm__("func_0058B930");

extern "C" void func_00447374(s32 arg0, s8 *arg1, s32 arg2) {
    s32 var_19;
    s32 var_20;
    s32 var_2;
    s8 *var_17;
    s8 var_18;

    var_17 = arg1;
    var_20 = 0;
    func_00447584__00447374(arg0);
    if (func_004477F4__00447374(arg0) != 0) {
        goto loop_30;
    }
    if (func_00447750__00447374(arg0) != 0x22) {
        goto loop_30;
    }
    var_18 = 0x22;
    func_00447774__00447374(arg0);
    var_19 = 0;
    goto loop_22;
block_3:
    if (var_2 != 0) {
        goto block_5;
    }
    *var_17 = 0;
block_5:
    var_18 = func_00447774__00447374(arg0);
    if (var_18 == 0xA) {
        goto block_7;
    }
    if (var_18 != 0xD) {
        goto block_9;
    }
block_7:
    if (var_19 != 0) {
        goto block_10;
    }
    *var_17 = 0xA;
    var_19 = 1;
    var_17 += 1;
    goto block_10;
block_9:
    var_19 = (func_0058B930__00447374(var_18) == 0) ? 0 : var_19;
block_10:
    if (func_004477F4__00447374(arg0) == 0) {
        goto block_12;
    }
    var_20 += 1;
    goto loop_22;
block_12:
    if (func_00447750__00447374(arg0) != 0x22) {
        goto block_20;
    }
    if (var_18 != 0x5C) {
        goto block_16;
    }
    var_20 += 1;
    goto loop_22;
block_16:
    if (func_00447750__00447374(arg0) == 0x22) {
        goto block_19;
    }
    var_20 += 1;
    goto loop_22;
block_19:
block_20:
    var_20 += 1;
    if (var_19 != 0) {
        goto loop_22;
    }
    *var_17 = var_18;
    var_17 += 1;
loop_22:
    if (func_004477F4__00447374(arg0) != 0) {
        goto block_25;
    }
    var_2 = var_20 < arg2;
    if (var_18 == 0x5C) {
        goto block_3;
    }
    var_2 = var_20 < arg2;
    if (func_00447750__00447374(arg0) != 0x22) {
        goto block_3;
    }
block_25:
    if (func_004477F4__00447374(arg0) != 0) {
        goto block_32;
    }
    func_00447774__00447374(arg0);
    goto block_32;
block_27:
    if (var_20 < arg2) {
        goto block_29;
    }
    *var_17 = 0;
block_29:
    var_20 += 1;
    *var_17 = func_00447774__00447374(arg0);
    var_17 += 1;
loop_30:
    if (func_004477F4__00447374(arg0) != 0) {
        goto block_32;
    }
    if (func_0058B930__00447374(func_00447750__00447374(arg0)) == 0) {
        goto block_27;
    }
block_32:
    *var_17 = 0;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447374);
#endif

extern "C" M2C_UNK func_00447584();
extern "C" s8 func_00447774__ext(s32) __asm__("func_00447774");

extern "C" void func_00447548(s32 arg0, s8 *arg1) {
    func_00447584();
    *arg1 = func_00447774__ext(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 290/290 seeds, cover 0.90 */
/* ghidra */
struct code__00447584 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_00447750__00447584(void *) __asm__("func_00447750");
extern "C" s32 func_00447774__00447584(void *) __asm__("func_00447774");
extern "C" s32 func_004477F4__00447584(void *) __asm__("func_004477F4");
extern "C" s32 func_0058B930__00447584(s32) __asm__("func_0058B930");

extern "C" void func_00447584__def(s32 param_1) __asm__("func_00447584");
extern "C" void func_00447584__def(s32 param_1) {
  s32 lVar1;
  s32 uVar2;
  
  while (lVar1 = func_004477F4__00447584(param_1), lVar1 == 0) {
    uVar2 = func_00447750__00447584(param_1);
    lVar1 = func_0058B930__00447584(uVar2);
    if (lVar1 == 0) break;
    func_00447774__00447584(param_1);
  }
  do {
    lVar1 = func_004477F4__00447584(param_1);
    if ((lVar1 != 0) || (lVar1 = func_00447750__00447584(param_1), lVar1 != 0x2f)) {
      return;
    }
    func_00447774__00447584(param_1);
    lVar1 = func_00447750__00447584(param_1);
    if (lVar1 == 0x2a) {
      do {
        lVar1 = func_004477F4__00447584(param_1);
        if (lVar1 != 0) break;
        lVar1 = func_00447774__00447584(param_1);
      } while ((lVar1 != 0x2a) || (lVar1 = func_00447750__00447584(param_1), lVar1 != 0x2f));
      func_00447774__00447584(param_1);
    }
    else {
      lVar1 = func_00447750__00447584(param_1);
      if (lVar1 == 0x2f) {
        while ((lVar1 = func_004477F4__00447584(param_1), lVar1 == 0 &&
               (lVar1 = func_00447750__00447584(param_1), lVar1 == 0x2f))) {
          while ((lVar1 = func_004477F4__00447584(param_1), lVar1 == 0 &&
                 (lVar1 = func_00447750__00447584(param_1), lVar1 != 10))) {
            func_00447774__00447584(param_1);
          }
        }
      }
    }
    while (lVar1 = func_004477F4__00447584(param_1), lVar1 == 0) {
      uVar2 = func_00447750__00447584(param_1);
      lVar1 = func_0058B930__00447584(uVar2);
      if (lVar1 == 0) break;
      func_00447774__00447584(param_1);
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447584);
#endif

/* m2c --context */
extern "C" s32 func_004127AC__00447718(void *, void *, s32, s32) __asm__("func_004127AC");
extern "C" void func_00447718(void *arg0) {
    s32 temp_2;

    temp_2 = func_004127AC__00447718(arg0, M2C_FIELD(arg0, void **, 0x50), 0x800, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = temp_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00447750 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" s32 func_00447750(void *param_1) {
  if (*(int *)((int)param_1 + 0x60) < 0) {
    return (s32)*(char *)(*(int *)((int)param_1 + 0x50) + *(int *)((int)param_1 + 0x54));
  }
  return (s32)*(char *)((int)param_1 + 0x60);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447750);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0034DF14__0044784C(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" s32 func_003C7F50__0044784C(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");
extern "C" void *D_00608EB0__0044784C __asm__("D_00608EB0");
extern "C" f32 D_0066A180__0044784C __asm__("D_0066A180");
extern "C" s32 D_00698C04__0044784C __asm__("D_00698C04");
extern "C" s32 D_00698C08__0044784C __asm__("D_00698C08");
extern "C" s32 D_00698C0C__0044784C __asm__("D_00698C0C");

extern "C" void func_0044784C(void) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    void (*temp_6)(void *, M2C_UNK);
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    D_00698C0C__0044784C = 1;
    if (D_00698C08__0044784C != 1) {
        D_00698C08__0044784C = 1;
        D_00698C04__0044784C = 1;
    }
    temp_2 = func_003C7F50__0044784C(0x10, 0xF0);
    sp0 = 0;
    sp1 = 0;
    sp2 = 0;
    sp3 = 0;
    temp_2_2 = func_0034DF14__0044784C(temp_2, 1, 0, 0x20, 0x200, (s32) sp0, 320.0f, 408.0f, D_0066A180__0044784C);
    temp_3 = M2C_FIELD(temp_2_2, void **, 0x4C);
    D_00608EB0__0044784C = temp_2_2;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, M2C_UNK), 0x284);
    temp_6(temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x280), 2);
    temp_2_3 = M2C_FIELD(D_00608EB0__0044784C, void **, 0x4C);
    M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0x1E4)(D_00608EB0__0044784C + M2C_FIELD(temp_2_3, s16 *, 0x1E0), 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_0044784C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
typedef void code__00447924(...);
extern "C" int D_00608EB0__00447924 __asm__("D_00608EB0");
extern "C" u32 D_00698C0C__00447924 __asm__("D_00698C0C");

extern "C" void func_00447924() {
  if (D_00608EB0__00447924 != 0) {
    (**(code__00447924 **)(*(int *)(D_00608EB0__00447924 + 0x4c) + 0xc))
              (D_00608EB0__00447924 + *(short *)(*(int *)(D_00608EB0__00447924 + 0x4c) + 8),3);
  }
  D_00608EB0__00447924 = 0;
  D_00698C0C__00447924 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447924);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__00447970(...);
extern "C" int D_00698C04__00447970 __asm__("D_00698C04");
extern "C" int D_00698C0C__00447970 __asm__("D_00698C0C");
extern "C" int D_00608EB0__00447970 __asm__("D_00608EB0");
extern "C" int D_005E2710__00447970 __asm__("D_005E2710");
extern "C" float D_00698C14__00447970 __asm__("D_00698C14");
extern "C" float D_00698C10__00447970 __asm__("D_00698C10");
extern "C" f32 func_003AB3BC__00447970(void *) __asm__("func_003AB3BC");

extern "C" void func_00447970() {
  s32 lVar1;
  float fVar2;
  
  if ((((D_00698C04__00447970 != 0) && (D_00698C0C__00447970 != 0)) &&
      (lVar1 = (**(code__00447970 **)(*(int *)(D_00608EB0__00447970 + 0x4c) + 0x1ec))
                         (D_00608EB0__00447970 + *(short *)(*(int *)(D_00608EB0__00447970 + 0x4c) + 0x1e8)),
      lVar1 != 0)) &&
     (fVar2 = (float)func_003AB3BC__00447970(D_005E2710__00447970 + 0x1a4), D_00698C10__00447970 < fVar2 - D_00698C14__00447970)) {
    (**(code__00447970 **)(*(int *)(D_00608EB0__00447970 + 0x4c) + 0x1e4))
              (D_00608EB0__00447970 + *(short *)(*(int *)(D_00608EB0__00447970 + 0x4c) + 0x1e0),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00446A60", func_00447970);
#endif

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
