#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003DC470", func_003DC470);

INCLUDE_ASM("asm/nonmatchings/cod/003DC470", func_003DC914);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003DCAB0 {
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
extern "C" float D_006864E0__003DCAB0 __asm__("D_006864E0");
extern "C" float D_006864E8__003DCAB0 __asm__("D_006864E8");
extern "C" float D_006864E4__003DCAB0 __asm__("D_006864E4");
extern "C" s32 func_003DBA28__003DCAB0(s32, s32, s32, s32, s32, s32, s32) __asm__("func_003DBA28");

extern "C" void func_003DCAB0(float param_1,s32 param_2,float *param_3,s32 param_4,
                  s32 param_5) {
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  float &fStack_20 = *(float *)(_frame + 0x10);
  float &fStack_1c = *(float *)(_frame + 0x14);
  float &fStack_18 = *(float *)(_frame + 0x18);
  
  fStack_20 = param_1 * D_006864E0__003DCAB0;
  fStack_18 = param_1 * D_006864E8__003DCAB0;
  fStack_30 = *param_3 - fStack_20;
  fStack_1c = param_1 * D_006864E4__003DCAB0;
  fStack_28 = param_3[2] - fStack_18;
  fStack_2c = param_3[1] - fStack_1c;
  func_003DBA28__003DCAB0(param_2,param_3,&fStack_30,param_4,param_5,0,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003DC470", func_003DCAB0);
#endif
