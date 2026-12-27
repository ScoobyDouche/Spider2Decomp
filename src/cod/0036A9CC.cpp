#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* ghidra */
struct code_0036A9CC {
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
extern "C" void func_00351594__0036A9CC(void *) __asm__("func_00351594");
extern "C" void func_0035450C__0036A9CC(s32, int, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__0036A9CC(int, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_0036AB28__0036A9CC(s32, s32) __asm__("func_0036AB28");
extern "C" void func_0036B300__0036A9CC(int, s32) __asm__("func_0036B300");
extern "C" void func_0036B630__0036A9CC(int, s32) __asm__("func_0036B630");
extern "C" void * func_00457CF8__0036A9CC(void *, void *) __asm__("func_00457CF8");

extern "C" u8 D_00651D58__0036A9CC __asm__("D_00651D58");
extern "C" void func_0036A9CC(s32 param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_00351594__0036A9CC((void *)param_1);
  iVar3 = (int)param_1;
  iVar1 = *(int *)(*(int *)(iVar3 + 0x104) + 0x40);
  (**(code_0036A9CC **)(iVar1 + 0x4c))(*(int *)(iVar3 + 0x104) + (int)*(short *)(iVar1 + 0x48),0);
  (**(code_0036A9CC **)(*(int *)(iVar3 + 0x5c) + 0xf4))
            (iVar3 + *(short *)(*(int *)(iVar3 + 0x5c) + 0xf0),*(u32 *)(iVar3 + 0x104),1);
  if (*(char *)(iVar3 + 0x254) != '\0') {
    func_0036B630__0036A9CC(param_1,1);
  }
  func_0036B300__0036A9CC(param_1,0);
  if (*(char *)(iVar3 + 0x254) == '\0') {
    piVar2 = *(int **)(*(int *)(iVar3 + 0x10) + 0x44);
  }
  else {
    iVar1 = *(int *)(*(int *)(iVar3 + 0x10) + 0x3c);
    piVar2 = (int *)(**(code_0036A9CC **)(iVar1 + 0xb4))
                              (*(int *)(iVar3 + 0x10) + (int)*(short *)(iVar1 + 0xb0));
  }
  func_0035450C__0036A9CC(piVar2,2,0,0);
  func_003545FC__0036A9CC(piVar2,0,0x11,7);
  if (*(char *)(iVar3 + 0x254) != '\0') {
    func_003545FC__0036A9CC(piVar2,2,0x11,8);
  }
  func_003545FC__0036A9CC(piVar2,1,0x11,0x22);
  func_003545FC__0036A9CC(piVar2,3,0x11,0x1f);
  func_00457CF8__0036A9CC(auStack_30,piVar2 + 1);
  iVar1 = *(int *)(*piVar2 + 0x4c);
  (**(code_0036A9CC **)(iVar1 + 0xf4))(*piVar2 + (int)*(short *)(iVar1 + 0xf0),auStack_30);
  func_0036AB28__0036A9CC(param_1,((s32)&D_00651D58__0036A9CC));
  *(u32 *)(iVar3 + 0x250) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036A9CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 1.00 */
/* ghidra */
struct code_0036AB28 {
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
extern "C" int D_00608314__0036AB28 __asm__("D_00608314");
extern "C" u8 D_00651D58__0036AB28 __asm__("D_00651D58");
extern "C" s32 func_0038D450__0036AB28(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0036AB28(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_0058BF5C__0036AB28(s32, s32) __asm__("func_0058BF5C");
extern "C" s32 func_0058C0A8__0036AB28(s32, s32) __asm__("func_0058C0A8");
extern "C" s32 func_0058C1C0__0036AB28(s32) __asm__("func_0058C1C0");
extern "C" s32 func_0058C688__0036AB28(s32, s32, s32) __asm__("func_0058C688");

extern "C" void func_0036AB28(void *param_1,void *param_2) {
  bool bVar1;
  u32 uVar2;
  int iVar3;
  char *pcVar4;
  s32 lVar5;
  int iVar6;
  s32 lVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  lVar5 = func_0058BF5C__0036AB28(param_2,((s32)&D_00651D58__0036AB28));
  if (lVar5 == 0) {
    lVar7 = (s32)((int)param_1 + 0x244);
    lVar5 = func_0038D450__0036AB28(*(void **)(D_00608314__0036AB28 + 0x100),0x1e);
    uVar2 = func_0058C1C0__0036AB28(lVar5);
    *(u32 *)((int)param_1 + 0x240) = uVar2;
    func_0058C0A8__0036AB28(lVar7,lVar5);
  }
  else {
    lVar7 = (s32)((int)param_1 + 0x244);
    iVar3 = func_0058C1C0__0036AB28(param_2);
    *(int *)((int)param_1 + 0x240) = iVar3;
    iVar6 = 0;
    bVar1 = false;
    if (0 < iVar3) {
      do {
        pcVar4 = (char *)((int)param_2 + iVar6);
        iVar6 = iVar6 + 1;
        if (*pcVar4 != ' ') {
          bVar1 = true;
        }
      } while (iVar6 < iVar3);
    }
    if (bVar1) {
      if (0xc < *(int *)((int)param_1 + 0x240)) {
        *(u32 *)((int)param_1 + 0x240) = 0xc;
      }
      func_0058C688__0036AB28(lVar7,param_2,0xc);
    }
    else {
      func_0036AB28(param_1,&D_00651D58__0036AB28);
    }
  }
  func_00457AB0__0036AB28((s32)(int)auStack_40,lVar7,-1);
  iVar3 = *(int *)(*(int *)((int)param_1 + 100) + 0x4c);
  (**(code_0036AB28 **)(iVar3 + 0xf4))
            (*(int *)((int)param_1 + 100) + (int)*(short *)(iVar3 + 0xf0),(s32)(int)auStack_40);
  *(u8 *)((int)param_1 + 0x255) = 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AB28);
#endif

/* m2c --context */
struct func_0036AC6C_V1B { char pad[60]; };
struct func_0036AC6C_V1 : func_0036AC6C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0036AC6C(void *arg0) {
    void *temp_2;
    void *temp_6;

    if (M2C_FIELD(arg0, s8 *, 0x254) != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        ((func_0036AC6C_V1 *)temp_6)->f(3);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 1.00 */
/* ghidra */
struct code__0036ACA4 {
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
extern "C" int D_00608314__0036ACA4 __asm__("D_00608314");
extern "C" u32 D_005E20C8__0036ACA4 __asm__("D_005E20C8");
extern "C" void func_00356808__0036ACA4(void *) __asm__("func_00356808");
extern "C" s32 func_0035686C__0036ACA4(s32, s32) __asm__("func_0035686C");
extern "C" s32 func_0038D450__0036ACA4(void *, s32) __asm__("func_0038D450");
extern "C" void func_003EBDAC__0036ACA4(void *, s32) __asm__("func_003EBDAC");

extern "C" void func_0036ACA4(int param_1,s32 param_2) {
  int iVar1;
  s32 uVar2;
  
  if (param_2 == 4) {
    *(u8 *)(*(int *)(D_00608314__0036ACA4 + 0x138) + 0x814) = 1;
    uVar2 = func_0038D450__0036ACA4(*(u32 *)(D_00608314__0036ACA4 + 0x100),0x1e);
    func_003EBDAC__0036ACA4(*(u32 *)(D_00608314__0036ACA4 + 0x138),uVar2);
    func_0035686C__0036ACA4(*(u32 *)(param_1 + 0x10),0xffffffffffffffff);
  }
  else if (param_2 < 5) {
    if (param_2 == 3) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x3c);
      (**(code__0036ACA4 **)(iVar1 + 0x24))(*(int *)(param_1 + 0x10) + (int)*(short *)(iVar1 + 0x20),1);
    }
  }
  else if (param_2 == 6) {
    func_00356808__0036ACA4(D_005E20C8__0036ACA4);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036ACA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 108/108 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00352E78__0036AD7C(s32, f32) __asm__("func_00352E78");
extern "C" s32 func_00457AB0__0036AD7C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK func_0036B518__0036AD7C(void *, s32) __asm__("func_0036B518");
extern "C" M2C_UNK D_006543C8__0036AD7C __asm__("D_006543C8");

extern "C" void func_0036AD7C(void *arg0) {
    s64 sp[2];
    s32 temp_3;
    void *temp_17;
    void *temp_2;
    void *temp_6;

    if (M2C_FIELD(arg0, s8 *, 0x255) != 0) {
        M2C_FIELD(arg0, s8 *, 0x244) = 0;
        M2C_FIELD(arg0, s32 *, 0x240) = 0;
        M2C_FIELD(arg0, s8 *, 0x255) = 0;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x240);
    temp_17 = arg0 + 0x244;
    if (temp_3 > 0) {
        M2C_FIELD((temp_3 + temp_17), s8 *, -1) = 0;
        M2C_FIELD(arg0, s32 *, 0x240) = (s32) (M2C_FIELD(arg0, s32 *, 0x240) - 1);
    }
    func_00352E78__0036AD7C((s32) &D_006543C8__0036AD7C, 1.0f);
    func_00457AB0__0036AD7C((s32) sp, (s32) temp_17, -1);
    temp_6 = M2C_FIELD(arg0, void **, 0x64);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0xF4)((char *)temp_6 + M2C_FIELD(temp_2, s16 *, 0xF0), sp, temp_6);
    func_0036B518__0036AD7C(arg0, M2C_FIELD(arg0, s32 *, 0x240) == 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AD7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 106/106 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0036AE30(void *arg0, s32 arg1) {
    void *temp_2;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x1C) == 0x27) {
        temp_2 = M2C_FIELD(arg0, void **, 0x5C);
        M2C_FIELD(temp_2, void (**)(void *, s32), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0), arg1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AE30);
#endif

extern "C" M2C_UNK func_00351680();

extern "C" void func_0036AE70(void *arg0) {
    func_00351680();
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" f32 D_006543DC__0036AE98 __asm__("D_006543DC");
extern "C" f32 D_006543E0__0036AE98 __asm__("D_006543E0");
extern "C" f32 D_006543E4__0036AE98 __asm__("D_006543E4");
extern "C" f32 D_006543E8__0036AE98 __asm__("D_006543E8");
extern "C" f32 D_006543EC__0036AE98 __asm__("D_006543EC");
extern "C" f32 D_006543F0__0036AE98 __asm__("D_006543F0");
extern "C" f32 D_006543F4__0036AE98 __asm__("D_006543F4");
#define P_0036AE98(o, at) (*(u8 **)((o) + (at)))
#define W_0036AE98(o, at) (*(s32 *)((o) + (at)))
#define F_0036AE98(o, at) (*(f32 *)((o) + (at)))
#define AT_0036AE98(T, o, table, slot) ((T)*(u32 *)(P_0036AE98(o, table) + (slot) + 4))((o) + *(s16 *)(P_0036AE98(o, table) + (slot))
static inline void flag_0036AE98(u8 *o, s32 slot, s32 on) { AT_0036AE98(void (*)(void *, s32), o, 0x40, slot), on); }
static inline void move_0036AE98(u8 *o, f32 x, f32 y) { AT_0036AE98(void (*)(void *, f32, f32), o, 0x40, 0x60), x, y); }
static inline void put_0036AE98(u8 *o, f32 x, f32 y) { AT_0036AE98(void (*)(void *, f32, f32), o, 0x4C, 0xF8), x, y); }
/* lays out the keyboard for typing a name, with or without its extra row, and links the keys up and down */
extern "C" void func_0036AE98(u8 *self, s32 on) {
    s32 i, top, rows, low, next, last;
    f32 y;
    u8 *o;

    *(s8 *)(self + 0x254) = on != 0;
    flag_0036AE98(P_0036AE98(self, 0x100), 0x48, *(s8 *)(self + 0x254) != 0);
    flag_0036AE98(P_0036AE98(self, 0x108), 0x48, *(s8 *)(self + 0x254) == 0);
    flag_0036AE98(P_0036AE98(self, 0x100), 0x38, *(s8 *)(self + 0x254) == 0);
    flag_0036AE98(P_0036AE98(self, 0x108), 0x38, *(s8 *)(self + 0x254) != 0);
    on = *(s8 *)(self + 0x254) != 0;
    top = on ? 11 : -34;
    low = (on ? 7 : -30) + 0x15B;
    rows = top + 0xE3;
    next = on ? 0x104 : 0x100;                          /* the keys below the letters */
    last = on ? 0x108 : 0x104;
    for (i = 0; i < 9; i++)
        W_0036AE98(P_0036AE98(self, 0x68 + i * 4), 0xC) = W_0036AE98(self, next);
    for (i = 0; i < 3; i++) {
        W_0036AE98(P_0036AE98(self, 0x8C + i * 4), 0xC) = W_0036AE98(self, last);
        W_0036AE98(P_0036AE98(self, 0xE0 + i * 4), 0x10) = W_0036AE98(self, next);
        W_0036AE98(P_0036AE98(self, 0xEC + i * 4), 0x10) = W_0036AE98(self, last);
    }
    move_0036AE98(P_0036AE98(self, 0x104), on ? D_006543DC__0036AE98 : D_006543E0__0036AE98, (f32)low);
    W_0036AE98(P_0036AE98(self, 0x104), 0xC) = W_0036AE98(self, on ? 0xE4 : 0xF0);
    W_0036AE98(P_0036AE98(self, 0x104), 0x18) = W_0036AE98(self, on ? 0x108 : 0x100);
    W_0036AE98(P_0036AE98(self, 0x104), 0x14) = W_0036AE98(self, on ? 0x108 : 0x100);
    W_0036AE98(P_0036AE98(self, 0x104), 0x10) = W_0036AE98(self, on ? 0x84 : 0x90);
    W_0036AE98(P_0036AE98(self, 0xF8), 0x10) = W_0036AE98(self, next);
    W_0036AE98(P_0036AE98(self, 0xFC), 0x10) = W_0036AE98(self, next);
    for (i = 0; i < 36; i++)
        move_0036AE98(P_0036AE98(self, 0x68 + i * 4), (f32)(i % 12 * 30 + 0x99), (f32)(i / 12 * 30 + rows));
    y = (f32)(top + 0x13D);
    move_0036AE98(P_0036AE98(self, 0xF8), D_006543E4__0036AE98, y);
    move_0036AE98(P_0036AE98(self, 0xFC), D_006543E8__0036AE98, y);
    move_0036AE98(P_0036AE98(self, 0x100), D_006543E8__0036AE98, (f32)low);
    move_0036AE98(P_0036AE98(self, 0x108), D_006543EC__0036AE98, (f32)low);
    put_0036AE98(P_0036AE98(self, 0x64), D_006543F0__0036AE98, y);
    put_0036AE98(P_0036AE98(self, 0x60), D_006543F4__0036AE98, *(s8 *)(self + 0x254) != 0 ? 211.0f : 160.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036A9CC", func_0036AE98);
#endif
