#include "common.h"
#include "m2c_macros.h"

struct N_490638;
extern "C" void func_003B239C__00490638(N_490638 *) __asm__("func_003B239C");
extern "C" void func_003B2608__00490638(N_490638 *, const char *, s32) __asm__("func_003B2608");
struct N_490638 {
    s32 x[8];
    N_490638(const char *s, s32 n) { func_003B239C__00490638(this); func_003B2608__00490638(this, s, n); }
};
struct R_490638 { char pad[0x6E8]; s32 h; };
struct E_490638 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64(); virtual s32 world(); };
struct W_490638 { char pad[0x1C8]; E_490638 *e[1]; };
extern "C" W_490638 *D_005E2710__00490638 __asm__("D_005E2710");
extern "C" R_490638 *func_00108BBC__00490638(s32, N_490638 *) __asm__("func_00108BBC");
extern "C" void func_0043D7FC__00490638(s32) __asm__("func_0043D7FC");
extern "C" char D_0066B3E0__00490638[] __asm__("D_0066B3E0");
extern "C" s32 func_00490638(void) {
    s32 w = D_005E2710__00490638->e[0]->world();
    N_490638 n(D_0066B3E0__00490638, 0x2F);
    R_490638 *r = func_00108BBC__00490638(w, &n);
    if (r) func_0043D7FC__00490638(r->h);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004906C0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_004906DC(...);
extern "C" int D_005E2710;
extern "C" s32 func_00108BBC__004906DC(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__004906DC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__004906DC(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0043D7E4__004906DC(void *) __asm__("func_0043D7E4");
extern "C" s32 func_0058BA2C__004906DC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u8 D_0066B3E0;
extern "C" s32 func_004906DC(s32 param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x20);
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  pvVar2 = (void *)(**(code_004906DC **)(iVar1 + 0x214))
                             ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210))
  ;
  func_003B239C__004906DC(auStack_50);
  func_003B2608__004906DC(auStack_50,((s32)&D_0066B3E0),0x2f);
  lVar3 = func_00108BBC__004906DC(pvVar2,auStack_50);
  afStack_30[0] = 0.0;
  if (lVar3 != 0) {
    lVar3 = func_0043D7E4__004906DC(*(void **)((int)lVar3 + 0x6e8));
    afStack_30[0] = (float)(int)lVar3;
  }
  func_0058BA2C__004906DC(*(u32 *)((int)param_2 + 0x104),afStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00490638", func_004906DC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490798(void) {
    func_0041C22C();
}

extern "C" void *D_005E1094__004907B4 __asm__("D_005E1094");
extern "C" void func_002EDB24__004907B4(void *, s32) __asm__("func_002EDB24");
extern "C" s32 func_004907B4(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104);
    M2C_FIELD(arg1, f32 **, 0x104) = p - 1;
    func_002EDB24__004907B4(D_005E1094__004907B4, p[-1] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490804(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00289C1C__00490820(void *) __asm__("func_00289C1C");
extern "C" void *D_005E2710__00490820 __asm__("D_005E2710");

struct func_00490820_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
extern "C" s32 func_00490820() {
    void **temp_6;
    void *temp_4;
    void *temp_5;

    temp_6 = M2C_FIELD(D_005E2710__00490820, void ***, 0x1C8);
    temp_5 = *temp_6;
    temp_4 = M2C_FIELD(((func_00490820_V1 *)temp_6)->f(), void **, 0x44);
    if (temp_4 != NULL) {
        func_00289C1C__00490820(temp_4);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0049086C(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code_00490888(...);
extern "C" int D_005E2710;
extern "C" s32 func_00286E78__00490888(void *) __asm__("func_00286E78");
extern "C" s32 func_0058BA2C__00490888(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490888(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  float afStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  iVar1 = (**(code_00490888 **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (!(*(void **)(iVar1 + 0x44) == (void *)0x0)) {
    lVar2 = func_00286E78__00490888(*(void **)(iVar1 + 0x44));
    afStack_20[0] = (float)(int)lVar2;
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__00490888(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490908(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code_00490924(...);
extern "C" s32 func_00286D64__00490924(s32) __asm__("func_00286D64");
extern "C" s32 func_0058BA2C__00490924(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490924(s32 param_1,int param_2) {
  int iVar1;
  float afStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  iVar1 = (**(code_00490924 **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (!(*(int *)(iVar1 + 0x44) == 0)) {
    iVar1 = func_00286D64__00490924(*(int *)(iVar1 + 0x44));
    afStack_20[0] = (float)iVar1;
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__00490924(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004909A4(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" int D_005E2710;
extern "C" s32 func_00286BE8__004909C0(s32) __asm__("func_00286BE8");
extern "C" s32 func_0058BA2C__004909C0(s32, s32, s32) __asm__("func_0058BA2C");

struct func_004909C0_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
extern "C" u32 func_004909C0(s32 param_1,int param_2) {
  int iVar1;
  float afStack_20 [4];
  
  int r = ((func_004909C0_GV1 *)(*(int **)(D_005E2710 + 0x1c8)))->f();
  if (!(*(int *)(r + 0x44) == 0)) {
    afStack_20[0] = (float)func_00286BE8__004909C0(*(int *)(r + 0x44));
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__004909C0(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490A40(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00286BD8__00490A5C(void *) __asm__("func_00286BD8");
extern "C" s32 func_0058BA2C__00490A5C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490A5C(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  float afStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  iVar1 = (**(code **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (!(*(void **)(iVar1 + 0x44) == (void *)0x0)) {
    lVar2 = func_00286BD8__00490A5C(*(void **)(iVar1 + 0x44));
    afStack_20[0] = (float)(int)lVar2;
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__00490A5C(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490ADC(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00286B7C__00490AF8(void *) __asm__("func_00286B7C");
extern "C" s32 func_0058BA2C__00490AF8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490AF8(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  float afStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  iVar1 = (**(code **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (!(*(void **)(iVar1 + 0x44) == (void *)0x0)) {
    lVar2 = func_00286B7C__00490AF8(*(void **)(iVar1 + 0x44));
    afStack_20[0] = (float)(int)lVar2;
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__00490AF8(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490B78(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00286B8C__00490B94(void *) __asm__("func_00286B8C");
extern "C" s32 func_0058BA2C__00490B94(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490B94(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  float afStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  iVar1 = (**(code **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (!(*(void **)(iVar1 + 0x44) == (void *)0x0)) {
    lVar2 = func_00286B8C__00490B94(*(void **)(iVar1 + 0x44));
    afStack_20[0] = (float)(int)lVar2;
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__00490B94(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490C14(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* ghidra */
struct code__00490C30 {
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
extern "C" int D_005E2710__00490C30 __asm__("D_005E2710");
extern "C" s32 func_0058BA2C__00490C30(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490C30(s32 param_1,int param_2) {
  int iVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar1 = **(int **)(D_005E2710__00490C30 + 0x1c8);
  iVar1 = (**(code__00490C30 **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710__00490C30 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  iVar1 = *(int *)(iVar1 + 0x44);
  if (iVar1 == 0) {
    afStack_20[0] = 0.0f;
  }
  else {
    iVar1 = (**(code__00490C30 **)(*(int *)(iVar1 + 0x150) + 0x21c))
                      (iVar1 + *(short *)(*(int *)(iVar1 + 0x150) + 0x218));
    afStack_20[0] = (float)iVar1;
  }
  func_0058BA2C__00490C30(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00490638", func_00490C30);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490CBC(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0025705C__00490CD8(void *) __asm__("func_0025705C");
extern "C" s32 func_0058BA2C__00490CD8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490CD8(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  float afStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  iVar1 = (**(code **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (!(*(void **)(iVar1 + 0x44) == (void *)0x0)) {
    lVar2 = func_0025705C__00490CD8(*(void **)(iVar1 + 0x44));
    afStack_20[0] = (float)(int)lVar2;
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__00490CD8(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490D58(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_00256BE4__00490D74(void *) __asm__("func_00256BE4");
extern "C" s32 func_0058BA2C__00490D74(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490D74(s32 param_1,int param_2) {
  int iVar1;
  s32 lVar2;
  float afStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  iVar1 = (**(code **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (!(*(void **)(iVar1 + 0x44) == (void *)0x0)) {
    lVar2 = func_00256BE4__00490D74(*(void **)(iVar1 + 0x44));
    afStack_20[0] = (float)(int)lVar2;
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__00490D74(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490DF4(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0028B2B8__00490E10(s32) __asm__("func_0028B2B8");
extern "C" s32 func_0058BA2C__00490E10(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_00490E10(s32 param_1,int param_2) {
  int iVar1;
  float afStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  iVar1 = (**(code **)(iVar1 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  if (!(*(int *)(iVar1 + 0x44) == 0)) {
    iVar1 = func_0028B2B8__00490E10(*(int *)(iVar1 + 0x44));
    afStack_20[0] = (float)iVar1;
  }
  else {
    afStack_20[0] = 0.0;
  }
  func_0058BA2C__00490E10(*(u32 *)(param_2 + 0x104),afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490E90(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 338/338 seeds, cover 0.98 */
/* ghidra */
struct code_00490EAC {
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
extern "C" void * D_005DECE8__00490EAC __asm__("D_005DECE8");
extern "C" s32 func_00108BBC__00490EAC(void *, void *) __asm__("func_00108BBC");
extern "C" void func_002DA3BC__00490EAC(void *, s32) __asm__("func_002DA3BC");
extern "C" void func_003B239C__00490EAC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00490EAC(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_0066B3E0__00490EAC __asm__("D_0066B3E0");
extern "C" s32 func_00490EAC(s32 param_1,void *param_2) {
  void *pvVar1;
  s32 lVar2;
  float *pfVar3;
  u8 auStack_50 [32];
  
  pfVar3 = (float *)(*(int *)((int)param_2 + 0x104) + -4);
  *(float **)((int)param_2 + 0x104) = pfVar3;
  pvVar1 = D_005DECE8__00490EAC;
  while (pvVar1 != (void *)0x0) {
    if ((*(int *)((int)pvVar1 + 0x44) != 0) && (*(int *)(*(int *)((int)pvVar1 + 0x44) + 0xc) == 3))
    {
      func_003B239C__00490EAC(auStack_50);
      func_003B2608__00490EAC(auStack_50,((s32)&D_0066B3E0__00490EAC),0x2f);
      lVar2 = func_00108BBC__00490EAC(pvVar1,auStack_50);
      if (lVar2 != 0) {
        func_002DA3BC__00490EAC((void *)lVar2,(u32)(*pfVar3 != 0.0f));
      }
    }
    if (pvVar1 != (void *)0x0) {
      pvVar1 = *(void **)((int)pvVar1 + 0xc);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00490638", func_00490EAC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490FA4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 338/338 seeds, cover 0.98 */
/* ghidra */
struct code_00490FC0 {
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
extern "C" u8 D_0066B3E0__00490FC0[] __asm__("D_0066B3E0");
extern "C" void * D_005DECE8__00490FC0 __asm__("D_005DECE8");
extern "C" s32 func_00108BBC__00490FC0(void *, void *) __asm__("func_00108BBC");
extern "C" void func_002DA4B0__00490FC0(void *, s32, s32) __asm__("func_002DA4B0");
extern "C" void func_003B239C__00490FC0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00490FC0(void *, s32, s32) __asm__("func_003B2608");

extern "C" s32 func_00490FC0(s32 param_1,void *param_2) {
  void *pvVar1;
  s32 lVar2;
  float *pfVar3;
  u8 auStack_60 [32];
  
  pfVar3 = (float *)(*(int *)((int)param_2 + 0x104) + -4);
  *(float **)((int)param_2 + 0x104) = pfVar3;
  pvVar1 = D_005DECE8__00490FC0;
  while (pvVar1 != (void *)0x0) {
    if ((*(int *)((int)pvVar1 + 0x44) != 0) && (*(int *)(*(int *)((int)pvVar1 + 0x44) + 0xc) == 3))
    {
      func_003B239C__00490FC0(auStack_60);
      func_003B2608__00490FC0(auStack_60,(int)D_0066B3E0__00490FC0,0x2f);
      lVar2 = func_00108BBC__00490FC0(pvVar1,auStack_60);
      if (lVar2 != 0) {
        func_002DA4B0__00490FC0((void *)lVar2,(u32)(*pfVar3 != 0.0f),0);
      }
    }
    if (pvVar1 != (void *)0x0) {
      pvVar1 = *(void **)((int)pvVar1 + 0xc);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00490638", func_00490FC0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004910C8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 149/149 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00108BBC__004910E4(void *, void *) __asm__("func_00108BBC");
extern "C" void func_002DA4B0__004910E4(void *, s32, s32) __asm__("func_002DA4B0");
extern "C" void func_003B239C__004910E4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__004910E4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FCB8__004910E4(void *) __asm__("func_0040FCB8");
extern "C" void *D_005E2710__004910E4 __asm__("D_005E2710");
extern "C" void *D_00608314__004910E4 __asm__("D_00608314");
extern "C" M2C_UNK D_0066B3E0__004910E4 __asm__("D_0066B3E0");

extern "C" s32 func_004910E4(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 temp_2_2;
    s32 temp_4_2;
    s32 var_17;
    s32 var_5;
    void **temp_5;
    void *temp_16;
    void *temp_18;
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    temp_18 = temp_4 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_18;
    if (!(func_0040FCB8__004910E4(temp_4 - 4) != 0)) {
        return 1;
    }
    var_17 = 0;
    if (M2C_FIELD(D_005E2710__004910E4, s32 *, 0x1E8) > 0) {
        temp_2 = D_00608314__004910E4;
        do {
            temp_4_2 = var_17 * 4;
            if (M2C_FIELD((M2C_FIELD(temp_2, s32 *, 0x60) + temp_4_2), s32 *, 0x1C8) != 0) {
                temp_5 = M2C_FIELD((D_005E2710__004910E4 + temp_4_2), void ***, 0x1C8);
                temp_3 = *temp_5;
                temp_16 = M2C_FIELD(temp_3, void *(**)(void *, void **), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5);
                func_003B239C__004910E4(sp);
                func_003B2608__004910E4(sp, (s32) &D_0066B3E0__004910E4, 0x2F);
                temp_2_2 = func_00108BBC__004910E4(temp_16, sp);
                if (temp_2_2 != 0) {
                    var_5 = 1;
                    if (M2C_FIELD(temp_18, f32 *, 0) == 0.0f) {
                        var_5 = 0;
                    }
                    func_002DA4B0__004910E4((void *) temp_2_2, var_5, M2C_FIELD(temp_18, s32 *, 4));
                }
            }
            var_17 += 1;
        } while (var_17 < M2C_FIELD(D_005E2710__004910E4, s32 *, 0x1E8));
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00490638", func_004910E4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491214(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" int D_00608314;
extern "C" s32 func_0029A8E0__00491230(void *, s32, s32, s32) __asm__("func_0029A8E0");

extern "C" u32 func_00491230() {
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(D_005E2710 + 0x1e8)) {
    do {
      int off = iVar3 * 4;
      if (*(int *)(*(int *)(D_00608314 + 0x60) + off + 0x1c8) != 0) {
        piVar1 = *(int **)(D_005E2710 + off + 0x1c8);
        iVar2 = *piVar1;
        iVar2 = (**(code **)(iVar2 + 0x214))((int)piVar1 + (int)*(short *)(iVar2 + 0x210));
        if (*(int *)(iVar2 + 0x44) != 0) {
          func_0029A8E0__00491230(*(int *)(iVar2 + 0x44),0,0,1);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(D_005E2710 + 0x1e8));
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004912E4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_002634B8__00491300(void *, s32, void *, void *, s32) __asm__("func_002634B8");
extern "C" void *D_005E2710__00491300 __asm__("D_005E2710");

struct func_00491300_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
extern "C" s32 func_00491300(s32 arg0, void *arg1) {
    s32 temp_f1;
    void **temp_5;
    void *temp_16;
    void *temp_3;
    void *temp_4;

    temp_16 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_16 - 0x1C);
    temp_5 = M2C_SFIELD(D_005E2710__00491300, void ***, 0x1C8);
    temp_3 = *temp_5;
    temp_4 = M2C_SFIELD(((func_00491300_V1 *)temp_5)->f(), void **, 0x44);
    if ((temp_4 != NULL) && (M2C_SFIELD(temp_4, s32 *, 0x18C4) <= 0)) {
        temp_f1 = (s32) M2C_FIELD(temp_16, f32 *, -0x1C);
        if ((u32) (temp_f1 - 1) < 0xAU) {
            func_002634B8__00491300(temp_4, temp_f1, temp_16 - 0x18, temp_16 - 0xC, 0);
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0049138C(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_0058BA2C__004913A8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_004913A8(s32 param_1,int param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  u32 auStack_20 [4];
  
  iVar1 = **(int **)(D_005E2710 + 0x1c8);
  piVar2 = (int *)(**(code **)(iVar1 + 0x214))
                            ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar1 + 0x210));
  lVar3 = (**(code **)(*piVar2 + 0x234))((int)piVar2 + (int)*(short *)(*piVar2 + 0x230));
  if (lVar3 != 0) {
    *(float *)&auStack_20[0] = 1.0f;
  }
  else {
    auStack_20[0] = 0;
  }
  func_0058BA2C__004913A8(*(u32 *)(param_2 + 0x104),auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00491438(void) {
    func_0041C22C();
}
