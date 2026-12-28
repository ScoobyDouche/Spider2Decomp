#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.99 */
/* ghidra */
struct code__0028D180 {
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
extern "C" u8 D_00640C18__0028D180[] __asm__("D_00640C18");
extern "C" s32 func_0013E0E4__0028D180(void *) __asm__("func_0013E0E4");
extern "C" void func_00256AD8__0028D180(void *) __asm__("func_00256AD8");
extern "C" s32 func_00260378__0028D180(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_0028CB44__0028D180() __asm__("func_0028CB44");
extern "C" void func_00303644__0028D180(void *, s32) __asm__("func_00303644");
extern "C" s32 func_00457AB0__0028D180(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0028D180(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0028D180(s32 param_1) {
  int *piVar1;
  s32 lVar2;
  s32 uVar3;
  int iVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  iVar4 = (int)param_1;
  *(u8 *)(iVar4 + 0x1ed1) = 1;
  *(u32 *)(iVar4 + 0x1dd0) = 0;
  func_0028CB44__0028D180();
  *(u32 *)(iVar4 + 0x1dd0) = 0;
  piVar1 = (int *)func_0013E0E4__0028D180(param_1);
  (**(code__0028D180 **)(*piVar1 + 0x474))((int)piVar1 + (int)*(short *)(*piVar1 + 0x470),10);
  (**(code__0028D180 **)(*piVar1 + 0x474))((int)piVar1 + (int)*(short *)(*piVar1 + 0x470),3);
  lVar2 = (**(code__0028D180 **)(*(int *)(iVar4 + 0x150) + 0x21c))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0x150) + 0x218));
  if (lVar2 == 0) {
    (**(code__0028D180 **)(*piVar1 + 0x474))((int)piVar1 + (int)*(short *)(*piVar1 + 0x470),2);
    func_00457AB0__0028D180(auStack_30,(int)D_00640C18__0028D180,0xffffffffffffffff);
    lVar2 = func_00260378__0028D180(param_1,auStack_30,2,0x205,0,0,0,0, 1);
    func_00457DD0__0028D180(auStack_30,2);
    if (lVar2 == 0) {
      *(u32 *)(iVar4 + 0x1df8) = 0;
    }
    else {
      func_00256AD8__0028D180(param_1);
      *(u32 *)(iVar4 + 0x1df8) = 0;
    }
  }
  else {
    *(u32 *)(iVar4 + 0x1df8) = 0;
  }
  *(u8 *)(iVar4 + 0x1ed2) = 0;
  *(u8 *)(iVar4 + 0x1ed1) = 1;
  *(u32 *)(iVar4 + 0x1de4) = 0;
  *(u32 *)(iVar4 + 0x1ddc) = 0;
  *(u32 *)(iVar4 + 0x1de0) = 0;
  uVar3 = (**(code__0028D180 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
  func_00303644__0028D180(uVar3,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D180);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0013E0E4__0028D2D0(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0028BC40__0028D2D0(f32 *, void *, f32, f32, f32, f32) __asm__("func_0028BC40");
extern "C" M2C_UNK func_0028CB44__0028D2D0(void *, f32) __asm__("func_0028CB44");
extern "C" M2C_UNK func_0030AD58__0028D2D0(void *) __asm__("func_0030AD58");

extern "C" void func_0028D2D0(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv10;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = func_0013E0E4__0028D2D0(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028D2D0(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_3 = temp_2_2 + 0x10;
    M2C_FIELD(arg0, s8 *, 0x1ED2) = 1;
    M2C_FIELD(arg0, f32 *, 0x1DD8) = fparg0;
    func_0028BC40__0028D2D0(&spv10.x, arg0 + 0x1DB4, M2C_FIELD(arg0, f32 *, 0x1DD0), M2C_FIELD(temp_2_2, f32 *, 0x10), M2C_FIELD(temp_2_3, f32 *, 4), M2C_FIELD(temp_2_3, f32 *, 8));
    func_0028CB44__0028D2D0(arg0, sqrtf((spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z)));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D2D0);
#endif

extern "C" M2C_UNK func_0028D104();

extern "C" void func_0028D390(void) {
    func_0028D104();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.42 */
/* ghidra */
struct code__0028D3AC {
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
extern "C" u8 D_00640C18__0028D3AC[] __asm__("D_00640C18");
extern "C" float D_006422D0__0028D3AC __asm__("D_006422D0");
extern "C" s32 func_00260378__0028D3AC(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_0028EE40__0028D3AC(void *, s32) __asm__("func_0028EE40");
extern "C" s32 func_00457AB0__0028D3AC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0028D3AC(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0028D3AC(s32 param_1) {
  s32 lVar1;
  int iVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_0028EE40__0028D3AC(param_1,1);
  iVar2 = (int)param_1;
  if (D_006422D0__0028D3AC < *(float *)(iVar2 + 0x14bc)) {
    *(u32 *)(iVar2 + 0x1de0) = 0;
  }
  else {
    lVar1 = (**(code__0028D3AC **)(*(int *)(iVar2 + 0x150) + 0x21c))
                      (iVar2 + *(short *)(*(int *)(iVar2 + 0x150) + 0x218));
    if (lVar1 == 0) {
      func_00457AB0__0028D3AC(auStack_20,(int)D_00640C18__0028D3AC,0xffffffffffffffff);
      func_00260378__0028D3AC(param_1,auStack_20,2,0xa05,0,0,0,0, 1);
      func_00457DD0__0028D3AC(auStack_20,2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D3AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 596/596 seeds, cover 1.00; arm 24/24 states, cover 0.69 */
/* ghidra */
struct code_0028D460 {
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
extern "C" float D_006422D4__0028D460 __asm__("D_006422D4");
extern "C" float D_006422D8__0028D460 __asm__("D_006422D8");
extern "C" float D_006422DC__0028D460 __asm__("D_006422DC");
extern "C" float D_006422E0__0028D460 __asm__("D_006422E0");
extern "C" s32 func_0013E0E4__0028D460(void *) __asm__("func_0013E0E4");
extern "C" void func_0028B890__0028D460(void *, void *, void *) __asm__("func_0028B890");
extern "C" void func_0028B974__0028D460(void *, f32, f32) __asm__("func_0028B974");
extern "C" void func_0028BACC__0028D460(void *, void *, f32) __asm__("func_0028BACC");
extern "C" void * func_0028BC40__0028D460(void *, void *, f32) __asm__("func_0028BC40");
extern "C" s32 func_0028BCC4__0028D460(f32, s32, void *) __asm__("func_0028BCC4");
extern "C" void func_0028C8E8__0028D460(s32) __asm__("func_0028C8E8");
extern "C" void func_0030AD58__0028D460(void *) __asm__("func_0030AD58");
extern "C" void func_004117DC__0028D460(void *, void *, f32) __asm__("func_004117DC");
extern "C" void func_00448F88__0028D460(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A3F0__0028D460(s32, void *) __asm__("func_0044A3F0");

extern "C" s64 func_0028D460(void *param_1,float param_2) {
  void *pvVar1;
  s64 lVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  u8 _sm2f[0x120] __attribute__((aligned(16)));
  float &fStack_120 = *(float *)(_sm2f + 0x0);
  float &fStack_11c = *(float *)(_sm2f + 0x4);
  float &fStack_118 = *(float *)(_sm2f + 0x8);
  float &fStack_110 = *(float *)(_sm2f + 0x10);
  float &fStack_10c = *(float *)(_sm2f + 0x14);
  float &fStack_108 = *(float *)(_sm2f + 0x18);
  float &fStack_100 = *(float *)(_sm2f + 0x20);
  float &fStack_fc = *(float *)(_sm2f + 0x24);
  float &fStack_f8 = *(float *)(_sm2f + 0x28);
  float &fStack_f0 = *(float *)(_sm2f + 0x30);
  float &fStack_ec = *(float *)(_sm2f + 0x34);
  float &fStack_e8 = *(float *)(_sm2f + 0x38);
  float &fStack_d0 = *(float *)(_sm2f + 0x50);
  float &fStack_cc = *(float *)(_sm2f + 0x54);
  float &fStack_c8 = *(float *)(_sm2f + 0x58);
  float &fStack_c0 = *(float *)(_sm2f + 0x60);
  float &fStack_bc = *(float *)(_sm2f + 0x64);
  float &fStack_b8 = *(float *)(_sm2f + 0x68);
  u32 &uStack_b0 = *(u32 *)(_sm2f + 0x70);
  u32 &uStack_ac = *(u32 *)(_sm2f + 0x74);
  u32 &uStack_a8 = *(u32 *)(_sm2f + 0x78);
  u8 (&auStack_a0)[16] = *(u8 (*)[16])(_sm2f + 0x80);
  u32 &uStack_90 = *(u32 *)(_sm2f + 0x90);
  u32 &uStack_8c = *(u32 *)(_sm2f + 0x94);
  u32 &uStack_88 = *(u32 *)(_sm2f + 0x98);
  s64 &lStack_80 = *(s64 *)(_sm2f + 0xA0);
  s64 &uStack_78 = *(s64 *)(_sm2f + 0xA8);
  u8 (&auStack_70)[64] = *(u8 (*)[64])(_sm2f + 0xB0);
  
  lVar2 = ((s32)&D_006422D4__0028D460);
  fVar5 = *(float *)((int)param_1 + 0x148c);
  if (D_006422D4__0028D460 < M2C_ABS(fVar5)) {
    pvVar1 = (void *)((int)param_1 + 0x1db4);
    lVar2 = (s64)(int)pvVar1;
    if (*(float *)((int)param_1 + 0x1df8) < *(float *)((int)param_1 + 0x71c)) {
      fVar4 = param_2 * *(float *)((int)param_1 + 0x718);
      func_0028BC40__0028D460(&fStack_120,pvVar1,*(float *)((int)param_1 + 0x1dd0));
      lVar2 = func_0013E0E4__0028D460(param_1);
      pvVar3 = (void *)lVar2;
      if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) != 0) {
        func_0030AD58__0028D460(pvVar3);
      }
      func_004117DC__0028D460(&fStack_110,(void *)(*(int *)((int)pvVar3 + 0x30) + 0x10),fVar5 * fVar4);
      fStack_d0 = fStack_110 * fStack_120 + fStack_100 * fStack_11c + fStack_f0 * fStack_118;
      fStack_cc = fStack_10c * fStack_120 + fStack_fc * fStack_11c + fStack_ec * fStack_118;
      fStack_c8 = fStack_108 * fStack_120 + fStack_f8 * fStack_11c + fStack_e8 * fStack_118;
      fVar5 = sqrtf(fStack_d0 * fStack_d0 + fStack_cc * fStack_cc + fStack_c8 * fStack_c8);
      fStack_c0 = fStack_d0;
      fStack_bc = fStack_cc;
      fStack_b8 = fStack_c8;
      if (D_006422D8__0028D460 < fVar5) {
        fVar5 = D_006422DC__0028D460 / fVar5;
        fStack_bc = fStack_cc * fVar5;
        fStack_b8 = fStack_c8 * fVar5;
        fStack_c0 = fStack_d0 * fVar5;
        if (D_006422E0__0028D460 < fStack_bc) {
          uStack_b0 = *(u32 *)((int)param_1 + 0x1db4);
          uStack_ac = *(u32 *)((int)param_1 + 0x1db8);
          uStack_a8 = *(u32 *)((int)param_1 + 0x1dbc);
          func_0028BACC__0028D460(pvVar1,&fStack_d0,*(float *)((int)param_1 + 0x1dd0));
          func_0028B890__0028D460(pvVar1,&uStack_b0,(void *)((int)param_1 + 0x1d58));
          func_0028C8E8__0028D460((s64)(int)param_1);
        }
      }
      fVar5 = *(float *)((int)param_1 + 0x1df8) + param_2;
      *(float *)((int)param_1 + 0x1df8) = fVar5;
      if (*(float *)((int)param_1 + 0x71c) <= fVar5) {
        uStack_b0 = *(u32 *)((int)param_1 + 0x1db4);
        uStack_ac = *(u32 *)((int)param_1 + 0x1db8);
        uStack_a8 = *(u32 *)((int)param_1 + 0x1dbc);
        func_0028B974__0028D460(pvVar1,*(float *)((int)param_1 + 0x1dd0),*(float *)((int)param_1 + 0x720));
        func_0028B890__0028D460(pvVar1,&uStack_b0,(void *)((int)param_1 + 0x1d58));
      }
      func_0028BCC4__0028D460(*(float *)((int)param_1 + 0x1dd4),(s64)(int)&uStack_b0,pvVar1);
      func_0028BC40__0028D460(auStack_a0,pvVar1,*(float *)((int)param_1 + 0x1dd4));
      uStack_90 = *(u32 *)((int)param_1 + 0x1eb0);
      uStack_8c = *(u32 *)((int)param_1 + 0x1eb4);
      uStack_88 = *(u32 *)((int)param_1 + 0x1eb8);
      lVar2 = (s64)((int)param_1 + 0x1eb0);
      if (*(char *)((int)param_1 + 0x1ed2) == '\0') {
        *(u32 *)((int)param_1 + 0x1da4) = uStack_b0;
        *(u32 *)((int)param_1 + 0x1da8) = uStack_ac;
        *(u32 *)((int)param_1 + 0x1dac) = uStack_a8;
        func_00448F88__0028D460(auStack_70,auStack_a0,(void *)((int)param_1 + 0x1d58),&uStack_b0);
        func_0044A3F0__0028D460((s64)(int)&lStack_80,auStack_70);
        *(s64 *)((int)param_1 + 0x1d88) = lStack_80;
        *(s64 *)((int)param_1 + 0x1d90) = uStack_78;
        lVar2 = lStack_80;
      }
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D460);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0028D764 {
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
extern "C" u32 D_006422E4__0028D764 __asm__("D_006422E4");
extern "C" s32 func_0013E0E4__0028D764(void *) __asm__("func_0013E0E4");
extern "C" s32 * func_0028BC40__0028D764(void *, void *, f32) __asm__("func_0028BC40");
extern "C" s32 func_0028BCC4__0028D764(void *, void *, f32) __asm__("func_0028BCC4");
extern "C" s32 func_0028D460__0028D764(void *, f32) __asm__("func_0028D460");
extern "C" void func_0030C9E8__0028D764(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00448F88__0028D764(void *, void *, void *, void *) __asm__("func_00448F88");

extern "C" void func_0028D764(void *param_1,float param_2,float param_3) {
  s32 lVar1;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_a0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_9c = *(u32 *)(_frame + 0x4);
  u32 &uStack_98 = *(u32 *)(_frame + 0x8);
  u32 &uStack_94 = *(u32 *)(_frame + 0xC);
  u32 &uStack_90 = *(u32 *)(_frame + 0x10);
  u32 &uStack_8c = *(u32 *)(_frame + 0x14);
  u32 &uStack_88 = *(u32 *)(_frame + 0x18);
  u32 &uStack_84 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x20);
  u32 &uStack_7c = *(u32 *)(_frame + 0x24);
  u32 &uStack_78 = *(u32 *)(_frame + 0x28);
  u32 &uStack_74 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x30);
  u32 &uStack_6c = *(u32 *)(_frame + 0x34);
  u32 &uStack_68 = *(u32 *)(_frame + 0x38);
  u32 &uStack_64 = *(u32 *)(_frame + 0x3C);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x40);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x50);
  
  lVar1 = func_0013E0E4__0028D764(param_1);
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_64 = D_006422E4__0028D764;
  uStack_a0 = D_006422E4__0028D764;
  uStack_90 = 0;
  uStack_8c = D_006422E4__0028D764;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = D_006422E4__0028D764;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  func_0028BC40__0028D764(auStack_60,(void *)((int)param_1 + 0x1db4),*(float *)((int)param_1 + 0x1dd0));
  func_0028BCC4__0028D764(auStack_50,(void *)((int)param_1 + 0x1db4),param_2);
  func_00448F88__0028D764(&uStack_a0,auStack_60,(void *)((int)param_1 + 0x1d58),auStack_50);
  func_0030C9E8__0028D764((void *)lVar1,&uStack_a0);
  func_0028D460__0028D764(param_1,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D764);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 310/310 seeds, cover 0.97 */
/* ghidra */
struct code_0028D874 {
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
extern "C" float D_006830A0__0028D874 __asm__("D_006830A0");
extern "C" u32 D_00683090__0028D874 __asm__("D_00683090");
extern "C" u32 D_006830A8__0028D874 __asm__("D_006830A8");
extern "C" u32 D_006830A4__0028D874 __asm__("D_006830A4");
extern "C" u32 D_00683098__0028D874 __asm__("D_00683098");
extern "C" u32 D_00683094__0028D874 __asm__("D_00683094");
extern "C" float D_006422E8__0028D874 __asm__("D_006422E8");
extern "C" s32 func_0013E0E4__0028D874(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__0028D874(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__0028D874(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0028D874(void *, s32, s32, void *) __asm__("func_003FC2C8");

extern "C" s32 func_0028D874(void *param_1,float param_2) {
  bool bVar1;
  float fVar2;
  int iVar3;
  s32 lVar4;
  int *piVar5;
  u8 _frame[0xE0] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_e0 = *(float *)(_frame + 0x0);
  float &fStack_dc = *(float *)(_frame + 0x4);
  float &fStack_d8 = *(float *)(_frame + 0x8);
  float &fStack_d4 = *(float *)(_frame + 0xC);
  float &fStack_d0 = *(float *)(_frame + 0x10);
  float &fStack_cc = *(float *)(_frame + 0x14);
  float &fStack_c8 = *(float *)(_frame + 0x18);
  u32 &uStack_c4 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_c0 = *(u32 *)(_frame + 0x20);
  u32 &uStack_bc = *(u32 *)(_frame + 0x24);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x28);
  u32 &uStack_b4 = *(u32 *)(_frame + 0x2C);
  float &fStack_b0 = *(float *)(_frame + 0x30);
  u32 &uStack_ac = *(u32 *)(_frame + 0x34);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x38);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x40);
  u32 &uStack_9c = *(u32 *)(_frame + 0x44);
  u32 &uStack_98 = *(u32 *)(_frame + 0x48);
  u32 &uStack_94 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_90 = *(u32 *)(_frame + 0x50);
  u32 &uStack_88 = *(u32 *)(_frame + 0x58);
  u32 &uStack_84 = *(u32 *)(_frame + 0x5C);
  u8 &uStack_80 = *(u8 *)(_frame + 0x60);
  u8 &uStack_7f = *(u8 *)(_frame + 0x61);
  u8 &uStack_7e = *(u8 *)(_frame + 0x62);
  u8 &uStack_7d = *(u8 *)(_frame + 0x63);
  float &fStack_70 = *(float *)(_frame + 0x70);
  float &fStack_6c = *(float *)(_frame + 0x74);
  float &fStack_68 = *(float *)(_frame + 0x78);
  float &fStack_60 = *(float *)(_frame + 0x80);
  float &fStack_5c = *(float *)(_frame + 0x84);
  float &fStack_58 = *(float *)(_frame + 0x88);
  float &fStack_50 = *(float *)(_frame + 0x90);
  float &fStack_4c = *(float *)(_frame + 0x94);
  float &fStack_48 = *(float *)(_frame + 0x98);
  u8 (&auStack_40)[4] = *(u8 (*)[4])(_frame + 0xA0);
  float &fStack_3c = *(float *)(_frame + 0xA4);
  
  lVar4 = func_0013E0E4__0028D874(param_1);
  piVar5 = (int *)lVar4;
  uStack_7d = 0;
  uStack_7e = 0;
  uStack_7f = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_9c = D_00683098__0028D874;
  uStack_a0 = D_00683094__0028D874;
  uStack_a4 = D_00683090__0028D874;
  uStack_a8 = D_006830A8__0028D874;
  uStack_ac = D_006830A4__0028D874;
  fStack_b0 = D_006830A0__0028D874;
  uStack_b4 = D_00683098__0028D874;
  uStack_b8 = D_00683094__0028D874;
  uStack_bc = D_00683090__0028D874;
  uStack_c0 = D_006830A8__0028D874;
  uStack_c4 = D_006830A4__0028D874;
  fStack_c8 = D_006830A0__0028D874;
  fStack_cc = (float)D_006830A8__0028D874;
  fStack_d0 = (float)D_006830A4__0028D874;
  fStack_d4 = D_006830A0__0028D874;
  fStack_d8 = (float)D_006830A8__0028D874;
  fStack_dc = (float)D_006830A4__0028D874;
  fStack_e0 = D_006830A0__0028D874;
  if ((piVar5[2] & 0x10000000U) == 0) {
    iVar3 = piVar5[0xc];
  }
  else {
    func_0030AD58__0028D874(piVar5);
    iVar3 = piVar5[0xc];
  }
  fVar2 = D_006422E8__0028D874;
  fStack_e0 = *(float *)(iVar3 + 0x30);
  fStack_dc = *(float *)(iVar3 + 0x34);
  fStack_d8 = *(float *)(iVar3 + 0x38);
  if ((piVar5[2] & 0x10000000U) != 0) {
    func_0030AD58__0028D874(piVar5);
  }
  iVar3 = piVar5[0xc];
  fStack_50 = *(float *)(iVar3 + 0x10) * fVar2;
  fStack_48 = *(float *)(iVar3 + 0x18) * fVar2;
  fStack_4c = *(float *)(iVar3 + 0x14) * fVar2;
  (**(code_0028D874 **)(*piVar5 + 0x3ac))(auStack_40,(int)piVar5 + (int)*(short *)(*piVar5 + 0x3a8));
  fStack_60 = fStack_3c * fStack_50;
  fStack_5c = fStack_3c * fStack_4c;
  fStack_58 = fStack_3c * fStack_48;
  fStack_d4 = fStack_e0 - fStack_60;
  fStack_d0 = fStack_dc - fStack_5c;
  fStack_cc = fStack_d8 - fStack_58;
  fStack_70 = fStack_d4;
  fStack_6c = fStack_d0;
  fStack_68 = fStack_cc;
  lVar4 = func_003FC2C8__0028D874(&fStack_e0,0x4c03,0,(void *)0x0);
  if (lVar4 == 1) {
    *(u32 *)((int)param_1 + 0x1ddc) = 0;
  }
  else {
    *(float *)((int)param_1 + 0x1ddc) = *(float *)((int)param_1 + 0x1ddc) + param_2;
  }
  bVar1 = *(float *)((int)param_1 + 0x1ddc) < *(float *)((int)param_1 + 0x72c);
  if (bVar1) {
    func_003FC198__0028D874((s32)(int)&fStack_e0);
  }
  else {
    func_003FC198__0028D874((s32)(int)&fStack_e0);
  }
  return (u32)bVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028D874);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0028DAD0(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__0028DAD0(void *) __asm__("func_0030AD58");
extern "C" void func_0028DAD0(void *arg0, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    s32 temp_17;
    s32 var_20;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_4;

    temp_18 = arg0 + 0x1EB0;
    temp_17 = func_0013E0E4__0028DAD0(arg0);
    spv0.x = M2C_FIELD(arg0, f32 *, 0x1EB0);
    spv0.y = M2C_FIELD(temp_18, f32 *, 4);
    spv0.z = M2C_FIELD(temp_18, f32 *, 8);
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028DAD0((void *) temp_17);
    }
    temp_4 = M2C_FIELD(temp_17, void **, 0x30);
    temp_2 = arg0 + 0x1EA4;
    temp_f6 = M2C_FIELD(arg0, f32 *, 0x1EA4);
    var_20 = 0;
    temp_3 = temp_4 + 0x30;
    spv20.x = temp_f6;
    temp_f5 = M2C_FIELD(temp_2, f32 *, 4);
    spv20.y = temp_f5;
    temp_f3 = M2C_FIELD(temp_2, f32 *, 8);
    spv20.z = temp_f3;
    temp_f0 = M2C_FIELD(temp_4, f32 *, 0x30) - temp_f6;
    temp_f2 = M2C_FIELD(temp_3, f32 *, 8) - temp_f3;
    temp_f1 = M2C_FIELD(temp_3, f32 *, 4) - temp_f5;
    spv10.x = temp_f0;
    spv10.z = temp_f2;
    spv10.y = temp_f1;
    if (M2C_FIELD(arg0, f32 *, 0x734) < ((spv0.x * temp_f0) + (spv0.y * temp_f1) + (spv0.z * temp_f2))) {
        spv0.x = M2C_FIELD(arg0, f32 *, 0x1EB0);
        spv0.y = M2C_FIELD(temp_18, f32 *, 4);
        spv0.z = M2C_FIELD(temp_18, f32 *, 8);
        if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
            func_0030AD58__0028DAD0((void *) temp_17);
        }
        temp_2_2 = M2C_FIELD(temp_17, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x20;
        temp_2_4 = arg0 + 0x1D58;
        if (((spv0.x * M2C_FIELD(temp_2_2, f32 *, 0x20)) + (spv0.y * M2C_FIELD(temp_2_3, f32 *, 4)) + (spv0.z * M2C_FIELD(temp_2_3, f32 *, 8))) < M2C_FIELD(arg0, f32 *, 0x730)) {
            temp_f4 = M2C_FIELD(arg0, f32 *, 0x1EB0);
            spv30.x = temp_f4;
            temp_f1_2 = M2C_FIELD(temp_18, f32 *, 4);
            temp_f4_2 = temp_f4 - M2C_FIELD(arg0, f32 *, 0x1D58);
            spv30.y = temp_f1_2;
            temp_f0_2 = M2C_FIELD(temp_18, f32 *, 8);
            spv30.z = temp_f0_2;
            temp_f0_3 = temp_f0_2 - M2C_FIELD(temp_2_4, f32 *, 8);
            temp_f1_3 = temp_f1_2 - M2C_FIELD(temp_2_4, f32 *, 4);
            spv10.x = temp_f4_2;
            spv10.z = temp_f0_3;
            spv10.y = temp_f1_3;
            if (((temp_f4_2 * temp_f4_2) + (temp_f1_3 * temp_f1_3) + (temp_f0_3 * temp_f0_3)) > 0.005f) {
                var_20 = 1;
            }
        }
    }
    if (var_20 != 0) {
        M2C_FIELD(arg0, f32 *, 0x1DE0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1DE0) + fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028DAD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.76 */
extern "C" void *func_0013E0E4__0028DCB8(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0028DAD0__0028DCB8(void *, f32) __asm__("func_0028DAD0");
extern "C" M2C_UNK func_0030AD58__0028DCB8(void *) __asm__("func_0030AD58");
extern "C" s32 func_003FC2C8__0028DCB8(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32) __asm__("func_003FC2C8");

extern "C" s32 func_0028DCB8(void *arg0, s32 *arg1, f32 fparg0) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    M2C_UNK (&sp50)[2] = *(M2C_UNK (*)[2])(_sm2f + 0x50);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    M2C_UNK &sp90 = *(M2C_UNK *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    s32 temp_2_11;
    void *temp_18;
    void *temp_2;
    void *temp_2_10;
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
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;
    void *temp_5;

    temp_2 = func_0013E0E4__0028DCB8(arg0);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028DCB8(temp_2);
    }
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_18 = arg0 + 0x18CC;
    M2C_FIELD(arg0, f32 *, 0x18CC) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    M2C_FIELD(temp_18, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_18, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028DCB8(temp_2);
    }
    temp_2_4 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_5 = temp_2_4 + 0x20;
    temp_f1 = M2C_FIELD(temp_2_4, f32 *, 0x20) * 4.0f;
    temp_f2 = M2C_FIELD(temp_2_5, f32 *, 8) * 4.0f;
    temp_f3 = M2C_FIELD(temp_2_5, f32 *, 4) * 4.0f;
    spv40.x = temp_f1;
    spv40.y = temp_f3;
    spv40.z = temp_f2;
    spv30.x = temp_f1 * 0.6f;
    spv30.y = temp_f3 * 0.6f;
    spv30.z = temp_f2 * 0.6f;
    temp_2_6 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_2_6, void (**)(M2C_UNK *, void *), 0x3AC)(sp50, temp_2 + M2C_FIELD(temp_2_6, s16 *, 0x3A8));
    temp_f0 = sp58 * spv30.x;
    temp_f3_2 = sp58 * spv30.y;
    temp_f2_2 = sp58 * spv30.z;
    spv20.x = temp_f0;
    spv20.y = temp_f3_2;
    spv20.z = temp_f2_2;
    spv10.x = M2C_FIELD(arg0, f32 *, 0x18CC) + temp_f0;
    spv10.y = M2C_FIELD(temp_18, f32 *, 4) + temp_f3_2;
    spv10.z = M2C_FIELD(temp_18, f32 *, 8) + temp_f2_2;
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0028DCB8(temp_2);
    }
    temp_2_7 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_8 = temp_2_7 + 0x10;
    temp_f0_2 = M2C_FIELD(temp_2_7, f32 *, 0x10) * 4.0f;
    temp_f1_2 = M2C_FIELD(temp_2_8, f32 *, 8) * 4.0f;
    temp_f2_3 = M2C_FIELD(temp_2_8, f32 *, 4) * 4.0f;
    spv80.x = temp_f0_2;
    spv80.y = temp_f2_3;
    spv80.z = temp_f1_2;
    spv70.x = temp_f0_2 * 0.39999998f;
    spv70.y = temp_f2_3 * 0.39999998f;
    spv70.z = temp_f1_2 * 0.39999998f;
    temp_2_9 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_2_9, void (**)(M2C_UNK *, void *), 0x3AC)(&sp90, temp_2 + M2C_FIELD(temp_2_9, s16 *, 0x3A8));
    temp_2_10 = arg0 + 0x18D8;
    temp_f0_3 = sp94 * spv70.x;
    temp_f1_3 = sp94 * spv70.y;
    temp_f3_3 = sp94 * spv70.z;
    temp_f2_4 = spv10.x + temp_f0_3;
    spv60.x = temp_f0_3;
    spv60.y = temp_f1_3;
    spv60.z = temp_f3_3;
    temp_f5 = spv10.y + temp_f1_3;
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f2_4;
    sp8 = spv10.z + temp_f3_3;
    M2C_FIELD(temp_2_10, f32 *, 4) = temp_f5;
    M2C_FIELD(temp_2_10, f32 *, 8) = sp8;
    temp_2_11 = func_003FC2C8__0028DCB8(temp_18, 0x4C03, 0, 0, temp_f2_4, temp_f5);
    if (temp_2_11 != 0) {
        func_0028DAD0__0028DCB8(arg0, fparg0);
        temp_2_12 = arg0 + 0x18F0;
        temp_3 = arg0 + 0x1EB0;
        temp_5 = arg0 + 0x18E4;
        M2C_FIELD(arg0, f32 *, 0x1EB0) = (f32) M2C_FIELD(arg0, f32 *, 0x18F0);
        temp_4 = arg0 + 0x1EA4;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_12, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_12, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x1EA4) = (f32) M2C_FIELD(arg0, f32 *, 0x18E4);
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x1EC1) = 1;
    }
    temp_3_2 = M2C_FIELD(temp_2, void **, 0);
    if ((M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x234)(temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230)), s32 *, 0xC) & 0x20) || (temp_3_3 = M2C_FIELD(temp_2, void **, 0), ((M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0x234)(temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x230)), s32 *, 0xC) & 0x40) != 0)) || (temp_2_11 != 0)) {
        if (temp_2_11 != 0) {
            *arg1 = 0;
            goto block_18;
        }
        temp_3_4 = M2C_FIELD(temp_2, void **, 0);
        temp_2_13 = M2C_FIELD(temp_3_4, void *(**)(void *), 0x234)(temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x230));
        temp_3_5 = arg0 + 0x1D58;
        temp_f6 = M2C_FIELD(temp_2_13, f32 *, 0x5C);
        temp_2_14 = temp_2_13 + 0x5C;
        temp_f3_4 = temp_f6 - M2C_FIELD(arg0, f32 *, 0x1D58);
        temp_f5_2 = M2C_FIELD(temp_2_14, f32 *, 4);
        temp_f0_4 = M2C_FIELD(temp_2_14, f32 *, 8);
        sp8 = temp_f0_4;
        temp_f0_5 = temp_f0_4 - M2C_FIELD(temp_3_5, f32 *, 8);
        temp_f1_4 = temp_f5_2 - M2C_FIELD(temp_3_5, f32 *, 4);
        spv10.x = temp_f3_4;
        spv10.y = temp_f1_4;
        spv10.z = temp_f0_5;
        if (((temp_f3_4 * temp_f3_4) + (temp_f1_4 * temp_f1_4) + (temp_f0_5 * temp_f0_5)) > 0.01f) {
            M2C_FIELD(arg0, f32 *, 0x1EB0) = temp_f6;
            temp_3_6 = arg0 + 0x1EB0;
            M2C_FIELD(temp_3_6, f32 *, 4) = temp_f5_2;
            M2C_FIELD(temp_3_6, f32 *, 8) = sp8;
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0028DCB8(temp_2);
            }
            temp_2_15 = M2C_FIELD(temp_2, void **, 0x30);
            temp_3_7 = arg0 + 0x1EA4;
            M2C_FIELD(arg0, f32 *, 0x1EA4) = (f32) M2C_FIELD(temp_2_15, f32 *, 0x30);
            temp_2_16 = temp_2_15 + 0x30;
            M2C_FIELD(temp_3_7, f32 *, 4) = (f32) M2C_FIELD(temp_2_16, f32 *, 4);
            M2C_FIELD(temp_3_7, f32 *, 8) = (f32) M2C_FIELD(temp_2_16, f32 *, 8);
            M2C_FIELD(arg0, s8 *, 0x1EC1) = 1;
            *arg1 = 1;
block_18:
            return 1;
        }
        goto block_19;
    }
block_19:
    *arg1 = 0;
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028DCB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 295/295 seeds, cover 0.96; arm 24/24 states, cover 0.72 (drafted by LLM) */
extern "C" void func_0030AD58__0028E0C8(void *) __asm__("func_0030AD58");
extern "C" void func_0030C9E8__0028E0C8(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00448F88__0028E0C8(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" u8 D_00683080__0028E0C8[] __asm__("D_00683080");
extern "C" f32 D_00642300__0028E0C8[] __asm__("D_00642300");

extern "C" void func_0028E0C8(u8 *obj)
{
    f32 frame[24];
    u8 *p;
    f32 x, y, z, dot;

    if (*(s32 *)(obj + 0x8) & 0x10000000)
        func_0030AD58__0028E0C8(obj);

    p = *(u8 **)(obj + 0x30);
    x = -*(f32 *)(p + 0x10);
    y = -*(f32 *)(p + 0x14);
    z = -*(f32 *)(p + 0x18);

    frame[2] = z;
    dot = x * *(f32 *)(D_00683080__0028E0C8 + 0x0)
        + y * *(f32 *)(D_00683080__0028E0C8 + 0x4)
        + z * *(f32 *)(D_00683080__0028E0C8 + 0x8);
    frame[0] = x;
    if (dot < 0.0f)
        dot = -dot;
    frame[1] = y;

    if (D_00642300__0028E0C8[0] < dot) {
        if (*(s32 *)(obj + 0x8) & 0x10000000)
            func_0030AD58__0028E0C8(obj);

        p = *(u8 **)(obj + 0x30);
        x = -*(f32 *)(p + 0x20);
        y = -*(f32 *)(p + 0x24);
        z = -*(f32 *)(p + 0x28);

        frame[0] = x;
        frame[4] = x;
        frame[2] = z;
        frame[1] = y;
        frame[5] = y;
        frame[6] = z;
    }

    if (*(s32 *)(obj + 0x8) & 0x10000000)
        func_0030AD58__0028E0C8(obj);

    p = *(u8 **)(obj + 0x30);
    func_00448F88__0028E0C8(frame + 8, frame, D_00683080__0028E0C8, p + 0x30);
    func_0030C9E8__0028E0C8(obj, frame + 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028E0C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 461/461 seeds, cover 0.82; arm 73/73 states, cover 0.82 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__0028E210(void *) __asm__("func_0013E0E4");
extern "C" f32 func_00256218__0028E210(f32, void *) __asm__("func_00256218");
extern "C" s32 func_002562C4__0028E210(void *, void *, void *, s32, f32) __asm__("func_002562C4");
extern "C" u8 *func_00257554__0028E210(void *) __asm__("func_00257554");
extern "C" s32 func_00260378__0028E210(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" s32 func_0028B2B8__0028E210(void *) __asm__("func_0028B2B8");
extern "C" void *func_0028BC40__0028E210(void *, void *, f32) __asm__("func_0028BC40");
extern "C" void func_0028C81C__0028E210(void *) __asm__("func_0028C81C");
extern "C" void func_0028E0C8__0028E210(void *) __asm__("func_0028E0C8");
extern "C" void func_0028EE40__0028E210(void *, s32) __asm__("func_0028EE40");
extern "C" void func_00302A60__0028E210(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_0030AD58__0028E210(void *) __asm__("func_0030AD58");
extern "C" s32 func_00457AB0__0028E210(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0028E210(void *, s32) __asm__("func_00457DD0");
extern "C" f32 D_005E0B28__0028E210 __asm__("D_005E0B28");
extern "C" s32 D_005E0B2C__0028E210 __asm__("D_005E0B2C");
extern "C" u8 D_00642308__0028E210[] __asm__("D_00642308");
extern "C" u8 D_00642328__0028E210[] __asm__("D_00642328");
extern "C" f32 D_00642348__0028E210 __asm__("D_00642348");
extern "C" f32 D_0064234C__0028E210 __asm__("D_0064234C");
extern "C" f32 D_00642350__0028E210 __asm__("D_00642350");
extern "C" f32 D_00642354__0028E210 __asm__("D_00642354");
extern "C" f32 D_00642358__0028E210 __asm__("D_00642358");
extern "C" f32 D_0064235C__0028E210 __asm__("D_0064235C");
extern "C" f32 D_00643740__0028E210[] __asm__("D_00643740");
extern "C" f32 D_00643790__0028E210[] __asm__("D_00643790");
extern "C" f32 D_006437A0__0028E210[] __asm__("D_006437A0");
extern "C" f32 D_006437B0__0028E210[] __asm__("D_006437B0");
extern "C" f32 D_006437D0__0028E210[] __asm__("D_006437D0");
extern "C" f32 D_006437E0__0028E210[] __asm__("D_006437E0");
extern "C" f32 D_006437F0__0028E210[] __asm__("D_006437F0");
extern "C" f32 D_00643800__0028E210[] __asm__("D_00643800");
extern "C" f32 D_00643810__0028E210[] __asm__("D_00643810");
extern "C" f32 D_00643820__0028E210[] __asm__("D_00643820");
extern "C" f32 D_00643830__0028E210[] __asm__("D_00643830");
extern "C" f32 D_00682F78__0028E210 __asm__("D_00682F78");
extern "C" u8 D_00683080__0028E210[] __asm__("D_00683080");

extern "C" void func_0028E210(u8 *self, s32 flag, f32 unused, f32 amount)
{
    f32 frame[60];
    u8 *sp = (u8 *)frame;
    u8 *obj;
    u8 *basis;
    u8 *normal = self + 0x1D58;
    u8 *params = self + 0x754;
    u8 *entry;
    u8 *other;
    u8 *vt;
    u8 *target;
    u8 *name;
    s32 mode = 4;
    s32 right;
    s32 high;
    s32 i;
    f32 x, y, z;
    f32 nx, ny, nz;
    f32 bx, by, bz;
    f32 epsilon, one, half;
    f32 vertical, length, squared, inv;
    f32 blend, scale;
    f32 delta, positive, factor;
    f32 dx, dy, dz;
    f32 ax, ay, az;
    f32 vx, vy, vz;
    f32 limit = *(f32 *)(self + 0x758);

    if (limit < amount)
        amount = limit;

    if (!(*(s16 *)(self + 0x1676) & 0x10) &&
        (*(u16 *)(self + 0x1676) & 1)) {
        f32 value = D_00642348__0028E210;
        *(f32 *)(self + 0x1E48) = value;
        D_005E0B28__0028E210 = value;
    }

    obj = func_0013E0E4__0028E210(self);
    func_0028C81C__0028E210(self);

    if (flag)
        mode = 6;

    if (*(s32 *)(obj + 8) & 0x10000000)
        func_0030AD58__0028E210(obj);

    basis = *(u8 **)(obj + 0x30) + 0x20;
    nx = *(f32 *)(normal + 0);
    ny = *(f32 *)(normal + 4);
    nz = *(f32 *)(normal + 8);
    bx = *(f32 *)(basis + 0);
    by = *(f32 *)(basis + 4);
    bz = *(f32 *)(basis + 8);

    z = nx * by - ny * bx;
    x = ny * bz - nz * by;
    y = nz * bx - nx * bz;

    *(f32 *)(sp + 0x18) = z;
    *(f32 *)(sp + 0x28) = z;
    *(f32 *)(sp + 0x10) = x;
    *(f32 *)(sp + 0x20) = x;
    *(f32 *)(sp + 0x14) = y;
    *(f32 *)(sp + 0x24) = y;

    right = y < 0.0f;
    func_0028EE40__0028E210(self, 5);

    epsilon = D_0064234C__0028E210;
    func_002562C4__0028E210(sp + 0x10, params, self, mode, amount);

    vertical = *(f32 *)(sp + 0x14);
    x = *(f32 *)(sp + 0x10);
    *(f32 *)(sp + 0x14) = 0.0f;
    y = *(f32 *)(sp + 0x14);
    z = *(f32 *)(sp + 0x18);
    squared = (x * x + y * y) + z * z;

    if (epsilon < squared) {
        inv = EE_RSQRT(D_00642350__0028E210, squared);
        *(f32 *)(sp + 0x10) = x * inv;
        *(f32 *)(sp + 0x14) = y * inv;
        *(f32 *)(sp + 0x18) = z * inv;
    }

    one = D_00642350__0028E210;
    blend = func_00256218__0028E210(amount, params);
    entry = self + mode * 0x14;
    scale = ((one - blend) * *(f32 *)(entry + 0x78C) +
             blend * *(f32 *)(entry + 0x794)) * D_00642354__0028E210;

    x = *(f32 *)(sp + 0x10) * scale;
    y = *(f32 *)(sp + 0x14) * scale;
    z = *(f32 *)(sp + 0x18) * scale;
    *(f32 *)(sp + 0x10) = x;
    *(f32 *)(sp + 0x14) = y;
    *(f32 *)(sp + 0x18) = z;

    length = EE_SQRT((x * x + y * y) + z * z);
    func_0028BC40__0028E210(sp + 0x30, self + 0x1DB4, *(f32 *)(self + 0x1DD0));

    x = *(f32 *)(sp + 0x30);
    y = *(f32 *)(sp + 0x34);
    z = *(f32 *)(sp + 0x38);
    squared = (x * x + y * y) + z * z;
    *(f32 *)(sp + 0x40) = x;
    *(f32 *)(sp + 0x44) = y;
    *(f32 *)(sp + 0x48) = z;

    if (epsilon < squared) {
        inv = EE_RSQRT(one, squared);
        *(f32 *)(sp + 0x38) = z * inv;
        *(f32 *)(sp + 0x30) = x * inv;
        *(f32 *)(sp + 0x34) = y * inv;
    }

    half = D_00642358__0028E210;
    other = func_0013E0E4__0028E210(self);
    vt = *(u8 **)other;
    target = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
        other + *(s16 *)(vt + 0x230));

    x = *(f32 *)(D_00683080__0028E210 + 0);
    y = *(f32 *)(D_00683080__0028E210 + 4);
    z = *(f32 *)(D_00683080__0028E210 + 8);
    *(f32 *)(sp + 0x54) = y * half;
    *(f32 *)(sp + 0x50) = x * half;
    *(f32 *)(sp + 0x58) = z * half;
    func_00302A60__0028E210(target, sp + 0x50, 0);

    y = *(f32 *)(sp + 0x34);
    if (mode == 6) {
        bx = vertical * *(f32 *)(D_00683080__0028E210 + 0);
        by = vertical * *(f32 *)(D_00683080__0028E210 + 4);
        bz = vertical * *(f32 *)(D_00683080__0028E210 + 8);
        nx = length * *(f32 *)(normal + 0);
        ny = length * *(f32 *)(normal + 4);
        nz = length * *(f32 *)(normal + 8);

        *(f32 *)(sp + 0x70) = bx;
        *(f32 *)(sp + 0x78) = bz;
        *(f32 *)(sp + 0x74) = by;
        *(f32 *)(sp + 0x80) = nx;
        *(f32 *)(sp + 0x84) = ny;
        *(f32 *)(sp + 0x88) = nz;

        vx = bx + nx;
        vy = by + ny;
        vz = bz + nz;
    } else {
        f32 upFactor = y + one;
        f32 launchFactor = length + one;
        f32 normalFactor = D_0064235C__0028E210;

        bx = vertical * *(f32 *)(D_00683080__0028E210 + 0);
        by = vertical * *(f32 *)(D_00683080__0028E210 + 4);
        bz = vertical * *(f32 *)(D_00683080__0028E210 + 8);
        nx = *(f32 *)(normal + 0) * normalFactor;
        ny = *(f32 *)(normal + 4) * normalFactor;
        nz = *(f32 *)(normal + 8) * normalFactor;
        dx = launchFactor * *(f32 *)(sp + 0x30);
        dy = launchFactor * y;
        dz = launchFactor * *(f32 *)(sp + 0x38);

        *(f32 *)(sp + 0xD0) = bx;
        *(f32 *)(sp + 0xD4) = by;
        *(f32 *)(sp + 0xD8) = bz;
        *(f32 *)(sp + 0x90) = nx;
        *(f32 *)(sp + 0x94) = ny;
        *(f32 *)(sp + 0x98) = nz;
        *(f32 *)(sp + 0xA0) = dx;
        *(f32 *)(sp + 0xA4) = dy;
        *(f32 *)(sp + 0xA8) = dz;

        ax = upFactor * bx;
        ay = upFactor * by;
        az = upFactor * bz;
        *(f32 *)(sp + 0xC0) = ax;
        *(f32 *)(sp + 0xC4) = ay;
        *(f32 *)(sp + 0xC8) = az;

        x = nx + dx;
        y = ny + dy;
        z = nz + dz;
        *(f32 *)(sp + 0x70) = x;
        *(f32 *)(sp + 0x74) = y;
        *(f32 *)(sp + 0x78) = z;

        ax = ax * half;
        ay = ay * half;
        az = az * half;
        *(f32 *)(sp + 0xB0) = ax;
        *(f32 *)(sp + 0xB4) = ay;
        *(f32 *)(sp + 0xB8) = az;

        vx = x + ax;
        vy = y + ay;
        vz = z + az;
    }

    *(f32 *)(sp + 0x50) = vx;
    *(f32 *)(sp + 0x54) = vy;
    *(f32 *)(sp + 0x58) = vz;
    *(f32 *)(sp + 0x60) = vx;
    *(f32 *)(sp + 0x64) = vy;
    *(f32 *)(sp + 0x68) = vz;

    limit = *(f32 *)(self + 0x1AE8);
    if (vy < limit) {
        vy = limit;
        *(f32 *)(sp + 0x54) = vy;
    }

    delta = amount - *(f32 *)(self + 0x754);
    scale = *(f32 *)(self + 0x1AE4);
    *(s32 *)(sp + 0x44) = 0;
    dz = scale * *(f32 *)(sp + 0x48);
    dx = scale * *(f32 *)(sp + 0x40);
    *(f32 *)(sp + 0xE0) = delta;
    *(f32 *)(sp + 0x74) = 0.0f;
    *(f32 *)(sp + 0xE4) = 0.0f;
    *(f32 *)(sp + 0x70) = dx;
    *(f32 *)(sp + 0x78) = dz;

    positive = delta < 0.0f ? 0.0f : delta;
    factor = positive + D_00642350__0028E210;
    scale = *(f32 *)(self + 0x1AE0);
    nz = scale * *(f32 *)(normal + 8);
    nx = scale * *(f32 *)(normal + 0);
    ny = scale * *(f32 *)(normal + 4);

    dz = factor * dz;
    dx = factor * dx;
    vz = vz + dz;
    vx = vx + dx;
    *(f32 *)(sp + 0x64) = 0.0f;
    *(f32 *)(sp + 0x68) = dz;
    *(f32 *)(sp + 0x60) = dx;
    *(f32 *)(sp + 0x70) = nx;
    *(f32 *)(sp + 0x58) = vz;
    *(f32 *)(sp + 0x74) = ny;
    *(f32 *)(sp + 0x78) = nz;
    *(f32 *)(sp + 0xE8) = delta;
    *(f32 *)(sp + 0x50) = vx;
    *(f32 *)(sp + 0xEC) = 0.0f;

    positive = delta < 0.0f ? 0.0f : delta;
    az = positive * nz;
    ax = positive * nx;
    ay = positive * ny;
    vz = vz + az;
    vx = vx + ax;
    vy = vy + ay;

    *(f32 *)(sp + 0x68) = az;
    *(f32 *)(sp + 0x58) = vz;
    *(f32 *)(sp + 0x64) = ay;
    *(f32 *)(sp + 0x60) = ax;
    *(f32 *)(self + 0x1D1C) = vx;
    *(f32 *)(sp + 0x50) = vx;
    *(f32 *)(sp + 0x54) = vy;
    *(f32 *)(self + 0x1D20) = vy;
    *(f32 *)(self + 0x1D24) = vz;
    *(u8 *)(self + 0x1EC3) = 1;
    *(s32 *)(self + 0x1DE8) = mode;

    if (!D_005E0B2C__0028E210) {
        f32 a[4], b[4], c[4], d[4], e[4], f[4];
        f32 g[4], h[4], j[4], k[4], m[4];
        f32 result[4];

        for (i = 0; i < 4; ++i) {
            a[i] = D_006437A0__0028E210[i];
            b[i] = D_00643740__0028E210[i];
            c[i] = D_00643790__0028E210[i];
            d[i] = D_006437B0__0028E210[i];
            e[i] = D_006437D0__0028E210[i];
            f[i] = D_006437E0__0028E210[i];
            g[i] = D_006437F0__0028E210[i];
            h[i] = D_00643800__0028E210[i];
            j[i] = D_00643810__0028E210[i];
            k[i] = D_00643820__0028E210[i];
            m[i] = D_00643830__0028E210[i];
        }

        D_005E0B2C__0028E210 = 1;

        for (i = 0; i < 4; ++i) {
            union {
                f32 value;
                u32 bits;
            } absolute;
            f32 t = a[i] - 60.0f;
            f32 acc = t * b[i];
            f32 t2, t3, t4, t5, t7, t9;

            acc = acc - c[i] * d[i];
            acc = acc + c[i] * d[i];
            acc = acc - t * b[i];
            absolute.value = acc - c[i] * e[i];
            absolute.bits &= 0x7FFFFFFF;
            t = absolute.value - f[i];

            t2 = t * t;
            t4 = t2 * t2;
            t3 = t * t2;
            t5 = t * t4;
            t7 = t3 * t4;
            t9 = t5 * t4;

            acc = t9 * m[i];
            acc = acc + t7 * k[i];
            acc = acc + t5 * j[i];
            acc = acc + t3 * h[i];
            result[i] = acc + t * g[i];
        }

        D_00682F78__0028E210 = result[0];
    }

    high = D_00682F78__0028E210 < *(f32 *)(sp + 0x34);

    if (flag || (func_0028B2B8__0028E210(self) && high))
        func_0028E0C8__0028E210(obj);

    if (!high && func_0028B2B8__0028E210(self) && !flag)
        name = right ? D_00642308__0028E210 : D_00642328__0028E210;
    else
        name = func_00257554__0028E210(self);

    func_00457AB0__0028E210(sp + 0x60, name, -1);
    func_00260378__0028E210(self, sp + 0x60, 3, 0xA09, 0, 0, 0, 0, 1);
    func_00457DD0__0028E210(sp + 0x60, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0028D180", func_0028E210);
#endif
