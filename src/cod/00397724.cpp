#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 0.92 */
/* ghidra */
struct code_00397724 {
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
extern "C" int D_00608940__00397724 __asm__("D_00608940");
extern "C" int D_00608314__00397724 __asm__("D_00608314");
extern "C" int D_005E2710__00397724 __asm__("D_005E2710");
extern "C" float D_00659F18__00397724 __asm__("D_00659F18");
extern "C" float D_00685C30__00397724 __asm__("D_00685C30");
extern "C" float D_00685C38__00397724 __asm__("D_00685C38");
extern "C" float D_00685C34__00397724 __asm__("D_00685C34");
extern "C" float D_00659F1C__00397724 __asm__("D_00659F1C");
extern "C" float D_00659F20__00397724 __asm__("D_00659F20");
extern "C" s32 * func_00302924__00397724(void *, void *) __asm__("func_00302924");
extern "C" s32 func_00302E54__00397724(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__00397724(void *) __asm__("func_0030AD58");
extern "C" s32 func_003A7590__00397724(s32, s32) __asm__("func_003A7590");
extern "C" void func_003BDF40__00397724(void *) __asm__("func_003BDF40");
extern "C" void func_003BDF8C__00397724(void *) __asm__("func_003BDF8C");
extern "C" void func_003BDFCC__00397724(void *, void *) __asm__("func_003BDFCC");
extern "C" s32 func_003E7534__00397724(s32, s32) __asm__("func_003E7534");
extern "C" s32 func_004326F8__00397724(s32, s32) __asm__("func_004326F8");

extern "C" void func_00397724(void *param_1,float param_2) {
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  s32 lVar6;
  s32 lVar7;
  int *piVar8;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_a0 = *(float *)(_frame + 0x0);
  float &fStack_9c = *(float *)(_frame + 0x4);
  float &fStack_98 = *(float *)(_frame + 0x8);
  float &fStack_90 = *(float *)(_frame + 0x10);
  float &fStack_8c = *(float *)(_frame + 0x14);
  float &fStack_88 = *(float *)(_frame + 0x18);
  float &fStack_80 = *(float *)(_frame + 0x20);
  float &fStack_7c = *(float *)(_frame + 0x24);
  float &fStack_78 = *(float *)(_frame + 0x28);
  float &fStack_70 = *(float *)(_frame + 0x30);
  float &fStack_6c = *(float *)(_frame + 0x34);
  float &fStack_68 = *(float *)(_frame + 0x38);
  float &fStack_60 = *(float *)(_frame + 0x40);
  float &fStack_5c = *(float *)(_frame + 0x44);
  float &fStack_58 = *(float *)(_frame + 0x48);
  float &fStack_50 = *(float *)(_frame + 0x50);
  float &fStack_4c = *(float *)(_frame + 0x54);
  float &fStack_48 = *(float *)(_frame + 0x58);
  float &fStack_40 = *(float *)(_frame + 0x60);
  float &fStack_3c = *(float *)(_frame + 0x64);
  float &fStack_38 = *(float *)(_frame + 0x68);
  
  lVar6 = func_004326F8__00397724((s32)D_00608940__00397724,3);
  if (lVar6 == 0) {
    lVar6 = func_003E7534__00397724((s32)D_00608314__00397724,0);
    lVar7 = func_003A7590__00397724((s32)D_005E2710__00397724,0);
    if (lVar6 == lVar7) {
      pvVar5 = *(void **)(D_005E2710__00397724 + 0x1c8);
      if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
        iVar4 = *(int *)((int)pvVar5 + 0x30);
      }
      else {
LAB_003977d0:
        func_0030AD58__00397724(pvVar5);
        iVar4 = *(int *)((int)pvVar5 + 0x30);
      }
    }
    else {
      lVar6 = func_003E7534__00397724((s32)D_00608314__00397724,0);
      pvVar5 = (void *)lVar6;
      if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) != 0) goto LAB_003977d0;
      iVar4 = *(int *)((int)pvVar5 + 0x30);
    }
    fStack_a0 = *(float *)(iVar4 + 0x30);
    fStack_9c = *(float *)(iVar4 + 0x34);
    fStack_98 = *(float *)(iVar4 + 0x38);
    func_003BDF40__00397724(&fStack_a0);
    if ((*(u32 *)((int)param_1 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)param_1 + 0x30);
    }
    else {
      func_0030AD58__00397724(param_1);
      iVar4 = *(int *)((int)param_1 + 0x30);
    }
    if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
      func_0030AD58__00397724(param_1);
    }
    func_003BDFCC__00397724((void *)(iVar4 + 0x20),(void *)(*(int *)((int)param_1 + 0x30) + 0x10));
    piVar1 = *(int **)((int)param_1 + 0x3c);
  }
  else {
    piVar1 = *(int **)((int)param_1 + 0x3c);
  }
  piVar8 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    lVar6 = (**(code_00397724 **)(*piVar1 + 0xac))((int)piVar1 + (int)*(short *)(*piVar1 + 0xa8));
    piVar8 = (int *)0x0;
    if (lVar6 != 0) {
      piVar8 = *(int **)((int)param_1 + 0x3c);
    }
  }
  if ((piVar8 == (int *)0x0) ||
     (lVar6 = (**(code_00397724 **)(*piVar8 + 0x22c))((int)piVar8 + (int)*(short *)(*piVar8 + 0x228)),
     lVar6 == 0)) {
LAB_003978f8:
    if (0.0f < param_2) {
      if ((piVar8[2] & 0x10000000U) == 0) {
        iVar4 = *piVar8;
      }
      else {
        func_0030AD58__00397724(piVar8);
        iVar4 = *piVar8;
      }
      iVar2 = piVar8[0xc];
      (**(code_00397724 **)(iVar4 + 0x54))(&fStack_70,(int)piVar8 + (int)*(short *)(iVar4 + 0x50));
      fStack_98 = D_00659F18__00397724 / param_2;
      fStack_80 = *(float *)(iVar2 + 0x30) - fStack_70;
      fStack_7c = *(float *)(iVar2 + 0x34) - fStack_6c;
      fStack_78 = *(float *)(iVar2 + 0x38) - fStack_68;
      fStack_a0 = fStack_80 * fStack_98;
      fStack_9c = fStack_7c * fStack_98;
      fStack_98 = fStack_78 * fStack_98;
      goto LAB_003979d0;
    }
    fStack_a0 = D_00685C30__00397724;
    fStack_9c = D_00685C34__00397724;
    fStack_88 = D_00685C38__00397724;
  }
  else {
    pvVar5 = (void *)(**(code_00397724 **)(*piVar8 + 0x234))((int)piVar8 + (int)*(short *)(*piVar8 + 0x230));
    lVar6 = func_00302E54__00397724(pvVar5);
    if (lVar6 != 0) goto LAB_003978f8;
    pvVar5 = (void *)(**(code_00397724 **)(*piVar8 + 0x234))((int)piVar8 + (int)*(short *)(*piVar8 + 0x230));
    func_00302924__00397724(&fStack_90,pvVar5);
    fStack_a0 = fStack_90;
    fStack_9c = fStack_8c;
  }
  fStack_98 = fStack_88;
