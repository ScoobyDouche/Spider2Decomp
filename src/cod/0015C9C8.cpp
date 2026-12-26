#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 635/635 seeds, cover 0.85; arm 24/24 states, cover 0.27 */
/* ghidra */
struct code_0015C9C8 {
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
extern "C" int D_006090E0__0015C9C8 __asm__("D_006090E0");
extern "C" void func_001C0A84__0015C9C8(void *) __asm__("func_001C0A84");
extern "C" int func_003BABC0__0015C9C8(u32 *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__0015C9C8(u32 *) __asm__("func_003BC34C");
extern "C" s32 func_00457AB0__0015C9C8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0015C9C8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__0015C9C8(s32, s32, s32) __asm__("func_00466C58");
extern "C" int func_00466C90__0015C9C8(s32, int, s32, s32) __asm__("func_00466C90");
extern "C" s32 func_00466ED0__0015C9C8(s32) __asm__("func_00466ED0");

extern "C" u8 D_0062A0A8__0015C9C8 __asm__("D_0062A0A8");
extern "C" u8 D_0062A200__0015C9C8 __asm__("D_0062A200");
extern "C" u8 D_0062A170__0015C9C8 __asm__("D_0062A170");
extern "C" void func_0015C9C8(s32 param_1) {
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  s32 lVar6;
  s32 uVar7;
  s32 lVar8;
  int iVar9;
  int iVar10;
  u8 auStack_40 [16];

  iVar10 = (int)param_1;
  piVar2 = (int *)(**(code_0015C9C8 **)(*(int *)(iVar10 + 0x10) + 0x6c))
                            (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x68));
  (**(code_0015C9C8 **)(*piVar2 + 0x474))((int)piVar2 + (int)*(short *)(*piVar2 + 0x470),9);
  iVar3 = (**(code_0015C9C8 **)(*(int *)(iVar10 + 0x10) + 100))
                    (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x60));
  *(u32 *)(iVar3 + 0x18) = *(u32 *)(iVar3 + 0x18) & 0xfffbffff;
  piVar2 = (int *)(**(code_0015C9C8 **)(*(int *)(iVar10 + 0x10) + 100))
                            (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x60));
  iVar4 = (**(code_0015C9C8 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),1);
  iVar3 = *(int *)(iVar10 + 0xb4);
  if (iVar3 == 1) {
    if ((*(u32 *)(iVar10 + 0xb8) & 3) == 1) {
      iVar3 = 0;
      lVar6 = (**(code_0015C9C8 **)(*(int *)(iVar10 + 0x10) + 0x6c))
                        (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x68));
      func_00457AB0__0015C9C8(auStack_40,((s32)&D_0062A0A8__0015C9C8),0xffffffffffffffff);
      lVar8 = -1;
      if (lVar6 != 0) {
        iVar9 = *(int *)((int)lVar6 + 0xa4);
        iVar3 = 0;
        if (iVar9 != 0) {
          iVar3 = *(int *)(iVar9 + 0x10);
        }
        if (iVar3 != 0) {
          lVar8 = func_00466C58__0015C9C8(auStack_40,*(u32 *)(iVar3 + 0x20),1);
        }
      }
      iVar9 = D_006090E0__0015C9C8;
      if (lVar8 < 0) {
        if (D_006090E0__0015C9C8 != 0) {
          lVar8 = func_00466C58__0015C9C8(auStack_40,*(u32 *)(D_006090E0__0015C9C8 + 0x20),0);
        }
        lVar6 = 0;
        iVar3 = iVar9;
        if (-1 < lVar8) goto LAB_0015cb50;
      }
      else {
LAB_0015cb50:
        lVar6 = func_00466C90__0015C9C8(lVar8,iVar3, (s32)0, (s32)0);
      }
      if (lVar6 != 0) {
        func_00466ED0__0015C9C8(1);
      }
      func_00457DD0__0015C9C8(auStack_40,2);
      cVar1 = *(char *)(iVar10 + 0xca);
    }
    else {
      cVar1 = *(char *)(iVar10 + 0xca);
    }
    uVar5 = *(u32 *)(iVar4 + 0x50);
  }
  else {
    if (iVar3 < 2) goto LAB_0015cea0;
    if (iVar3 != 2) {
      if (iVar3 != 3) goto LAB_0015cea0;
      iVar3 = *(int *)(iVar10 + 0x10);
      if ((*(u32 *)(iVar10 + 0xb8) & 0x30) == 0x10) {
        iVar9 = 0;
        lVar6 = (**(code_0015C9C8 **)(iVar3 + 0x6c))(iVar10 + *(short *)(iVar3 + 0x68));
        func_00457AB0__0015C9C8(auStack_40,((s32)&D_0062A200__0015C9C8),0xffffffffffffffff);
        lVar8 = -1;
        if (lVar6 != 0) {
          iVar3 = *(int *)((int)lVar6 + 0xa4);
          iVar9 = 0;
          if (iVar3 != 0) {
            iVar9 = *(int *)(iVar3 + 0x10);
          }
          if (iVar9 != 0) {
            lVar8 = func_00466C58__0015C9C8(auStack_40,*(u32 *)(iVar9 + 0x20),1);
          }
        }
        iVar3 = D_006090E0__0015C9C8;
        if (lVar8 < 0) {
          if (D_006090E0__0015C9C8 != 0) {
            lVar8 = func_00466C58__0015C9C8(auStack_40,*(u32 *)(D_006090E0__0015C9C8 + 0x20),0);
          }
          lVar6 = 0;
          iVar9 = iVar3;
          if (-1 < lVar8) goto LAB_0015cd6c;
        }
        else {
LAB_0015cd6c:
          lVar6 = func_00466C90__0015C9C8(lVar8,iVar9, (s32)0, (s32)0);
        }
        if (lVar6 != 0) {
          func_00466ED0__0015C9C8(1);
        }
        func_00457DD0__0015C9C8(auStack_40,2);
        iVar3 = *(int *)(iVar10 + 0x10);
      }
      iVar3 = (**(code_0015C9C8 **)(iVar3 + 100))(iVar10 + *(short *)(iVar3 + 0x60));
      if (*(char *)(iVar10 + 200) == '\0') {
        uVar5 = *(u32 *)(iVar3 + 0x18) & 0xfffffdff;
      }
      else {
        uVar5 = *(u32 *)(iVar3 + 0x18) | 0x200;
      }
      *(u32 *)(iVar3 + 0x18) = uVar5;
      iVar3 = (**(code_0015C9C8 **)(*(int *)(iVar10 + 0x10) + 100))
                        (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x60));
      if (*(char *)(iVar10 + 0xc9) == '\0') {
        *(u32 *)(iVar3 + 0x18) = *(u32 *)(iVar3 + 0x18) & 0xfdffffff;
      }
      else {
        *(u32 *)(iVar3 + 0x18) = *(u32 *)(iVar3 + 0x18) | 0x2000000;
      }
      if (*(char *)(iVar10 + 0xca) == '\0') {
        uVar5 = *(u32 *)(iVar4 + 0x50) & 0xfffff7ff;
      }
      else {
        uVar5 = *(u32 *)(iVar4 + 0x50) | 0x800;
      }
      *(u32 *)(iVar4 + 0x50) = uVar5;
      piVar2 = (int *)(**(code_0015C9C8 **)(*(int *)(iVar10 + 0x10) + 0x6c))
                                (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x68));
      iVar3 = (**(code_0015C9C8 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
      *(u32 *)(iVar3 + 0xc) = *(u32 *)(iVar3 + 0xc) & 0xfffffeff;
      piVar2 = (int *)(**(code_0015C9C8 **)(*(int *)(iVar10 + 0x10) + 0x6c))
                                (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x68));
      iVar3 = (**(code_0015C9C8 **)(*piVar2 + 0x224))((int)piVar2 + (int)*(short *)(*piVar2 + 0x220));
      *(u32 *)(iVar3 + 0x1a4) = *(u32 *)(iVar10 + 0xc4);
      goto LAB_0015cea0;
    }
    iVar3 = *(int *)(iVar10 + 0x10);
    if ((*(u32 *)(iVar10 + 0xb8) & 0xc) == 4) {
      iVar9 = 0;
      lVar6 = (**(code_0015C9C8 **)(iVar3 + 0x6c))(iVar10 + *(short *)(iVar3 + 0x68));
      func_00457AB0__0015C9C8(auStack_40,((s32)&D_0062A170__0015C9C8),0xffffffffffffffff);
      lVar8 = -1;
      if (lVar6 != 0) {
        iVar3 = *(int *)((int)lVar6 + 0xa4);
        iVar9 = 0;
        if (iVar3 != 0) {
          iVar9 = *(int *)(iVar3 + 0x10);
        }
        if (iVar9 != 0) {
          lVar8 = func_00466C58__0015C9C8(auStack_40,*(u32 *)(iVar9 + 0x20),1);
        }
      }
      iVar3 = D_006090E0__0015C9C8;
      if (lVar8 < 0) {
        if (D_006090E0__0015C9C8 != 0) {
          lVar8 = func_00466C58__0015C9C8(auStack_40,*(u32 *)(D_006090E0__0015C9C8 + 0x20),0);
        }
        lVar6 = 0;
        iVar9 = iVar3;
        if (-1 < lVar8) goto LAB_0015cc34;
      }
      else {
LAB_0015cc34:
        lVar6 = func_00466C90__0015C9C8(lVar8,iVar9, (s32)0, (s32)0);
      }
      if (lVar6 != 0) {
        func_00466ED0__0015C9C8(1);
      }
      func_00457DD0__0015C9C8(auStack_40,2);
      iVar3 = *(int *)(iVar10 + 0x10);
    }
    iVar3 = (**(code_0015C9C8 **)(iVar3 + 100))(iVar10 + *(short *)(iVar3 + 0x60));
    *(u32 *)(iVar3 + 0x18) = *(u32 *)(iVar3 + 0x18) | 0x200;
    iVar3 = (**(code_0015C9C8 **)(*(int *)(iVar10 + 0x10) + 100))
                      (iVar10 + *(short *)(*(int *)(iVar10 + 0x10) + 0x60));
    *(u32 *)(iVar3 + 0x18) = *(u32 *)(iVar3 + 0x18) | 0x2000000;
    cVar1 = *(char *)(iVar10 + 0xca);
    uVar5 = *(u32 *)(iVar4 + 0x50);
  }
  if (cVar1 == '\0') {
    *(u32 *)(iVar4 + 0x50) = uVar5 & 0xfffff7ff;
  }
  else {
    *(u32 *)(iVar4 + 0x50) = uVar5 | 0x800;
  }
