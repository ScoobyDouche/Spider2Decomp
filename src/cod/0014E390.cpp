#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E390);

#ifdef NON_MATCHING
/* equivalent: eq 88/88 seeds, cover 1.00 */
/* ghidra */
struct code_0014E6CC {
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
extern "C" float D_00629C30__0014E6CC __asm__("D_00629C30");
extern "C" f32 func_002FE174__0014E6CC(void *) __asm__("func_002FE174");
extern "C" void func_0030AD58__0014E6CC(void *) __asm__("func_0030AD58");

extern "C" void * func_0014E6CC(void *param_1,void *param_2) {
  void *pvVar1;
  int iVar2;
  int *piVar3;
  s32 lVar4;
  u32 uVar5;
  u32 uVar6;
  float fVar7;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_2c = *(float *)(_frame + 0x4);
  
  pvVar1 = (void *)(**(code_0014E6CC **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                             ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
    iVar2 = *(int *)((int)pvVar1 + 0x30);
  }
  else {
    func_0030AD58__0014E6CC(pvVar1);
    iVar2 = *(int *)((int)pvVar1 + 0x30);
  }
  uVar5 = *(u32 *)(iVar2 + 0x30);
  fStack_2c = *(float *)(iVar2 + 0x34);
  uVar6 = *(u32 *)(iVar2 + 0x38);
  piVar3 = (int *)(**(code_0014E6CC **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                            ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  lVar4 = (**(code_0014E6CC **)(*piVar3 + 0x22c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x228));
  iVar2 = *(int *)((int)param_2 + 0x10);
  if (lVar4 == 0) {
    piVar3 = (int *)(**(code_0014E6CC **)(iVar2 + 0x6c))((int)param_2 + (int)*(short *)(iVar2 + 0x68));
    lVar4 = (**(code_0014E6CC **)(*piVar3 + 0xc4))((int)piVar3 + (int)*(short *)(*piVar3 + 0xc0));
    if (lVar4 != 0) {
      fStack_2c = fStack_2c - D_00629C30__0014E6CC;
    }
  }
  else {
    piVar3 = (int *)(**(code_0014E6CC **)(iVar2 + 0x6c))((int)param_2 + (int)*(short *)(iVar2 + 0x68));
    pvVar1 = (void *)(**(code_0014E6CC **)(*piVar3 + 0x234))((int)piVar3 + (int)*(short *)(*piVar3 + 0x230));
    fVar7 = func_002FE174__0014E6CC(pvVar1);
    fStack_2c = fStack_2c - fVar7 * D_00629C30__0014E6CC;
  }
  *(u32 *)param_1 = uVar5;
  *(float *)((int)param_1 + 4) = fStack_2c;
  *(u32 *)((int)param_1 + 8) = uVar6;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E6CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* ghidra */
struct code_0014E82C {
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
extern "C" float D_00629C34__0014E82C __asm__("D_00629C34");
extern "C" float D_006817A8__0014E82C __asm__("D_006817A8");
extern "C" float D_006817AC__0014E82C __asm__("D_006817AC");
extern "C" float D_006817B0__0014E82C __asm__("D_006817B0");
extern "C" u32 D_006817B8__0014E82C __asm__("D_006817B8");
extern "C" u32 D_006817BC__0014E82C __asm__("D_006817BC");
extern "C" u32 D_006817C0__0014E82C __asm__("D_006817C0");
extern "C" float D_00629C38__0014E82C __asm__("D_00629C38");
extern "C" float D_00629C3C__0014E82C __asm__("D_00629C3C");
extern "C" u32 D_00629C40__0014E82C __asm__("D_00629C40");
extern "C" u32 D_00629C44__0014E82C __asm__("D_00629C44");
extern "C" float D_00629C48__0014E82C __asm__("D_00629C48");
extern "C" s32 * func_0014E6CC__0014E82C(void *, void *) __asm__("func_0014E6CC");
extern "C" s32 func_0044A548__0014E82C(void *, void *, f32) __asm__("func_0044A548");

extern "C" void func_0014E82C(void *param_1) {
  float fVar1;
  u32 uVar2;
  u32 uVar3;
  s32 lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  
  *(u32 *)((int)param_1 + 0x1f8) = 0;
  *(u32 *)((int)param_1 + 0x1fc) = 0;
  func_0014E6CC__0014E82C(&uStack_60,param_1);
  *(u32 *)((int)param_1 + 0x200) = uStack_60;
  fVar1 = D_00629C34__0014E82C;
  *(float *)((int)param_1 + 0x204) = fStack_5c;
  *(float *)((int)param_1 + 0x208) = fStack_58;
  *(float *)((int)param_1 + 0x20c) =
       *(float *)((int)param_1 + 0x54) - *(float *)((int)param_1 + 0x200);
  *(float *)((int)param_1 + 0x210) = *(float *)((int)param_1 + 0x58) - fStack_5c;
  *(float *)((int)param_1 + 0x214) = *(float *)((int)param_1 + 0x5c) - fStack_58;
  uStack_60 = *(u32 *)((int)param_1 + 0x20c);
  fStack_5c = *(float *)((int)param_1 + 0x210);
  fStack_58 = *(float *)((int)param_1 + 0x214);
  fStack_50 = D_006817A8__0014E82C;
  fStack_4c = D_006817AC__0014E82C;
  fStack_48 = D_006817B0__0014E82C;
  lVar4 = func_0044A548__0014E82C(&uStack_60,&fStack_50,fVar1);
  if (lVar4 != 0) {
    *(u32 *)((int)param_1 + 0x20c) = D_006817B8__0014E82C;
    *(u32 *)((int)param_1 + 0x210) = D_006817BC__0014E82C;
    *(u32 *)((int)param_1 + 0x214) = D_006817C0__0014E82C;
  }
  *(u32 *)((int)param_1 + 0x210) = 0;
  fVar1 = D_00629C38__0014E82C;
  fVar7 = *(float *)((int)param_1 + 0x20c);
  fVar6 = *(float *)((int)param_1 + 0x214) * *(float *)((int)param_1 + 0x214) +
          *(float *)((int)param_1 + 0x210) * *(float *)((int)param_1 + 0x210) + fVar7 * fVar7;
  if (D_00629C38__0014E82C < fVar6) {
    fVar6 = D_00629C3C__0014E82C / sqrtf(fVar6);
    *(float *)((int)param_1 + 0x20c) = fVar7 * fVar6;
    *(float *)((int)param_1 + 0x210) = *(float *)((int)param_1 + 0x210) * fVar6;
    *(float *)((int)param_1 + 0x214) = *(float *)((int)param_1 + 0x214) * fVar6;
  }
  *(u32 *)((int)param_1 + 0x25c) = 0;
  *(u32 *)((int)param_1 + 0x260) = 0;
  uVar2 = D_00629C40__0014E82C;
  *(u32 *)((int)param_1 + 0x264) = 0;
  uVar3 = D_00629C44__0014E82C;
  *(u32 *)((int)param_1 + 0x26c) = uVar2;
  *(u32 *)((int)param_1 + 0x270) = uVar3;
  *(u32 *)((int)param_1 + 600) = 4;
  *(u32 *)((int)param_1 + 0x254) = 4;
  *(u32 *)((int)param_1 + 0x268) = 0;
  *(u32 *)((int)param_1 + 0x1e8) = 0;
  fVar6 = D_00629C48__0014E82C;
  fVar8 = D_006817B0__0014E82C * *(float *)((int)param_1 + 0x20c) -
          D_006817A8__0014E82C * *(float *)((int)param_1 + 0x214);
  fVar7 = D_006817A8__0014E82C * *(float *)((int)param_1 + 0x210) -
          D_006817AC__0014E82C * *(float *)((int)param_1 + 0x20c);
  *(float *)((int)param_1 + 0x218) =
       D_006817AC__0014E82C * *(float *)((int)param_1 + 0x214) -
       D_006817B0__0014E82C * *(float *)((int)param_1 + 0x210);
  *(float *)((int)param_1 + 0x21c) = fVar8;
  *(float *)((int)param_1 + 0x220) = fVar7;
  fVar5 = *(float *)((int)param_1 + 0x218);
  fVar7 = fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5;
  fVar8 = sqrtf(fVar7);
  if ((fVar6 < fVar8) && (fVar1 < fVar7)) {
    fVar8 = D_00629C3C__0014E82C / fVar8;
    fVar8 = fVar8 + fVar8;
    *(float *)((int)param_1 + 0x218) = fVar5 * fVar8;
    *(float *)((int)param_1 + 0x21c) = *(float *)((int)param_1 + 0x21c) * fVar8;
    *(float *)((int)param_1 + 0x220) = *(float *)((int)param_1 + 0x220) * fVar8;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014E82C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014EAC8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0014C1E8__0014F384(void *, s32, s32, s32, s32, s32, s32, f32, f32) __asm__("func_0014C1E8");
extern "C" void func_0014F384(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, s32 arg6, s32 arg7, s32 arg_sp0) {
    void *temp_2;

    func_0014C1E8__0014F384(arg0, (s32) arg1, arg4, arg5, arg6, 0, arg_sp0, 0.0f, fparg0);
    temp_2 = arg0 + 0x1D8;
    M2C_FIELD(arg0, f32 *, 0x1D8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E4) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014E390", func_0014F384);
#endif
