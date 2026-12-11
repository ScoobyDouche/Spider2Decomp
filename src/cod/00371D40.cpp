#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00371D40);

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003722C0);

/* m2c --context */
extern "C" void func_00385950__00372A38(void *) __asm__("func_00385950");
extern "C" void func_003871FC__00372A38(void *) __asm__("func_003871FC");
extern "C" void func_0038ACC4__00372A38(void *) __asm__("func_0038ACC4");
struct func_00372A38_V1B { char pad[4]; };
struct func_00372A38_V1 : func_00372A38_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(); };
struct func_00372A38_V2B { char pad[4]; };
struct func_00372A38_V2 : func_00372A38_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(); };
struct func_00372A38_V3B { char pad[4]; };
struct func_00372A38_V3 : func_00372A38_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(); };
extern "C" void func_00372A38(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    temp_5 = M2C_FIELD(arg0, void **, 8);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 4);
        ((func_00372A38_V1 *)temp_5)->f();
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_5_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_5_2, void **, 4);
        ((func_00372A38_V2 *)temp_5_2)->f();
    }
    temp_5_3 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_5_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_5_3, void **, 4);
        ((func_00372A38_V3 *)temp_5_3)->f();
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_4 != NULL) {
        func_00385950__00372A38(temp_4);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_4_2 != NULL) {
        func_0038ACC4__00372A38(temp_4_2);
    }
    func_003871FC__00372A38(M2C_FIELD(arg0, void **, 0x50));
}

