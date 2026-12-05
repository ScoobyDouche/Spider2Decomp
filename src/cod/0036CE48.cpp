#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0036CE48 {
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
extern "C" int D_005E244C__0036CE48 __asm__("D_005E244C");
extern "C" int D_005E20C4__0036CE48 __asm__("D_005E20C4");
extern "C" float D_006544F8__0036CE48 __asm__("D_006544F8");
extern "C" void func_0034BE34__0036CE48(void *, s32, s32) __asm__("func_0034BE34");
extern "C" void func_00351594__0036CE48(void *) __asm__("func_00351594");
extern "C" s32 func_00352E78__0036CE48(f32, s32) __asm__("func_00352E78");

extern "C" u8 D_006544E8__0036CE48 __asm__("D_006544E8");
extern "C" void func_0036CE48(void *param_1) {
  int iVar1;
  
  func_00351594__0036CE48(param_1);
  iVar1 = *(int *)(*(int *)((int)param_1 + 100) + 0x40);
  (**(code_0036CE48 **)(iVar1 + 0x4c))
            (*(int *)((int)param_1 + 100) + (int)*(short *)(iVar1 + 0x48),D_005E244C__0036CE48 != 0);
  (**(code_0036CE48 **)(*(int *)((int)param_1 + 0x5c) + 0x1c))
            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x5c) + 0x18));
  *(u8 *)((int)param_1 + 0x71) = 0;
  *(u8 *)((int)param_1 + 0x70) = 0;
  func_0034BE34__0036CE48(*(void **)(*(int *)(*(int *)(D_005E20C4__0036CE48 + 0xc) + 0x30) + 0x9c),0,0);
  func_00352E78__0036CE48(D_006544F8__0036CE48,((s32)&D_006544E8__0036CE48));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036CE48", func_0036CE48);
#endif