LAB_0015cea0:
  lVar6 = func_003BABC0__0015C9C8(iVar10 + 0xbc);
  if (lVar6 == 0) {
    *(u32 *)(iVar10 + 0xbc) = 0;
  }
  else {
    uVar7 = func_003BABC0__0015C9C8(iVar10 + 0xbc);
    func_003BC34C__0015C9C8(uVar7);
    *(u32 *)(iVar10 + 0xbc) = 0;
  }
  lVar6 = func_003BABC0__0015C9C8(iVar10 + 0xc0);
  if (lVar6 == 0) {
    *(u32 *)(iVar10 + 0xc0) = 0;
  }
  else {
    uVar7 = func_003BABC0__0015C9C8(iVar10 + 0xc0);
    func_003BC34C__0015C9C8(uVar7);
    *(u32 *)(iVar10 + 0xc0) = 0;
  }
  *(u32 *)(iVar10 + 0xb8) = 0;
  func_001C0A84__0015C9C8(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015C9C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 0.97 */
/* ghidra */
struct code_0015CF18 {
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
extern "C" int D_006090E0__0015CF18 __asm__("D_006090E0");
extern "C" u32 D_0062A2E8__0015CF18 __asm__("D_0062A2E8");
extern "C" void func_00104D80__0015CF18(void *, s32) __asm__("func_00104D80");
extern "C" void func_001C0AB0__0015CF18(void *) __asm__("func_001C0AB0");
extern "C" s32 func_00457AB0__0015CF18(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0015CF18(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__0015CF18(s32, s32, s32) __asm__("func_00466C58");
extern "C" int func_00466C90__0015CF18(s32, int, s32, s32) __asm__("func_00466C90");
extern "C" s32 func_00466ED0__0015CF18(s32) __asm__("func_00466ED0");

extern "C" u8 D_0062A270__0015CF18 __asm__("D_0062A270");
extern "C" u8 D_0062A298__0015CF18 __asm__("D_0062A298");
extern "C" u8 D_0062A2C0__0015CF18 __asm__("D_0062A2C0");
extern "C" void func_0015CF18(int param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  s32 uVar5;
  s32 lVar6;
  s32 lVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_001C0AB0__0015CF18((void *)param_1);
  *(u32 *)(param_1 + 0xb8) = 0;
  piVar1 = (int *)(**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  iVar2 = (**(code_0015CF18 **)(*piVar1 + 0x7c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x78),1);
  iVar4 = *(int *)(param_1 + 0xb4);
  if (iVar4 == 1) {
    iVar4 = 0;
    uVar5 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    func_00104D80__0015CF18(uVar5,0);
    lVar6 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_00457AB0__0015CF18(auStack_40,((s32)&D_0062A270__0015CF18),0xffffffffffffffff);
    lVar7 = -1;
    if (lVar6 != 0) {
      iVar3 = *(int *)((int)lVar6 + 0xa4);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
      }
      if (iVar4 != 0) {
        lVar7 = func_00466C58__0015CF18(auStack_40,*(u32 *)(iVar4 + 0x20),1);
      }
    }
    iVar3 = D_006090E0__0015CF18;
    if (lVar7 < 0) {
      if (D_006090E0__0015CF18 != 0) {
        lVar7 = func_00466C58__0015CF18(auStack_40,*(u32 *)(D_006090E0__0015CF18 + 0x20),0);
      }
      lVar6 = 0;
      iVar4 = iVar3;
      if (-1 < lVar7) goto LAB_0015d060;
    }
    else {
LAB_0015d060:
      lVar6 = func_00466C90__0015CF18(lVar7,iVar4, (s32)0, (s32)0);
    }
    if (lVar6 != 0) {
      func_00466ED0__0015CF18(1);
    }
    func_00457DD0__0015CF18(auStack_40,2);
    *(u32 *)(param_1 + 0xb8) = *(u32 *)(param_1 + 0xb8) | 1;
    if ((*(u32 *)(iVar2 + 0x50) & 0x800) == 0) {
      *(u8 *)(param_1 + 0xca) = 0;
    }
    else {
LAB_0015d1f0:
      *(u8 *)(param_1 + 0xca) = 1;
    }
LAB_0015d1fc:
    *(u32 *)(iVar2 + 0x50) = *(u32 *)(iVar2 + 0x50) & 0xfffff7ff;
  }
  else {
    if (iVar4 < 2) {
      *(u32 *)(param_1 + 0xc0) = 0;
      goto LAB_0015d46c;
    }
    if (iVar4 == 2) {
      iVar4 = 0;
      uVar5 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      func_00104D80__0015CF18(uVar5,0);
      iVar3 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      *(u32 *)(iVar3 + 0x18) = *(u32 *)(iVar3 + 0x18) & 0xfffffdff;
      iVar3 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      *(u32 *)(iVar3 + 0x18) = *(u32 *)(iVar3 + 0x18) & 0xfdffffff;
      lVar6 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 0x6c))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
      func_00457AB0__0015CF18(auStack_40,((s32)&D_0062A298__0015CF18),0xffffffffffffffff);
      lVar7 = -1;
      if (lVar6 != 0) {
        iVar3 = *(int *)((int)lVar6 + 0xa4);
        iVar4 = 0;
        if (iVar3 != 0) {
          iVar4 = *(int *)(iVar3 + 0x10);
        }
        if (iVar4 != 0) {
          lVar7 = func_00466C58__0015CF18(auStack_40,*(u32 *)(iVar4 + 0x20),1);
        }
      }
      iVar3 = D_006090E0__0015CF18;
      if (lVar7 < 0) {
        if (D_006090E0__0015CF18 != 0) {
          lVar7 = func_00466C58__0015CF18(auStack_40,*(u32 *)(D_006090E0__0015CF18 + 0x20),0);
        }
        lVar6 = 0;
        iVar4 = iVar3;
        if (-1 < lVar7) goto LAB_0015d1b0;
      }
      else {
LAB_0015d1b0:
        lVar6 = func_00466C90__0015CF18(lVar7,iVar4, (s32)0, (s32)0);
      }
      if (lVar6 != 0) {
        func_00466ED0__0015CF18(1);
      }
      func_00457DD0__0015CF18(auStack_40,2);
      *(u32 *)(param_1 + 0xb8) = *(u32 *)(param_1 + 0xb8) | 4;
      if ((*(u32 *)(iVar2 + 0x50) & 0x800) != 0) goto LAB_0015d1f0;
      *(u8 *)(param_1 + 0xca) = 0;
      goto LAB_0015d1fc;
    }
    if (iVar4 != 3) {
      *(u32 *)(param_1 + 0xc0) = 0;
      goto LAB_0015d46c;
    }
    uVar5 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    func_00104D80__0015CF18(uVar5,0);
    iVar4 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    if ((*(u32 *)(iVar4 + 0x18) & 0x200) == 0) {
      *(u8 *)(param_1 + 200) = 0;
    }
    else {
      *(u8 *)(param_1 + 200) = 1;
    }
    iVar4 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    if ((*(u32 *)(iVar4 + 0x18) & 0x2000000) == 0) {
      *(u8 *)(param_1 + 0xc9) = 0;
    }
    else {
      *(u8 *)(param_1 + 0xc9) = 1;
    }
    piVar1 = (int *)(**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    iVar4 = (**(code_0015CF18 **)(*piVar1 + 0x224))((int)piVar1 + (int)*(short *)(*piVar1 + 0x220));
    *(u32 *)(param_1 + 0xc4) = *(u32 *)(iVar4 + 0x1a4);
    iVar4 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    *(u32 *)(iVar4 + 0x18) = *(u32 *)(iVar4 + 0x18) & 0xfffffdff;
    iVar4 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    *(u32 *)(iVar4 + 0x18) = *(u32 *)(iVar4 + 0x18) & 0xfdffffff;
    if ((*(u32 *)(iVar2 + 0x50) & 0x800) == 0) {
      *(u8 *)(param_1 + 0xca) = 0;
    }
    else {
      *(u8 *)(param_1 + 0xca) = 1;
    }
    iVar4 = 0;
    *(u32 *)(iVar2 + 0x50) = *(u32 *)(iVar2 + 0x50) & 0xfffff7ff;
    piVar1 = (int *)(**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    iVar2 = (**(code_0015CF18 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) | 0x100;
    piVar1 = (int *)(**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    iVar2 = (**(code_0015CF18 **)(*piVar1 + 0x224))((int)piVar1 + (int)*(short *)(*piVar1 + 0x220));
    *(u32 *)(iVar2 + 0x1a4) = D_0062A2E8__0015CF18;
    lVar6 = (**(code_0015CF18 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_00457AB0__0015CF18(auStack_40,((s32)&D_0062A2C0__0015CF18),0xffffffffffffffff);
    lVar7 = -1;
    if (lVar6 != 0) {
      iVar2 = *(int *)((int)lVar6 + 0xa4);
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 0x10);
      }
      if (iVar4 != 0) {
        lVar7 = func_00466C58__0015CF18(auStack_40,*(u32 *)(iVar4 + 0x20),1);
      }
    }
    iVar2 = D_006090E0__0015CF18;
    if (lVar7 < 0) {
      if (D_006090E0__0015CF18 != 0) {
        lVar7 = func_00466C58__0015CF18(auStack_40,*(u32 *)(D_006090E0__0015CF18 + 0x20),0);
      }
      lVar6 = 0;
      iVar4 = iVar2;
      if (-1 < lVar7) goto LAB_0015d438;
    }
    else {
LAB_0015d438:
      lVar6 = func_00466C90__0015CF18(lVar7,iVar4, (s32)0, (s32)0);
    }
    if (lVar6 != 0) {
      func_00466ED0__0015CF18(1);
    }
    func_00457DD0__0015CF18(auStack_40,2);
    *(u32 *)(param_1 + 0xb8) = *(u32 *)(param_1 + 0xb8) | 0x10;
  }
  *(u32 *)(param_1 + 0xc0) = 0;
LAB_0015d46c:
  *(u32 *)(param_1 + 0x74) = 0;
  *(u32 *)(param_1 + 0xbc) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015CF18);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 268/268 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void *func_0013650C__0015D494(void *) __asm__("func_0013650C");
extern "C" s32 func_0015D6B8__0015D494(void *) __asm__("func_0015D6B8");
extern "C" u8 D_0062E170__0015D494[] __asm__("D_0062E170");
extern "C" f32 D_0062A2EC__0015D494 __asm__("D_0062A2EC");
extern "C" f32 D_0062A2F0__0015D494 __asm__("D_0062A2F0");
extern "C" f32 D_006817C8__0015D494[] __asm__("D_006817C8");
extern "C" s32 D_005E1CB8__0015D494 __asm__("D_005E1CB8");

extern "C" u8 *func_0015D494(u8 *p)
{
    union {
        f32 f[8];
        s32 w[8];
    } volatile temp;
    f32 one;
    f32 four;

    func_0013650C__0015D494(p);

    *(s32 *)(p + 0x0C) = 0;
    *(u8 **)(p + 0x08) = D_0062E170__0015D494;
    *(s32 *)(p + 0x28) = 0;
    *(s32 *)(p + 0x10) = 0;
    *(s32 *)(p + 0x14) = 0;
    *(s32 *)(p + 0x1C) = 0;

    one = D_0062A2EC__0015D494;

    *(s32 *)(p + 0x2C) = 0;
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x30) = 0;
    *(s32 *)(p + 0x34) = 0;
    *(s32 *)(p + 0x3C) = 0;

    four = D_0062A2F0__0015D494;

    *(s32 *)(p + 0x50) = 0;
    *(s32 *)(p + 0x4C) = 0;
    *(f32 *)(p + 0x58) = four;
    *(f32 *)(p + 0x54) = one;
    *(f32 *)(p + 0x5C) = *(f32 *)(p + 0x50);
    *(s32 *)(p + 0x64) = 0;
    *(s32 *)(p + 0x60) = 0;

    *(s32 *)(p + 0x98) = 0;
    *(s32 *)(p + 0xB4) = 0;
    *(s32 *)(p + 0x9C) = 0;
    *(s32 *)(p + 0xA0) = 0;
    *(s32 *)(p + 0xA8) = 0;

    *(f32 *)(p + 0x68) = D_006817C8__0015D494[0];
    *(f32 *)(p + 0x6C) = D_006817C8__0015D494[1];
    *(f32 *)(p + 0x70) = D_006817C8__0015D494[2];
    *(f32 *)(p + 0x74) = D_006817C8__0015D494[0];
    *(f32 *)(p + 0x78) = D_006817C8__0015D494[1];
    *(f32 *)(p + 0x7C) = D_006817C8__0015D494[2];
    *(f32 *)(p + 0x80) = D_006817C8__0015D494[0];
    *(f32 *)(p + 0x84) = D_006817C8__0015D494[1];
    *(f32 *)(p + 0x88) = D_006817C8__0015D494[2];

    temp.f[2] = one;
    temp.f[0] = one;
    temp.f[1] = one;
    temp.w[4] = 0;
    temp.w[7] = 0;

    *(s32 *)(p + 0x98) = temp.w[0];
    *(s32 *)(p + 0x9C) = temp.w[1];
    *(s32 *)(p + 0xA0) = temp.w[2];
    *(s32 *)(p + 0xA4) = temp.w[3];
    *(s32 *)(p + 0xA8) = temp.w[4];
    *(s32 *)(p + 0xAC) = temp.w[5];
    *(s32 *)(p + 0xB0) = temp.w[6];
    *(s32 *)(p + 0xB4) = temp.w[7];

    if (D_005E1CB8__0015D494 == 0) {
        func_0015D6B8__0015D494(p);
    }

    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015D494);
#endif

extern "C" M2C_UNK func_00136540__0015D614(void *, s32) __asm__("func_00136540");
extern "C" M2C_UNK D_0062E170__0015D614 __asm__("D_0062E170");

extern "C" void func_0015D614(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_0062E170__0015D614;
    func_00136540__0015D614(arg0, arg1);
}

extern "C" M2C_UNK func_001366AC();
extern "C" M2C_UNK func_0015D6B8(s32);

extern "C" void func_0015D63C(s32 arg0) {
    func_001366AC();
    func_0015D6B8(arg0);
}

extern "C" void func_0015D668(void) {
}

/* m2c --context */
extern "C" M2C_UNK func_004141F0__0015D670(void *, f32 *, f32) __asm__("func_004141F0");

extern "C" f32 func_0015D670(void *arg0) {
    s32 sp[1];
    f32 sp4;
    f32 var_f0;

    func_004141F0__0015D670(sp, &sp4, M2C_FIELD(arg0, f32 *, 0x34));
    var_f0 = 0.0f;
    if (!(sp4 != 0.0f)) {
        return var_f0;
    }
    var_f0 = (*(f32 *)((u8 *)sp + 0x0)) / sp4;
    return var_f0;
}

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" M2C_UNK D_006817A8__0015D6B8 __asm__("D_006817A8");

extern "C" s32 func_0015D6B8__def(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) __asm__("func_0015D6B8");
extern "C" s32 func_0015D6B8__def(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    M2C_UNK32 &sp10 = *(M2C_UNK32 *)(_sm2f + 0x10);
    s32 &sp18 = *(s32 *)(_sm2f + 0x18);
    s32 &sp1C = *(s32 *)(_sm2f + 0x1C);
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
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    void *temp_2;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    sp10 = 0;
    sp0 = 50.0f;
    temp_2 = arg0 + 0x50;
    sp4 = 50.0f;
    sp8 = 50.0f;
    sp1C = 0;
    temp_6 = arg0 + 0x68;
    temp_7 = arg0 + 0x74;
    M2C_UFIELD(arg0, 0xC) = M2C_ULD(sp0);
    M2C_UFIELD(arg0, 0x14) = M2C_ULD(sp8);
    M2C_UFIELD(arg0, 0x1C) = M2C_ULD(sp10);
    M2C_UFIELD(arg0, 0x24) = M2C_ULD(sp18);
    temp_8 = arg0 + 0x80;
    M2C_FIELD(arg0, f32 *, 0x50) = 37.5f;
    M2C_FIELD(temp_2, f32 *, 4) = 7.5f;
    M2C_FIELD(temp_2, f32 *, 8) = 0.29999998f;
    temp_9 = arg0 + 0x8C;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x60) = 0.4f;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    sp50 = 0.0f;
    sp38 = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 0);
    sp3C = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 4);
    sp40 = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 8);
    sp20 = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 0);
    sp24 = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 4);
    sp54 = 0.0f;
    sp58 = 0.0f;
    sp60 = 0.0f;
    sp6C = 0;
    sp28 = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 8);
    sp2C = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 0);
    sp30 = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 4);
    sp34 = M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 8);
    sp0 = 1.0f;
    sp4 = 1.0f;
    sp8 = 1.0f;
    sp10 = 0;
    sp1C = 0;
    M2C_ULD(sp50) = M2C_ULD(sp0);
    M2C_ULD(sp58) = M2C_ULD(sp8);
    M2C_ULD(sp60) = M2C_ULD(sp10);
    M2C_ULD(sp68) = M2C_ULD(sp18);
    M2C_FIELD(arg0, f32 *, 0x68) = sp20;
    M2C_FIELD(temp_6, f32 *, 4) = sp24;
    M2C_FIELD(temp_6, f32 *, 8) = sp28;
    M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = sp30;
    M2C_FIELD(temp_7, f32 *, 8) = sp34;
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) M2C_FIELD(&D_006817A8__0015D6B8, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = sp3C;
    M2C_FIELD(temp_8, f32 *, 8) = sp40;
    M2C_FIELD(arg0, f32 *, 0x8C) = sp44;
    M2C_FIELD(temp_9, f32 *, 4) = sp48;
    M2C_FIELD(temp_9, f32 *, 8) = sp4C;
    M2C_UFIELD(arg0, 0x98) = M2C_ULD(sp50);
    M2C_UFIELD(arg0, 0xA0) = M2C_ULD(sp58);
    M2C_UFIELD(arg0, 0xA8) = M2C_ULD(sp60);
    M2C_UFIELD(arg0, 0xB0) = M2C_ULD(sp68);
    M2C_FIELD(temp_6, f32 *, 0x50) = sp70;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    sp0 = 0.31415927f;
    sp8 = 0.31415927f;
    sp10 = 0;
    sp4 = 0.31415927f;
    sp1C = 0;
    M2C_UFIELD(arg0, 0x2C) = M2C_ULD(sp0);
    M2C_UFIELD(arg0, 0x34) = M2C_ULD(sp8);
    M2C_UFIELD(arg0, 0x3C) = M2C_ULD(sp10);
    M2C_UFIELD(arg0, 0x44) = M2C_ULD(sp18);
    return M2C_FIELD(_sm2f, s32 *, 0x50);   /* what the original leaves in $v0: sp50's word, 1.0f */
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015D6B8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A310);