/* m2c --context */
extern "C" void func_00374514__00372AE8(void) __asm__("func_00374514");
extern "C" void func_00372AE8(void *arg0, f32 fparg0) {
    void *temp_2;
    void *temp_5;

    func_00374514__00372AE8();
    temp_5 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
        M2C_FIELD(temp_2, void (**)(void *, f32), 0x8C)((char *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x88), fparg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00372B38);

/* m2c --context */
struct func_00373504_V1B { char pad[76]; };
struct func_00373504_V1 : func_00373504_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
extern "C" void func_00373504(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x110);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
        ((func_00373504_V1 *)temp_5)->f();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 59/59 seeds, cover 0.94 */
/* ghidra */
struct code_00373538 {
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
extern "C" s32 func_0058BAD8__00373538(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_00373538(void *param_1,s64 param_2) {
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)((int)param_1 + 0x6c);
  if (piVar3 < *(int **)((int)param_1 + 0x70)) {
    iVar2 = *piVar3;
    while (param_2 != iVar2) {
      piVar3 = piVar3 + 1;
      if (*(int **)((int)param_1 + 0x70) <= piVar3) {
        return;
      }
      iVar2 = *piVar3;
    }
    piVar4 = piVar3 + 1;
    piVar1 = *(int **)((int)param_1 + 0x70);
    if (piVar4 == piVar1) {
      iVar2 = *(int *)((int)param_1 + 0x70);
    }
    else if (piVar1 == piVar4) {
      iVar2 = *(int *)((int)param_1 + 0x70);
    }
    else {
      func_0058BAD8__00373538(piVar3,piVar4,(int)piVar1 - (int)piVar4);
      iVar2 = *(int *)((int)param_1 + 0x70);
    }
    *(int *)((int)param_1 + 0x70) = iVar2 + -4;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_00373538);
#endif

/* m2c --context */
extern "C" void func_003738F4__003735B8(void *) __asm__("func_003738F4");
extern "C" void func_003739A4__003735B8(void *) __asm__("func_003739A4");
extern "C" void func_00373BAC__003735B8(void *) __asm__("func_00373BAC");
extern "C" void func_0037599C__003735B8(void *) __asm__("func_0037599C");
extern "C" void func_0037DA74__003735B8(void *) __asm__("func_0037DA74");
extern "C" void func_003859A4__003735B8(void *, s32) __asm__("func_003859A4");
struct func_003735B8_V1B { char pad[76]; };
struct func_003735B8_V1 : func_003735B8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_003735B8_V2B { char pad[76]; };
struct func_003735B8_V2 : func_003735B8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_003735B8_V3B { char pad[4]; };
struct func_003735B8_V3 : func_003735B8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V4B { char pad[4]; };
struct func_003735B8_V4 : func_003735B8_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V5B { char pad[4]; };
struct func_003735B8_V5 : func_003735B8_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V6B { char pad[4]; };
struct func_003735B8_V6 : func_003735B8_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V7B { char pad[4]; };
struct func_003735B8_V7 : func_003735B8_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void f(s32, s32); };
struct func_003735B8_V8B { char pad[4]; };
struct func_003735B8_V8 : func_003735B8_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V9B { char pad[4]; };
struct func_003735B8_V9 : func_003735B8_V9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V10B { char pad[4]; };
struct func_003735B8_V10 : func_003735B8_V10B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V11B { char pad[4]; };
struct func_003735B8_V11 : func_003735B8_V11B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V12B { char pad[4]; };
struct func_003735B8_V12 : func_003735B8_V12B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V13B { char pad[4]; };
struct func_003735B8_V13 : func_003735B8_V13B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V14B { char pad[4]; };
struct func_003735B8_V14 : func_003735B8_V14B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V15B { char pad[4]; };
struct func_003735B8_V15 : func_003735B8_V15B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
struct func_003735B8_V16B { char pad[4]; };
struct func_003735B8_V16 : func_003735B8_V16B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(s32); };
extern "C" void func_003735B8(void *arg0) {
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_6;
    void *temp_6_10;
    void *temp_6_11;
    void *temp_6_12;
    void *temp_6_13;
    void *temp_6_14;
    void *temp_6_15;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;
    void *temp_6_9;
    void *temp_7;

    func_003738F4__003735B8(arg0);
    func_003739A4__003735B8(arg0);
    temp_6 = M2C_FIELD(arg0, void **, 0x90);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_003735B8_V1 *)temp_6)->f(0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x11C);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        ((func_003735B8_V2 *)temp_6_2)->f(0);
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 4);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 4);
    ((func_003735B8_V3 *)temp_6_3)->f(0);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 4);
    ((func_003735B8_V4 *)temp_6_4)->f(0);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_2_5 = M2C_FIELD(temp_6_5, void **, 4);
    ((func_003735B8_V5 *)temp_6_5)->f(0);
    temp_6_6 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_6 = M2C_FIELD(temp_6_6, void **, 4);
    ((func_003735B8_V6 *)temp_6_6)->f(0);
    temp_7 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_7 = M2C_FIELD(temp_7, void **, 4);
    ((func_003735B8_V7 *)temp_7)->f(0, 0);
    temp_6_7 = M2C_FIELD(arg0, void **, 0x20);
    temp_2_8 = M2C_FIELD(temp_6_7, void **, 4);
    ((func_003735B8_V8 *)temp_6_7)->f(0);
    temp_6_8 = M2C_FIELD(arg0, void **, 0x24);
    temp_2_9 = M2C_FIELD(temp_6_8, void **, 4);
    ((func_003735B8_V9 *)temp_6_8)->f(0);
    temp_6_9 = M2C_FIELD(arg0, void **, 0x28);
    temp_2_10 = M2C_FIELD(temp_6_9, void **, 4);
    ((func_003735B8_V10 *)temp_6_9)->f(0);
    temp_6_10 = M2C_FIELD(arg0, void **, 0x2C);
    temp_2_11 = M2C_FIELD(temp_6_10, void **, 4);
    ((func_003735B8_V11 *)temp_6_10)->f(0);
    temp_6_11 = M2C_FIELD(arg0, void **, 0x34);
    temp_2_12 = M2C_FIELD(temp_6_11, void **, 4);
    ((func_003735B8_V12 *)temp_6_11)->f(0);
    temp_6_12 = M2C_FIELD(arg0, void **, 0x38);
    temp_2_13 = M2C_FIELD(temp_6_12, void **, 4);
    ((func_003735B8_V13 *)temp_6_12)->f(0);
    temp_6_13 = M2C_FIELD(arg0, void **, 0x3C);
    temp_2_14 = M2C_FIELD(temp_6_13, void **, 4);
    ((func_003735B8_V14 *)temp_6_13)->f(0);
    temp_6_14 = M2C_FIELD(arg0, void **, 0x44);
    temp_2_15 = M2C_FIELD(temp_6_14, void **, 4);
    ((func_003735B8_V15 *)temp_6_14)->f(0);
    temp_6_15 = M2C_FIELD(arg0, void **, 0x48);
    temp_2_16 = M2C_FIELD(temp_6_15, void **, 4);
    ((func_003735B8_V16 *)temp_6_15)->f(0);
    func_003859A4__003735B8(M2C_FIELD(arg0, void **, 0x4C), 0);
    M2C_FIELD(arg0, s8 *, 0x178) = 0;
    func_0037599C__003735B8(M2C_FIELD(arg0, void **, 0));
    func_0037DA74__003735B8(M2C_FIELD(arg0, void **, 0xC));
    func_00373BAC__003735B8(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BE34__003737D8(void *, s32, s32) __asm__("func_0034BE34");
extern "C" s32 func_0034F8F4__003737D8(s32, void *) __asm__("func_0034F8F4");
extern "C" s32 func_00352E78__003737D8(f32, s32) __asm__("func_00352E78");
extern "C" void * func_00457CF8__003737D8(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003737D8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__003737D8(s32, void *) __asm__("func_00457E14");
extern "C" M2C_UNK D_00655080__003737D8 __asm__("D_00655080");

extern "C" void func_003737D8(void *arg0, void *arg1) {
    s64 sp[2];
    M2C_UNK sp10[4];
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;

    func_00457CF8__003737D8(sp10, arg1);
    func_0034F8F4__003737D8((s32) sp, sp10);
    func_00457E14__003737D8((s32) arg1, sp);
    func_00457DD0__003737D8((s32) sp, 2);
    func_00457CF8__003737D8(sp, arg1);
    temp_7 = M2C_FIELD(arg0, void **, 0x94);
    temp_2 = M2C_FIELD(temp_7, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, void *, M2C_UNK, void *, f32), 0x294)(temp_7 + M2C_FIELD(temp_2, s16 *, 0x290), sp, 0x154, temp_7, -1.0f);
    temp_6 = M2C_FIELD(arg0, void **, 0x94);
    temp_2_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, void *), 0x1E4)(temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 1, temp_6);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0xC4) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    temp_6_2 = M2C_FIELD(arg0, void **, 0x10C);
    temp_2_3 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK, void *), 0x9C)(temp_6_2 + M2C_FIELD(temp_2_3, s16 *, 0x98), 1, temp_6_2);
    goto block_5;
