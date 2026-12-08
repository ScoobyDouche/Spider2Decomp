#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00478B50 {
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
extern "C" u32 D_00698C50__00478B50 __asm__("D_00698C50");
extern "C" s32 func_002F8A14__00478B50(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_0030AD58__00478B50(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__00478B50(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__00478B50(void *) __asm__("func_0040FCB8");

extern "C" u8 D_0066AE98__00478B50 __asm__("D_0066AE98");
extern "C" s32 func_00478B50(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  int *piVar4;
  void *pvVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  pvVar5 = (void *)(iVar1 + -8);
  *(void **)((int)param_2 + 0x104) = pvVar5;
  lVar3 = func_0040FCB8__00478B50(pvVar5);
  if (lVar3 != 0) {
    piVar4 = (int *)lVar3;
    lVar3 = (**(code_00478B50 **)(*piVar4 + 0x21c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x218));
    if (lVar3 != 0) {
      pvVar5 = (void *)(**(code_00478B50 **)(*piVar4 + 0x224))
                                 ((int)piVar4 + (int)*(short *)(*piVar4 + 0x220));
      if ((piVar4[2] & 0x10000000U) == 0) {
        iVar2 = piVar4[0xc];
      }
      else {
        func_0030AD58__00478B50(piVar4);
        iVar2 = piVar4[0xc];
      }
      fStack_50 = -*(float *)(iVar2 + 0x20);
      fStack_48 = -*(float *)(iVar2 + 0x28);
      fStack_4c = -*(float *)(iVar2 + 0x24);
      func_003B2608__00478B50(auStack_40,((s32)&D_0066AE98__00478B50),1);
      func_002F8A14__00478B50(pvVar5,(void *)0x0,(s32)(int)*(float *)(iVar1 + -4),1,&D_00698C50__00478B50,&fStack_50,
                    0,auStack_40,&D_00698C50__00478B50);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478B50", func_00478B50);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478C64(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00478C80(...);
extern "C" u32 D_00698C50__00478C80 __asm__("D_00698C50");
extern "C" s32 func_002F8A14__00478C80(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_003B2608__00478C80(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__00478C80(void *) __asm__("func_0040FCB8");

extern "C" u8 D_0066AE98__00478C80 __asm__("D_0066AE98");
extern "C" s32 func_00478C80(s32 param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  int *piVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x14);
  lVar3 = func_0040FCB8__00478C80((void *)(iVar1 + -0x14));
  if (lVar3 != 0) {
    piVar4 = (int *)lVar3;
    lVar3 = (**(code_00478C80 **)(*piVar4 + 0x21c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x218));
    if (lVar3 != 0) {
      pvVar2 = (void *)(**(code_00478C80 **)(*piVar4 + 0x224))
                                 ((int)piVar4 + (int)*(short *)(*piVar4 + 0x220));
      func_003B2608__00478C80(auStack_50,((s32)&D_0066AE98__00478C80),1);
      func_002F8A14__00478C80(pvVar2,(void *)0x0,(s32)(int)*(float *)(iVar1 + -0x10),2,&D_00698C50__00478C80,
                    (void *)(iVar1 + -0xc),0,auStack_50,&D_00698C50__00478C80);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478B50", func_00478C80);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478D58(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00478D74 {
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
extern "C" float D_006720A4__00478D74 __asm__("D_006720A4");
extern "C" float D_006720A8__00478D74 __asm__("D_006720A8");
extern "C" u32 D_00698C50__00478D74 __asm__("D_00698C50");
extern "C" s32 func_002F8A14__00478D74(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_0030AD58__00478D74(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__00478D74(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__00478D74(void *) __asm__("func_0040FCB8");

extern "C" u8 D_0066AE98__00478D74 __asm__("D_0066AE98");
extern "C" s32 func_00478D74(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  int *piVar5;
  float fVar6;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x14);
  lVar4 = func_0040FCB8__00478D74((void *)(iVar1 + -0x14));
  if (lVar4 != 0) {
    piVar5 = (int *)lVar4;
    lVar4 = (**(code_00478D74 **)(*piVar5 + 0x21c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x218));
    if (lVar4 != 0) {
      if ((piVar5[2] & 0x10000000U) == 0) {
        iVar2 = piVar5[0xc];
      }
      else {
        func_0030AD58__00478D74(piVar5);
        iVar2 = piVar5[0xc];
      }
      fStack_60 = *(float *)(iVar2 + 0x30) - *(float *)(iVar1 + -0xc);
      fStack_5c = *(float *)(iVar2 + 0x34) - *(float *)(iVar1 + -8);
      fStack_58 = *(float *)(iVar2 + 0x38) - *(float *)(iVar1 + -4);
      fVar6 = fStack_58 * fStack_58 + fStack_5c * fStack_5c + fStack_60 * fStack_60;
      if (D_006720A4__00478D74 < fVar6) {
        fVar6 = D_006720A8__00478D74 / sqrtf(fVar6);
        fStack_60 = fStack_60 * fVar6;
        fStack_5c = fStack_5c * fVar6;
        fStack_58 = fStack_58 * fVar6;
      }
      pvVar3 = (void *)(**(code_00478D74 **)(*piVar5 + 0x224))
                                 ((int)piVar5 + (int)*(short *)(*piVar5 + 0x220));
      func_003B2608__00478D74(auStack_50,((s32)&D_0066AE98__00478D74),1);
      func_002F8A14__00478D74(pvVar3,(void *)0x0,(s32)(int)*(float *)(iVar1 + -0x10),7,(void *)(iVar1 + -0xc)
                    ,&fStack_60,0,auStack_50,&D_00698C50__00478D74);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00478B50", func_00478D74);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00478F08(void) {
    func_0041C22C();
}
