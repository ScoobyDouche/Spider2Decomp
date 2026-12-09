#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* ghidra */
struct code_0036F64C {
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
extern "C" int D_005E244C__0036F64C __asm__("D_005E244C");
extern "C" u32 D_00654A00__0036F64C __asm__("D_00654A00");
extern "C" s32 func_0034A930__0036F64C(int, s32) __asm__("func_0034A930");
extern "C" s32 func_0034A9DC__0036F64C(int, s32) __asm__("func_0034A9DC");

extern "C" u8 D_006549C8__0036F64C __asm__("D_006549C8");
extern "C" u8 D_006549E0__0036F64C __asm__("D_006549E0");
extern "C" u8 D_006549F0__0036F64C __asm__("D_006549F0");
extern "C" void func_0036F64C(int param_1,s32 param_2) {
  int iVar1;
  u32 uVar2;
  
  uVar2 = func_0034A930__0036F64C(param_2,((s32)&D_006549C8__0036F64C));
  *(u32 *)(param_1 + 8) = uVar2;
  uVar2 = func_0034A9DC__0036F64C(param_2,((s32)&D_006549E0__0036F64C));
  *(u32 *)(param_1 + 0xc) = uVar2;
  uVar2 = func_0034A9DC__0036F64C(param_2,((s32)&D_006549F0__0036F64C));
  *(u32 *)(param_1 + 0x10) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x4c);
  (**(code_0036F64C **)(iVar1 + 0xec))(*(int *)(param_1 + 0xc) + (int)*(short *)(iVar1 + 0xe8),0x66);
  if (D_005E244C__0036F64C == 2) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x4c);
    (**(code_0036F64C **)(iVar1 + 0xbc))
              (D_00654A00__0036F64C,*(int *)(param_1 + 0xc) + (int)*(short *)(iVar1 + 0xb8));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F64C", func_0036F64C);
#endif

/* m2c --context */
struct func_0036F708_V1B { char pad[76]; };
struct func_0036F708_V1 : func_0036F708_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0036F708_V2B { char pad[76]; };
struct func_0036F708_V2 : func_0036F708_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0036F708_V3B { char pad[76]; };
struct func_0036F708_V3 : func_0036F708_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0036F708(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 8);
        if (temp_5 != NULL) {
            temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
            ((func_0036F708_V1 *)temp_5)->f();
        }
        temp_5_2 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_5_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
            ((func_0036F708_V2 *)temp_5_2)->f();
        }
        temp_5_3 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_5_3 != NULL) {
            temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x4C);
            ((func_0036F708_V3 *)temp_5_3)->f();
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
extern "C" f32 D_00654A10__0036F794 __asm__("D_00654A10");
extern "C" f32 D_00654A14__0036F794 __asm__("D_00654A14");
extern "C" u8 D_00654A08__0036F794 __asm__("D_00654A08");
extern "C" void func_00457AB0__0036F794(void *, void *, s32, s32) __asm__("func_00457AB0");
extern "C" void func_0058C908__0036F794(void *, void *, s32, s32) __asm__("func_0058C908");
typedef void (*fn1_0036F794)(void *, void *, void *, s32);
typedef void (*fn2_0036F794)(void *, f32, void *, void *, s32);

extern "C" void func_0036F794(u8 *p, s32 a, s32 b) {
  u8 f[0x20] __attribute__((aligned(16)));
  func_0058C908__0036F794(f, &D_00654A08__0036F794, a, b);
  func_00457AB0__0036F794(f + 0x10, f, -1, b);
  u8 *o = *(u8 **)(p + 0x10);
  u8 *vt = *(u8 **)(o + 0x4c);
  ((fn1_0036F794)*(void **)(vt + 0xf4))(o + *(s16 *)(vt + 0xf0), f + 0x10, o, b);
  f32 s;
  if (a < 100 && b < 100) s = D_00654A14__0036F794;
  else s = D_00654A10__0036F794;
  u8 *o2 = *(u8 **)(p + 0x10);
  vt = *(u8 **)(o2 + 0x4c);
  ((fn2_0036F794)*(void **)(vt + 0xbc))(o2 + *(s16 *)(vt + 0xb8), s, o2, o, b);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F64C", func_0036F794);
#endif

/* m2c --context */
extern "C" s32 func_00457AB0__0036F87C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_0058C1C0__0036F87C(s32) __asm__("func_0058C1C0");

struct func_0036F87C_V1B { char pad[76]; };
struct func_0036F87C_V1 : func_0036F87C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void f(s32); };
struct func_0036F87C_V2B { char pad[76]; };
struct func_0036F87C_V2 : func_0036F87C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(void *); };
extern "C" void func_0036F87C(void *arg0, s32 arg1) {
    s64 sp[2];
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    if (func_0058C1C0__0036F87C(arg1) == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    temp_6 = M2C_FIELD(arg0, void **, 0xC);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0036F87C_V1 *)temp_6)->f(0x66);
    return;
block_4:
    func_00457AB0__0036F87C((s32) sp, arg1, -1);
    temp_6_2 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0036F87C_V2 *)temp_6_2)->f(sp);
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0036F904(...);
extern "C" float D_00654A18__0036F904 __asm__("D_00654A18");
extern "C" float D_00654A1C__0036F904 __asm__("D_00654A1C");
extern "C" float D_00654A20__0036F904 __asm__("D_00654A20");
extern "C" u8 D_00656EE0__0036F904 __asm__("D_00656EE0");
extern "C" s32 * func_0034C2A8__0036F904(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" void func_0036FB98__0036F904(void *) __asm__("func_0036FB98");
extern "C" s32 func_003C7F50__0036F904(s32, s32) __asm__("func_003C7F50");

extern "C" s32 func_0036F904(void *param_1) {
  void *pvVar1;
  s32 *plVar2;
  
  *(u8 *)param_1 = 1;
  *(u8 *)((int)param_1 + 0x20) = 0;
  *(u8 **)((int)param_1 + 4) = &D_00656EE0__0036F904;
  pvVar1 = (void *)func_003C7F50__0036F904(0x10,0xb0);
  plVar2 = func_0034C2A8__0036F904(pvVar1,0,0,100,0x20,0x200,-0x192fc1,D_00654A18__0036F904,D_00654A1C__0036F904,D_00654A20__0036F904)
  ;
  *(u8 *)((int)param_1 + 0x20) = 1;
  *(s32 **)((int)param_1 + 0x14) = plVar2;
  *(u8 *)param_1 = 0;
  func_0036FB98__0036F904(param_1);
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F64C", func_0036F904);
#endif
