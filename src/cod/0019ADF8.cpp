#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 516/516 seeds, cover 0.98; arm 24/24 states, cover 0.17 */
/* ghidra */
struct code__0019ADF8 {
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
extern "C" void func_00121270__0019ADF8(void *, s32) __asm__("func_00121270");
extern "C" s32 * func_00121CD0__0019ADF8(s32, s32) __asm__("func_00121CD0");
extern "C" void func_0019C0EC__0019ADF8(void *) __asm__("func_0019C0EC");
extern "C" void func_001A0A18__0019ADF8(void *) __asm__("func_001A0A18");
extern "C" s32 func_001E8B88__0019ADF8(s32, s32) __asm__("func_001E8B88");
extern "C" void func_002F61A0__0019ADF8(void *, void *) __asm__("func_002F61A0");
extern "C" void func_0030A4DC__0019ADF8(void *, s32) __asm__("func_0030A4DC");
extern "C" void func_00315DEC__0019ADF8(void *, s32, s32, s32, s32, s32) __asm__("func_00315DEC");
extern "C" s32 func_00339458__0019ADF8(s32) __asm__("func_00339458");
extern "C" void func_003B239C__0019ADF8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0019ADF8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FDC8__0019ADF8(void *) __asm__("func_0040FDC8");
extern "C" s32 func_0040FFA8__0019ADF8(void *) __asm__("func_0040FFA8");
extern "C" s32 func_004100D4__0019ADF8(void *) __asm__("func_004100D4");

extern "C" void func_0019ADF8(s32 param_1, s32 parg1) {
  int *piVar1;
  u32 uVar2;
  s32 lVar3;
  s32 uVar4;
  s32 uVar5;
  int iVar6;
  int iVar7;
  u8 auStack_40 [32];

  func_001E8B88__0019ADF8((s32)param_1, (s32)parg1);
  iVar7 = (int)param_1;
  if (*(char *)(iVar7 + 0x1e8) == '\0') {
    if (*(int *)(iVar7 + 0x174) == 0) {
      piVar1 = (int *)(**(code__0019ADF8 **)(*(int *)(iVar7 + 0x10) + 100))
                                (iVar7 + *(short *)(*(int *)(iVar7 + 0x10) + 0x60));
      lVar3 = (**(code__0019ADF8 **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
      iVar6 = *(int *)(iVar7 + 0x10);
      if (lVar3 != 0) {
        piVar1 = (int *)(**(code__0019ADF8 **)(iVar6 + 100))(iVar7 + *(short *)(iVar6 + 0x60));
        uVar4 = (**(code__0019ADF8 **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
        func_00121270__0019ADF8(uVar4,1);
        iVar6 = *(int *)(iVar7 + 0x10);
      }
      piVar1 = (int *)(**(code__0019ADF8 **)(iVar6 + 100))(iVar7 + *(short *)(iVar6 + 0x60));
      uVar4 = (**(code__0019ADF8 **)(*piVar1 + 0x9c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x98));
      func_003B239C__0019ADF8(auStack_40);
      func_003B2608__0019ADF8(auStack_40,0x62bef0,0x2f);
      uVar2 = func_00121CD0__0019ADF8(uVar4,auStack_40);
      *(u32 *)(iVar7 + 0x174) = uVar2;
      uVar4 = func_004100D4__0019ADF8(iVar7 + 0x16c);
      piVar1 = (int *)func_0040FFA8__0019ADF8(*(int *)(iVar7 + 0x174) + 0xc);
      lVar3 = (**(code__0019ADF8 **)(*piVar1 + 0x1c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x18));
      if (lVar3 != 0) {
        piVar1 = (int *)uVar4;
        lVar3 = (**(code__0019ADF8 **)(*piVar1 + 0x1c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x18));
        if (lVar3 == 0) {
          func_0030A4DC__0019ADF8(uVar4, (s32)parg1);
          iVar6 = *piVar1;
        }
        else {
          iVar6 = *piVar1;
        }
        uVar4 = (**(code__0019ADF8 **)(iVar6 + 0x24))((int)piVar1 + (int)*(short *)(iVar6 + 0x20));
        piVar1 = (int *)func_0040FFA8__0019ADF8(*(int *)(iVar7 + 0x174) + 0xc);
        uVar5 = (**(code__0019ADF8 **)(*piVar1 + 0x24))((int)piVar1 + (int)*(short *)(*piVar1 + 0x20));
        func_002F61A0__0019ADF8(uVar4,uVar5);
      }
      uVar4 = func_0040FDC8__0019ADF8(iVar7 + 0x168);
      uVar5 = func_0040FFA8__0019ADF8(*(int *)(iVar7 + 0x174) + 0xc);
      piVar1 = (int *)func_00339458__0019ADF8(uVar5);
      uVar5 = (**(code__0019ADF8 **)(*piVar1 + 0x354))((int)piVar1 + (int)*(short *)(*piVar1 + 0x350));
      func_00315DEC__0019ADF8(uVar4,uVar5, (s32)0, (s32)0, (s32)0, (s32)0);
      func_0019C0EC__0019ADF8(param_1);
    }
  }
  else {
    func_001A0A18__0019ADF8(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0019ADF8", func_0019ADF8);
#endif
