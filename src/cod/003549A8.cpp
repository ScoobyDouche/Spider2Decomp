#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003549A8(...);
extern "C" s32 func_0034AA94__003549A8(void *, s32) __asm__("func_0034AA94");
extern "C" void func_003552E8__003549A8(s32) __asm__("func_003552E8");
extern "C" s32 func_0038E404__003549A8(u32 *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0038E404");
extern "C" void func_003B2608__003549A8(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__003549A8(s32, s32, s32) __asm__("func_003B2A8C");

extern "C" u8 D_006523E0;
extern "C" void func_003549A8(s32 param_1) {
  int iVar1;
  u32 uVar2;
  s32 uVar3;
  int iVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  func_003B2608__003549A8(auStack_40,((s32)&D_006523E0),0xe);
  uVar3 = func_003B2A8C__003549A8(auStack_40,auStack_20,0);
  iVar4 = (int)param_1;
  func_0038E404__003549A8(iVar4 + 4,uVar3,0,0,0,0,0,0);
  func_003552E8__003549A8(param_1);
  uVar2 = func_0034AA94__003549A8(*(u32 *)(iVar4 + 4),0);
  *(u32 *)(iVar4 + 0x7c) = uVar2;
  uVar2 = func_0034AA94__003549A8(*(u32 *)(iVar4 + 4),1);
  *(u32 *)(iVar4 + 0x80) = uVar2;
  iVar1 = *(int *)(*(int *)(iVar4 + 0x84) + 0x2c);
  (**(code_003549A8 **)(iVar1 + 0x14))(*(int *)(iVar4 + 0x84) + (int)*(short *)(iVar1 + 0x10));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003549A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00354A50 {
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
extern "C" void func_0034A864__00354A50(void *, f32) __asm__("func_0034A864");

extern "C" void func_00354A50(void *param_1,float param_2) {
  int iVar1;
  
  func_0034A864__00354A50(*(void **)((int)param_1 + 4),param_2);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x84) + 0x2c);
  (**(code_00354A50 **)(iVar1 + 0x1c))(param_2,*(int *)((int)param_1 + 0x84) + (int)*(short *)(iVar1 + 0x18))
  ;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354A50);
#endif

extern "C" void func_0034A764__00354AA0(s32) __asm__("func_0034A764");

extern "C" void func_00354AA0(void *arg0) {
    func_0034A764__00354AA0(M2C_FIELD(arg0, s32 *, 4));
    func_0034A764__00354AA0(*M2C_FIELD(arg0, s32 **, 0x84));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00354AD4(...);
extern "C" void func_00348EF4__00354AD4(void *, s32, s32, f32) __asm__("func_00348EF4");
extern "C" void func_0034BE34__00354AD4(int *, int, int) __asm__("func_0034BE34");
extern "C" void func_00354D1C__00354AD4(s32, s32, char *, char *, s32) __asm__("func_00354D1C");

extern "C" void func_00354AD4(s32 param_1) {
  int iVar1;
  int iVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  iVar2 = (int)param_1;
  func_0034BE34__00354AD4(*(u32 *)(iVar2 + 0x7c),0,0);
  func_00348EF4__00354AD4(*(void **)(iVar2 + 0x18),1,1,*(float *)(*(int *)(iVar2 + 0x7c) + 0x14));
  auStack_30[0] = 0;
  *(u8 *)(iVar2 + 0xb1) = 1;
  auStack_20[0] = 0;
  func_00354D1C__00354AD4(param_1,0,auStack_30,auStack_20,1);
  iVar1 = *(int *)(*(int *)(iVar2 + 0x70) + 0x4c);
  (**(code_00354AD4 **)(iVar1 + 0x1e4))(*(int *)(iVar2 + 0x70) + (int)*(short *)(iVar1 + 0x1e0),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354AD4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354B60);

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00354D1C);

extern "C" void *func_0034A930__00355178(s32, s32) __asm__("func_0034A930");

extern "C" void *func_00355178(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_0034A930__00355178(M2C_FIELD(arg0, s32 *, 4), arg1);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x9C)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x98), 0);
    return temp_2;
}

