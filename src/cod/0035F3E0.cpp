#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
struct code_0035F3E0 {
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
extern "C" float D_006539BC__0035F3E0 __asm__("D_006539BC");
extern "C" void func_00350E08__0035F3E0(void *) __asm__("func_00350E08");
extern "C" s32 func_00352E78__0035F3E0(f32, s32) __asm__("func_00352E78");
extern "C" void func_0035F858__0035F3E0(void *, s32) __asm__("func_0035F858");
extern "C" void func_0035FAEC__0035F3E0(void *) __asm__("func_0035FAEC");

extern "C" u8 D_00652A30__0035F3E0 __asm__("D_00652A30");
extern "C" void func_0035F3E0(void *param_1,s32 param_2) {
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x396c) == '\0') {
    iVar1 = *(int *)((int)param_1 + 0xc);
  }
  else if (*(int *)((int)param_1 + 0x3968) == 0) {
    iVar1 = *(int *)((int)param_1 + 0xc);
  }
  else {
    if (*(int *)(*(int *)((int)param_1 + 0xc) + 0x1c) == 0) {
      func_0035F858__0035F3E0(param_1,(s32)(*(int *)((int)param_1 + 0x3968) + -1));
      func_00352E78__0035F3E0(D_006539BC__0035F3E0,((s32)&D_00652A30__0035F3E0));
      goto LAB_0035f46c;
    }
    iVar1 = *(int *)((int)param_1 + 0xc);
  }
  func_00350E08__0035F3E0(param_1);
  if (iVar1 != *(int *)((int)param_1 + 0xc)) {
    func_00352E78__0035F3E0(D_006539BC__0035F3E0,((s32)&D_00652A30__0035F3E0));
  }
LAB_0035f46c:
  func_0035FAEC__0035F3E0(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035F3E0", func_0035F3E0);
#endif
