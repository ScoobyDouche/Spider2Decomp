#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036B3BC", func_0036B3BC);

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.89 */
/* ghidra */
struct code__0036B518 {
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

extern "C" void func_0036B518(int param_1,s32 param_2) {
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 0x40);
  (**(code__0036B518 **)(iVar2 + 0x4c))(*(int *)(param_1 + 0x104) + (int)*(short *)(iVar2 + 0x48));
  if (param_2 == 0) {
    cVar1 = *(char *)(param_1 + 0x254);
  }
  else if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x104)) {
    (**(code__0036B518 **)(*(int *)(param_1 + 0x5c) + 0xf4))
              (param_1 + *(short *)(*(int *)(param_1 + 0x5c) + 0xf0),*(u32 *)(param_1 + 0x68)
               ,1);
    cVar1 = *(char *)(param_1 + 0x254);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x254);
  }
  iVar6 = param_1 + 0x68;
  iVar2 = 0x21;
  if (cVar1 != '\0') {
    iVar2 = 0x1e;
  }
  iVar5 = 2;
  piVar4 = (int *)(iVar2 * 4 + iVar6);
  do {
    iVar2 = *piVar4;
    if (param_2 == 0) {
      iVar3 = 0x27;
    }
    else {
      iVar3 = 0x26;
      if (*(char *)(param_1 + 0x254) != '\0') {
        iVar3 = 0x28;
      }
    }
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + -1;
    *(u32 *)(iVar2 + 0x10) = *(u32 *)(iVar6 + iVar3 * 4);
  } while (-1 < iVar5);
  if (*(char *)(param_1 + 0x254) != '\0') {
    iVar5 = 0xa0;
    iVar2 = 0x9c;
    if (param_2 != 0) {
      iVar2 = 0xa0;
    }
    if (param_2 == 0) {
      iVar5 = 0x9c;
    }
    *(u32 *)(*(int *)(param_1 + 0xf8) + 0x10) = *(u32 *)(iVar6 + iVar2);
    *(u32 *)(*(int *)(param_1 + 0xfc) + 0x10) = *(u32 *)(iVar6 + iVar5);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B3BC", func_0036B518);
#endif

/* m2c --context */
extern "C" void func_003666B4__0036B630(void *, s32) __asm__("func_003666B4");
extern "C" void func_003698E8__0036B630(void *, void *) __asm__("func_003698E8");
struct func_0036B630_V1B { char pad[76]; };
struct func_0036B630_V1 : func_0036B630_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0036B630_V2B { char pad[76]; };
struct func_0036B630_V2 : func_0036B630_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0036B630_V3B { char pad[76]; };
struct func_0036B630_V3 : func_0036B630_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_0036B630_V4B { char pad[76]; };
struct func_0036B630_V4 : func_0036B630_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
struct func_0036B630_V5B { char pad[76]; };
struct func_0036B630_V5 : func_0036B630_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32); };
extern "C" void func_0036B630(void *arg0, s32 arg1) {
    s32 var_19;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *var_16;

    var_19 = 0x25;
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    var_16 = arg0 + 0x1A4;
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0036B630_V1 *)temp_6)->f(arg1);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x64);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0036B630_V2 *)temp_6_2)->f(arg1);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x23C);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    ((func_0036B630_V3 *)temp_6_3)->f(arg1);
    do {
        temp_6_4 = M2C_FIELD(var_16, void **, -0x98);
        var_19 -= 1;
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        ((func_0036B630_V4 *)temp_6_4)->f(arg1);
        temp_6_5 = M2C_FIELD(var_16, void **, 0);
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        var_16 += 4;
        ((func_0036B630_V5 *)temp_6_5)->f(arg1);
    } while (var_19 >= 0);
    if (M2C_FIELD(arg0, s8 *, 0x254) != 0) {
        temp_16 = M2C_FIELD(arg0, void **, 0x10);
        func_003698E8__0036B630(M2C_FIELD(M2C_FIELD(temp_16, void **, 0xC), void **, 0x1C), (void *) arg1);
        func_003666B4__0036B630(M2C_FIELD(M2C_FIELD(temp_16, void **, 0xC), void **, 0xC), arg1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00350984__0036B738(void *, void *, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" void func_0055C30C__0036B738(s32) __asm__("func_0055C30C");
extern "C" M2C_UNK D_006567F0__0036B738 __asm__("D_006567F0");
extern "C" M2C_UNK D_00656808__0036B738 __asm__("D_00656808");

extern "C" s32 *func_0036B738(void *arg0, s32 arg1) {
    func_00350984__0036B738(arg0, (void *) arg1, 0, 0, 8, 0);
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    M2C_FIELD(arg0, s8 *, 0x72) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &D_006567F0__0036B738;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00656808__0036B738;
    M2C_FIELD(arg0, s8 *, 0x73) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    func_0055C30C__0036B738((s32) (arg0 + 0x60));
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    M2C_FIELD(arg0, s8 *, 0x72) = 1;
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    M2C_FIELD(arg0, s8 *, 0x73) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B3BC", func_0036B738);
#endif

extern "C" M2C_UNK func_0036BBF8(void *, M2C_UNK);
extern "C" s32 func_003EBAEC(s32);
extern "C" M2C_UNK func_0055B0F4();
extern "C" void *D_00608314;

extern "C" void func_0036B7C8(void *arg0) {
    func_0055B0F4();
    if (M2C_FIELD(arg0, s8 *, 0x72) != 0) {
        if ((func_003EBAEC(M2C_FIELD(D_00608314, s32 *, 0x138)) ^ 1) != 0) {
            M2C_FIELD(arg0, s8 *, 0x72) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x72) = 0;
        }
        if (M2C_FIELD(arg0, s8 *, 0x72) == 0) {
            func_0036BBF8(arg0, 0);
        }
    }
}

extern "C" M2C_UNK func_0036BBF8__0036B834(void *, M2C_UNK) __asm__("func_0036BBF8");

extern "C" void func_0036B834(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x6C) >= 0) {
        func_0036BBF8__0036B834(arg0, 1);
    }
}

/* m2c --context */
extern "C" void func_003573A8__0036B85C(void *, s32, s32, s32, s32) __asm__("func_003573A8");
struct func_0036B85C_V1B { char pad[60]; };
struct func_0036B85C_V1 : func_0036B85C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0036B85C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_6;

    func_003573A8__0036B85C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xC), void **, 8), arg1, arg2, 0, 0);
    temp_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_0036B85C_V1 *)temp_6)->f(2);
}
