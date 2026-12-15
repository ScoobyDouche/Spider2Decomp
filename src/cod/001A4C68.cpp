#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A4C68);

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0040FD8C__001A5B4C(void *) __asm__("func_0040FD8C");
extern "C" void func_001A5B4C(void *arg0) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, s8 *, 0xEA) = 1;
    M2C_FIELD(arg0, f32 *, 0x124) = 2.0f;
    temp_2 = func_0040FD8C__001A5B4C(arg0 + 0xB0);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0x20C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = *(s32 *)temp_2;
            temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(s32), 0x214)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x210));
            M2C_FIELD(temp_2_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x20) | 1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A5B4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 290/290 seeds, cover 0.96 */
/* ghidra */
struct code_001A5BD4 {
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
extern "C" float D_0062C490__001A5BD4 __asm__("D_0062C490");
extern "C" float D_006817AC__001A5BD4 __asm__("D_006817AC");
extern "C" float D_006817B0__001A5BD4 __asm__("D_006817B0");
extern "C" float D_006817A8__001A5BD4 __asm__("D_006817A8");
extern "C" float D_0062C494__001A5BD4 __asm__("D_0062C494");
extern "C" int D_005E2710__001A5BD4 __asm__("D_005E2710");
extern "C" float D_0062C498__001A5BD4 __asm__("D_0062C498");
extern "C" void * D_00608314__001A5BD4 __asm__("D_00608314");
extern "C" void func_0025ADC0__001A5BD4(void *, f32) __asm__("func_0025ADC0");
extern "C" void func_002B3158__001A5BD4(void *) __asm__("func_002B3158");
extern "C" void func_002FB0C8__001A5BD4(void *) __asm__("func_002FB0C8");
extern "C" s32 func_00302900__001A5BD4(void *) __asm__("func_00302900");
extern "C" void func_0030368C__001A5BD4(void *, void *) __asm__("func_0030368C");
extern "C" void func_0030AD58__001A5BD4(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__001A5BD4(void *, void *) __asm__("func_0030C9E8");
extern "C" s32 func_003A7590__001A5BD4(s32, s32) __asm__("func_003A7590");
extern "C" void func_003E97B8__001A5BD4(void *, s32, s32, f32, f32) __asm__("func_003E97B8");
extern "C" s32 func_0040FD8C__001A5BD4(void *) __asm__("func_0040FD8C");
extern "C" void func_0056AFE8__001A5BD4(void *) __asm__("func_0056AFE8");

extern "C" u8 D_00681AF8__001A5BD4 __asm__("D_00681AF8");
extern "C" void func_001A5BD4(void *param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  int *piVar5;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  float &fStack_40 = *(float *)(_frame + 0x20);
  float &fStack_3c = *(float *)(_frame + 0x24);
  float &fStack_38 = *(float *)(_frame + 0x28);
  
  if (*(char *)((int)param_1 + 0xeb) != '\0') {
    return;
  }
  func_002B3158__001A5BD4(param_1);
  if (*(void **)((int)param_1 + 0xf0) != (void *)0x0) {
    func_0025ADC0__001A5BD4(*(void **)((int)param_1 + 0xf0),D_0062C490__001A5BD4);
    *(u32 *)((int)param_1 + 0xf0) = 0;
  }
  if (*(int *)((int)param_1 + 0xb0) != 0) {
    lVar3 = func_0040FD8C__001A5BD4((void *)((int)param_1 + 0xb0));
    if (lVar3 == 0) {
      *(u8 *)((int)param_1 + 0xea) = 0;
      goto LAB_001a5dc0;
    }
    piVar5 = (int *)lVar3;
    lVar3 = (**(code_001A5BD4 **)(*piVar5 + 0x22c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x228));
    iVar2 = *piVar5;
    if (lVar3 != 0) {
      piVar1 = (int *)(**(code_001A5BD4 **)(iVar2 + 0x234))((int)piVar5 + (int)*(short *)(iVar2 + 0x230));
      if ((piVar1[3] & 0x80000U) != 0) {
        lVar3 = func_00302900__001A5BD4(piVar1);
        func_0056AFE8__001A5BD4((void *)lVar3);
        *(u32 *)((int)(void *)lVar3 + 0x1a4c) = 0;
      }
      func_002FB0C8__001A5BD4(piVar1);
      fStack_5c = -D_006817AC__001A5BD4;
      fStack_60 = -D_006817A8__001A5BD4;
      fStack_58 = -D_006817B0__001A5BD4;
      func_0030368C__001A5BD4(piVar1,&fStack_60);
      piVar1[0x33] = 0;
      fStack_48 = *(float *)((int)param_1 + 0x108) * D_0062C494__001A5BD4;
      fStack_40 = D_006817A8__001A5BD4 * D_0062C494__001A5BD4;
      fStack_38 = D_006817B0__001A5BD4 * D_0062C494__001A5BD4;
      fStack_50 = *(float *)((int)param_1 + 0x100) * D_0062C494__001A5BD4;
      fStack_4c = *(float *)((int)param_1 + 0x104) * D_0062C494__001A5BD4;
      fStack_3c = D_006817AC__001A5BD4 * D_0062C494__001A5BD4;
      fStack_58 = fStack_48 + fStack_38;
      fStack_60 = fStack_50 + fStack_40;
      fStack_5c = fStack_4c + fStack_3c;
      (**(code_001A5BD4 **)(*piVar1 + 100))
                ((int)piVar1 + (int)*(short *)(*piVar1 + 0x60),&fStack_60,1,((s32)&D_00681AF8__001A5BD4),0);
      iVar2 = *piVar5;
    }
    lVar3 = (**(code_001A5BD4 **)(iVar2 + 0x20c))((int)piVar5 + (int)*(short *)(iVar2 + 0x208));
    if (lVar3 == 0) {
      *(u8 *)((int)param_1 + 0xea) = 0;
      goto LAB_001a5dc0;
    }
    iVar2 = (**(code_001A5BD4 **)(*piVar5 + 0x214))((int)piVar5 + (int)*(short *)(*piVar5 + 0x210));
    *(u32 *)(iVar2 + 0x20) = *(u32 *)(iVar2 + 0x20) & 0xfffffffe;
  }
  *(u8 *)((int)param_1 + 0xea) = 0;
LAB_001a5dc0:
  lVar3 = func_003A7590__001A5BD4((s32)D_005E2710__001A5BD4,0);
  pvVar4 = *(void **)(D_005E2710__001A5BD4 + 0xa0);
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
    pvVar4 = *(void **)((int)pvVar4 + 0x30);
  }
  else {
    func_0030AD58__001A5BD4(pvVar4);
    pvVar4 = *(void **)((int)pvVar4 + 0x30);
  }
  func_0030C9E8__001A5BD4((void *)lVar3,pvVar4);
  func_003E97B8__001A5BD4(D_00608314__001A5BD4,0,1,D_0062C498__001A5BD4,D_0062C498__001A5BD4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A4C68", func_001A5BD4);
#endif

extern "C" void func_001A5E48(void) {
}