block_4:
    func_0034BE34__003737D8(M2C_FIELD(arg0, void **, 0x58), 0, 0);
block_5:
    func_00352E78__003737D8(1.0f, (s32) &D_00655080__003737D8);
    func_00457DD0__003737D8((s32) arg1, 2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003737D8);
#endif

/* m2c --context */
extern "C" void func_0034BE34__003738F4(void *, s32, s32) __asm__("func_0034BE34");
extern "C" s32 func_00352E78__003738F4(s32, f32) __asm__("func_00352E78");

struct func_003738F4_V1B { char pad[76]; };
struct func_003738F4_V1 : func_003738F4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual s32 f(); };
struct func_003738F4_V2B { char pad[76]; };
struct func_003738F4_V2 : func_003738F4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_003738F4_V3B { char pad[76]; };
struct func_003738F4_V3 : func_003738F4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
extern "C" void func_003738F4(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;

    temp_5 = M2C_FIELD(arg0, void **, 0x94);
    temp_3 = M2C_FIELD(temp_5, void **, 0x4C);
    if (((func_003738F4_V1 *)temp_5)->f() != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x94);
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        ((func_003738F4_V2 *)temp_6)->f(0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s8 *, 0xC4) != 0) {
            temp_6_2 = M2C_FIELD(arg0, void **, 0x10C);
            temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
            ((func_003738F4_V3 *)temp_6_2)->f(0);
        } else {
            func_0034BE34__003738F4(M2C_FIELD(arg0, void **, 0x58), 1, 0);
        }
        func_00352E78__003738F4((s32) ((void *)"FX_PopupCaption_Close"), 1.0f);
    }
}

extern "C" M2C_UNK func_0034BE34(s32, M2C_UNK, M2C_UNK);

extern "C" void func_003739A4(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x177) != 0) {
        M2C_FIELD(arg0, s8 *, 0x177) = 0;
        func_0034BE34(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_006550BC;
extern "C" void func_0034BE34__003739D8(int *, int, int) __asm__("func_0034BE34");
extern "C" void * func_00457CF8__003739D8(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003739D8(s32, s32) __asm__("func_00457DD0");

extern "C" void func_003739D8(int param_1,s32 param_2) {
  int iVar1;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_00457CF8__003739D8(auStack_30,(void *)param_2);
  iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 0x4c);
  (**(code **)(iVar1 + 0xf4))(*(int *)(param_1 + 0x80) + (int)*(short *)(iVar1 + 0xf0),auStack_30);
  *(u32 *)(param_1 + 0x13c) = D_006550BC;
  func_0034BE34__003739D8(*(u32 *)(param_1 + 0x60),0,0);
  func_00457DD0__003739D8(param_2,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00371D40", func_003739D8);
#endif

/* m2c --context */
extern "C" void * func_00457CF8__00373A54(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00373A54(s32, s32) __asm__("func_00457DD0");
struct func_00373A54_V1B { char pad[76]; };
struct func_00373A54_V1 : func_00373A54_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(void *); };
struct func_00373A54_V2B { char pad[76]; };
struct func_00373A54_V2 : func_00373A54_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
extern "C" void func_00373A54(void *arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    void (*temp_6_2)(void *, M2C_UNK);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_6;

    func_00457CF8__00373A54(sp, (void *) arg1);
    temp_6 = M2C_FIELD(arg0, void **, 0x8C);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_00373A54_V1 *)temp_6)->f(sp);
    M2C_FIELD(arg0, f32 *, 0x144) = fparg0;
    temp_3 = M2C_FIELD(arg0, void **, 0x8C);
    temp_2_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x1E4);
    ((func_00373A54_V2 *)temp_3)->f(1);
    func_00457DD0__00373A54(arg1, 2);
}