#ifdef NON_MATCHING
/* equivalent: eq 222/222 seeds, cover 0.99 */
extern "C" M2C_UNK func_003B2608__0015D940(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_0043F7AC__0015D940(void *, s32, u32, f32, f32, f32) __asm__("func_0043F7AC");
extern "C" M2C_UNK func_0043FA00__0015D940(void *, void *, void *, s32, f32) __asm__("func_0043FA00");
extern "C" s32 func_0059FD28__0015D940(f32) __asm__("func_0059FD28");
extern "C" M2C_UNK D_0062A310__0015D940 __asm__("D_0062A310");
extern "C" M2C_UNK D_0062A320__0015D940 __asm__("D_0062A320");
extern "C" M2C_UNK D_0062A338__0015D940 __asm__("D_0062A338");
extern "C" M2C_UNK D_0062A348__0015D940 __asm__("D_0062A348");
extern "C" M2C_UNK D_0062A360__0015D940 __asm__("D_0062A360");
extern "C" M2C_UNK D_0062A370__0015D940 __asm__("D_0062A370");
extern "C" M2C_UNK D_0062A390__0015D940 __asm__("D_0062A390");
extern "C" M2C_UNK D_0062A3A8__0015D940 __asm__("D_0062A3A8");
extern "C" M2C_UNK D_0062A3B8__0015D940 __asm__("D_0062A3B8");
extern "C" M2C_UNK D_0062A3D0__0015D940 __asm__("D_0062A3D0");
extern "C" M2C_UNK D_0062A3E8__0015D940 __asm__("D_0062A3E8");
extern "C" f32 D_0062A400__0015D940 __asm__("D_0062A400");
extern "C" f32 D_0062A404__0015D940 __asm__("D_0062A404");
extern "C" f32 D_0062A408__0015D940 __asm__("D_0062A408");

extern "C" s32 func_0015D940(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f12;
    f32 var_f2;
    s32 temp_2;
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_12;
    s64 *var_4_2;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;
    void *temp_3;
    void *temp_3_2;
    void *var_4_3;

    func_003B2608__0015D940(sp, &D_0062A310__0015D940, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x10) = fparg0;
    return 1;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__0015D940(sp, &D_0062A320__0015D940, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    var_4_3 = arg0 + 0xC;
    goto block_28;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__0015D940(sp, &D_0062A338__0015D940, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_4 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_4) {
        goto block_14;
    }
    var_4_4 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    return 1;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__0015D940(sp, &D_0062A348__0015D940, 0x33);
    var_6_2 = 0;
    var_5_4 = arg1;
    var_4_5 = sp;
loop_23:
    var_6_2 += 1;
    if (*var_5_4 != *var_4_5) {
        goto block_21;
    }
    var_4_5 += 1;
    var_5_4 += 1;
    if (var_6_2 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_30;
    }
    var_4_3 = arg0 + 0x2C;
block_28:
    func_0043F7AC__0015D940(var_4_3, M2C_FIELD(var_4_3, s32 *, 0x1C), var_6_2, M2C_FIELD(var_4_3, f32 *, 8), M2C_FIELD(var_4_3, f32 *, 4), fparg0);
    return 1;
block_29:
    var_2_5 = 0;
    goto block_34;
block_30:
    func_003B2608__0015D940(sp, &D_0062A360__0015D940, 0x33);
    var_6_4 = 0;
    var_5_5 = arg1;
    var_4_6 = sp;
loop_31:
    var_6_4 += 1;
    if (*var_5_5 != *var_4_6) {
        goto block_29;
    }
    var_4_6 += 1;
    var_5_5 += 1;
    if (var_6_4 < 4U) {
        goto loop_31;
    }
    var_2_5 = 1;
block_34:
    if (var_2_5 == 0) {
        goto block_37;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = fparg0;
    return 1;
block_36:
    var_2_6 = 0;
    goto block_41;
block_37:
    func_003B2608__0015D940(sp, &D_0062A370__0015D940, 0x33);
    var_6_5 = 0;
    var_5_6 = arg1;
    var_4_7 = sp;
loop_38:
    var_6_5 += 1;
    if (*var_5_6 != *var_4_7) {
        goto block_36;
    }
    var_4_7 += 1;
    var_5_6 += 1;
    if (var_6_5 < 4U) {
        goto loop_38;
    }
    var_2_6 = 1;
block_41:
    temp_3 = arg0 + 0x50;
    if (var_2_6 == 0) {
        goto block_47;
    }
    temp_f2 = fabsf(M2C_FIELD(temp_3, f32 *, 4));
    if (!(D_0062A400__0015D940 < temp_f2)) {
        goto block_44;
    }
    var_f2 = M2C_FIELD(temp_3, f32 *, 8) / (temp_f2 * D_0062A404__0015D940);
    goto block_45;
block_44:
    var_f2 = 0.0f;
block_45:
    temp_f1 = fabsf(fparg0);
    M2C_FIELD(temp_3, f32 *, 4) = fparg0;
    M2C_FIELD(temp_3, f32 *, 8) = (f32) (temp_f1 * (var_f2 * D_0062A404__0015D940));
    return 1;
block_46:
    var_2_7 = 0;
    goto block_51;
block_47:
    func_003B2608__0015D940(sp, &D_0062A390__0015D940, 0x33);
    var_6_6 = 0;
    var_5_7 = arg1;
    var_4_8 = sp;
loop_48:
    var_6_6 += 1;
    if (*var_5_7 != *var_4_8) {
        goto block_46;
    }
    var_4_8 += 1;
    var_5_7 += 1;
    if (var_6_6 < 4U) {
        goto loop_48;
    }
    var_2_7 = 1;
block_51:
    temp_3_2 = arg0 + 0x50;
    if (var_2_7 == 0) {
        goto block_54;
    }
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) (fabsf(M2C_FIELD(temp_3_2, f32 *, 4)) * (fparg0 * D_0062A404__0015D940));
    return 1;
block_53:
    var_2_8 = 0;
    goto block_58;
block_54:
    func_003B2608__0015D940(sp, &D_0062A3A8__0015D940, 0x33);
    var_6_7 = 0;
    var_5_8 = arg1;
    var_4_9 = sp;
loop_55:
    var_6_7 += 1;
    if (*var_5_8 != *var_4_9) {
        goto block_53;
    }
    var_4_9 += 1;
    var_5_8 += 1;
    if (var_6_7 < 4U) {
        goto loop_55;
    }
    var_2_8 = 1;
block_58:
    if (var_2_8 == 0) {
        goto block_61;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    return 1;
block_60:
    var_2_9 = 0;
    goto block_65;
block_61:
    func_003B2608__0015D940(sp, &D_0062A3B8__0015D940, 0x33);
    var_6_8 = 0;
    var_5_9 = arg1;
    var_4_10 = sp;
loop_62:
    var_6_8 += 1;
    if (*var_5_9 != *var_4_10) {
        goto block_60;
    }
    var_4_10 += 1;
    var_5_9 += 1;
    if (var_6_8 < 4U) {
        goto loop_62;
    }
    var_2_9 = 1;
block_65:
    if (var_2_9 == 0) {
        goto block_68;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    return 1;
block_67:
    var_2_10 = 0;
    goto block_72;
block_68:
    func_003B2608__0015D940(sp, &D_0062A3D0__0015D940, 0x33);
    var_6_9 = 0;
    var_5_10 = arg1;
    var_4_11 = sp;
loop_69:
    var_6_9 += 1;
    if (*var_5_10 != *var_4_11) {
        goto block_67;
    }
    var_4_11 += 1;
    var_5_10 += 1;
    if (var_6_9 < 4U) {
        goto loop_69;
    }
    var_2_10 = 1;
block_72:
    if (var_2_10 == 0) {
        goto block_75;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg0;
    return 1;
block_74:
    var_2_11 = 0;
    goto block_79;
block_75:
    func_003B2608__0015D940(sp, &D_0062A3E8__0015D940, 0x33);
    var_5_11 = arg1;
    var_6_10 = 0;
    var_4_12 = sp;
loop_76:
    var_6_10 += 1;
    if (*var_5_11 != *var_4_12) {
        goto block_74;
    }
    var_4_12 += 1;
    var_5_11 += 1;
    if (var_6_10 < 4U) {
        goto loop_76;
    }
    var_2_11 = 1;
block_79:
    if (var_2_11 == 0) {
        goto block_83;
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0xB4);
    var_f12 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_82;
    }
    var_f12 += D_0062A408__0015D940;
block_82:
    func_0043FA00__0015D940(arg0 + 0x68, arg0 + 0x80, arg0 + 0x74, func_0059FD28__0015D940(var_f12), fparg0);
    return 1;
block_83:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015C9C8", func_0015D940);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A338);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A348);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A360);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A370);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A390);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A3A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A3B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A3D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A3E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A400);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A404);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A408);

INCLUDE_RODATA("asm/nonmatchings/cod/0015C9C8", D_0062A410);
