#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0010B3AC__00200404(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_001FFDA0__00200404(void *, s32, s32, s32, f32) __asm__("func_001FFDA0");
extern "C" s32 func_0040FD8C__00200404(void *) __asm__("func_0040FD8C");
extern "C" f32 D_00638BAC__00200404 __asm__("D_00638BAC");

extern "C" void func_00200404(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    s64 sp[2];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;

    func_001FFDA0__00200404(arg0, arg3, arg4, arg5, fparg1);
    temp_2 = arg0 + 0x60;
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x60);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = D_00638BAC__00200404 / sqrtf(temp_f0_2);
        M2C_FIELD(arg0, f32 *, 0x60) = (f32) (temp_f3 * temp_f2);
        M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_FIELD(arg0, f32 *, 0x6C) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    func_0010B3AC__00200404(sp, func_0040FD8C__00200404(arg0 + 0x50), 1);
    temp_2_2 = arg0 + 0x54;
    M2C_FIELD(arg0, f32 *, 0x54) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200404", func_00200404);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00200404", D_00638BAC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001FFDA0__00200514(void *, s32, s32, s32, f32) __asm__("func_001FFDA0");
extern "C" void func_00200514(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;

    func_001FFDA0__00200514(arg0, arg3, arg4, arg5, fparg1);
    temp_2 = arg0 + 0x60;
    M2C_SFIELD(arg0, f32 *, 0x60) = (f32) M2C_SFIELD(arg2, f32 *, 0);
    temp_f1 = M2C_SFIELD(arg2, f32 *, 4);
    M2C_SFIELD(temp_2, f32 *, 4) = temp_f1;
    temp_f0 = M2C_SFIELD(arg2, f32 *, 8);
    M2C_SFIELD(temp_2, f32 *, 8) = temp_f0;
    temp_f3 = M2C_SFIELD(arg0, f32 *, 0x60);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2 = 1.0f / sqrtf(temp_f0_2);
        M2C_SFIELD(arg0, f32 *, 0x60) = (f32) (temp_f3 * temp_f2);
        M2C_SFIELD(temp_2, f32 *, 4) = (f32) (M2C_SFIELD(temp_2, f32 *, 4) * temp_f2);
        M2C_SFIELD(temp_2, f32 *, 8) = (f32) (M2C_SFIELD(temp_2, f32 *, 8) * temp_f2);
    }
    M2C_SFIELD(arg0, f32 *, 0x6C) = fparg0;
    temp_2_2 = arg0 + 0x54;
    M2C_SFIELD(arg0, s32 *, 0x50) = 0;
    M2C_SFIELD(arg0, f32 *, 0x54) = (f32) M2C_SFIELD(arg1, f32 *, 0);
    M2C_SFIELD(temp_2_2, f32 *, 4) = (f32) M2C_SFIELD(arg1, f32 *, 4);
    M2C_SFIELD(temp_2_2, f32 *, 8) = (f32) M2C_SFIELD(arg1, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200404", func_00200514);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.95 */
/* ghidra */
struct code_0020060C {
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
extern "C" float D_00638BC0__0020060C __asm__("D_00638BC0");
extern "C" float D_00638BC4__0020060C __asm__("D_00638BC4");
extern "C" u32 D_00638BC8__0020060C __asm__("D_00638BC8");
extern "C" u32 D_00638BCC__0020060C __asm__("D_00638BCC");
extern "C" s32 * func_0010B3AC__0020060C(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" s32 func_00159BD0__0020060C(void *) __asm__("func_00159BD0");
extern "C" s32 func_001FFDBC__0020060C(void *, f32) __asm__("func_001FFDBC");
extern "C" s32 func_0040FD8C__0020060C(void *) __asm__("func_0040FD8C");
extern "C" void * func_00449214__0020060C(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004496C0__0020060C(void *, void *, f32) __asm__("func_004496C0");

extern "C" void func_0020060C(void *param_1,float param_2) {
  int iVar1;
  u32 uVar2;
  float *pfVar3;
  s32 lVar4;
  float fVar5;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_90 = *(float *)(_frame + 0x0);
  float &fStack_8c = *(float *)(_frame + 0x4);
  float &fStack_88 = *(float *)(_frame + 0x8);
  u32 &uStack_80 = *(u32 *)(_frame + 0x10);
  u32 &uStack_7c = *(u32 *)(_frame + 0x14);
  u32 &uStack_78 = *(u32 *)(_frame + 0x18);
  u32 &uStack_74 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x20);
  u32 &uStack_6c = *(u32 *)(_frame + 0x24);
  u32 &uStack_68 = *(u32 *)(_frame + 0x28);
  u32 &uStack_64 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_60 = *(u32 *)(_frame + 0x30);
  u32 &uStack_5c = *(u32 *)(_frame + 0x34);
  u32 &uStack_58 = *(u32 *)(_frame + 0x38);
  u32 &uStack_54 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x40);
  u32 &uStack_4c = *(u32 *)(_frame + 0x44);
  u32 &uStack_48 = *(u32 *)(_frame + 0x48);
  u32 &uStack_44 = *(u32 *)(_frame + 0x4C);
  float &fStack_40 = *(float *)(_frame + 0x50);
  float &fStack_3c = *(float *)(_frame + 0x54);
  float &fStack_38 = *(float *)(_frame + 0x58);
  
  if (D_00638BC0__0020060C < *(float *)((int)param_1 + 0x74)) {
    lVar4 = func_0040FD8C__0020060C((void *)((int)param_1 + 0x50));
    if (lVar4 != 0) {
      func_0010B3AC__0020060C(&fStack_90,(void *)lVar4,1);
      *(float *)((int)param_1 + 0x54) = fStack_90;
      *(float *)((int)param_1 + 0x58) = fStack_8c;
      *(float *)((int)param_1 + 0x5c) = fStack_88;
    }
    if ((*(float *)((int)param_1 + 0x38) <= 0.0f) &&
       (fVar5 = *(float *)((int)param_1 + 0x70) - param_2, *(float *)((int)param_1 + 0x70) = fVar5,
       fVar5 < 0.0f)) {
      *(u32 *)((int)param_1 + 0x70) = 0;
    }
    lVar4 = func_00159BD0__0020060C(param_1);
    pfVar3 = (float *)lVar4;
    fStack_90 = *(float *)((int)param_1 + 0x54) - *pfVar3;
    fVar5 = EE_CLAMP(EE_DIV(*(float *)((int)param_1 + 0x70), *(float *)((int)param_1 + 0x74)) - D_00638BC4__0020060C);
    fStack_88 = *(float *)((int)param_1 + 0x5c) - pfVar3[2];
    fStack_8c = *(float *)((int)param_1 + 0x58) - pfVar3[1];
    uStack_44 = D_00638BC8__0020060C;
    uStack_80 = D_00638BC8__0020060C;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = D_00638BC8__0020060C;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = D_00638BC8__0020060C;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    func_004496C0__0020060C(&uStack_80,(void *)((int)param_1 + 0x60),
                  EE_CLAMP(EE_CLAMP(*(float *)((int)param_1 + 0x6c) * EE_CLAMP(fVar5 + fVar5)) * D_00638BC4__0020060C));   /* the EE clamps each step */
    func_00449214__0020060C(&fStack_40,&uStack_80,&fStack_90);
    fStack_90 = fStack_40;
    fStack_8c = fStack_3c;
    fStack_88 = fStack_38;
    if (*(int *)((int)param_1 + 0x40) != 0) {
      lVar4 = func_00159BD0__0020060C(param_1);
      uVar2 = D_00638BCC__0020060C;
      pfVar3 = (float *)lVar4;
      fStack_40 = *pfVar3 + fStack_90;
      iVar1 = *(int *)((int)param_1 + 0x40);
      fStack_3c = pfVar3[1] + fStack_8c;
      fStack_38 = pfVar3[2] + fStack_88;
      *(float *)(iVar1 + 0x38) = fStack_40;
      *(float *)(iVar1 + 0x3c) = fStack_3c;
      *(float *)(iVar1 + 0x40) = fStack_38;
      *(u32 *)(*(int *)((int)param_1 + 0x40) + 100) = uVar2;
    }
  }
  func_001FFDBC__0020060C(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00200404", func_0020060C);
#endif
