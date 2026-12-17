#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: soft-double helpers take f32 / 64-bit doubles (32-bit ints lost half of each on ARM) */
/* equivalent: eq 128/128 seeds, cover 0.97 */
struct v3_001C03D8 { f32 x, y, z; };
extern "C" void func_003F4990__001C03D8(s32, s32, void *, void *, void *, s64, s64, s64) __asm__("func_003F4990");
extern "C" s64 func_0059FDF0__001C03D8(f32) __asm__("func_0059FDF0");
extern "C" u8 D_006307B8__001C03D8[] __asm__("D_006307B8");
extern "C" u8 D_006314F8__001C03D8[] __asm__("D_006314F8");

extern "C" v3_001C03D8 *func_001C03D8(v3_001C03D8 *ret, u8 *arg1, s32 arg2, void *arg3) {
    v3_001C03D8 v = *(v3_001C03D8 *)(arg1 + 0x98);
    union { u8 b[4]; s32 w; } col;
    s64 x, y, z;

    col.b[0] = 0xFF;
    col.b[3] = 0xFF;
    col.b[1] = 0xFF;
    col.b[2] = 0xFF;
    if (arg3 == NULL) {
        arg3 = D_006307B8__001C03D8;
    }
    x = func_0059FDF0__001C03D8(v.x);
    y = func_0059FDF0__001C03D8(v.y);
    z = func_0059FDF0__001C03D8(v.z);
    func_003F4990__001C03D8(arg2, col.w, D_006314F8__001C03D8, arg3, arg1 + 0x18, x, y, z);
    *ret = v;
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C03D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u8 D_00631548__001C04EC[] __asm__("D_00631548");
extern "C" u8 D_006336E0;
extern "C" s32 * func_0014BBF4__001C04EC(s32, s32) __asm__("func_0014BBF4");
extern "C" void * func_001B364C__001C04EC(void *) __asm__("func_001B364C");
extern "C" void func_003B239C__001C04EC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001C04EC(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001C04EC(void *, s32, s32) __asm__("func_003B2608");

extern "C" s64 func_001C04EC(s64 param_1, s32 param_2) {
  int iVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_0014BBF4__001C04EC((s32)param_1, param_2);
  iVar1 = (int)param_1;
  *(u8 **)(iVar1 + 0x10) = &D_006336E0;
  func_001B364C__001C04EC(iVar1 + 0x80);
  func_003B239C__001C04EC(auStack_40);
  func_003B2608__001C04EC(auStack_40,(int)D_00631548__001C04EC,0x2f);
  if (auStack_40 != (u8 *)(iVar1 + 0x18)) {
    func_003B23C4__001C04EC((u8 *)(iVar1 + 0x18),auStack_40);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C04EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 0.99 */
/* ghidra */
struct code_001C0564 {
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
extern "C" float D_00631554__001C0564 __asm__("D_00631554");
extern "C" float D_00631558__001C0564 __asm__("D_00631558");
extern "C" s32 func_0014BB68__001C0564(void *) __asm__("func_0014BB68");
extern "C" void func_001596C4__001C0564(void *, f32) __asm__("func_001596C4");
extern "C" void func_0030CCD8__001C0564(s32, float *) __asm__("func_0030CCD8");

extern "C" bool func_001C0564(float param_1,s32 param_2) {
  float *pfVar1;
  int *piVar2;
  s32 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  float &fStack_30 = *(float *)(_frame + 0x10);
  float &fStack_2c = *(float *)(_frame + 0x14);
  float &fStack_28 = *(float *)(_frame + 0x18);
  
  func_001596C4__001C0564((void *)param_2, (f32)param_1);
  pfVar1 = (float *)func_0014BB68__001C0564(param_2);
  iVar4 = (int)param_2;
  fStack_38 = *(float *)(iVar4 + 0x5c) - pfVar1[2];
  fStack_3c = *(float *)(iVar4 + 0x58) - pfVar1[1];
  fStack_40 = *(float *)(iVar4 + 0x54) - *pfVar1;
  fVar5 = sqrtf(fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40);
  if (D_00631554__001C0564 < fVar5) {
    fVar7 = param_1 * D_00631558__001C0564;
    fVar6 = fVar5;
    if (fVar7 < fVar5) {
      fVar6 = fVar7;
    }
    if (fVar6 < -fVar7) {
      fVar6 = -fVar7;
    }
    fVar6 = fVar6 / fVar5;
    fStack_38 = fStack_38 * fVar6;
    fStack_40 = fStack_40 * fVar6;
    fStack_3c = fStack_3c * fVar6;
    uVar3 = (**(code_001C0564 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                      (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
    pfVar1 = (float *)func_0014BB68__001C0564(param_2);
    fStack_30 = *pfVar1 + fStack_40;
    fStack_2c = pfVar1[1] + fStack_3c;
    fStack_28 = pfVar1[2] + fStack_38;
    func_0030CCD8__001C0564(uVar3,&fStack_30);
    piVar2 = (int *)(**(code_001C0564 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                              (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
    (**(code_001C0564 **)(*piVar2 + 0x51c))
              (param_1,(int)piVar2 + (int)*(short *)(*piVar2 + 0x518),&fStack_40);
  }
  pfVar1 = (float *)func_0014BB68__001C0564(param_2);
  fVar6 = *(float *)(iVar4 + 0x5c) - pfVar1[2];
  fVar7 = *(float *)(iVar4 + 0x58) - pfVar1[1];
  fVar5 = *(float *)(iVar4 + 0x54) - *pfVar1;
  return sqrtf(fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5) < *(float *)(iVar4 + 0x60);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C0564);
#endif

extern "C" M2C_UNK func_0014BCC8();

extern "C" void func_001C076C(void) {
    func_0014BCC8();
}

extern "C" M2C_UNK func_0014BD54();

extern "C" void func_001C0788(void) {
    func_0014BD54();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.81 */
/* ghidra */
struct code_001C07A4 {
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
extern "C" f32 D_0063155C__001C07A4 __asm__("D_0063155C");
extern "C" void func_0014BD7C__001C07A4(void *, void *, s32, s32, f32) __asm__("func_0014BD7C");
extern "C" void * func_001B364C__001C07A4(void *) __asm__("func_001B364C");
extern "C" void func_001B36C0__001C07A4(void *, s32) __asm__("func_001B36C0");
extern "C" s32 func_001B36E4__001C07A4(void *, void *, f32) __asm__("func_001B36E4");

extern "C" void func_001C07A4(void *param_1,void *param_2,s32 param_3,float param_4) {
  float fVar1;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_a0)[5] = *(int (*)[5])(_frame + 0x0);
  float &fStack_8c = *(float *)(_frame + 0x14);
  float &fStack_88 = *(float *)(_frame + 0x18);
  float &fStack_84 = *(float *)(_frame + 0x1C);
  float &fStack_80 = *(float *)(_frame + 0x20);
  float &fStack_7c = *(float *)(_frame + 0x24);
  float &fStack_78 = *(float *)(_frame + 0x28);
  float &fStack_70 = *(float *)(_frame + 0x30);
  float &fStack_6c = *(float *)(_frame + 0x34);
  float &fStack_68 = *(float *)(_frame + 0x38);
  float &fStack_60 = *(float *)(_frame + 0x40);
  float &fStack_5c = *(float *)(_frame + 0x44);
  float &fStack_58 = *(float *)(_frame + 0x48);
  float &fStack_50 = *(float *)(_frame + 0x50);
  float &fStack_4c = *(float *)(_frame + 0x54);
  float &fStack_48 = *(float *)(_frame + 0x58);
  
  fVar1 = D_0063155C__001C07A4;
  *(u32 *)((int)param_1 + 0x80) = *(u32 *)param_2;
  *(u32 *)((int)param_1 + 0x84) = *(u32 *)((int)param_2 + 4);
  *(u32 *)((int)param_1 + 0x88) = *(u32 *)((int)param_2 + 8);
  *(u32 *)((int)param_1 + 0x8c) = *(u32 *)((int)param_2 + 0xc);
  *(u32 *)((int)param_1 + 0x90) = *(u32 *)((int)param_2 + 0x10);
  *(u32 *)((int)param_1 + 0x94) = *(u32 *)((int)param_2 + 0x14);
  *(u32 *)((int)param_1 + 0x98) = *(u32 *)((int)param_2 + 0x18);
  *(u32 *)((int)param_1 + 0x9c) = *(u32 *)((int)param_2 + 0x1c);
  *(u32 *)((int)param_1 + 0xa0) = *(u32 *)((int)param_2 + 0x20);
  *(u32 *)((int)param_1 + 0xa4) = *(u32 *)((int)param_2 + 0x24);
  *(u32 *)((int)param_1 + 0xa8) = *(u32 *)((int)param_2 + 0x28);
  func_001B364C__001C07A4(aiStack_a0);
  fStack_60 = *(float *)((int)param_1 + 0xa0) * fVar1;
  fStack_5c = *(float *)((int)param_1 + 0xa4) * fVar1;
  fStack_58 = *(float *)((int)param_1 + 0xa8) * fVar1;
  fStack_70 = *(float *)((int)param_1 + 0x94) + fStack_60;
  fStack_6c = *(float *)((int)param_1 + 0x98) + fStack_5c;
  fStack_68 = *(float *)((int)param_1 + 0x9c) + fStack_58;
  func_001B36E4__001C07A4(aiStack_a0,&fStack_70,fVar1);
  if (aiStack_a0[0] == 0) {
    fStack_60 = *(float *)((int)param_1 + 0xa0) * fVar1;
    fStack_58 = *(float *)((int)param_1 + 0xa8) * fVar1;
    fStack_5c = *(float *)((int)param_1 + 0xa4) * fVar1;
    fStack_70 = *(float *)((int)param_1 + 0x94) + fStack_60;
    fStack_68 = *(float *)((int)param_1 + 0x9c) + fStack_58;
    fStack_6c = *(float *)((int)param_1 + 0x98) + fStack_5c;
    func_0014BD7C__001C07A4(param_1,&fStack_70,param_3,0,param_4);
  }
  else {
    fStack_50 = fStack_80 * fVar1;
    fStack_48 = fStack_78 * fVar1;
    fStack_4c = fStack_7c * fVar1;
    fStack_70 = fStack_8c + fStack_50;
    fStack_68 = fStack_84 + fStack_48;
    fStack_6c = fStack_88 + fStack_4c;
    func_0014BD7C__001C07A4(param_1,&fStack_70,param_3,0,param_4);
  }
  func_001B36C0__001C07A4(aiStack_a0,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C07A4);
#endif

extern "C" void func_001C09C0(void) {
}

/* m2c --context */
extern "C" s32 * func_00159608__001C09C8(void *, s32) __asm__("func_00159608");
extern "C" s32 D_005DFC50__001C09C8 __asm__("D_005DFC50");
extern "C" M2C_UNK D_006348B0__001C09C8 __asm__("D_006348B0");

extern "C" s32 *func_001C09C8(void *arg0, s32 arg1) {
    s32 temp_3;

    func_00159608__001C09C8(arg0, 0);
    M2C_SFIELD(arg0, s32 *, 0x28) = 0;
    temp_3 = D_005DFC50__001C09C8 + 1;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_006348B0__001C09C8;
    D_005DFC50__001C09C8 = temp_3;
    M2C_SFIELD(arg0, s32 *, 0x24) = temp_3;
    if (temp_3 == 0) {
        D_005DFC50__001C09C8 = 1;
        M2C_SFIELD(arg0, s32 *, 0x24) = 1;
    }
    M2C_SFIELD(arg0, s32 *, 0x14) = arg1;
    M2C_SFIELD(arg0, s32 *, 0x18) = 0;
    M2C_SFIELD(arg0, s32 *, 0x1C) = 0;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00159650__001C0A44(void *, s32) __asm__("func_00159650");
extern "C" M2C_UNK D_006348B0__001C0A44 __asm__("D_006348B0");

extern "C" void func_001C0A44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006348B0__001C0A44;
    func_00159650__001C0A44(arg0, arg1);
}

struct Unk001C0A6C_0;
struct Unk001C0A6C_0 {
    char pad0[0x18];
    int f18;
    int f1C;
    int f20;
};

extern "C" void func_001C0A6C(Unk001C0A6C_0* a4) {
    a4->f18 = 0;
    a4->f1C = 0;
    a4->f20 = 0;
}

extern "C" void func_001C0A7C(void) {
}

/* m2c --context */
extern "C" void func_00159E28__001C0A84(void *) __asm__("func_00159E28");
extern "C" void func_001C0A84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & ~1);
    func_00159E28__001C0A84(arg0);
}

extern "C" M2C_UNK func_00159E20__001C0AB0(void *) __asm__("func_00159E20");

extern "C" void func_001C0AB0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 1);
    func_00159E20__001C0AB0(arg0);
}

struct B_001C0AD8 { char d[0x10]; };
struct C_001C0AD8 : B_001C0AD8 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12(); virtual s32 isB(); virtual s32 isA(); };
struct N_001C0AD8 : C_001C0AD8 { N_001C0AD8 *parent; };
extern "C" N_001C0AD8 *self_001C0AD8(N_001C0AD8 *) __asm__("func_001C0AD8");
extern "C" N_001C0AD8 *func_001C0AD8(N_001C0AD8 *n) {
    N_001C0AD8 *p = n->parent;
    if (p == 0) return 0;
    if (p->isA()) return n->parent;
    if (n->parent->isB()) return self_001C0AD8(n->parent);
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_0063155C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315F0);
