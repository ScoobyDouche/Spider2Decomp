#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EACF0);

#ifdef NON_MATCHING
/* equivalent: eq 285/285 seeds, cover 0.79 */
/* ghidra */
struct code_001EB6A4 {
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
extern "C" int * D_005E057C__001EB6A4 __asm__("D_005E057C");
extern "C" float D_006326C0__001EB6A4 __asm__("D_006326C0");
extern "C" f32 func_00321F58__001EB6A4(void *, s32) __asm__("func_00321F58");
extern "C" s32 func_0040FD8C__001EB6A4(void *) __asm__("func_0040FD8C");

extern "C" s32 func_001EB6A4(s32 param_1) {
  int iVar1;
  float fVar2;
  s32 lVar3;
  s32 lVar4;
  void *pvVar5;
  s32 lVar6;
  float fVar7;
  
  lVar6 = 0;
  if (D_005E057C__001EB6A4 != (int *)0x0) {
    pvVar5 = (void *)((int)param_1 + 0x5c);
    lVar3 = func_0040FD8C__001EB6A4(pvVar5);
    fVar2 = D_006326C0__001EB6A4;
    if (lVar3 != 0) {
      iVar1 = *D_005E057C__001EB6A4;
      while (iVar1 != 0) {
        lVar3 = func_0040FD8C__001EB6A4((void *)(iVar1 + 0x5c));
        if ((((lVar3 != 0) && (*(int *)(iVar1 + 0x20) != 0)) &&
            ((*(int *)(*(int *)(iVar1 + 0x20) + 0x18) >> 3 & 1U) != 0)) &&
           ((*(u32 *)(*(int *)(iVar1 + 0x1c) + 0x1c) & 0x10000) != 0)) {
          lVar3 = func_0040FD8C__001EB6A4((void *)(iVar1 + 0x5c));
          lVar4 = func_0040FD8C__001EB6A4(pvVar5);
          if ((lVar3 == lVar4) && (fVar7 = func_00321F58__001EB6A4((void *)(iVar1 + 0x54),0), fVar7 < fVar2))
          {
            lVar6 = (s32)((int)lVar6 + 1);
          }
        }
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 0xc);
        }
      }
    }
  }
  return lVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB6A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 226/226 seeds, cover 1.00 */
/* ghidra */
struct code__001EB7D4 {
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
extern "C" int * D_005E057C__001EB7D4 __asm__("D_005E057C");
extern "C" float D_006326C4__001EB7D4 __asm__("D_006326C4");
extern "C" f32 func_00321F58__001EB7D4(void *, s32) __asm__("func_00321F58");
extern "C" s32 func_0040FD8C__001EB7D4(void *) __asm__("func_0040FD8C");

extern "C" int func_001EB7D4() {
  int iVar1;
  int iVar2;
  float fVar3;
  s32 lVar4;
  int iVar5;
  float fVar6;
  
  fVar3 = D_006326C4__001EB7D4;
  iVar5 = 0;
  if (D_005E057C__001EB7D4 != (int *)0x0) {
    iVar1 = *D_005E057C__001EB7D4;
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x20);
      if ((((iVar2 != 0) &&
           (lVar4 = (**(code__001EB7D4 **)(*(int *)(iVar2 + 0x10) + 0x23c))
                              (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x238)), lVar4 != 0)) &&
          ((*(int *)(*(int *)(iVar1 + 0x20) + 0x18) >> 3 & 1U) != 0)) &&
         (((*(int *)(*(int *)(iVar1 + 0x20) + 0xc0) != -1 &&
           (lVar4 = func_0040FD8C__001EB7D4(iVar1 + 0x5c), lVar4 != 0)) &&
          (fVar6 = (float)func_00321F58__001EB7D4(iVar1 + 0x54,0), fVar6 < fVar3)))) {
        iVar5 = iVar5 + 1;
      }
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
    }
  }
  return iVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB7D4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB8D0);

extern "C" M2C_UNK func_001E8910__001EBC44(void *, s32) __asm__("func_001E8910");
extern "C" M2C_UNK D_00633AE0__001EBC44 __asm__("D_00633AE0");

extern "C" void func_001EBC44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633AE0__001EBC44;
    func_001E8910__001EBC44(arg0, arg1);
}