LAB_003979d0:
  bVar3 = false;
  if ((((D_00659F1C__00397724 < fStack_a0) && (fStack_a0 < D_00659F20__00397724)) && (D_00659F1C__00397724 < fStack_9c)) &&
     (((fStack_9c < D_00659F20__00397724 && (D_00659F1C__00397724 < fStack_98)) && (fStack_98 < D_00659F20__00397724)))) {
    bVar3 = true;
  }
  if (!bVar3) {
    fStack_a0 = D_00685C30__00397724;
    fStack_9c = D_00685C34__00397724;
    fStack_98 = D_00685C38__00397724;
  }
  fStack_90 = fStack_a0;
  fStack_88 = fStack_98;
  fStack_4c = *(float *)((int)param_1 + 0x9c);
  fStack_48 = fStack_4c * fStack_98;
  fStack_50 = fStack_4c * fStack_a0;
  fStack_4c = fStack_4c * fStack_9c;
  fStack_3c = D_00659F18__00397724 - *(float *)((int)param_1 + 0x9c);
  fStack_38 = fStack_3c * *(float *)((int)param_1 + 0x98);
  fStack_40 = fStack_3c * *(float *)((int)param_1 + 0x90);
  fStack_58 = fStack_48 + fStack_38;
  fStack_3c = fStack_3c * *(float *)((int)param_1 + 0x94);
  fStack_60 = fStack_50 + fStack_40;
  fStack_5c = fStack_4c + fStack_3c;
  *(float *)((int)param_1 + 0x90) = fStack_60;
  *(float *)((int)param_1 + 0x94) = fStack_5c;
  *(float *)((int)param_1 + 0x98) = fStack_58;
  fStack_8c = fStack_9c;
  func_003BDF8C__00397724((void *)((int)param_1 + 0x90));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00397724", func_00397724);
#endif

extern "C" M2C_UNK func_00328DC0__00397B24(void *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");

extern "C" void func_00397B24(void *arg0) {
    func_00328DC0__00397B24(arg0, 6, 0);
}

extern "C" void func_00397B44(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00397724", D_00659F20);
