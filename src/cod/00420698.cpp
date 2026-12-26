#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00422488__ext() __asm__("func_00422488");

extern "C" M2C_UNK func_00421E90__ext() __asm__("func_00421E90");

extern "C" M2C_UNK func_00421EDC__ext() __asm__("func_00421EDC");

#ifdef NON_MATCHING
/* equivalent: eq 171/171 seeds, cover 0.97 */
/* ghidra */
struct code_00420698 {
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
extern "C" int D_00607230__00420698 __asm__("D_00607230");
extern "C" void func_003B239C__00420698(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00420698(void *, void *) __asm__("func_003B23C4");
extern "C" u32 * func_0041F548__00420698(int, u32 *, s32) __asm__("func_0041F548");
extern "C" s32 func_00420614__00420698(s32) __asm__("func_00420614");
extern "C" int func_0058F890__00420698(char *, u8 *) __asm__("func_0058F890");

extern "C" u8 D_00666938__00420698 __asm__("D_00666938");
extern "C" s64 func_00420698(u8 *param_1, s32 param_2, u64 *param_3) {
  int iVar1;
  bool bVar2;
  bool bVar3;
  s64 lVar4;
  s64 uVar5;
  u64 *puVar6;
  u64 *puVar7;
  u64 *puVar8;
  u32 uVar9;
  u64 *puVar10;
  u64 *puVar11;
  int iVar12;
  int iVar13;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u64 (&auStack_80)[4] = *(u64 (*)[4])(_frame + 0x0);
  u64 (&auStack_60)[4] = *(u64 (*)[4])(_frame + 0x20);
  int &iStack_40 = *(int *)(_frame + 0x40);
  
  puVar6 = auStack_80;
  puVar7 = auStack_80;
  lVar4 = func_0058F890__00420698(param_1,((s32)&D_00666938__00420698));
  if (lVar4 == 0) {
    uVar5 = func_00420614__00420698(param_2);
    return uVar5;
  }
  func_003B239C__00420698(auStack_80);
  func_003B239C__00420698(auStack_60);
  if ((u64 *)param_1 != auStack_80) {
    func_003B23C4__00420698(auStack_80,param_1);
  }
  if (param_3 != auStack_60) {
    func_003B23C4__00420698(auStack_60,param_3);
  }
  iVar13 = *(int *)(D_00607230__00420698 + 4);
  if (*(int *)(iVar13 + 4) != 0) {
    iVar12 = *(int *)(iVar13 + 4);
    do {
      puVar11 = (u64 *)(iVar12 + 0x10);
      uVar9 = 0;
      puVar10 = puVar11;
      puVar8 = auStack_80;
      do {
        uVar9 = uVar9 + 1;
        if (*puVar10 != *puVar8) {
          bVar2 = false;
          goto LAB_00420784;
        }
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      } while (uVar9 < 4);
      bVar2 = true;
LAB_00420784:
      uVar9 = 0;
      if (bVar2) {
        puVar8 = (u64 *)(iVar12 + 0x30);
        puVar10 = auStack_60;
        do {
          uVar9 = uVar9 + 1;
          if (*puVar8 != *puVar10) {
            bVar2 = *puVar8 < *puVar10;
            goto LAB_004207b8;
          }
          puVar10 = puVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar9 < 4);
        bVar2 = false;
LAB_004207b8:
        bVar3 = true;
        if (!bVar2) goto LAB_004207f0;
      }
      else {
LAB_004207f0:
        uVar9 = 0;
        puVar10 = auStack_80;
        do {
          uVar9 = uVar9 + 1;
          if (*puVar11 != *puVar10) {
            bVar2 = *puVar11 < *puVar10;
            goto LAB_00420820;
          }
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (uVar9 < 4);
        bVar2 = false;
LAB_00420820:
        bVar3 = true;
        if (!bVar2) {
          bVar3 = false;
        }
      }
      if (bVar3) {
        iVar1 = *(int *)(iVar12 + 0xc);
      }
      else {
        iVar1 = *(int *)(iVar12 + 8);
        iVar13 = iVar12;
      }
      iVar12 = iVar1;
    } while (iVar1 != 0);
  }
  iVar12 = *(int *)(D_00607230__00420698 + 4);
  puVar10 = (u64 *)(iVar13 + 0x10);
  if (iVar13 == iVar12) goto LAB_0042091c;
  uVar9 = 0;
  puVar8 = puVar10;
  do {
    uVar9 = uVar9 + 1;
    if (*puVar6 != *puVar8) {
      bVar2 = false;
      goto LAB_0042087c;
    }
    puVar8 = puVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar9 < 4);
  bVar2 = true;
LAB_0042087c:
  uVar9 = 0;
  if (bVar2) {
    puVar8 = (u64 *)(iVar13 + 0x30);
    puVar6 = auStack_60;
    do {
      uVar9 = uVar9 + 1;
      if (*puVar6 != *puVar8) {
        bVar2 = *puVar6 < *puVar8;
        goto LAB_004208b0;
      }
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar9 < 4);
    bVar2 = false;
LAB_004208b0:
    bVar3 = true;
    if (!bVar2) goto LAB_004208d0;
  }
  else {
LAB_004208d0:
    uVar9 = 0;
    do {
      uVar9 = uVar9 + 1;
      if (*puVar7 != *puVar10) {
        bVar3 = *puVar7 < *puVar10;
        goto LAB_0042090c;
      }
      puVar10 = puVar10 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar9 < 4);
    bVar3 = false;
  }
LAB_0042090c:
  if (!bVar3) {
    iVar12 = iVar13;
  }
LAB_0042091c:
  iStack_40 = *(int *)(D_00607230__00420698 + 4);
  if (iVar12 == iStack_40) {
    uVar5 = 0;
  }
  else {
    uVar5 = func_0041F548__00420698(*(u32 *)(iVar12 + 0x50),param_2,0);
  }
  return uVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00420698);
#endif

/* m2c --context */
extern "C" s32 func_0041F658__00420964(void *) __asm__("func_0041F658");
extern "C" void *D_00607234__00420964 __asm__("D_00607234");

extern "C" s32 func_00420964() {
    s32 var_2;

    if (D_00607234__00420964 != NULL) {
        var_2 = func_0041F658__00420964(D_00607234__00420964);
    } else {
        var_2 = 0;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 228/228 seeds, cover 0.96; arm 24/24 states, cover 0.47 */
/* ghidra */
struct code__00420998 {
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
extern "C" int D_00607230__00420998 __asm__("D_00607230");
extern "C" void func_003B239C__00420998(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00420998(void *, void *) __asm__("func_003B23C4");

extern "C" bool func_00420998(u8 *param_1,u64 *param_2) {
  bool bVar1;
  bool bVar2;
  int iVar3;
  u64 *puVar4;
  u64 *puVar5;
  u64 *puVar6;
  u32 uVar7;
  u64 *puVar8;
  u64 *puVar9;
  int iVar10;
  u64 auStack_70 [4];
  u64 auStack_50 [6];
  
  puVar4 = auStack_70;
  puVar5 = auStack_70;
  func_003B239C__00420998(auStack_70);
  func_003B239C__00420998(auStack_50);
  if ((u64 *)param_1 != auStack_70) {
    func_003B23C4__00420998(auStack_70,param_1);
  }
  if (param_2 != auStack_50) {
    func_003B23C4__00420998(auStack_50,param_2);
  }
  iVar10 = *(int *)(D_00607230__00420998 + 4);
  iVar3 = *(int *)(*(int *)(D_00607230__00420998 + 4) + 4);
  while (iVar3 != 0) {
    puVar9 = (u64 *)(iVar3 + 0x10);
    uVar7 = 0;
    puVar8 = auStack_70;
    puVar6 = puVar9;
    do {
      uVar7 = uVar7 + 1;
      if (*puVar6 != *puVar8) {
        bVar1 = false;
        goto LAB_00420a40;
      }
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar7 < 4);
    bVar1 = true;
LAB_00420a40:
    uVar7 = 0;
    if (bVar1) {
      puVar6 = (u64 *)(iVar3 + 0x30);
      puVar8 = auStack_50;
      do {
        uVar7 = uVar7 + 1;
        if (*puVar6 != *puVar8) {
          bVar1 = *puVar6 < *puVar8;
          goto LAB_00420a74;
        }
        puVar8 = puVar8 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar7 < 4);
      bVar1 = false;
LAB_00420a74:
      bVar2 = true;
      if (!bVar1) goto LAB_00420aac;
    }
    else {
LAB_00420aac:
      uVar7 = 0;
      puVar8 = auStack_70;
      do {
        uVar7 = uVar7 + 1;
        if (*puVar9 != *puVar8) {
          bVar1 = *puVar9 < *puVar8;
          goto LAB_00420adc;
        }
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar7 < 4);
      bVar1 = false;
LAB_00420adc:
      bVar2 = true;
      if (!bVar1) {
        bVar2 = false;
      }
    }
    if (bVar2) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      iVar10 = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  puVar8 = (u64 *)(iVar10 + 0x10);
  if (iVar10 != *(int *)(D_00607230__00420998 + 4)) {
    uVar7 = 0;
    puVar6 = puVar8;
    do {
      uVar7 = uVar7 + 1;
      if (*puVar4 != *puVar6) {
        bVar1 = false;
        goto LAB_00420b38;
      }
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar7 < 4);
    bVar1 = true;
LAB_00420b38:
    uVar7 = 0;
    if (bVar1) {
      puVar6 = (u64 *)(iVar10 + 0x30);
      puVar4 = auStack_50;
      do {
        uVar7 = uVar7 + 1;
        if (*puVar4 != *puVar6) {
          bVar1 = *puVar4 < *puVar6;
          goto LAB_00420b6c;
        }
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar7 < 4);
      bVar1 = false;
LAB_00420b6c:
      bVar2 = true;
      if (!bVar1) goto LAB_00420ba4;
    }
    else {
LAB_00420ba4:
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        if (*puVar5 != *puVar8) {
          bVar2 = *puVar5 < *puVar8;
          goto LAB_00420bd4;
        }
        puVar8 = puVar8 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < 4);
      bVar2 = false;
    }
LAB_00420bd4:
    if (!bVar2) goto LAB_00420be4;
  }
  iVar10 = *(int *)(D_00607230__00420998 + 4);
LAB_00420be4:
  return iVar10 != *(int *)(D_00607230__00420998 + 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00420998);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00420C10(...);
extern "C" void func_003B2514__00420C10(s32, s32) __asm__("func_003B2514");
extern "C" s32 func_003B2A8C__00420C10(s32, s32, s32) __asm__("func_003B2A8C");
extern "C" void func_00446A60__00420C10(s32, s32) __asm__("func_00446A60");
extern "C" s32 func_00457A7C__00420C10(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457AB0__00420C10(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00420C10(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E60__00420C10(s32, s32) __asm__("func_00457E60");
extern "C" s32 func_00458338__00420C10(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_006674D0__00420C10 __asm__("D_006674D0");
extern "C" bool func_00420C10(s32 param_1) {
  s32 lVar1;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[12] = *(u8 (*)[12])(_frame + 0x0);
  u8 (&auStack_84)[12] = *(u8 (*)[12])(_frame + 0xC);
  u8 (&auStack_78)[24] = *(u8 (*)[24])(_frame + 0x18);
  u32 (&auStack_60)[4] = *(u32 (*)[4])(_frame + 0x30);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x40);
  u32 (&auStack_30)[4] = *(u32 (*)[4])(_frame + 0x60);
  
  func_00457AB0__00420C10(auStack_60,param_1,0xffffffffffffffff);
  func_00457A7C__00420C10(auStack_90);
  func_00457A7C__00420C10(auStack_84);
  func_00457A7C__00420C10(auStack_78);
  func_00446A60__00420C10(auStack_90,auStack_60);
  func_00457DD0__00420C10(auStack_60,2);
  func_00457E60__00420C10(auStack_78,((s32)&D_006674D0__00420C10));
  func_00458338__00420C10(auStack_60,auStack_84,auStack_78);
  func_003B2514__00420C10(auStack_50,auStack_60[0]);
  func_00457DD0__00420C10(auStack_60,2);
  auStack_30[0] = 0;
  lVar1 = func_003B2A8C__00420C10(auStack_50,auStack_30,0);
  func_00457DD0__00420C10(auStack_78,2);
  func_00457DD0__00420C10(auStack_84,2);
  func_00457DD0__00420C10(auStack_90,2);
  return lVar1 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00420C10);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 203/203 seeds, cover 0.96; arm 24/24 states, cover 0.60 (drafted by LLM) */
extern "C" void *func_00139810__00420D00(s32) __asm__("func_00139810");
extern "C" void func_003B239C__00420D00(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00420D00(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_003B2A8C__00420D00(void *, s32, s32) __asm__("func_003B2A8C");
extern "C" s32 func_0042CDA4__00420D00(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0042CDA4");
extern "C" s32 *func_0042D054__00420D00(void *, void *, void *) __asm__("func_0042D054");
extern "C" u8 *D_00607230__00420D00 __asm__("D_00607230");
extern "C" s32 D_00607234__00420D00 __asm__("D_00607234");
extern "C" u8 *D_00607240__00420D00 __asm__("D_00607240");

extern "C" void func_00420D00(void *arg0, s32 arg1, s32 arg2, void *arg3)
{
    u64 storage[0x1C] __attribute__((aligned(16)));
    u8 *sp = (u8 *)storage;
    u8 *tree;
    u8 *header;
    u8 *candidate;
    u8 *node;
    u8 *key;
    u8 *head;
    u8 *prev;
    u64 a;
    u64 b;
    s32 i;
    s32 less;
    s32 value;

    func_003B239C__00420D00(sp);
    func_003B239C__00420D00(sp + 0x20);

    if (arg0 != sp)
        func_003B23C4__00420D00(sp, arg0);
    if (arg3 != sp + 0x20)
        func_003B23C4__00420D00(sp + 0x20, arg3);

    tree = D_00607230__00420D00;
    candidate = *(u8 **)(tree + 0x04);
    node = *(u8 **)(candidate + 0x04);

    while (node != 0) {
        key = node + 0x10;

        for (i = 0; i < 4; i++) {
            a = *(volatile u64 *)(key + i * 8);
            b = *(volatile u64 *)(sp + i * 8);
            if (a != b)
                break;
        }

        less = 0;
        if (i == 4) {
            for (i = 0; i < 4; i++) {
                a = *(volatile u64 *)(key + 0x20 + i * 8);
                b = *(volatile u64 *)(sp + 0x20 + i * 8);
                if (a != b) {
                    less = a < b;
                    break;
                }
            }
        }

        if (!less) {
            for (i = 0; i < 4; i++) {
                a = *(volatile u64 *)(key + i * 8);
                b = *(volatile u64 *)(sp + i * 8);
                if (a != b) {
                    less = a < b;
                    break;
                }
            }
        }

        if (less) {
            node = *(u8 **)(node + 0x0C);
        } else {
            candidate = node;
            node = *(u8 **)(candidate + 0x08);
        }
    }

    header = *(u8 * volatile *)(tree + 0x04);
    if (candidate != header) {
        key = candidate + 0x10;

        for (i = 0; i < 4; i++) {
            a = *(volatile u64 *)(sp + i * 8);
            b = *(volatile u64 *)(key + i * 8);
            if (a != b)
                break;
        }

        less = 0;
        if (i == 4) {
            for (i = 0; i < 4; i++) {
                a = *(volatile u64 *)(sp + 0x20 + i * 8);
                b = *(volatile u64 *)(key + 0x20 + i * 8);
                if (a != b) {
                    less = a < b;
                    break;
                }
            }
        }

        if (!less) {
            for (i = 0; i < 4; i++) {
                a = *(volatile u64 *)(sp + i * 8);
                b = *(volatile u64 *)(key + i * 8);
                if (a != b) {
                    less = a < b;
                    break;
                }
            }
        }

        if (less)
            candidate = header;
    }

    *(u8 * volatile *)(sp + 0x40) = candidate;
    tree = *(u8 * volatile *)&D_00607230__00420D00;
    header = *(u8 * volatile *)(tree + 0x04);
    *(u8 * volatile *)(sp + 0x50) = header;

    if (candidate != header) {
        *(s32 *)(candidate + 0x54) =
            (s32)((u32)*(s32 *)(candidate + 0x54) + 1);
        return;
    }

    value = func_003B2A8C__00420D00(arg0, 0, 0);
    *(s32 *)(sp + 0x68) = arg2;
    *(s32 *)(sp + 0x64) = 1;
    *(s32 *)(sp + 0x60) = value;

    func_0042CDA4__00420D00(sp + 0x60, value, 0, 0, 0, 0, 0, 0);

    value = *(s32 *)(sp + 0x60);
    if (arg1 & 1)
        D_00607234__00420D00 = value;

    *(u8 * volatile *)(sp + 0x80) = *(u8 **)(D_00607240__00420D00 + 0x04);
    node = (u8 *)func_00139810__00420D00(0x0C);

    value = *(s32 *)(sp + 0x60);
    if ((u32)node + 8 != 0)
        *(s32 *)(node + 0x08) = value;

    head = *(u8 * volatile *)(sp + 0x80);
    tree = *(u8 * volatile *)&D_00607230__00420D00;
    prev = *(u8 **)(head + 0x04);

    *(u8 **)(node + 0x00) = head;
    *(u8 **)(node + 0x04) = prev;
    *(u8 **)(prev + 0x00) = node;
    *(u8 **)(head + 0x04) = node;
    *(u8 **)(sp + 0x70) = node;

    func_003B23C4__00420D00(sp + 0x90, sp);
    func_003B23C4__00420D00(sp + 0xB0, sp + 0x20);

    *(s32 *)(sp + 0xD0) = *(s32 *)(sp + 0x60);
    *(s32 *)(sp + 0xD4) = *(s32 *)(sp + 0x64);
    *(s32 *)(sp + 0xD8) = *(s32 *)(sp + 0x68);

    func_0042D054__00420D00(sp + 0x70, tree, sp + 0x90);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00420D00);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" u8 *D_00607230__00421084 __asm__("D_00607230");
extern "C" u8 *D_00607234__00421084 __asm__("D_00607234");
extern "C" u8 *D_00607244__00421084 __asm__("D_00607244");

extern "C" void func_001395AC__00421084(void *, s32) __asm__("func_001395AC");
extern "C" void *func_0033F2D0__00421084(void *, void *, void *, void *) __asm__("func_0033F2D0");
extern "C" void func_003B239C__00421084(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00421084(void *, void *) __asm__("func_003B23C4");
extern "C" void func_0041F1E8__00421084(void *, s32) __asm__("func_0041F1E8");
extern "C" void func_0041FAFC__00421084(void *) __asm__("func_0041FAFC");
extern "C" void func_0041FB68__00421084(void *, s32) __asm__("func_0041FB68");
extern "C" void func_0041FDA8__00421084(void *, s32, f32) __asm__("func_0041FDA8");
extern "C" void func_0041FE9C__00421084(void *, s32, f32) __asm__("func_0041FE9C");
extern "C" void func_00421D1C__00421084(s32, void *, s32) __asm__("func_00421D1C");

extern "C" void func_00421084(u8 *arg0, s32 arg1, u8 *arg2)
{
    u64 storage[20];
    u8 *frame = (u8 *)storage;
    u8 *tree;
    u8 *header;
    u8 *candidate;
    u8 *node;
    u8 *key;
    u8 *entry;
    u8 *list;
    u8 *current;
    u8 *next;
    u8 *prev;
    u8 *obj;
    void *removed;
    u64 a;
    u64 b;
    s32 i;
    s32 less;
    s32 equal;
    s32 count;

    func_003B239C__00421084(frame);
    func_003B239C__00421084(frame + 0x20);

    if (arg0 != frame)
        func_003B23C4__00421084(frame, arg0);

    if (arg2 != frame + 0x20)
        func_003B23C4__00421084(frame + 0x20, arg2);

    tree = D_00607230__00421084;
    candidate = *(u8 **)(tree + 0x04);
    node = *(u8 **)(candidate + 0x04);

    while (node != 0) {
        key = node + 0x10;
        equal = 1;

        for (i = 0; i < 4; i++) {
            a = *(u64 *)(key + i * 8);
            b = *(u64 *)(frame + i * 8);
            if (a != b) {
                equal = 0;
                break;
            }
        }

        less = 0;

        if (equal) {
            for (i = 0; i < 4; i++) {
                a = *(u64 *)(key + 0x20 + i * 8);
                b = *(u64 *)(frame + 0x20 + i * 8);
                if (a != b) {
                    less = a < b;
                    break;
                }
            }
        }

        if (!less) {
            for (i = 0; i < 4; i++) {
                a = *(u64 *)(key + i * 8);
                b = *(u64 *)(frame + i * 8);
                if (a != b) {
                    less = a < b;
                    break;
                }
            }
        }

        if (less) {
            node = *(u8 **)(node + 0x0C);
        } else {
            candidate = node;
            node = *(u8 **)(candidate + 0x08);
        }
    }

    header = *(u8 **)(tree + 0x04);

    if (candidate != header) {
        key = candidate + 0x10;
        equal = 1;

        for (i = 0; i < 4; i++) {
            a = *(u64 *)(frame + i * 8);
            b = *(u64 *)(key + i * 8);
            if (a != b) {
                equal = 0;
                break;
            }
        }

        less = 0;

        if (equal) {
            for (i = 0; i < 4; i++) {
                a = *(u64 *)(frame + 0x20 + i * 8);
                b = *(u64 *)(key + 0x20 + i * 8);
                if (a != b) {
                    less = a < b;
                    break;
                }
            }
        }

        if (!less) {
            for (i = 0; i < 4; i++) {
                a = *(u64 *)(frame + i * 8);
                b = *(u64 *)(key + i * 8);
                if (a != b) {
                    less = a < b;
                    break;
                }
            }
        }

        if (less)
            candidate = header;
    }

    *(u8 **)(frame + 0x40) = candidate;
    header = *(u8 **)(D_00607230__00421084 + 0x04);
    *(u8 **)(frame + 0x50) = header;

    if (candidate == header)
        return;

    entry = candidate + 0x50;
    count = *(s32 *)(entry + 0x04) - 1;
    *(s32 *)(entry + 0x04) = count;

    if (count != 0)
        return;

    if (*(u8 **)(entry + 0x00) == D_00607234__00421084)
        D_00607234__00421084 = 0;

    list = D_00607244__00421084;
    header = *(u8 **)(list + 0x04);
    current = *(u8 **)(header + 0x00);

    if (current != header) {
        *(u8 **)(frame + 0x50) = current;
        *(u8 **)(frame + 0x60) = *(u8 **)(list + 0x04);

        while (*(u8 **)(frame + 0x50) != *(u8 **)(frame + 0x60)) {
            current = *(u8 **)(frame + 0x50);
            obj = *(u8 **)(current + 0x08);

            if (obj == *(u8 **)(entry + 0x00)) {
                func_0041FDA8__00421084(obj, 0, 0.0f);
                func_00421D1C__00421084(6, *(u8 **)(entry + 0x00),
                              *(s32 *)(entry + 0x08));
                func_0041FE9C__00421084(*(u8 **)(entry + 0x00), 0, 0.0f);
                func_00421D1C__00421084(7, *(u8 **)(entry + 0x00),
                              *(s32 *)(entry + 0x08));

                current = *(u8 **)(frame + 0x50);
                *(u8 **)(frame + 0x80) = current;
                next = *(u8 **)(current + 0x00);
                prev = *(u8 **)(current + 0x04);
                *(u8 **)(prev + 0x00) = next;
                *(u8 **)(next + 0x04) = prev;

                if (current != 0)
                    func_001395AC__00421084(current, 0x0C);

                *(u8 **)(frame + 0x70) = next;
                break;
            }

            *(u8 **)(frame + 0x50) = *(u8 **)(current + 0x00);
        }
    }

    func_0041FB68__00421084(*(u8 **)(entry + 0x00), arg1);

    obj = *(u8 **)(entry + 0x00);

    if ((*(s32 *)(obj + 0x4C) >> 1) & 1) {
        func_0041FAFC__00421084(obj);
    } else if (obj != 0) {
        func_0041F1E8__00421084(obj, 3);
    }

    node = *(u8 **)(frame + 0x40);
    tree = D_00607230__00421084;
    *(u8 **)(frame + 0x50) = node;
    *(u8 **)(frame + 0x90) = node;
    header = *(u8 **)(tree + 0x04);

    removed = func_0033F2D0__00421084(node, header + 0x04,
                            header + 0x08, header + 0x0C);

    if (removed != 0)
        func_001395AC__00421084(removed, 0x60);

    *(s32 *)(tree + 0x08) = *(s32 *)(tree + 0x08) - 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00421084);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003B2608__00421480(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__00421480(void *, M2C_UNK, M2C_UNK) __asm__("func_003B2A8C");
extern "C" M2C_UNK func_0042D308__00421480(s32 *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0042D308");
extern "C" s32 D_00607238__00421480 __asm__("D_00607238");
extern "C" s32 D_0060723C__00421480 __asm__("D_0060723C");
extern "C" M2C_UNK D_006674D8__00421480 __asm__("D_006674D8");

extern "C" void func_00421480(void) {
    s64 sp[4];
    s32 temp_2;
    s32 temp_2_2;

    if (D_00607238__00421480 == 0) {
        func_003B2608__00421480(sp, &D_006674D8__00421480, 0x23);
        temp_2 = func_003B2A8C__00421480(sp, 0, 0);
        if (temp_2 != 0) {
            func_0042D308__00421480(&D_00607238__00421480, temp_2, 0, 0, 0, 0, 0, 0);
        }
    }
    if (D_0060723C__00421480 == 0) {
        func_003B2608__00421480(sp, &D_006674D8__00421480, 0x24);
        temp_2_2 = func_003B2A8C__00421480(sp, 0, 0);
        if (temp_2_2 != 0) {
            func_0042D308__00421480(&D_0060723C__00421480, temp_2_2, 0, 0, 0, 0, 0, 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00421480);
#endif

extern "C" M2C_UNK func_0041C880(s32);
extern "C" s32 D_00607238;
extern "C" s32 D_0060723C;

extern "C" void func_00421554(s32 arg0) {
    if (D_00607238 != 0) {
        func_0041C880(D_00607238);
    }
    if (D_0060723C != 0) {
        if (arg0 == 0) {
            func_0041C880(D_0060723C);
        }
    }
}

extern "C" M2C_UNK func_0041C7C8(void *, M2C_UNK);

extern "C" void func_004215AC(void) {
    if (D_00607238 == NULL) {
        goto block_4;
    }
    if (M2C_FIELD(D_00607238, s32 *, 0x18) & 1) {
        goto block_3;
    }
    func_0041C7C8(D_00607238, 3);
block_3:
    D_00607238 = NULL;
block_4:
    if (D_0060723C == NULL) {
        goto block_8;
    }
    if (M2C_FIELD(D_0060723C, s32 *, 0x18) & 1) {
        goto block_7;
    }
    func_0041C7C8(D_0060723C, 3);
block_7:
    D_0060723C = NULL;
block_8:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
typedef void code_00421620(...);
extern "C" void * D_00607240__00421620 __asm__("D_00607240");
extern "C" int D_00607244__00421620 __asm__("D_00607244");
extern "C" s32 * func_00139810__00421620(s32) __asm__("func_00139810");
extern "C" void func_0041FCD8__00421620(void *) __asm__("func_0041FCD8");
extern "C" void func_0042CA34__00421620(void *) __asm__("func_0042CA34");

extern "C" void func_00421620() {
  u32 *puVar1;
  u32 *puVar2;
  int iVar3;
  u32 *puVar4;
  int *piVar5;
  
  puVar2 = *(u32 **)((int)D_00607240__00421620 + 4);
  for (puVar1 = (u32 *)**(u32 **)((int)D_00607240__00421620 + 4); puVar1 != puVar2;
      puVar1 = (u32 *)*puVar1) {
    if ((*(u32 *)((int)puVar1[2] + 0x4c) & 1) == 0) {
      func_0041FCD8__00421620((void *)puVar1[2]);
    }
    iVar3 = *(int *)(D_00607244__00421620 + 4);
    piVar5 = func_00139810__00421620(0xc);
    if (piVar5 != (int *)0xfffffff8) {
      piVar5[2] = puVar1[2];
    }
    puVar4 = *(u32 **)(iVar3 + 4);
    *piVar5 = iVar3;
    piVar5[1] = (int)puVar4;
    *puVar4 = piVar5;
    *(int **)(iVar3 + 4) = piVar5;
  }
  func_0042CA34__00421620(D_00607240__00421620);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00421620);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 1.00 */
/* ghidra */
struct code_004216FC {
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
extern "C" void * D_00607244__004216FC __asm__("D_00607244");
extern "C" float D_00697D60__004216FC __asm__("D_00697D60");
extern "C" int D_00607230__004216FC __asm__("D_00607230");
extern "C" s32 func_0033D2E8__004216FC(void *) __asm__("func_0033D2E8");
extern "C" void func_0041FDA8__004216FC(void *, s32, f32) __asm__("func_0041FDA8");
extern "C" void func_0041FE9C__004216FC(void *, s32, f32) __asm__("func_0041FE9C");
extern "C" void func_00421D1C__004216FC(s32, s32, s32) __asm__("func_00421D1C");
extern "C" void func_0042CA34__004216FC(void *) __asm__("func_0042CA34");

extern "C" void func_004216FC(s32 param_1,float param_2) {
  int *piVar1;
  u32 *puVar2;
  void *pvVar3;
  int iVar4;
  s32 lVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_60 = *(void* *)(_frame + 0x0);
  
  piVar1 = (int *)**(int **)((int)D_00607244__004216FC + 4);
  D_00697D60__004216FC = param_2;
  if (piVar1 != *(int **)((int)D_00607244__004216FC + 4)) {
    puVar2 = *(u32 **)((int)D_00607244__004216FC + 4);
    for (; piVar1 != puVar2; piVar1 = (int *)*piVar1) {
      func_0041FDA8__004216FC((void *)piVar1[2],param_1,param_2);
    }
    func_0042CA34__004216FC(D_00607244__004216FC);
  }
  pvStack_60 = *(void **)(*(int *)(D_00607230__004216FC + 4) + 8);
  if (pvStack_60 != *(void **)(D_00607230__004216FC + 4)) {
    do {
      pvVar3 = *(void **)((int)pvStack_60 + 0x50);
      iVar4 = *(int *)((int)pvStack_60 + 0x58);
      func_00421D1C__004216FC(6,(s32)(int)pvVar3,(s32)iVar4);
      func_0041FE9C__004216FC(pvVar3,param_1,param_2);
      func_00421D1C__004216FC(7,(s32)(int)pvVar3,(s32)iVar4);
      lVar5 = func_0033D2E8__004216FC(pvStack_60);
      pvStack_60 = (void *)lVar5;
    } while (lVar5 != *(int *)(D_00607230__004216FC + 4));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_004216FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_003B239C__00421818(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__00421818(void *, void *) __asm__("func_003B23C4");
extern "C" void func_0041FDA8__00421818(void *, s32, f32) __asm__("func_0041FDA8");
extern "C" void func_0041FE9C__00421818(void *, s32, f32) __asm__("func_0041FE9C");
extern "C" void func_00421D1C__00421818(s32, void *, s32) __asm__("func_00421D1C");
extern "C" void func_0042CA34__00421818(void *) __asm__("func_0042CA34");
extern "C" u8 *D_00607230__00421818 __asm__("D_00607230");
extern "C" u8 *D_00607244__00421818 __asm__("D_00607244");
extern "C" f32 D_00697D60__00421818 __asm__("D_00697D60");

static inline s32 eq4_00421818(const u64 *x, const u64 *y)
{
    u32 i;
    for (i = 0; i < 4; i++) {
        if (x[i] != y[i]) {
            return 0;
        }
    }
    return 1;
}

static inline s32 lt4_00421818(const u64 *x, const u64 *y)
{
    u32 i;
    for (i = 0; i < 4; i++) {
        if (x[i] != y[i]) {
            return x[i] < y[i];
        }
    }
    return 0;
}

struct Key_00421818 {
    u64 a[4];
    u64 b[4];
};

extern "C" void func_00421818(u8 *arg0, u8 *arg1, s32 arg2, f32 arg3)
{
    Key_00421818 key;
    u8 *list = D_00607244__00421818;
    u8 *head = *(u8 **)(list + 4);
    D_00697D60__00421818 = arg3;

    u8 *it = *(u8 **)head;
    if (it != head) {
        u8 *last = *(u8 **)(list + 4);
        while (it != last) {
            func_0041FDA8__00421818(*(void **)(it + 8), arg2, arg3);
            it = *(u8 **)it;
        }
        func_0042CA34__00421818(D_00607244__00421818);
    }

    func_003B239C__00421818(key.a);
    func_003B239C__00421818(key.b);
    if (arg0 != (u8 *)key.a) {
        func_003B23C4__00421818(key.a, arg0);
    }
    if (arg1 != (u8 *)key.b) {
        func_003B23C4__00421818(key.b, arg1);
    }

    u8 *tree = D_00607230__00421818;
    u8 *y = *(u8 **)(tree + 4);
    u8 *x = *(u8 **)(y + 4);
    while (x != 0) {
        u64 *k = (u64 *)(x + 0x10);
        s32 less;
        if (eq4_00421818(k, key.a) && lt4_00421818(k + 4, key.b)) {
            less = 1;
        } else {
            less = lt4_00421818(k, key.a) ? 1 : 0;
        }
        if (less) {
            x = *(u8 **)(x + 0xC);
        } else {
            y = x;
            x = *(u8 **)(y + 8);
        }
    }

    u8 *end = *(u8 **)(tree + 4);
    if (y != end) {
        u64 *k = (u64 *)(y + 0x10);
        s32 less;
        if (eq4_00421818(key.a, k) && lt4_00421818(key.b, k + 4)) {
            less = 1;
        } else {
            less = lt4_00421818(key.a, k);
        }
        if (less) {
            y = end;
        }
    }

    if (y != *(u8 **)(D_00607230__00421818 + 4)) {
        u8 *obj = *(u8 **)(y + 0x50);
        func_00421D1C__00421818(6, obj, *(s32 *)(y + 0x58));
        func_0041FE9C__00421818(obj, arg2, arg3);
        func_00421D1C__00421818(7, obj, *(s32 *)(y + 0x58));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00421818);
#endif

struct RN_00421B54 { s32 color; RN_00421B54 *parent; RN_00421B54 *left; RN_00421B54 *right; };
extern "C" RN_00421B54 *func_0033D2E8__00421B54(RN_00421B54 *) __asm__("func_0033D2E8");
struct RIB_00421B54 {
    RN_00421B54 *node;
    RIB_00421B54(RN_00421B54 *x) : node(x) {}
    void incr() { node = func_0033D2E8__00421B54(node); }
    bool operator!=(const RIB_00421B54 &x) const { return node != x.node; }
};
struct RI_00421B54 : RIB_00421B54 {
    RI_00421B54(RN_00421B54 *x) : RIB_00421B54(x) {}
    RI_00421B54(const RI_00421B54 &x) : RIB_00421B54(x.node) {}
    RI_00421B54 &operator++() { incr(); return *this; }
};
struct RT_00421B54 { s32 a; RN_00421B54 *header; RI_00421B54 begin() { return header->left; } RI_00421B54 end() { return header; } };
extern "C" void *D_00607234__00421B54 __asm__("D_00607234");
extern "C" RT_00421B54 *D_00607230__00421B54 __asm__("D_00607230");
extern "C" void func_0041FF20__00421B54(void *, f32) __asm__("func_0041FF20");
extern "C" void func_00421B54(s32 arg0, f32 arg1) {
    if (arg0) { func_0041FF20__00421B54(D_00607234__00421B54, arg1); return; } RT_00421B54 *t = D_00607230__00421B54; RI_00421B54 it = t->begin(); RI_00421B54 e = t->end(); for (; it != e; ++it) func_0041FF20__00421B54(M2C_FIELD(it.node, void **, 0x50), arg1);
}

extern "C" f32 D_00697D60;

extern "C" f32 func_00421BD0(void) {
    return D_00697D60;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0041C89C__00421BDC(s32, s32, s32) __asm__("func_0041C89C");
extern "C" s32 D_00607238__00421BDC __asm__("D_00607238");
extern "C" s32 D_0060723C__00421BDC __asm__("D_0060723C");

extern "C" s32 func_00421BDC(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 var_3;

    var_3 = func_0041C89C__00421BDC(D_00607238__00421BDC, *arg0, arg2);
    if (var_3 == 0) {
        var_3 = func_0041C89C__00421BDC(D_0060723C__00421BDC, *arg0, arg2);
        if (arg1 != NULL) {
            *arg1 = 0;
        }
    } else if (arg1 != NULL) {
        *arg1 = 1;
    }
    return var_3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00421BDC);
#endif

extern "C" M2C_UNK func_0041CA48__00421C60(s32, s32) __asm__("func_0041CA48");
extern "C" s32 D_00607238__00421C60 __asm__("D_00607238");

extern "C" void func_00421C60(s32 arg0) {
    func_0041CA48__00421C60(D_00607238__00421C60, arg0);
}

extern "C" M2C_UNK func_0041CA48__00421C84(s32, s32) __asm__("func_0041CA48");
extern "C" s32 D_0060723C__00421C84 __asm__("D_0060723C");

extern "C" void func_00421C84(s32 arg0) {
    func_0041CA48__00421C84(D_0060723C__00421C84, arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0041CA54__00421CA8(s32, s32) __asm__("func_0041CA54");
extern "C" s32 D_00607238__00421CA8 __asm__("D_00607238");

extern "C" s32 func_00421CA8(s32 arg0) {
    s32 var_2;

    if (!((arg0 != 0) || (var_2 = 0, (D_00607238__00421CA8 != 0)))) {
        return var_2;
    }
    var_2 = func_0041CA54__00421CA8(D_00607238__00421CA8, arg0);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00421CA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0041CA88__00421CDC(s32, s32) __asm__("func_0041CA88");
extern "C" s32 D_00607238__00421CDC __asm__("D_00607238");

extern "C" s32 func_00421CDC(s32 arg0) {
    s32 var_2;

    if (!((arg0 != 0) || (var_2 = 0, (D_00607238__00421CDC != 0)))) {
        return var_2;
    }
    var_2 = func_0041CA88__00421CDC(D_00607238__00421CDC, arg0);
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00421CDC);
#endif

struct Unk00421D10_0;
struct Unk00421D10_0 {
    int f0;
};
extern "C" Unk00421D10_0 D_00607230;

extern "C" int func_00421D10(void) {
    return (&D_00607230)->f0;
}

struct Node { char pad[8]; Node *next; char p2[4]; void (*fn)(s32, s32, s32); };
extern "C" Node *func_0033D2E8__00421D1C(Node *) __asm__("func_0033D2E8");
struct It { Node *n; It(Node *p) : n(p) {} bool operator!=(const It &o) const { return n != o.n; } It &operator++() { n = func_0033D2E8__00421D1C(n); return *this; } Node *operator*() const { return n; } };
struct List { s32 x; Node *h; It begin() { return It(h->next); } It end() { return It(h); } };
extern "C" List *D_00607250__00421D1C __asm__("D_00607250");
extern "C" void func_00421D1C(s32 a, s32 b, s32 c) {
    for (It i = D_00607250__00421D1C->begin(), e = D_00607250__00421D1C->end(); i != e; ++i) (*i)->fn(a, b, c);
}

extern "C" int func_00421DA4(void) {
    return 0;
}

extern "C" M2C_UNK func_00421EDC__ext() __asm__("func_00421EDC");

extern "C" M2C_UNK func_00421EDC__00421DAC(void *, s32) __asm__("func_00421EDC");
extern "C" void *func_00421DAC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00421EDC__00421DAC(arg0, arg1);
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_00421E90__ext() __asm__("func_00421E90");

extern "C" M2C_UNK func_00421E90__00421DE0(s32) __asm__("func_00421E90");
extern "C" void func_00421DE0(s32 arg0, s32 arg1) {
    func_00421E90__00421DE0(arg0);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" M2C_UNK func_0058BBD4(s32, M2C_UNK, s32);

extern "C" void func_00421E24(void *arg0) {
    s32 temp_6;

    temp_6 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_6 > 0) {
        func_0058BBD4(M2C_FIELD(arg0, s32 *, 4), 0, temp_6);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_00421E50(void *arg0, s32, s32, s32 *arg3) {
    s32 temp_5;
    u32 temp_2;

    temp_5 = *arg3;
    temp_2 = 4 - (temp_5 & 3);
    if (temp_2 < 4U) {
        *arg3 = temp_5 + temp_2;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg3;
    *arg3 += M2C_FIELD(arg0, s32 *, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00421E50);
#endif

extern "C" M2C_UNK func_003C7F0C__00421E90(s32) __asm__("func_003C7F0C");
extern "C" void func_00421E90(void *arg0)
{
  u32 temp_4;
  if ((*((s32 *) (((u8 *) arg0) + 8))) & 1)
  {
    goto block_3;
  }
  temp_4 = *((s32 *) (((s8 *) arg0) + 4));
  if (temp_4 == 0)
  {
    goto block_3;
  }
  func_003C7F0C__00421E90(temp_4);
  *((s32 *) (4 + ((s8 *) arg0))) = 0;
  *((s32 *) (((s8 *) arg0) + 0)) = 0;
  block_3:
  return;

}

extern "C" s32 func_003C7EC8__00421EDC(s32) __asm__("func_003C7EC8");
extern "C" M2C_UNK func_0058BBD4__00421EDC(s32, M2C_UNK, s32) __asm__("func_0058BBD4");

extern "C" void func_00421EDC(void *arg0, s32 arg1) {
    s32 temp_2;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    if (arg1 != 0) {
        temp_2 = func_003C7EC8__00421EDC(arg1);
        M2C_FIELD(arg0, s32 *, 4) = temp_2;
        func_0058BBD4__00421EDC(temp_2, 0, arg1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern "C" M2C_UNK func_00422000();

extern "C" void func_00421F38(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 4)) {
        func_00422000();
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" s32 D_00607254;

extern "C" void func_00421F8C(s32 arg0) {
    D_00607254 = arg0;
}

extern "C" void func_00457AB0__00421F98(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00421F98(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_00457F78__00421F98(s32, void *, M2C_UNK, s32) __asm__("func_00457F78");
extern "C" s32 func_00458088__00421F98(void *, M2C_UNK *, M2C_UNK) __asm__("func_00458088");

extern "C" s32 func_00421F98(s32 arg0, void *arg1) {
    s64 sp[2];
    func_00457AB0__00421F98(sp, M2C_FIELD(arg1, s32 *, 4), -1);
    func_00457F78__00421F98(arg0, sp, 0, func_00458088__00421F98(sp, ((void *)"("), 0));
    func_00457DD0__00421F98(sp, 2);
    return arg0;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        ".section .text");

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001395AC__00422000(s32, M2C_UNK) __asm__("func_001395AC");
extern "C" M2C_UNK func_00139864__00422000(void *) __asm__("func_00139864");
extern "C" M2C_UNK func_003C7EF0__00422000(void *) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_003C7F0C__00422000(s32) __asm__("func_003C7F0C");
extern "C" M2C_UNK func_00457DD0__00422000(void *, M2C_UNK) __asm__("func_00457DD0");

extern "C" void func_00422000__def(void *arg0) __asm__("func_00422000");
extern "C" void func_00422000__def(void *arg0) {
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    void *temp_16;
    void *temp_18;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_4 != NULL) {
        temp_4_2 = M2C_FIELD(temp_4, s32 *, 0x14);
        if (temp_4_2 != 0) {
            func_003C7F0C__00422000(temp_4_2);
        }
        temp_18 = M2C_FIELD(arg0, void **, 0x18);
        temp_16 = temp_18 + 0xC;
        if (temp_18 != NULL) {
            func_00139864__00422000(temp_16);
            temp_4_3 = M2C_FIELD(temp_16, s32 *, 4);
            if (temp_4_3 != 0) {
                func_001395AC__00422000(temp_4_3, 0x20);
            }
            func_00457DD0__00422000(temp_18, 2);
            func_003C7EF0__00422000(temp_18);
        }
        M2C_FIELD(arg0, void **, 0x18) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    temp_4_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4_4 != 0) {
        func_003C7F0C__00422000(temp_4_4);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFFFFFFD);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00422000);
#endif

extern "C" M2C_UNK func_004220DC();

extern "C" void func_004220C0(void) {
    func_004220DC();
}

#ifdef NON_MATCHING
/* equivalent: eq 452/452 seeds, cover 1.00; arm 24/24 states, cover 0.67 (drafted by LLM) */
extern "C" s32 func_0041C19C__004220DC(s32, s32) __asm__("func_0041C19C");
extern "C" s32 func_0041C534__004220DC(s32) __asm__("func_0041C534");
extern "C" s32 func_0041F660__004220DC(s32, s32) __asm__("func_0041F660");
extern "C" s32 func_0041F674__004220DC(s32, s32) __asm__("func_0041F674");
extern "C" s32 func_00421C60__004220DC(s32) __asm__("func_00421C60");
extern "C" s32 func_00421C84__004220DC(s32) __asm__("func_00421C84");
extern "C" void func_004220C0__004220DC(s32, s32) __asm__("func_004220C0");
extern "C" void func_00457AB0__004220DC(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004220DC(void *, s32) __asm__("func_00457DD0");
extern "C" u8 D_00607254__004220DC[] __asm__("D_00607254");

struct Frame_004220DC {
    u16 type;
    u16 raw;
    u8 pad[12];
    s32 str[4];
    u16 val;
};

extern "C" void func_004220DC__def(void *arg0, s32 arg1) __asm__("func_004220DC");
extern "C" void func_004220DC__def(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    Frame_004220DC f;
    u32 p;
    u32 end;
    s32 flags = *(s32 *)(self + 0x1C);

    if ((flags >> 1) & 1)
        return;

    p = *(u32 *)(self + 0xC);
    *(s32 *)(self + 0x1C) = flags | 2;
    end = p + (*(u32 *)(self + 0x10) << 1);

    if (p < end) {
        do {
            u16 v = *(u16 *)p;
            f.raw = v;
            f.type = v & 0xF;
            p += 2;

            switch ((u32)((v & 0x1F0) >> 4)) {
            case 1:
            case 2:
                p += 4;
                break;
            case 3: {
                s32 r = func_0041F674__004220DC(*(s32 *)(*(u8 **)self + 0x30), *(u16 *)p);
                p += 4;
                *(u16 *)(p - 2) = r;
                *(u16 *)(p - 4) = (u32)r >> 16;
                break;
            }
            case 4:
            case 5:
            case 6:
            case 7:
                p += 2;
                break;
            case 8: {
                u8 *r = (u8 *)func_0041F660__004220DC(arg1, *(u16 *)p);
                s32 base;
                s32 x;
                p += 2;
                base = *(s32 *)(r + 0x40);
                x = base + *(u16 *)p;
                p += 2;
                *(u16 *)(p - 2) = x;
                *(u16 *)(p - 4) = (u32)x >> 16;
                break;
            }
            case 9: {
                u8 *r = (u8 *)func_0041F660__004220DC(arg1, *(u16 *)p);
                u32 tbl;
                s32 x;
                p += 2;
                tbl = *(u32 *)(r + 0x4C);
                x = *(s32 *)(tbl + ((u32)*(u16 *)p << 2));
                p += 2;
                func_004220C0__004220DC(x, arg1);
                *(u16 *)(p - 2) = x;
                *(u16 *)(p - 4) = (u32)x >> 16;
                break;
            }
            case 10: {
                s32 r = func_0041C534__004220DC(*(u16 *)p);
                s32 x;
                p += 2;
                x = func_0041C19C__004220DC(r, *(u16 *)p);
                p += 2;
                *(u16 *)(p - 2) = x;
                *(u16 *)(p - 4) = (u32)x >> 16;
                break;
            }
            case 11: {
                u8 *o = (u8 *)func_0041C534__004220DC(*(u16 *)p);
                u8 *vt;
                s32 r;
                s32 x;
                u16 idx;
                p += 2;
                idx = *(u16 *)p;
                vt = *(u8 **)(o + 0x1C);
                p += 2;
                o += *(s16 *)(vt + 0x10);
                vt += 0x10;
                r = func_0041F674__004220DC(*(s32 *)(*(u8 **)self + 0x30), idx);
                func_00457AB0__004220DC(f.str, r, -1);
                x = ((s32 (*)(void *, void *))*(u32 *)(vt + 4))(o, f.str);
                func_00457DD0__004220DC(f.str, 2);
                *(u16 *)(p - 2) = x;
                *(u16 *)(p - 4) = (u32)x >> 16;
                break;
            }
            case 15:
            case 16: {
                u8 *o = *(u8 **)self;
                u16 idx = *(u16 *)p;
                s32 r;
                f.val = idx;
                p += 2;
                r = func_0041F674__004220DC(*(s32 *)(o + 0x30), idx);
                func_00457AB0__004220DC(f.str, r, -1);
                ((void (*)(s32, void *))*(u32 *)D_00607254__004220DC)(f.str[0], &f.val);
                *(u16 *)(p - 2) = f.val;
                func_00457DD0__004220DC(f.str, 2);
                break;
            }
            case 17: {
                u16 a = *(u16 *)p;
                u16 b;
                s32 x;
                p += 2;
                b = *(u16 *)p;
                p += 2;
                if (b == 1)
                    x = func_00421C60__004220DC(a);
                else
                    x = func_00421C84__004220DC(a);
                *(u16 *)(p - 2) = x;
                *(u16 *)(p - 4) = (u32)x >> 16;
                break;
            }
            }
        } while (p < *(u32 *)(self + 0xC) + (*(u32 *)(self + 0x10) << 1));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_004220DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004223A4(...);
extern "C" s32 func_0041F688__004223A4(void *, s32) __asm__("func_0041F688");

extern "C" void func_004223A4(int *param_1,s32 param_2,int param_3,s32 param_4,u32 *param_5) {
  u32 uVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = param_3;
  uVar1 = 4 - (*param_5 & 3);
  if (uVar1 < 4) {
    *param_5 = *param_5 + uVar1;
  }
  iVar2 = *(int *)*param_5;
  piVar3 = (int *)*param_5 + 1;
  *param_5 = (u32)piVar3;
  param_1[1] = (int)piVar3;
  *param_5 = *param_5 + iVar2;
  iVar2 = func_0041F688__004223A4(*(u32 *)(*param_1 + 0x30),param_1[3]);
  param_1[3] = iVar2;
  param_1[7] = param_1[7] | 8;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_004223A4);
#endif

extern "C" M2C_UNK func_00422488__ext() __asm__("func_00422488");

extern "C" M2C_UNK func_00422488__00422438(void *) __asm__("func_00422488");
extern "C" void *func_00422438(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x108) = arg1;
    func_00422488__00422438(arg0);
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__00422464(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_00422464(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__00422464(arg0, temp_5);
    }
}

extern "C" void func_00422488(void *arg0)
{
  *((void **) (((s8 *) arg0) + 0x100)) = arg0;
  *((void **) (0x104 + ((u8 *) arg0))) = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00424174__00422494(void *, void *, s32) __asm__("func_00424174");
extern "C" s32 D_00607294__00422494 __asm__("D_00607294");
extern "C" M2C_UNK D_006B2E80__00422494 __asm__("D_006B2E80");

extern "C" s32 *func_00422494__def(s32 arg0) __asm__("func_00422494");
extern "C" s32 *func_00422494__def(s32 arg0) {
    s32 *temp_16;
    s32 temp_16_2;
    s32 temp_2;

    temp_16_2 = D_00607294__00422494;
    temp_2 = temp_16_2 + 1;
    D_00607294__00422494 = temp_2;
    if (temp_2 >= 0x40) {
        D_00607294__00422494 = 0;
    }
    temp_16 = (M2C_UNK *)((u8 *)&D_006B2E80__00422494 + (temp_16_2 << 8));
    func_00424174__00422494(temp_16, (void *) arg0, 0x100);
    return temp_16;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00422494);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00422438__004224F0(void *, s32) __asm__("func_00422438");
extern "C" void func_0042D384__004224F0(void *, s32) __asm__("func_0042D384");
extern "C" s32 D_00607258__004224F0 __asm__("D_00607258");

extern "C" s32 *func_004224F0(void *arg0, s32 arg1, void *arg2) {
    s32 temp_2;
    void *temp_6;

    M2C_FIELD(arg0, void **, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = 2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00422438__004224F0(arg0 + 0x10, (s32) arg0);
    temp_6 = arg0 + 0x120;
    temp_2 = D_00607258__004224F0 + 1;
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    D_00607258__004224F0 = temp_2;
    M2C_FIELD(arg0, s32 *, 0x13C) = temp_2;
    func_0042D384__004224F0(temp_6, 4);
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_004224F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_00422438__00422588(void *, s32) __asm__("func_00422438");
extern "C" void func_0042D384__00422588(void *, s32) __asm__("func_0042D384");
extern "C" s32 D_00607258__00422588 __asm__("D_00607258");

extern "C" s32 *func_00422588(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 temp_2;
    void *temp_6;

    M2C_FIELD(arg0, void **, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = 2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_00422438__00422588(arg0 + 0x10, (s32) arg0);
    temp_6 = arg0 + 0x120;
    temp_2 = D_00607258__00422588 + 1;
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x134) = arg3;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    D_00607258__00422588 = temp_2;
    M2C_FIELD(arg0, s32 *, 0x13C) = temp_2;
    func_0042D384__00422588(temp_6, 4);
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00422588);
#endif

/* m2c --context */
extern "C" void sm2v_free__0042262C(void *) __asm__("func_003C7EF0");
extern "C" void sm2v_pool__0042262C(void *, s32) __asm__("func_001395AC");
struct Alloc_0042262C {
    static void deallocate(void *p, u32 n) {
        if (n > 128) sm2v_free__0042262C(p);
        else sm2v_pool__0042262C(p, n);
    }
};
struct Vec_0042262C {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_0042262C() { if (start) Alloc_0042262C::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_001395AC__0042262C(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0042262C(s32) __asm__("func_003C7EF0");
extern "C" void func_0041DD04__0042262C(void *, s32, s32) __asm__("func_0041DD04");
extern "C" void func_00422464__0042262C(void *, s32) __asm__("func_00422464");
extern "C" M2C_UNK D_00607270__0042262C __asm__("D_00607270");

extern "C" void func_0042262C(void *arg0, s32 arg1) {
    s32 temp_4_2;
    u32 temp_5;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0);
    if (temp_4 != NULL) {
        func_0041DD04__0042262C(temp_4, 1, (s32) arg0);
    }
    ((Vec_0042262C *)((char *)arg0 + 0x120))->~Vec_0042262C();
    func_00422464__0042262C(arg0 + 0x10, 2);
    if (arg1 & 1) {
        M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00607270__0042262C; sm2_s; }), void **, 4);
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00607270__0042262C; sm2_s; }), void **, 4) = arg0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_0060725C__004226D4 __asm__("D_0060725C");
extern "C" s32 D_00607260__004226D4 __asm__("D_00607260");
extern "C" s32 D_00607264__004226D4 __asm__("D_00607264");
extern "C" s32 D_00607268__004226D4 __asm__("D_00607268");
extern "C" s32 D_0060726C__004226D4 __asm__("D_0060726C");

extern "C" void func_004226D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    D_0060725C__004226D4 = arg0;
    D_00607260__004226D4 = arg1;
    D_00607264__004226D4 = arg2;
    D_00607268__004226D4 = arg3;
    D_0060726C__004226D4 = arg4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_004226D4);
#endif

extern "C" M2C_UNK func_00422494(s32);

extern "C" void func_00422700(s32, s32 arg1) {
    func_00422494(arg1);
}

extern "C" u8 D_006B2E80;
extern "C" u8 func_0042271C(u16, u32 arg1)
{
  u32 var_3;
  var_3 = 0;
  if (arg1 >= ((s32) (&D_006B2E80)))
  {
    var_3 = ((s32) (0x3F00 + (&D_006B2E80))) >= arg1;
  }
  return var_3;
}

extern "C" void func_00422744(void *arg0, s32 arg1) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (arg1 != 0) {
        if (temp_3 & 2) {
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_3 | 1);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_3 & ~1);
    }
}

extern "C" M2C_UNK func_00422744__00422774(void *, M2C_UNK) __asm__("func_00422744");

extern "C" void func_00422774(void *arg0, s32 arg1) {
    s32 var_2;

    if (arg1 != 0) {
        var_2 = M2C_FIELD(arg0, s32 *, 0xC) | 2;
    } else {
        var_2 = M2C_FIELD(arg0, s32 *, 0xC) & ~2;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_2;
    if (arg1 == 0) {
        func_00422744__00422774(arg0, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_004227B4);

struct Unk00423EFC_0;
struct Unk00423EFC_0 {
    char pad0[0x138];
    float f138;
};

extern "C" void func_00423EFC(Unk00423EFC_0* a4, float f12) {
    a4->f138 = f12;
}

/* ghidra */
typedef void code(...);
extern "C" u32 D_00605D1C;
extern "C" u32 D_00605D24;
extern "C" u32 D_00605D28;
extern "C" s32 func_003C7EA0__00423F04(s32) __asm__("func_003C7EA0");
extern "C" void * func_0041BF48__00423F04(void *, s32, s32, void *, s32) __asm__("func_0041BF48");
extern "C" void * func_0041C600__00423F04(void *, s32, s32, s32) __asm__("func_0041C600");
extern "C" void * func_0041C638__00423F04(void *, s32, s32, s32) __asm__("func_0041C638");

extern "C" void func_00423F04() {
  s32 uVar1;
  
  uVar1 = func_003C7EA0__00423F04(0x20);
  D_00605D1C = func_0041BF48__00423F04(uVar1,(s32)((void *)"_global_slc"),0,0,0);
  uVar1 = func_003C7EA0__00423F04(0x20);
  D_00605D24 = func_0041C600__00423F04(uVar1,(s32)((void *)"num"),4,0);
  uVar1 = func_003C7EA0__00423F04(0x20);
  D_00605D28 = func_0041C638__00423F04(uVar1,(s32)((void *)"str"),4,0);
  return;
}

extern "C" M2C_UNK func_0045F260();
extern "C" M2C_UNK func_0045F2A0();
extern "C" M2C_UNK func_0045F2B0();
extern "C" M2C_UNK func_0045F2C0();
extern "C" M2C_UNK func_0045F344();
extern "C" M2C_UNK func_0045F5B0();
extern "C" M2C_UNK func_00461164();
extern "C" M2C_UNK func_0046120C();
extern "C" M2C_UNK func_00461288();
extern "C" M2C_UNK func_00461810();
extern "C" M2C_UNK func_00461840();
extern "C" M2C_UNK func_00462414();
extern "C" M2C_UNK func_004624B8();
extern "C" M2C_UNK func_00462594();
extern "C" M2C_UNK func_004625CC();
extern "C" M2C_UNK func_0046284C();
extern "C" M2C_UNK func_004629F0();
extern "C" M2C_UNK func_00464144();
extern "C" M2C_UNK func_00465118();
extern "C" M2C_UNK func_00465470();
extern "C" M2C_UNK func_00466834();
extern "C" M2C_UNK func_004668A4();
extern "C" M2C_UNK func_004668D4();
extern "C" M2C_UNK func_0046692C();
extern "C" M2C_UNK func_00466A50();
extern "C" M2C_UNK func_00466C48();

extern "C" void func_00423FAC(void) {
    func_0045F260();
    func_0045F2A0();
    func_0045F2C0();
    func_0045F344();
    func_0045F5B0();
    func_00461164();
    func_0046120C();
    func_00461288();
    func_00461810();
    func_00461840();
    func_00462414();
    func_004624B8();
    func_00462594();
    func_004625CC();
    func_0046284C();
    func_004629F0();
    func_00464144();
    func_00466C48();
    func_00465118();
    func_00465470();
    func_004668A4();
    func_004668D4();
    func_0045F2B0();
    func_00466834();
    func_0046692C();
    func_00466A50();
}

extern "C" M2C_UNK func_0045F288();
extern "C" M2C_UNK func_0045F2A8();
extern "C" M2C_UNK func_0045F2B8();
extern "C" M2C_UNK func_0045F2C8();
extern "C" M2C_UNK func_0045F34C();
extern "C" M2C_UNK func_0045F5D8();
extern "C" M2C_UNK func_0046116C();
extern "C" M2C_UNK func_00461214();
extern "C" M2C_UNK func_004612B0();
extern "C" M2C_UNK func_00461838();
extern "C" M2C_UNK func_00461848();
extern "C" M2C_UNK func_0046243C();
extern "C" M2C_UNK func_004624C0();
extern "C" M2C_UNK func_004625BC();
extern "C" M2C_UNK func_004625D4();
extern "C" M2C_UNK func_00462854();
extern "C" M2C_UNK func_004629F8();
extern "C" M2C_UNK func_0046414C();
extern "C" M2C_UNK func_0046529C();
extern "C" M2C_UNK func_00465478();
extern "C" M2C_UNK func_0046683C();
extern "C" M2C_UNK func_004668CC();
extern "C" M2C_UNK func_004668DC();
extern "C" M2C_UNK func_00466954();
extern "C" M2C_UNK func_00466A8C();
extern "C" M2C_UNK func_00466C50();

extern "C" void func_00424090(void) {
    func_0045F288();
    func_0045F2A8();
    func_0045F2C8();
    func_0045F34C();
    func_0045F5D8();
    func_0046116C();
    func_00461214();
    func_004612B0();
    func_00461838();
    func_00461848();
    func_0046243C();
    func_004624C0();
    func_004625BC();
    func_004625D4();
    func_00462854();
    func_004629F8();
    func_0046414C();
    func_00466C50();
    func_0046529C();
    func_00465478();
    func_004668CC();
    func_004668DC();
    func_0045F2B8();
    func_0046683C();
    func_00466954();
    func_00466A8C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00424174(...);

extern "C" s32 func_00424174(s32 param_1,char *param_2,int param_3) {
  u32 uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)param_1;
  if ((param_3 != 1) && (*pcVar2 = *param_2, *param_2 != '\0')) {
    uVar1 = 1;
    do {
      param_2 = param_2 + 1;
      if (param_3 - 1U <= uVar1) break;
      pcVar2[uVar1] = *param_2;
      uVar1 = uVar1 + 1;
    } while (*param_2 != '\0');
  }
  pcVar2[param_3 + -1] = '\0';
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00424174);
#endif

/* m2c --context */
extern "C" M2C_UNK func_0058C308__004241D0() __asm__("func_0058C308");

extern "C" s32 func_004241D0(s32 arg0, s32 arg1, s32 arg2) {
    func_0058C308__004241D0();
    M2C_FIELD((arg2 + arg0), s8 *, -1) = 0;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.88 */
/* m2c --context */
extern "C" s32 func_0042420C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 var_4;
    s32 var_4_2;
    s32 var_8;
    s8 *temp_3;
    s8 *temp_3_2;
    s8 temp_2_2;
    u32 var_5;

    var_8 = 0;
    var_4 = (arg0 > -1) ? arg0 : -arg0;
loop_1:
    temp_3 = arg1 + var_8;
    var_8 += 1;
    temp_2 = var_4 % 10;
    var_4 = var_4 / 10;
    *temp_3 = temp_2 + 0x30;
    if (var_4 != 0) {
        goto loop_1;
    }
    var_4_2 = arg1;
    if (arg0 >= 0) {
        goto block_4;
    }
    *(s8 *)(arg1 + var_8) = 0x2D;
    var_8 += 1;
block_4:
    temp_3_2 = arg1 + var_8;
    var_5 = temp_3_2 - 1;
    if ((u32) var_4_2 >= var_5) {
        goto block_6;
    }
loop_5:
    temp_2_2 = *(s8 *)var_4_2;
    *(s8 *)var_4_2 = (s8) *(s8 *)var_5;
    *(u8 *)var_5 = (u8) temp_2_2;
    var_4_2 += 1;
    var_5 -= 1;
    if ((u32) var_4_2 < var_5) {
        goto loop_5;
    }
block_6:
    *temp_3_2 = 0;
    return var_8;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_0042420C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667758);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667768);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667778);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667788);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667798);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006677A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006677B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006677C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006677D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006677E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006677F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667808);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667818);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667828);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667838);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667848);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667858);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667868);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667878);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667888);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667898);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006678A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006678B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006678C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006678D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006678E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006678F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667908);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667918);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667928);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667938);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667948);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667958);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667968);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667978);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667988);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667998);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006679A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006679B8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006679C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006679D8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006679E8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_006679F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A08);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A18);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A28);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A38);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A48);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A58);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A68);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A78);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A88);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667A98);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667AA8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667AB8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667AC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667AD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667AE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667AF8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B08);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B18);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B28);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B38);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B48);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B58);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B60);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B68);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B70);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B78);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B80);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B88);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B90);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667B98);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BA8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BB0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BC8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667BF8);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667C00);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667C08);

