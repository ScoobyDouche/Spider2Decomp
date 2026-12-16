#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.81 */
/* ghidra */
struct code_00255E8C {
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
extern "C" void func_003B2608__00255E8C(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__00255E8C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00255E8C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_004583F4__00255E8C(void *, s32, s32) __asm__("func_004583F4");

extern "C" u8 D_00640CC8__00255E8C __asm__("D_00640CC8");
extern "C" u8 D_00640CD0__00255E8C __asm__("D_00640CD0");
extern "C" u8 D_00640CD8__00255E8C __asm__("D_00640CD8");
extern "C" u8 D_00640CE8__00255E8C __asm__("D_00640CE8");
extern "C" u8 D_00640CF8__00255E8C __asm__("D_00640CF8");
extern "C" u32 func_00255E8C(int param_1,s64 *param_2,u32 *param_3) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 uVar7;
  u8 _frame[0xC0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_c0)[16] = *(u8 (*)[16])(_frame + 0x0);
  s64 (&alStack_b0)[4] = *(s64 (*)[4])(_frame + 0x10);
  u32 (&auStack_90)[4] = *(u32 (*)[4])(_frame + 0x30);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x40);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x50);
  int &iStack_60 = *(int *)(_frame + 0x60);
  int &iStack_5c = *(int *)(_frame + 0x64);
  int &iStack_58 = *(int *)(_frame + 0x68);
  int &iStack_54 = *(int *)(_frame + 0x6C);
  
  iStack_60 = 0;
  puVar5 = (u32 *)(param_1 + 0x44);
  iStack_5c = 0;
  iVar6 = 0;
  iStack_58 = 0;
  iStack_54 = 0;
  do {
    func_00457AB0__00255E8C(auStack_c0,((s32)&D_00640CC8__00255E8C),0xffffffffffffffff);
    func_004583F4__00255E8C(auStack_80,auStack_c0,*puVar5);
    func_004583F4__00255E8C(auStack_90,auStack_80,((s32)&D_00640CD0__00255E8C));
    func_003B2608__00255E8C(alStack_b0,auStack_90[0],0x33);
    func_00457DD0__00255E8C(auStack_90,2);
    func_00457DD0__00255E8C(auStack_80,2);
    uVar4 = 0;
    plVar3 = alStack_b0;
    plVar2 = param_2;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar2 != *plVar3) {
        bVar1 = false;
        goto LAB_00255f7c;
      }
      plVar3 = plVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00255f7c:
    if (bVar1) {
      uVar7 = *(u32 *)(param_1 + iVar6 + 0x34);
LAB_00256178:
      *param_3 = uVar7;
      func_00457DD0__00255E8C(auStack_c0,2);
      return 1;
    }
    func_004583F4__00255E8C(auStack_70,auStack_c0,*puVar5);
    func_004583F4__00255E8C(auStack_90,auStack_70,((s32)&D_00640CD8__00255E8C));
    func_003B2608__00255E8C(alStack_b0,auStack_90[0],0x33);
    func_00457DD0__00255E8C(auStack_90,2);
    func_00457DD0__00255E8C(auStack_70,2);
    uVar4 = 0;
    plVar3 = alStack_b0;
    plVar2 = param_2;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar2 != *plVar3) {
        bVar1 = false;
        goto LAB_00256020;
      }
      plVar3 = plVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00256020:
    if (bVar1) {
      uVar7 = *(u32 *)(param_1 + iStack_54 + 0x38);
      goto LAB_00256178;
    }
    func_004583F4__00255E8C(auStack_80,auStack_c0,*puVar5);
    func_004583F4__00255E8C(auStack_90,auStack_80,((s32)&D_00640CE8__00255E8C));
    func_003B2608__00255E8C(alStack_b0,auStack_90[0],0x33);
    func_00457DD0__00255E8C(auStack_90,2);
    func_00457DD0__00255E8C(auStack_80,2);
    uVar4 = 0;
    plVar3 = alStack_b0;
    plVar2 = param_2;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar2 != *plVar3) {
        bVar1 = false;
        goto LAB_002560c0;
      }
      plVar3 = plVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_002560c0:
    if (bVar1) {
      uVar7 = *(u32 *)(param_1 + iStack_58 + 0x3c);
      goto LAB_00256178;
    }
    func_004583F4__00255E8C(auStack_80,auStack_c0,*puVar5);
    func_004583F4__00255E8C(auStack_90,auStack_80,((s32)&D_00640CF8__00255E8C));
    func_003B2608__00255E8C(alStack_b0,auStack_90[0],0x33);
    func_00457DD0__00255E8C(auStack_90,2);
    func_00457DD0__00255E8C(auStack_80,2);
    uVar4 = 0;
    plVar3 = alStack_b0;
    plVar2 = param_2;
    do {
      uVar4 = uVar4 + 1;
      if (*plVar2 != *plVar3) {
        bVar1 = false;
        goto LAB_00256160;
      }
      plVar3 = plVar3 + 1;
      plVar2 = plVar2 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00256160:
    if (bVar1) {
      uVar7 = *(u32 *)(param_1 + iStack_5c + 0x40);
      goto LAB_00256178;
    }
    func_00457DD0__00255E8C(auStack_c0,2);
    puVar5 = puVar5 + 5;
    iStack_5c = iStack_5c + 0x14;
    iStack_60 = iStack_60 + 1;
    iStack_54 = iStack_54 + 0x14;
    iStack_58 = iStack_58 + 0x14;
    iVar6 = iVar6 + 0x14;
    if (0xf < iStack_60) {
      return 0;
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_00255E8C);
#endif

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
  return EE_DIV((param_1 - fVar1), (fVar2 - fVar1));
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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_00584030__0025658C(void *, s32, s32, s32, f32) __asm__("func_00584030");
extern "C" f32 D_00640D34__0025658C __asm__("D_00640D34");
extern "C" f32 D_00640D38__0025658C __asm__("D_00640D38");
extern "C" f32 D_00640D3C__0025658C __asm__("D_00640D3C");
extern "C" f32 D_00640D40__0025658C __asm__("D_00640D40");
extern "C" f32 D_00640D44__0025658C __asm__("D_00640D44");
extern "C" f32 D_00640D48__0025658C __asm__("D_00640D48");
extern "C" f32 D_00640D4C__0025658C __asm__("D_00640D4C");
extern "C" f32 D_00640D50__0025658C __asm__("D_00640D50");
extern "C" f32 D_00640D54__0025658C __asm__("D_00640D54");
extern "C" f32 D_00640D58__0025658C __asm__("D_00640D58");
extern "C" f32 D_00640D5C__0025658C __asm__("D_00640D5C");
extern "C" f32 D_00640D60__0025658C __asm__("D_00640D60");
#define G(x) D_00640D##x##__0025658C

extern "C" f32 *func_0025658C(f32 *p, s32 parg1, s32 parg2, s32 parg3) {
    f32 a = G(34);
    f32 b = G(38);
    p[0x18 / 4] = b;
    f32 c = G(3C);
    f32 d = G(40);
    p[0] = c;
    f32 e = G(44);
    p[0x40 / 4] = d;
    p[0x20 / 4] = e;
    p[1] = G(48);
    p[0x1C / 4] = G(4C);
    f32 r = func_00584030__0025658C(p, parg1, parg2, parg3, a);
    p[0x4C / 4] = e;
    p[0x50 / 4] = d;
    p[0x48 / 4] = G(50);
    p[0x10 / 4] = c;
    p[0x24 / 4] = b;
    p[0x44 / 4] = r;
    p[0x28 / 4] = func_00584030__0025658C(p, parg1, parg2, parg3, a);
    p[0x34 / 4] = p[0] * G(54);
    f32 t = G(58);
    p[0x3C / 4] = t;
    p[0x30 / 4] = t;
    p[0x2C / 4] = G(5C);
    p[0x38 / 4] = G(60);
    return p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_0025658C);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* 2026-12-14: f32 * + (n * 4) and + byte offsets scaled twice (x4); fixed to byte arithmetic (stride lint) */
/* equivalent: eq 110/110 seeds, cover 0.99 */
extern "C" f32 func_002566C8(f32 *arg0, f32 *arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 *var_3;
    f32 var_f0;
    f32 var_f12;
    f32 var_f1;
    s32 temp_hi;
    s32 var_2;
    s32 var_2_2;
    s32 var_8;
    void *temp_2;
    void *temp_2_2;

    var_8 = 0;
    if ((arg2 > 0) && !(fparg0 < *arg0)) {
        var_3 = arg0;
loop_3:
        var_8 += 1;
        var_3 += 1;
        if (var_8 < arg2) {
            if (!(fparg0 < *var_3)) {
                goto loop_3;
            }
        }
    }
    var_2 = var_8 * 4;
    if (var_8 <= 0) {
        var_2 = arg2 * 4;
    }
    if ((var_8 > 0) && (var_8 < arg2)) {
        temp_2 = (u8 *)arg0 + (var_8 * 4);
        var_f1 = M2C_FIELD(temp_2, f32 *, 0) - M2C_FIELD(temp_2, f32 *, -4);
    } else {
        var_f1 = fparg1 - (M2C_FIELD(((u8 *)arg0 + (arg2 * 4)), f32 *, -4) - *arg0);
    }
    var_f12 = fparg0 - M2C_FIELD(((u8 *)arg0 + var_2), f32 *, -4);
    if (var_f12 < 0.0f) {
        var_f12 += fparg1;
    }
    temp_hi = (s32) (var_8 + arg3) % arg2;
    var_2_2 = temp_hi * 4;
    if (temp_hi == 0) {
        var_2_2 = arg2 * 4;
    }
    if ((temp_hi > 0) && (temp_hi < arg2)) {
        temp_2_2 = (u8 *)arg1 + (temp_hi * 4);
        var_f0 = M2C_FIELD(temp_2_2, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, -4);
    } else {
        var_f0 = fparg2 - (M2C_FIELD(((u8 *)arg1 + (arg2 * 4)), f32 *, -4) - *arg1);
    }
    var_f0 = M2C_FIELD(((u8 *)arg1 + var_2_2), f32 *, -4) + ((EE_DIV(var_f12, var_f1)) * var_f0);
    if (fparg2 < var_f0) {
        var_f0 -= fparg2;
    }
    return var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00255E8C", func_002566C8);
#endif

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
