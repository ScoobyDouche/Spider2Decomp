#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 245/245 seeds, cover 1.00 */
/* ghidra */
struct code_00328DC0 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E1CCC__00328DC0 __asm__("D_005E1CCC");
extern "C" u8 * D_005E19C8__00328DC0 __asm__("D_005E19C8");
extern "C" s32 func_00457AB0__00328DC0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00328DC0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__00328DC0(void *, s32, s32) __asm__("func_00458338");
extern "C" s32 func_004583F4__00328DC0(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00649B60__00328DC0 __asm__("D_00649B60");
extern "C" u8 D_00649B78__00328DC0 __asm__("D_00649B78");
extern "C" u8 D_00649B80__00328DC0 __asm__("D_00649B80");
extern "C" s64 func_00328DC0(void *param_1,s64 param_2,s64 param_3) {
  int iVar1;
  bool bVar2;
  int iVar3;
  u64 uVar4;
  s64 lVar5;
  u64 *puVar6;
  s64 lVar7;
  u32 uVar8;
  int iVar9;
  u8 *puVar10;
  u8 *puVar11;
  u8 auStack_b0 [16];
  u8 auStack_a0 [16];
  u8 auStack_90 [16];
  u8 auStack_80 [16];
  u8 auStack_70 [16];
  u8 auStack_60 [16];
  u8 auStack_50 [16];
  
  lVar5 = (s64)(int)param_1;
  iVar1 = *(int *)(D_005E1CCC__00328DC0 + 4);
  iVar9 = D_005E1CCC__00328DC0;
  while (iVar3 = iVar1, iVar3 != 0) {
    uVar8 = 0;
    puVar6 = (u64 *)(iVar3 + 0x10);
    lVar7 = lVar5;
    do {
      uVar4 = *(u64 *)lVar7;
      uVar8 = uVar8 + 1;
      if (*puVar6 != uVar4) {
        bVar2 = *puVar6 < uVar4;
        goto LAB_00328e30;
      }
      lVar7 = (s64)(int)((u64 *)lVar7 + 1);
      puVar6 = puVar6 + 1;
    } while (uVar8 < 4);
    bVar2 = false;
LAB_00328e30:
    if (bVar2) {
      iVar1 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar1 = *(int *)(iVar3 + 8);
      iVar9 = iVar3;
    }
  }
  if (iVar9 != D_005E1CCC__00328DC0) {
    uVar8 = 0;
    puVar6 = (u64 *)(iVar9 + 0x10);
    lVar7 = lVar5;
    do {
      uVar4 = *(u64 *)lVar7;
      uVar8 = uVar8 + 1;
      if (uVar4 != *puVar6) {
        bVar2 = uVar4 < *puVar6;
        goto LAB_00328e98;
      }
      puVar6 = puVar6 + 1;
      lVar7 = (s64)(int)((u64 *)lVar7 + 1);
    } while (uVar8 < 4);
    bVar2 = false;
LAB_00328e98:
    if (!bVar2) goto LAB_00328ea8;
  }
  iVar9 = D_005E1CCC__00328DC0;
LAB_00328ea8:
  if ((param_3 != 1) && (iVar9 == D_005E1CCC__00328DC0)) {
    lVar7 = (s64)(int)auStack_a0;
    func_00457AB0__00328DC0(lVar7,((s32)&D_00649B60__00328DC0),-1);
    func_00457AB0__00328DC0((s64)(int)auStack_90,lVar5,-1);
    func_00458338__00328DC0(auStack_b0,lVar7,(s64)(int)auStack_90);
    func_00457DD0__00328DC0((s64)(int)auStack_90,2);
    func_00457DD0__00328DC0(lVar7,2);
    func_00457DD0__00328DC0((s64)(int)auStack_b0,2);
  }
  if (iVar9 == D_005E1CCC__00328DC0) {
    lVar5 = 0;
  }
  else {
    if (param_2 != 0x1f) {
      iVar1 = **(int **)(iVar9 + 0x30);
      lVar7 = (**(code_00328DC0 **)(iVar1 + 0x8c))
                        ((int)*(int **)(iVar9 + 0x30) + (int)*(short *)(iVar1 + 0x88));
      puVar10 = auStack_80;
      if (lVar7 != param_2) {
        puVar11 = auStack_70;
        lVar7 = (s64)(int)auStack_60;
        func_00457AB0__00328DC0(lVar7,((s32)&D_00649B78__00328DC0),-1);
        func_00457AB0__00328DC0((s64)(int)auStack_50,lVar5,-1);
        func_00458338__00328DC0(puVar11,lVar7,(s64)(int)auStack_50);
        func_004583F4__00328DC0(puVar10,(s64)(int)puVar11,((s32)&D_00649B80__00328DC0));
        func_004583F4__00328DC0(auStack_b0,(s64)(int)puVar10,(s64)(int)(&D_005E19C8__00328DC0)[(int)param_2]
                     );
        func_00457DD0__00328DC0((s64)(int)puVar10,2);
        func_00457DD0__00328DC0((s64)(int)puVar11,2);
        func_00457DD0__00328DC0((s64)(int)auStack_50,2);
        func_00457DD0__00328DC0(lVar7,2);
        func_00457DD0__00328DC0((s64)(int)auStack_b0,2);
      }
    }
    lVar5 = (s64)*(int *)(iVar9 + 0x30);
  }
  return lVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00328DC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 177/177 seeds, cover 1.00 */
/* ghidra */
struct code_0032905C {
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
extern "C" int D_00608318__0032905C __asm__("D_00608318");
extern "C" u8 D_005E1CC8__0032905C __asm__("D_005E1CC8");
extern "C" s64 D_006853F0__0032905C __asm__("D_006853F0");
extern "C" s32 func_0033F14C__0032905C(void *, void *, void *) __asm__("func_0033F14C");
extern "C" void func_003B239C__0032905C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0032905C(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_00457AB0__0032905C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0032905C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__0032905C(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_00649B90__0032905C __asm__("D_00649B90");
extern "C" void func_0032905C(s32 param_1) {
  bool bVar1;
  s64 *plVar2;
  u32 uVar3;
  s64 *plVar4;
  int iVar5;
  s64 lVar6;
  void *pvVar7;
  u8 *puVar8;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[4] = *(u8 (*)[4])(_frame + 0x0);
  int &iStack_6c = *(int *)(_frame + 0x4);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x20);
  int &iStack_40 = *(int *)(_frame + 0x30);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x40);
  
  uVar3 = 0;
  plVar4 = &D_006853F0__0032905C;
  iVar5 = (int)param_1;
  plVar2 = (s64 *)(iVar5 + 0x10);
  do {
    bVar1 = false;
    if (*plVar2 != *plVar4) goto LAB_003290ac;
    uVar3 = uVar3 + 1;
    plVar4 = plVar4 + 1;
    plVar2 = plVar2 + 1;
  } while (uVar3 < 4);
  bVar1 = true;
LAB_003290ac:
  if (!bVar1) {
    puVar8 = auStack_60;
    pvVar7 = (void *)(iVar5 + 0x10);
    func_003B239C__0032905C(puVar8);
    if ((s64)(int)pvVar7 != (s64)(int)puVar8) {
      func_003B23C4__0032905C(puVar8,pvVar7);
    }
    iStack_40 = iVar5;
    func_0033F14C__0032905C(auStack_70,&D_005E1CC8__0032905C,puVar8);
    if ((D_00608318__0032905C == 0) && (iStack_6c == 0)) {
      lVar6 = (s64)(int)auStack_50;
      func_00457AB0__0032905C(lVar6,((s32)&D_00649B90__0032905C),-1);
      func_00457AB0__0032905C((s64)(int)auStack_30,(s64)(int)pvVar7,-1);
      func_00458338__0032905C(puVar8,lVar6,(s64)(int)auStack_30);
      func_00457DD0__0032905C((s64)(int)auStack_30,2);
      func_00457DD0__0032905C(lVar6,2);
      func_00457DD0__0032905C((s64)(int)puVar8,2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_0032905C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.65 */
/* ghidra */
typedef void code__00329180(...);
extern "C" int D_005E1CCC__00329180 __asm__("D_005E1CCC");
extern "C" int D_005E1CD0__00329180 __asm__("D_005E1CD0");
extern "C" s64 D_006853F0__00329180 __asm__("D_006853F0");
extern "C" void func_001395AC__00329180(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_0033F2D0__00329180(void *, void *, void *, void *) __asm__("func_0033F2D0");

extern "C" void func_00329180(int param_1) {
  bool bVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  u64 *puVar5;
  s64 *plVar6;
  u64 *puVar7;
  u64 *puVar8;
  u32 uVar9;
  s64 *plVar10;
  int iVar11;
  
  uVar9 = 0;
  plVar10 = &D_006853F0__00329180;
  plVar6 = (s64 *)(param_1 + 0x10);
  do {
    bVar1 = false;
    if (*plVar6 != *plVar10) goto LAB_003291c4;
    uVar9 = uVar9 + 1;
    plVar10 = plVar10 + 1;
    plVar6 = plVar6 + 1;
  } while (uVar9 < 4);
  bVar1 = true;
LAB_003291c4:
  if (!bVar1) {
    puVar5 = (u64 *)(param_1 + 0x10);
    iVar11 = *(int *)(D_005E1CCC__00329180 + 4);
    iVar3 = D_005E1CCC__00329180;
    while (iVar2 = iVar11, iVar2 != 0) {
      uVar9 = 0;
      puVar7 = (u64 *)(iVar2 + 0x10);
      puVar8 = puVar5;
      do {
        uVar9 = uVar9 + 1;
        if (*puVar7 != *puVar8) {
          bVar1 = *puVar7 < *puVar8;
          goto LAB_00329218;
        }
        puVar8 = puVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar9 < 4);
      bVar1 = false;
LAB_00329218:
      if (bVar1) {
        iVar11 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar11 = *(int *)(iVar2 + 8);
        iVar3 = iVar2;
      }
    }
    uVar9 = 0;
    iVar11 = D_005E1CCC__00329180;
    if (iVar3 != D_005E1CCC__00329180) {
      puVar8 = (u64 *)(iVar3 + 0x10);
      do {
        bVar1 = *puVar5 < *puVar8;
        if (*puVar5 != *puVar8) goto LAB_00329288;
        uVar9 = uVar9 + 1;
        puVar8 = puVar8 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar9 < 4);
      bVar1 = false;
LAB_00329288:
      if (!bVar1) {
        iVar11 = iVar3;
      }
    }
    if (iVar11 != D_005E1CCC__00329180) {
      lVar4 = func_0033F2D0__00329180(iVar11,D_005E1CCC__00329180 + 4,D_005E1CCC__00329180 + 8,D_005E1CCC__00329180 + 0xc);
      if (lVar4 != 0) {
        func_001395AC__00329180(lVar4,0x38);
      }
      D_005E1CD0__00329180 = D_005E1CD0__00329180 + -1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00329180);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_003292F0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00329558(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_5;

    temp_5 = arg1 * 2;
    return (s32) (M2C_FIELD(arg0, u8 *, 0x1B) & ((3 << temp_5) & 0xFF)) >> temp_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00329558);
#endif

extern "C" M2C_UNK func_0051F324();

extern "C" void func_00329578(void) {
    func_0051F324();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00328DC0", D_00649BB4);