#ifdef NON_MATCHING
/* equivalent: eq 167/167 seeds, cover 0.91; arm 24/24 states, cover 0.62 (drafted by LLM) */
extern "C" u8 D_00667C10__004242B0[] __asm__("D_00667C10");
extern "C" u8 D_00667C18__004242B0[] __asm__("D_00667C18");
extern "C" u8 D_00667C20__004242B0[] __asm__("D_00667C20");
extern "C" u8 D_00667C24__004242B0[] __asm__("D_00667C24");
extern "C" u8 D_00667C28__004242B0[] __asm__("D_00667C28");
extern "C" u8 D_00667C2C__004242B0[] __asm__("D_00667C2C");
extern "C" u8 D_00667C30__004242B0[] __asm__("D_00667C30");
extern "C" u8 D_00667C34__004242B0[] __asm__("D_00667C34");
extern "C" u8 D_00667C38__004242B0[] __asm__("D_00667C38");
extern "C" u8 D_00667C3C__004242B0[] __asm__("D_00667C3C");
extern "C" u8 D_00667C40__004242B0[] __asm__("D_00667C40");
extern "C" u64 func_0059FDF0__004242B0(f32) __asm__("func_0059FDF0");
extern "C" s32 func_003FCFB8__004242B0(u8 *, s32, const void *, ...) __asm__("func_003FCFB8");
extern "C" f32 func_00583F58__004242B0(f32) __asm__("func_00583F58");
extern "C" f32 func_00584138__004242B0(f32) __asm__("func_00584138");
extern "C" s32 func_0042420C__004242B0(s32, u8 *, s32) __asm__("func_0042420C");

