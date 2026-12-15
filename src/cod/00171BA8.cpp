#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.97 */
/* ghidra */
struct code__00171BA8 {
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
extern "C" float D_0062AAD0__00171BA8 __asm__("D_0062AAD0");
extern "C" float D_0062AAD4__00171BA8 __asm__("D_0062AAD4");
extern "C" float D_006817A8__00171BA8 __asm__("D_006817A8");
extern "C" float D_006817B0__00171BA8 __asm__("D_006817B0");
extern "C" float D_006817AC__00171BA8 __asm__("D_006817AC");
extern "C" s32 func_00213044__00171BA8() __asm__("func_00213044");
extern "C" s32 func_00302900__00171BA8(void *) __asm__("func_00302900");
extern "C" s32 func_0030AD58__00171BA8(s32) __asm__("func_0030AD58");
extern "C" void func_0030D28C__00171BA8(void *, void *, void *, void *) __asm__("func_0030D28C");
extern "C" s32 func_00324558__00171BA8(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__00171BA8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00171BA8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00427378__00171BA8(void *, s32) __asm__("func_00427378");
extern "C" void func_0042A844__00171BA8(void *, void *, s32, s32) __asm__("func_0042A844");

extern "C" u8 D_0062AAB0__00171BA8 __asm__("D_0062AAB0");
extern "C" u8 D_0062AAC0__00171BA8 __asm__("D_0062AAC0");
extern "C" u32 func_00171BA8(int param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  s32 lVar5;
  s32 uVar6;
  s32 uVar7;
  s32 lVar8;
  s32 lVar9;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_c0 = *(float *)(_frame + 0x0);
  float &fStack_bc = *(float *)(_frame + 0x4);
  float &fStack_b8 = *(float *)(_frame + 0x8);
  float &fStack_b0 = *(float *)(_frame + 0x10);
  float &fStack_ac = *(float *)(_frame + 0x14);
  float &fStack_a8 = *(float *)(_frame + 0x18);
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_90)[16] = *(u8 (*)[16])(_frame + 0x30);
  float &fStack_80 = *(float *)(_frame + 0x40);
  float &fStack_7c = *(float *)(_frame + 0x44);
  float &fStack_78 = *(float *)(_frame + 0x48);
  float &fStack_70 = *(float *)(_frame + 0x50);
  float &fStack_6c = *(float *)(_frame + 0x54);
  float &fStack_68 = *(float *)(_frame + 0x58);
  float &fStack_60 = *(float *)(_frame + 0x60);
  float &fStack_5c = *(float *)(_frame + 0x64);
  float &fStack_58 = *(float *)(_frame + 0x68);
  u32 &uStack_50 = *(u32 *)(_frame + 0x70);
  u32 &uStack_4c = *(u32 *)(_frame + 0x74);
  u32 &uStack_48 = *(u32 *)(_frame + 0x78);
  float &fStack_40 = *(float *)(_frame + 0x80);
  float &fStack_3c = *(float *)(_frame + 0x84);
  float &fStack_38 = *(float *)(_frame + 0x88);
  
  lVar5 = func_00213044__00171BA8();
  if (lVar5 != 0) {
    return 1;
  }
  piVar2 = (int *)(**(code__00171BA8 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  lVar5 = (**(code__00171BA8 **)(*piVar2 + 0x284))((int)piVar2 + (int)*(short *)(*piVar2 + 0x280));
  if (lVar5 != 0) {
    uVar6 = (**(code__00171BA8 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_003B239C__00171BA8(&fStack_c0);
    func_003B2608__00171BA8(&fStack_c0,((s32)&D_0062AAB0__00171BA8),0x2c);
    uVar7 = func_00324558__00171BA8(uVar6,&fStack_c0,1);
    func_003B239C__00171BA8(&fStack_c0);
    func_003B2608__00171BA8(&fStack_c0,((s32)&D_0062AAC0__00171BA8),0x2c);
    uVar6 = func_00324558__00171BA8(uVar6,&fStack_c0,1);
    iVar3 = (int)uVar6;
    if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    else {
      func_0030AD58__00171BA8(uVar6);
      iVar3 = *(int *)(iVar3 + 0x30);
    }
    if ((*(u32 *)((int)uVar7 + 8) & 0x10000000) != 0) {
      func_0030AD58__00171BA8(uVar7);
    }
    iVar1 = *(int *)((int)uVar7 + 0x30);
    fStack_b0 = *(float *)(iVar3 + 0x30) + *(float *)(iVar1 + 0x30);
    fStack_a8 = *(float *)(iVar3 + 0x38) + *(float *)(iVar1 + 0x38);
    fStack_ac = *(float *)(iVar3 + 0x34) + *(float *)(iVar1 + 0x34);
    fStack_c0 = fStack_b0 * D_0062AAD0__00171BA8;
    fStack_b8 = fStack_a8 * D_0062AAD0__00171BA8;
    fStack_bc = fStack_ac * D_0062AAD0__00171BA8;
    piVar2 = (int *)(**(code__00171BA8 **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    iVar3 = (**(code__00171BA8 **)(*piVar2 + 0x284))((int)piVar2 + (int)*(short *)(*piVar2 + 0x280));
    piVar2 = *(int **)(iVar3 + 4);
    lVar5 = (**(code__00171BA8 **)(*piVar2 + 0x22c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x228));
    if (lVar5 == 0) {
      return 0;
    }
    iVar3 = (**(code__00171BA8 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    if ((*(u32 *)(iVar3 + 0xc) & 0x80000) == 0) {
      return 0;
    }
    pvVar4 = (void *)(**(code__00171BA8 **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
    lVar8 = func_00302900__00171BA8(pvVar4);
    lVar9 = func_00427378__00171BA8((void *)((int)lVar8 + 0x480),0);
    lVar5 = (s32)(int)piVar2;
    if (lVar9 != 0) {
      lVar5 = lVar9;
    }
    func_0030D28C__00171BA8(lVar5,&fStack_b0,auStack_a0,auStack_90);
    if ((*(u32 *)((int)lVar5 + 8) & 0x10000000) != 0) {
      func_0030AD58__00171BA8(lVar5);
    }
    iVar3 = *(int *)((int)lVar5 + 0x30);
    fStack_40 = D_006817A8__00171BA8 * D_0062AAD4__00171BA8;
    fStack_38 = D_006817B0__00171BA8 * D_0062AAD4__00171BA8;
    fStack_3c = D_006817AC__00171BA8 * D_0062AAD4__00171BA8;
    fStack_60 = fStack_c0 + fStack_40;
    fStack_5c = fStack_bc + fStack_3c;
    fStack_58 = fStack_b8 + fStack_38;
    fStack_80 = *(float *)(iVar3 + 0x30);
    fStack_78 = *(float *)(iVar3 + 0x38);
    fStack_7c = *(float *)(iVar3 + 0x34);
    fStack_70 = fStack_60 - fStack_80;
    fStack_68 = fStack_58 - fStack_78;
    fStack_6c = fStack_5c - fStack_7c;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    func_0042A844__00171BA8(lVar8,&fStack_70,0,0);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00171BA8", func_00171BA8);
#endif