/* m2c --context */
extern "C" s32 func_0034A9DC__003551BC(void *, s32) __asm__("func_0034A9DC");
extern "C" s32 *func_003551BC(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_0034A9DC__003551BC(M2C_FIELD(arg0, void **, 4), arg1);
    if (temp_2 != 0) {
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, void (**)(s32, M2C_UNK), 0x1E4)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 0);
    }
    return (s32 *) temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00355204);

extern "C" M2C_UNK func_0034BFCC(void *, f32);

extern "C" void func_003552BC(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x7C);
    if (M2C_FIELD(temp_4, s8 *, 0x21) != 0) {
        func_0034BFCC(temp_4, M2C_FIELD(temp_4, f32 *, 8));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003552E8);

struct B_00355608 { char pad[0x4C]; };
struct V_00355608 : B_00355608 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();  virtual void f(s32); };
extern "C" void func_00355608(u8 *self, s32 x) {
    V_00355608 **p = (V_00355608 **)(self + 0x5C);
    s32 i = 3;
    do {
        i--;
        (*p)->f(x);
        p++;
    } while (i >= 0);
    p = (V_00355608 **)(self + 0x6C);
    i = 1;
    do {
        i--;
        (*p)->f(x);
        p++;
    } while (i >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_003556AC(...);

extern "C" void func_003556AC(int param_1,u32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 != 0) {
    piVar4 = (int *)(param_1 + 0x6c);
    piVar2 = (int *)(param_1 + 0x5c);
    iVar3 = 3;
    iVar1 = *piVar2;
    while( true ) {
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + 1;
      (**(code_003556AC **)(*(int *)(iVar1 + 0x4c) + 0x1e4))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x1e0),0);
      if (iVar3 < 0) break;
      iVar1 = *piVar2;
    }
    iVar3 = 1;
    iVar1 = *piVar4;
    while( true ) {
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + 1;
      (**(code_003556AC **)(*(int *)(iVar1 + 0x4c) + 0x1e4))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x1e0),0);
      if (iVar3 < 0) break;
      iVar1 = *piVar4;
    }
  }
  piVar2 = (int *)(param_1 + 0x1c);
  iVar3 = 0xf;
  iVar1 = *piVar2;
  while( true ) {
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 1;
    (**(code_003556AC **)(*(int *)(iVar1 + 0x4c) + 0x9c))
              (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x98),param_2 ^ 1);
    if (iVar3 < 0) break;
    iVar1 = *piVar2;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_003556AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 156/156 seeds, cover 0.83 */
/* m2c --context */
extern "C" s32 func_0038D464__00355798(void *, s32) __asm__("func_0038D464");
extern "C" void *D_005E20C4__00355798 __asm__("D_005E20C4");
extern "C" void *D_00608314__00355798 __asm__("D_00608314");

extern "C" void func_00355798(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_3;
    s32 var_5;

    temp_3 = *(s32 *)(M2C_FIELD(D_005E20C4__00355798, s32 *, 0x40) + (arg2 << 2));
    var_5 = 0;
    switch (temp_3) {
    case 0:
        var_5 = 3;
        break;
    case 1:
        var_5 = 6;
        break;
    case 2:
        var_5 = 2;
        break;
    case 3:
        var_5 = (arg1 != 0) ? 0x31 : 5;
        break;
    }
    func_0038D464__00355798(M2C_FIELD(D_00608314__00355798, void **, 0x100), var_5);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_00355798);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK D_00657140__0035583C __asm__("D_00657140");

extern "C" void *func_0035583C(void *arg0) {
    M2C_UNK32 sp0;
    M2C_UNK32 sp4;
    void *temp_3;

    temp_3 = arg0 + 4;
    M2C_FIELD(arg0, f32 *, 4) = 160.0f;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_00657140__0035583C;
    sp0 = 0x43200000;
    sp4 = 0x42F00000;
    M2C_FIELD(arg0, s16 *, 0x28) = 0;
    M2C_FIELD(temp_3, f32 *, 4) = 120.0f;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 4);
    sp0 = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x24) = -1.0f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x20) = sp0;
    sp4 = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x14) = sp0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x18) = sp0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003549A8", func_0035583C);
#endif