struct Str4_004242B0 {
    u8 c[4];
};

extern "C" s32 func_004242B0(s32 prec, u8 *buf, s32 size, f32 value) {
    f32 v = value;
    s32 small = 0;
    s32 i;
    s32 len;

    if (v < *(f32 *)D_00667C20__004242B0) {
        if (*(f32 *)D_00667C24__004242B0 < v) {
            if (v == 0.0f) {
                *(Str4_004242B0 *)buf = *(Str4_004242B0 *)D_00667C10__004242B0;
                return 3;
            }
            if (0.0f < v) {
                f32 limit = *(f32 *)D_00667C2C__004242B0;
                v = v + *(f32 *)D_00667C28__004242B0;
                if (limit < v) {
                    v = limit;
                }
            } else {
                f32 limit = *(f32 *)D_00667C34__004242B0;
                v = v - *(f32 *)D_00667C30__004242B0;
                if (v < limit) {
                    v = limit;
                }
            }
            small = 1;
        }
    }

    if (prec > 0) {
        f32 ten = *(f32 *)D_00667C38__004242B0;
        i = prec;
        do {
            i--;
            v = v * ten;
        } while (i != 0);
    }

    if (*(f32 *)D_00667C3C__004242B0 <= v || v < *(f32 *)D_00667C40__004242B0) {
        s32 result = func_003FCFB8__004242B0(buf, size, D_00667C18__004242B0, func_0059FDF0__004242B0(value));
        *(u8 *)(size + (s32)buf - 1) = 0;
        return result;
    }

    if (v < 0.0f) {
        len = func_0042420C__004242B0((s32)func_00583F58__004242B0(v), buf, size);
    } else {
        len = func_0042420C__004242B0((s32)func_00584138__004242B0(v), buf, size);
    }

    if (prec > 0) {
        u8 *p = buf + len;
        i = prec;
        do {
            i--;
            p[0] = p[-1];
            p--;
        } while (i != 0);
    }

    if (small) {
        if (*(s8 *)buf == '-') {
            buf[1] = '0';
        } else {
            buf[0] = '0';
        }
    }

    buf[len + 1] = 0;
    buf[len - prec] = '.';
    return len + 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_004242B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00667C64__004244F0 __asm__("D_00667C64");

extern "C" void func_004244F0(void *arg0, s32 arg1, s32 arg2) {
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(arg2));
    sm2_port_vu0_lqc2(6, (char *)(long)(arg2) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(arg2) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(arg2) + 0x30);
    sm2_port_vu0_op(0x4BC509BC); /* vmulax.xyz $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BC510BD); /* vmadday.xyz $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BC51A4A); /* vmaddz.xyz $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BC609BC); /* vmulax.xyz $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BC610BD); /* vmadday.xyz $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BC61A8A); /* vmaddz.xyz $vf10, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BC709BC); /* vmulax.xyz $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BC710BD); /* vmadday.xyz $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BC71ACA); /* vmaddz.xyz $vf11, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BC809BC); /* vmulax.xyz $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BC810BD); /* vmadday.xyz $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BC81B0A); /* vmaddz.xyz $vf12, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BC46328); /* vadd.xyz $vf12, $vf12, $vf4 */
    sm2_port_vu0_sqc2(9, (char *)(long)(arg0));
    sm2_port_vu0_sqc2(10, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(arg0) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyz $ACC, $vf1, $vf5x\n\tvmadday.xyz $ACC, $vf2, $vf5y\n\tvmaddz.xyz $vf9, $vf3, $vf5z\n\tvmulax.xyz $ACC, $vf1, $vf6x\n\tvmadday.xyz $ACC, $vf2, $vf6y\n\tvmaddz.xyz $vf10, $vf3, $vf6z\n\tvmulax.xyz $ACC, $vf1, $vf7x\n\tvmadday.xyz $ACC, $vf2, $vf7y\n\tvmaddz.xyz $vf11, $vf3, $vf7z\n\tvmulax.xyz $ACC, $vf1, $vf8x\n\tvmadday.xyz $ACC, $vf2, $vf8y\n\tvmaddz.xyz $vf12, $vf3, $vf8z\n\tvadd.xyz $vf12, $vf12, $vf4\n\tsqc2 $vf9, 0x0(%2)\n\tsqc2 $vf10, 0x10(%2)\n\tsqc2 $vf11, 0x20(%2)\n\tsqc2 $vf12, 0x30(%2)" :  : "r"(arg1), "r"(arg2), "r"(arg0) : "memory");
#endif
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) D_00667C64__004244F0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_004244F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00424574(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_7_2;

    if (arg0 != arg1) {
        temp_f8 = M2C_FIELD(arg2, f32 *, 0);
        temp_3 = arg1 + 0x10;
        temp_2 = arg1 + 0x20;
        temp_f7 = M2C_FIELD(arg2, f32 *, 4);
        temp_4 = arg2 + 0x10;
        temp_f3 = M2C_FIELD(arg2, f32 *, 8);
        temp_5 = arg0 + 0x10;
        temp_6 = arg2 + 0x20;
        temp_7 = arg0 + 0x20;
        M2C_FIELD(arg0, f32 *, 0) = (f32) ((temp_f8 * M2C_FIELD(arg1, f32 *, 0)) + (temp_f7 * M2C_FIELD(arg1, f32 *, 4)) + (temp_f3 * M2C_FIELD(arg1, f32 *, 8)));
        M2C_FIELD(arg0, f32 *, 4) = (f32) ((temp_f8 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_f7 * M2C_FIELD(temp_3, f32 *, 4)) + (temp_f3 * M2C_FIELD(temp_3, f32 *, 8)));
        M2C_FIELD(arg0, f32 *, 8) = (f32) ((temp_f8 * M2C_FIELD(arg1, f32 *, 0x20)) + (temp_f7 * M2C_FIELD(temp_2, f32 *, 4)) + (temp_f3 * M2C_FIELD(temp_2, f32 *, 8)));
        temp_f5 = M2C_FIELD(arg2, f32 *, 0x10);
        temp_f6 = M2C_FIELD(temp_4, f32 *, 4);
        temp_f2 = M2C_FIELD(temp_4, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((temp_f5 * M2C_FIELD(arg1, f32 *, 0)) + (temp_f6 * M2C_FIELD(arg1, f32 *, 4)) + (temp_f2 * M2C_FIELD(arg1, f32 *, 8)));
        M2C_FIELD(temp_5, f32 *, 4) = (f32) ((temp_f5 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_f6 * M2C_FIELD(temp_3, f32 *, 4)) + (temp_f2 * M2C_FIELD(temp_3, f32 *, 8)));
        M2C_FIELD(temp_5, f32 *, 8) = (f32) ((temp_f5 * M2C_FIELD(arg1, f32 *, 0x20)) + (temp_f6 * M2C_FIELD(temp_2, f32 *, 4)) + (temp_f2 * M2C_FIELD(temp_2, f32 *, 8)));
        temp_f4 = M2C_FIELD(arg2, f32 *, 0x20);
        temp_f3_2 = M2C_FIELD(temp_6, f32 *, 8);
        temp_f5_2 = M2C_FIELD(temp_6, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((temp_f4 * M2C_FIELD(arg1, f32 *, 0)) + (temp_f5_2 * M2C_FIELD(arg1, f32 *, 4)) + (temp_f3_2 * M2C_FIELD(arg1, f32 *, 8)));
        M2C_FIELD(temp_7, f32 *, 8) = (f32) ((temp_f4 * M2C_FIELD(arg1, f32 *, 0x20)) + (temp_f5_2 * M2C_FIELD(temp_2, f32 *, 4)) + (temp_f3_2 * M2C_FIELD(temp_2, f32 *, 8)));
        M2C_FIELD(temp_7, f32 *, 4) = (f32) ((temp_f4 * M2C_FIELD(arg1, f32 *, 0x10)) + (temp_f5_2 * M2C_FIELD(temp_3, f32 *, 4)) + (temp_f3_2 * M2C_FIELD(temp_3, f32 *, 8)));
        return;
    }
    temp_2_2 = arg0 + 0x10;
    temp_3_2 = arg0 + 0x20;
    temp_7_2 = arg0 + 0x30;
    sp10 = M2C_FIELD(arg0, f32 *, 0);
    sp14 = M2C_FIELD(arg0, f32 *, 4);
    sp18 = M2C_FIELD(arg0, f32 *, 8);
    sp1C = M2C_FIELD(arg0, f32 *, 0xC);
    sp20 = M2C_FIELD(arg0, f32 *, 0x10);
    sp24 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp28 = M2C_FIELD(temp_2_2, f32 *, 8);
    sp30 = M2C_FIELD(arg0, f32 *, 0x20);
    sp2C = M2C_FIELD(temp_2_2, f32 *, 0xC);
    sp34 = M2C_FIELD(temp_3_2, f32 *, 4);
    sp38 = M2C_FIELD(temp_3_2, f32 *, 8);
    sp40 = M2C_FIELD(arg0, f32 *, 0x30);
    sp3C = M2C_FIELD(temp_3_2, f32 *, 0xC);
    sp44 = M2C_FIELD(temp_7_2, f32 *, 4);
    sp48 = M2C_FIELD(temp_7_2, f32 *, 8);
    sp4C = M2C_FIELD(temp_7_2, f32 *, 0xC);
    func_00424574(arg0, &sp10, arg2, (s32) temp_7_2, (s32) arg1, (s32) arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00424574);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 730/730 seeds, cover 1.00 */
/* ghidra */
struct code__0042477C {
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
extern "C" void func_00411994__0042477C(void *) __asm__("func_00411994");

extern "C" void func_0042477C(s32 param_1,s32 param_2,s32 param_3) {
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  u8 _sm2f[0x80] __attribute__((aligned(16)));
  float &fStack_60 = *(float *)(_sm2f + 0x20);
  float &fStack_5c = *(float *)(_sm2f + 0x24);
  float &fStack_58 = *(float *)(_sm2f + 0x28);
  float &fStack_54 = *(float *)(_sm2f + 0x2C);
  float &fStack_50 = *(float *)(_sm2f + 0x30);
  float &fStack_4c = *(float *)(_sm2f + 0x34);
  float &fStack_48 = *(float *)(_sm2f + 0x38);
  float &fStack_44 = *(float *)(_sm2f + 0x3C);
  float &fStack_40 = *(float *)(_sm2f + 0x40);
  float &fStack_3c = *(float *)(_sm2f + 0x44);
  float &fStack_38 = *(float *)(_sm2f + 0x48);
  float &fStack_34 = *(float *)(_sm2f + 0x4C);
  float &fStack_30 = *(float *)(_sm2f + 0x50);
  float &fStack_2c = *(float *)(_sm2f + 0x54);
  float &fStack_28 = *(float *)(_sm2f + 0x58);
  float &fStack_24 = *(float *)(_sm2f + 0x5C);
  
  func_00411994__0042477C((void *)param_1);
  pfVar1 = (float *)param_2;
  pfVar2 = (float *)param_1;
  if (param_1 == param_2) {
    fStack_60 = *pfVar2;
    fStack_58 = pfVar2[2];
    fStack_54 = pfVar2[3];
    fStack_50 = pfVar2[4];
    fStack_5c = pfVar2[1];
    fStack_40 = pfVar2[8];
    fStack_4c = pfVar2[5];
    fStack_30 = pfVar2[0xc];
    fStack_48 = pfVar2[6];
    fStack_44 = pfVar2[7];
    fStack_3c = pfVar2[9];
    fStack_38 = pfVar2[10];
    fStack_34 = pfVar2[0xb];
    fStack_2c = pfVar2[0xd];
    fStack_28 = pfVar2[0xe];
    fStack_24 = pfVar2[0xf];
    func_0042477C(param_1,&fStack_60,param_3);
  }
  else {
    pfVar3 = (float *)param_3;
    fVar12 = *pfVar3;
    fVar10 = pfVar3[1];
    fVar9 = pfVar3[2];
    fVar6 = pfVar1[4];
    fVar8 = pfVar1[5];
    fVar5 = pfVar1[6];
    fVar11 = pfVar1[8];
    fVar4 = pfVar1[9];
    fVar7 = pfVar1[10];
    *pfVar2 = fVar12 * *pfVar1 + fVar10 * pfVar1[1] + fVar9 * pfVar1[2];
    pfVar2[1] = fVar12 * fVar6 + fVar10 * fVar8 + fVar9 * fVar5;
    pfVar2[2] = fVar12 * fVar11 + fVar10 * fVar4 + fVar9 * fVar7;
    fVar8 = pfVar3[4];
    fVar12 = pfVar3[5];
    fVar7 = pfVar3[6];
    fVar9 = pfVar1[4];
    fVar6 = pfVar1[6];
    fVar4 = pfVar1[5];
    fVar11 = pfVar1[8];
    fVar10 = pfVar1[9];
    fVar5 = pfVar1[10];
    pfVar2[4] = fVar8 * *pfVar1 + fVar12 * pfVar1[1] + fVar7 * pfVar1[2];
    pfVar2[5] = fVar8 * fVar9 + fVar12 * fVar4 + fVar7 * fVar6;
    pfVar2[6] = fVar8 * fVar11 + fVar12 * fVar10 + fVar7 * fVar5;
    fVar8 = pfVar3[8];
    fVar12 = pfVar3[9];
    fVar7 = pfVar3[10];
    fVar9 = pfVar1[4];
    fVar4 = pfVar1[5];
    fVar6 = pfVar1[6];
    fVar11 = pfVar1[8];
    fVar10 = pfVar1[9];
    fVar5 = pfVar1[10];
    pfVar2[8] = fVar8 * *pfVar1 + fVar12 * pfVar1[1] + fVar7 * pfVar1[2];
    pfVar2[9] = fVar8 * fVar9 + fVar12 * fVar4 + fVar7 * fVar6;
    pfVar2[10] = fVar8 * fVar11 + fVar12 * fVar10 + fVar7 * fVar5;
    fVar4 = pfVar3[0xe] - pfVar1[0xe];
    fVar8 = pfVar3[0xd] - pfVar1[0xd];
    fVar7 = pfVar3[0xc] - pfVar1[0xc];
    fVar11 = pfVar1[6];
    fVar9 = pfVar1[8];
    fVar6 = pfVar1[10];
    fVar12 = pfVar1[5];
    fVar10 = pfVar1[4];
    fVar5 = pfVar1[9];
    pfVar2[0xc] = fVar7 * *pfVar1 + fVar8 * pfVar1[1] + fVar4 * pfVar1[2];
    pfVar2[0xe] = fVar7 * fVar9 + fVar8 * fVar5 + fVar4 * fVar6;
    pfVar2[0xd] = fVar7 * fVar10 + fVar8 * fVar12 + fVar4 * fVar11;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_0042477C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667C40);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667C64);

INCLUDE_ASM("asm/nonmatchings/cod/00420698", func_00424A30);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667C90);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667CF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D00);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D10);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D18);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D28);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D38);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D48);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D58);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D60);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D70);

INCLUDE_RODATA("asm/nonmatchings/cod/00420698", D_00667D80);
