#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003CC218 {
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
extern "C" float D_00660C18__003CC218 __asm__("D_00660C18");
extern "C" void func_00391A54__003CC218(void *, void *) __asm__("func_00391A54");

extern "C" void func_003CC218(int param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  float fVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_20 = *(u8 *)(_frame + 0x0);
  u8 &uStack_1f = *(u8 *)(_frame + 0x1);
  u8 &uStack_1e = *(u8 *)(_frame + 0x2);
  u8 &uStack_1c = *(u8 *)(_frame + 0x4);
  u8 &uStack_1b = *(u8 *)(_frame + 0x5);
  u8 &uStack_1a = *(u8 *)(_frame + 0x6);
  u8 &uStack_19 = *(u8 *)(_frame + 0x7);
  
  uVar1 = *(u32 *)((int)param_3 + 0xa4);
  fVar2 = (float)*(u8 *)(param_1 + 4) + D_00660C18__003CC218;
  *(float *)(param_1 + 0xc) = (float)*(u8 *)(param_1 + 4);
  uStack_20 = (u8)uVar1;
  uStack_1e = (u8)((u32)uVar1 >> 0x10);
  uStack_1c = uStack_20;
  uStack_1f = (u8)((u32)uVar1 >> 8);
  uStack_1a = uStack_1e;
  uStack_1b = uStack_1f;
  uStack_19 = (u8)(int)fVar2;
  func_00391A54__003CC218(param_3,&uStack_1c);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC218", func_003CC218);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003CC290 {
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
extern "C" float D_00660C1C__003CC290 __asm__("D_00660C1C");
extern "C" void func_00391A54__003CC290(void *, void *) __asm__("func_00391A54");

extern "C" void func_003CC290(int param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  float fVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_20 = *(u8 *)(_frame + 0x0);
  u8 &uStack_1f = *(u8 *)(_frame + 0x1);
  u8 &uStack_1e = *(u8 *)(_frame + 0x2);
  u8 &uStack_1c = *(u8 *)(_frame + 0x4);
  u8 &uStack_1b = *(u8 *)(_frame + 0x5);
  u8 &uStack_1a = *(u8 *)(_frame + 0x6);
  u8 &uStack_19 = *(u8 *)(_frame + 0x7);
  
  uVar1 = *(u32 *)((int)param_3 + 0xa4);
  fVar2 = (float)*(u8 *)(param_1 + 5) + D_00660C1C__003CC290;
  *(float *)(param_1 + 0xc) = (float)*(u8 *)(param_1 + 5);
  uStack_20 = (u8)uVar1;
  uStack_1e = (u8)((u32)uVar1 >> 0x10);
  uStack_1c = uStack_20;
  uStack_1f = (u8)((u32)uVar1 >> 8);
  uStack_1a = uStack_1e;
  uStack_1b = uStack_1f;
  uStack_19 = (u8)(int)fVar2;
  func_00391A54__003CC290(param_3,&uStack_1c);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC218", func_003CC290);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003CC308 {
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
extern "C" float D_00660C20__003CC308 __asm__("D_00660C20");
extern "C" void func_00391A54__003CC308(void *, void *) __asm__("func_00391A54");

extern "C" void func_003CC308(float param_1,int param_2,s32 param_3,s32 param_4) {
  u32 uVar1;
  float fVar2;
  float fVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_20 = *(u8 *)(_frame + 0x0);
  u8 &uStack_1f = *(u8 *)(_frame + 0x1);
  u8 &uStack_1e = *(u8 *)(_frame + 0x2);
  u8 &uStack_1c = *(u8 *)(_frame + 0x4);
  u8 &uStack_1b = *(u8 *)(_frame + 0x5);
  u8 &uStack_1a = *(u8 *)(_frame + 0x6);
  u8 &uStack_19 = *(u8 *)(_frame + 0x7);
  
  uVar1 = *(u32 *)((int)param_4 + 0xa4);
  fVar2 = *(float *)(param_2 + 0xc) + *(float *)(param_2 + 8) * param_1;
  uStack_20 = (u8)uVar1;
  fVar3 = fVar2 + D_00660C20__003CC308;
  uStack_1e = (u8)((u32)uVar1 >> 0x10);
  uStack_1c = uStack_20;
  uStack_1f = (u8)((u32)uVar1 >> 8);
  *(float *)(param_2 + 0xc) = fVar2;
  uStack_1a = uStack_1e;
  uStack_1b = uStack_1f;
  uStack_19 = (u8)(int)fVar3;
  func_00391A54__003CC308(param_4,&uStack_1c);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC218", func_003CC308);
#endif

extern "C" void func_003CC384(void *arg0) {
    u8 t = M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg0, u8 *, 4) = M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg0, f32 *, 8) = -M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, u8 *, 5) = t;
}
