#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00236558);

INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00236748);

INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_002373E4);

#ifdef NON_MATCHING
/* equivalent: eq 57/57 seeds, cover 1.00 */
/* ghidra */
struct code_00237570 {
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
extern "C" u8 D_0063C8F0__00237570 __asm__("D_0063C8F0");
extern "C" void func_00136540__00237570(void *, s32) __asm__("func_00136540");
extern "C" void func_0022D82C__00237570(void *, s32) __asm__("func_0022D82C");
extern "C" void func_003C7F0C__00237570(s32) __asm__("func_003C7F0C");
extern "C" s32 func_003FC198__00237570(s32) __asm__("func_003FC198");

extern "C" void func_00237570(void *param_1,s32 param_2) {
  void *pvVar1;
  s32 lVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  
  *(u8 **)((int)param_1 + 8) = &D_0063C8F0__00237570;
  lVar2 = (s32)((int)param_1 + 0xf8);
  if ((lVar2 != 0) && (lVar2 != (int)param_1 + 0x288)) {
    for (iVar3 = (int)param_1 + 0x224; func_003FC198__00237570((s32)iVar3), lVar2 != iVar3;
        iVar3 = iVar3 + -100) {
    }
  }
  piVar5 = (int *)((int)param_1 + 0xc);
  if ((*(char *)((int)param_1 + 0x13) == '\0') &&
     (pvVar1 = *(void **)((int)param_1 + 0xc), pvVar1 != (void *)0x0)) {
    pvVar4 = (void *)((int)pvVar1 + *(int *)((int)pvVar1 + -0x10) * 0xf0);
    if (pvVar1 == pvVar4) {
      iVar3 = *piVar5;
    }
    else {
      do {
        pvVar4 = (void *)((int)pvVar4 + -0xf0);
        func_0022D82C__00237570(pvVar4,0);
      } while ((void *)*piVar5 != pvVar4);
      iVar3 = *piVar5;
    }
    func_003C7F0C__00237570((s32)(iVar3 + -0x10));
  }
  *(u16 *)((int)param_1 + 0x10) = 0;
  *piVar5 = 0;
  func_00136540__00237570(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00236558", func_00237570);
#endif

extern "C" void func_00237648(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00236558", D_0063A8D0);
