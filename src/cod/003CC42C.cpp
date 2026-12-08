#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003CC42C {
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
extern "C" float D_00660C24__003CC42C __asm__("D_00660C24");
extern "C" void func_00391A54__003CC42C(void *, void *) __asm__("func_00391A54");

extern "C" void func_003CC42C(void *param_1,s32 param_2,void *param_3) {
  u32 uVar1;
  float fVar2;
  float fVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_1d = *(u8 *)(_frame + 0x3);
  u8 &uStack_1c = *(u8 *)(_frame + 0x4);
  u8 &uStack_1b = *(u8 *)(_frame + 0x5);
  u8 &uStack_1a = *(u8 *)(_frame + 0x6);
  u8 &uStack_19 = *(u8 *)(_frame + 0x7);
  
  fVar2 = D_00660C24__003CC42C;
  uVar1 = *(u32 *)((int)param_3 + 0xa4);
  fVar3 = (float)*(u8 *)((int)param_1 + 6) + D_00660C24__003CC42C;
  *(float *)((int)param_1 + 0x20) = (float)*(u8 *)((int)param_1 + 6);
  uStack_1d = (u8)((u32)uVar1 >> 0x18);
  *(float *)((int)param_1 + 0x18) = (float)*(u8 *)((int)param_1 + 4);
  uStack_1c = (u8)(int)fVar3;
  *(float *)((int)param_1 + 0x1c) = (float)*(u8 *)((int)param_1 + 5);
  uStack_1a = (u8)(int)((float)*(u8 *)((int)param_1 + 4) + fVar2);
  uStack_19 = uStack_1d;
  uStack_1b = (u8)(int)((float)*(u8 *)((int)param_1 + 5) + fVar2);
  func_00391A54__003CC42C(param_3,&uStack_1c);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC42C", func_003CC42C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_003CC4DC {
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
extern "C" float D_00660C28__003CC4DC __asm__("D_00660C28");
extern "C" void func_00391A54__003CC4DC(void *, void *) __asm__("func_00391A54");

extern "C" void func_003CC4DC(void *param_1,s32 param_2,void *param_3) {
  u32 uVar1;
  float fVar2;
  float fVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_1d = *(u8 *)(_frame + 0x3);
  u8 &uStack_1c = *(u8 *)(_frame + 0x4);
  u8 &uStack_1b = *(u8 *)(_frame + 0x5);
  u8 &uStack_1a = *(u8 *)(_frame + 0x6);
  u8 &uStack_19 = *(u8 *)(_frame + 0x7);
  
  fVar2 = D_00660C28__003CC4DC;
  uVar1 = *(u32 *)((int)param_3 + 0xa4);
  fVar3 = (float)*(u8 *)((int)param_1 + 9) + D_00660C28__003CC4DC;
  *(float *)((int)param_1 + 0x20) = (float)*(u8 *)((int)param_1 + 9);
  uStack_1d = (u8)((u32)uVar1 >> 0x18);
  *(float *)((int)param_1 + 0x18) = (float)*(u8 *)((int)param_1 + 7);
  uStack_1c = (u8)(int)fVar3;
  *(float *)((int)param_1 + 0x1c) = (float)*(u8 *)((int)param_1 + 8);
  uStack_1a = (u8)(int)((float)*(u8 *)((int)param_1 + 7) + fVar2);
  uStack_19 = uStack_1d;
  uStack_1b = (u8)(int)((float)*(u8 *)((int)param_1 + 8) + fVar2);
  func_00391A54__003CC4DC(param_3,&uStack_1c);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC42C", func_003CC4DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003CC58C {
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
extern "C" float D_00660C2C__003CC58C __asm__("D_00660C2C");
extern "C" void func_00391A54__003CC58C(void *, void *) __asm__("func_00391A54");

extern "C" void func_003CC58C(float param_1,int param_2,s32 param_3,s32 param_4) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_1d = *(u8 *)(_frame + 0x3);
  u8 &uStack_1c = *(u8 *)(_frame + 0x4);
  u8 &uStack_1b = *(u8 *)(_frame + 0x5);
  u8 &uStack_1a = *(u8 *)(_frame + 0x6);
  u8 &uStack_19 = *(u8 *)(_frame + 0x7);
  
  fVar1 = D_00660C2C__003CC58C;
  fVar2 = *(float *)(param_2 + 0x20) + *(float *)(param_2 + 0x14) * param_1;
  fVar3 = *(float *)(param_2 + 0x1c) + *(float *)(param_2 + 0x10) * param_1;
  uStack_1d = (u8)((u32)*(u32 *)((int)param_4 + 0xa4) >> 0x18);
  fVar4 = fVar2 + D_00660C2C__003CC58C;
  *(float *)(param_2 + 0x20) = fVar2;
  fVar2 = *(float *)(param_2 + 0x18) + *(float *)(param_2 + 0xc) * param_1;
  *(float *)(param_2 + 0x1c) = fVar3;
  *(float *)(param_2 + 0x18) = fVar2;
  uStack_1c = (u8)(int)fVar4;
  uStack_19 = uStack_1d;
  uStack_1a = (u8)(int)(fVar2 + fVar1);
  uStack_1b = (u8)(int)(fVar3 + fVar1);
  func_00391A54__003CC58C(param_4,&uStack_1c);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC42C", func_003CC58C);
#endif

extern "C" void func_003CC648(char *arg0) {
    f32 *f = (f32 *)(arg0 + 0xC); u8 *p = (u8 *)(arg0 + 7); s32 i;
    for (i = 0; i < 3; i++) { u8 t = p[-3]; p[-3] = p[0]; p[0] = t; p++; *f = -*f; f++; }
}

INCLUDE_RODATA("asm/nonmatchings/cod/003CC42C", D_00660C2C);
