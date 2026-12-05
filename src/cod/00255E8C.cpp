#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_00255E8C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00256218(...);

extern "C" float func_00256218(float param_1,float *param_2) {
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (param_1 < fVar1) {
    fVar2 = param_2[1];
    param_1 = fVar1;
  }
  else {
    fVar2 = param_2[1];
    if (fVar2 < param_1) {
      param_1 = fVar2;
    }
    fVar1 = *param_2;
  }
  return (param_1 - fVar1) / (fVar2 - fVar1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_00256218);
#endif

extern "C" f32 func_0025626C(void *arg0, s32 arg1) {
    switch (arg1) {
    case 3: return M2C_FIELD(arg0, f32 *, 0x24);
    case 5: return M2C_FIELD(arg0, f32 *, 0x28);
    case 10: return M2C_FIELD(arg0, f32 *, 0x20);
    }
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_002562C4 {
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
extern "C" float D_00640D08__002562C4 __asm__("D_00640D08");
extern "C" u32 D_00683090__002562C4 __asm__("D_00683090");
extern "C" s32 func_0013E0E4__002562C4(void *) __asm__("func_0013E0E4");
extern "C" f32 func_00256218__002562C4(f32, void *) __asm__("func_00256218");
extern "C" void * func_00301E90__002562C4(void *, void *, f32, f32, f32) __asm__("func_00301E90");

extern "C" s32 func_002562C4(s32 param_1,s32 param_2,s32 param_3,s32 param_4,float param_5) {
  int iVar1;
  s32 lVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = D_00640D08__002562C4;
  pvVar3 = (void *)param_2;
  fVar5 = func_00256218__002562C4(param_5,pvVar3);
  fVar7 = fVar8 - fVar5;
  iVar1 = (int)param_4;
  fVar6 = *(float *)((int)pvVar3 + iVar1 * 0x14 + 0x34);
  fVar4 = *(float *)((int)pvVar3 + iVar1 * 0x14 + 0x3c);
  fVar9 = fVar5 * *(float *)((int)pvVar3 + iVar1 * 0x14 + 0x40) +
          fVar7 * *(float *)((int)pvVar3 + iVar1 * 0x14 + 0x38);
  lVar2 = func_0013E0E4__002562C4((void *)param_3);
  iVar1 = *(int *)lVar2;
  lVar2 = (**(code_002562C4 **)(iVar1 + 0x22c))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x228));
  if (lVar2 != 0) {
    lVar2 = func_0013E0E4__002562C4((void *)param_3);
    iVar1 = *(int *)lVar2;
    iVar1 = (**(code_002562C4 **)(iVar1 + 0x234))((int)(int *)lVar2 + (int)*(short *)(iVar1 + 0x230));
    fVar8 = *(float *)(iVar1 + 0xc4);
  }
  func_00301E90__002562C4((void *)param_1,&D_00683090__002562C4,fVar5 * fVar4 + fVar7 * fVar6,fVar9,fVar8);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_002562C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00256218__002563DC(void *, f32) __asm__("func_00256218");
extern "C" f32 D_00640D0C__002563DC __asm__("D_00640D0C");

extern "C" f32 func_002563DC(s32 arg0, s32 arg1, s32 arg2, f32 fparg0) {
    f32 temp_f0;
    void *temp_2;

    temp_f0 = func_00256218__002563DC((void *) arg0, fparg0);
    temp_2 = arg0 + (arg2 * 0x14);
    return ((D_00640D0C__002563DC - temp_f0) * M2C_FIELD(temp_2, f32 *, 0x38)) + (temp_f0 * M2C_FIELD(temp_2, f32 *, 0x40));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_002563DC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00255E8C", D_00640D0C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00256218__0025643C(void *, f32) __asm__("func_00256218");
extern "C" s32 func_0025643C(s32 arg0, s32 arg1, void *arg2, s32 arg3, f32 fparg0) {
    M2C_UNK (*temp_8)(s32, void *, void *, void **, f32, f32);
    f32 temp_f0;
    f32 temp_f1;
    void **temp_7;
    void *temp_2;
    void *temp_6;

    temp_f0 = func_00256218__0025643C((void *) arg1, fparg0);
    temp_7 = M2C_FIELD(arg2, void ***, 0x20);
    temp_6 = *temp_7;
    temp_f1 = 1.0f - temp_f0;
    temp_8 = M2C_FIELD(temp_6, M2C_UNK (**)(s32, void *, void *, void **, f32, f32), 0x554);
    temp_2 = arg1 + (arg3 * 0x14);
    temp_8(arg0, (void *)temp_7 + M2C_FIELD(temp_6, s16 *, 0x550), temp_6, temp_7, (temp_f1 * M2C_FIELD(temp_2, f32 *, 0x34)) + (temp_f0 * M2C_FIELD(temp_2, f32 *, 0x3C)), (temp_f1 * M2C_FIELD(temp_2, f32 *, 0x38)) + (temp_f0 * M2C_FIELD(temp_2, f32 *, 0x40)));
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_0025643C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_00584030__002564F0(void *, f32) __asm__("func_00584030");

extern "C" void *func_002564F0(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0) = 2.5f;
    M2C_FIELD(arg0, f32 *, 4) = (f32) -func_00584030__002564F0(arg0, 1.0471976f);
    M2C_FIELD(arg0, f32 *, 8) = 6.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = 7.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 0.2f;
    M2C_FIELD(arg0, f32 *, 0x18) = 20.0f;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_002564F0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_0025658C);

INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_002566C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002566C8__00256800(void *, void *, s32, s32, f32, f32, f32) __asm__("func_002566C8");
extern "C" M2C_UNK D_00643770__00256800 __asm__("D_00643770");
extern "C" M2C_UNK D_00643778__00256800 __asm__("D_00643778");

extern "C" void func_00256800(s32 arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    func_002566C8__00256800(&D_00643770__00256800, &D_00643778__00256800, 2, 0, fparg0, fparg1, fparg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_00256800);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00255E8C", D_00640D60);

INCLUDE_RODATA("asm/nonmatchings/cod/00255E8C", D_00640F68);
