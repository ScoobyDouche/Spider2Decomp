#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: a float was read through an int type (value converted); bits kept now (cvt_lint.py) */
/* equivalent: eq 19/19 seeds, cover 0.99 */
/* ghidra */
struct code_0029D4A0 {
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
extern "C" u8 D_006406A0__0029D4A0[] __asm__("D_006406A0");
extern "C" u8 D_00642900__0029D4A0[] __asm__("D_00642900");
extern "C" u8 D_00642910__0029D4A0[] __asm__("D_00642910");
extern "C" u8 D_00642EE0__0029D4A0[] __asm__("D_00642EE0");
extern "C" u8 D_00642EF0__0029D4A0[] __asm__("D_00642EF0");
extern "C" float D_006830A0__0029D4A0 __asm__("D_006830A0");
extern "C" u32 D_00683090__0029D4A0 __asm__("D_00683090");
extern "C" u32 D_006830A8__0029D4A0 __asm__("D_006830A8");
extern "C" u32 D_006830A4__0029D4A0 __asm__("D_006830A4");
extern "C" u32 D_00683098__0029D4A0 __asm__("D_00683098");
extern "C" u32 D_00683094__0029D4A0 __asm__("D_00683094");
extern "C" float D_00642F00__0029D4A0 __asm__("D_00642F00");
extern "C" float D_00642F04__0029D4A0 __asm__("D_00642F04");
extern "C" float D_00642F08__0029D4A0 __asm__("D_00642F08");
extern "C" float D_00642F0C__0029D4A0 __asm__("D_00642F0C");
extern "C" float D_00683088__0029D4A0 __asm__("D_00683088");
extern "C" float D_00683080__0029D4A0 __asm__("D_00683080");
extern "C" float D_00642F10__0029D4A0 __asm__("D_00642F10");
extern "C" float D_00683084__0029D4A0 __asm__("D_00683084");
extern "C" s32 func_0013E0E4__0029D4A0(void *) __asm__("func_0013E0E4");
extern "C" void func_0029D144__0029D4A0(void *, s32, s32) __asm__("func_0029D144");
extern "C" void func_0030AD58__0029D4A0(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__0029D4A0(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0029D4A0(void *, s32, s32, void *) __asm__("func_003FC2C8");

extern "C" void func_0029D4A0(void *param_1) {
  bool bVar1;
  int iVar2;
  s32 lVar3;
  void *pvVar4;
  float fVar5;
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
  float &fStack_40 = *(float *)(_frame + 0xA0);
  float &fStack_3c = *(float *)(_frame + 0xA4);
  float &fStack_38 = *(float *)(_frame + 0xA8);
  
  uStack_7d = 0;
  uStack_7e = 0;
  uStack_7f = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_9c = D_00683098__0029D4A0;
  uStack_a0 = D_00683094__0029D4A0;
  uStack_a4 = D_00683090__0029D4A0;
  uStack_a8 = D_006830A8__0029D4A0;
  uStack_ac = D_006830A4__0029D4A0;
  fStack_b0 = D_006830A0__0029D4A0;
  uStack_b4 = D_00683098__0029D4A0;
  uStack_b8 = D_00683094__0029D4A0;
  uStack_bc = D_00683090__0029D4A0;
  uStack_c0 = D_006830A8__0029D4A0;
  uStack_c4 = D_006830A4__0029D4A0;
  fStack_c8 = D_006830A0__0029D4A0;
  fStack_cc = *(float *)&D_006830A8__0029D4A0;
  fStack_d0 = *(float *)&D_006830A4__0029D4A0;
  fStack_d4 = D_006830A0__0029D4A0;
  fStack_d8 = *(float *)&D_006830A8__0029D4A0;
  fStack_dc = *(float *)&D_006830A4__0029D4A0;
  fStack_e0 = D_006830A0__0029D4A0;
  lVar3 = func_0013E0E4__0029D4A0(param_1);
  pvVar4 = (void *)lVar3;
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
    iVar2 = *(int *)((int)pvVar4 + 0x30);
  }
  else {
    func_0030AD58__0029D4A0(pvVar4);
    iVar2 = *(int *)((int)pvVar4 + 0x30);
  }
  fStack_70 = *(float *)(iVar2 + 0x20);
  fStack_68 = *(float *)(iVar2 + 0x28);
  fVar5 = fStack_68 * fStack_68 + fStack_70 * fStack_70;
  fStack_6c = 0.0f;
  if (D_00642F00__0029D4A0 < fVar5) {
    fVar5 = D_00642F04__0029D4A0 / sqrtf(fVar5);
    fStack_68 = fStack_68 * fVar5;
    fStack_70 = fStack_70 * fVar5;
  }
  bVar1 = sqrtf(*(float *)((int)param_1 + 0x1a20) * *(float *)((int)param_1 + 0x1a20) +
               *(float *)((int)param_1 + 0x1a1c) * *(float *)((int)param_1 + 0x1a1c) +
               *(float *)((int)param_1 + 0x1a18) * *(float *)((int)param_1 + 0x1a18)) <=
          D_00642F08__0029D4A0;
  lVar3 = func_0013E0E4__0029D4A0(param_1);
  pvVar4 = (void *)lVar3;
  if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) != 0) {
    func_0030AD58__0029D4A0(pvVar4);
  }
  fStack_50 = fStack_70 * D_00642F0C__0029D4A0;
  iVar2 = *(int *)((int)pvVar4 + 0x30);
  fStack_4c = fStack_6c * D_00642F0C__0029D4A0;
  fStack_48 = fStack_68 * D_00642F0C__0029D4A0;
  fStack_38 = D_00683088__0029D4A0 * D_00642F10__0029D4A0;
  fStack_e0 = *(float *)(iVar2 + 0x30) + fStack_50;
  fStack_dc = *(float *)(iVar2 + 0x34) + fStack_4c;
  fStack_d8 = *(float *)(iVar2 + 0x38) + fStack_48;
  fStack_40 = D_00683080__0029D4A0 * D_00642F10__0029D4A0;
  fStack_3c = D_00683084__0029D4A0 * D_00642F10__0029D4A0;
  fStack_cc = fStack_d8 - fStack_38;
  fStack_d4 = fStack_e0 - fStack_40;
  fStack_d0 = fStack_dc - fStack_3c;
  fStack_60 = fStack_d4;
  fStack_5c = fStack_d0;
  fStack_58 = fStack_cc;
  lVar3 = func_003FC2C8__0029D4A0(&fStack_e0,0x4003,0,(void *)0x0);
  if (lVar3 == 0) {
    if (bVar1) {
      func_0029D144__0029D4A0(param_1,(int)D_00642910__0029D4A0,(int)D_00642900__0029D4A0);
      goto LAB_0029d7a8;
    }
  }
  else if (bVar1) {
    func_0029D144__0029D4A0(param_1,(int)D_00642EE0__0029D4A0,(int)D_00642EF0__0029D4A0);
    goto LAB_0029d7a8;
  }
  func_0029D144__0029D4A0(param_1,(int)D_006406A0__0029D4A0,(int)D_006406A0__0029D4A0);
LAB_0029d7a8:
  func_003FC198__0029D4A0((s32)(int)&fStack_e0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029D4A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.98 */
extern "C" s32 func_0013E0E4__0029D7CC(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E0F0__0029D7CC(void *) __asm__("func_0013E0F0");
extern "C" void *func_0013E174__0029D7CC(void *) __asm__("func_0013E174");
extern "C" s32 func_00256BA0__0029D7CC(void *, s32) __asm__("func_00256BA0");
extern "C" M2C_UNK func_0026033C__0029D7CC(void *, M2C_UNK) __asm__("func_0026033C");
extern "C" M2C_UNK func_0030C9E8__0029D7CC(s32, M2C_UNK *) __asm__("func_0030C9E8");
extern "C" M2C_UNK func_0030CCD8__0029D7CC(s32, void *) __asm__("func_0030CCD8");
extern "C" M2C_UNK func_003FD0FC__0029D7CC(void *, f32) __asm__("func_003FD0FC");
extern "C" M2C_UNK func_00448F88__0029D7CC(M2C_UNK *, f32 *, s32, void *) __asm__("func_00448F88");

extern "C" void func_0029D7CC(void *arg0, f32 fparg0) {
    u8 _sm2f[0x90] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    M2C_UNK &sp50 = *(M2C_UNK *)(_sm2f + 0x50);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;
    s32 temp_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg0, s8 *, 0x1ECC) != 0) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x1E00) + fparg0;
        M2C_FIELD(arg0, f32 *, 0x1E00) = temp_f0;
        if (temp_f0 < 0.4f) {
            temp_2 = arg0 + 0x1E2C;
            temp_16 = arg0 + 0x1E64;
            temp_f21 = temp_f0 * 2.5f;
            temp_f20 = 1.0f - temp_f21;
            temp_3 = arg0 + 0x1E58;
            temp_f4 = temp_f20 * M2C_FIELD(arg0, f32 *, 0x1E2C);
            temp_f7 = temp_f20 * M2C_FIELD(temp_2, f32 *, 4);
            temp_f6 = temp_f20 * M2C_FIELD(temp_2, f32 *, 8);
            temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x1E64) * 0.47f;
            sp10 = temp_f4;
            sp14 = temp_f7;
            sp18 = temp_f6;
            temp_f5 = M2C_FIELD(arg0, f32 *, 0x1E58) + temp_f0_2;
            temp_f3 = M2C_FIELD(temp_16, f32 *, 4) * 0.47f;
            temp_f1 = M2C_FIELD(temp_16, f32 *, 8) * 0.47f;
            sp40 = temp_f0_2;
            temp_f8 = temp_f21 * temp_f5;
            sp44 = temp_f3;
            sp48 = temp_f1;
            temp_f0_3 = M2C_FIELD(temp_3, f32 *, 8) + temp_f1;
            temp_f2 = M2C_FIELD(temp_3, f32 *, 4) + temp_f3;
            sp30 = temp_f5;
            temp_f1_2 = temp_f21 * temp_f0_3;
            temp_f3_2 = temp_f21 * temp_f2;
            sp0 = temp_f4 + temp_f8;
            sp38 = temp_f0_3;
            sp34 = temp_f2;
            sp28 = temp_f1_2;
            sp24 = temp_f3_2;
            sp8 = temp_f6 + temp_f1_2;
            sp20 = temp_f8;
            sp4 = temp_f7 + temp_f3_2;
            sp4 = M2C_FIELD(func_0013E174__0029D7CC(arg0), f32 *, 4);
            temp_f0_4 = temp_f20 * M2C_FIELD(arg0, f32 *, 0x1E20);
            temp_2_2 = arg0 + 0x1E20;
            temp_f2_2 = temp_f20 * M2C_FIELD(temp_2_2, f32 *, 8);
            temp_f6_2 = M2C_FIELD(arg0, f32 *, 0x1E64);
            sp20 = temp_f0_4;
            temp_f20_2 = temp_f20 * M2C_FIELD(temp_2_2, f32 *, 4);
            sp28 = temp_f2_2;
            temp_f4_2 = temp_f21 * temp_f6_2;
            sp24 = temp_f20_2;
            temp_f1_3 = temp_f21 * M2C_FIELD(temp_16, f32 *, 4);
            temp_f0_5 = temp_f0_4 - temp_f4_2;
            sp30 = temp_f4_2;
            temp_f21_2 = temp_f21 * M2C_FIELD(temp_16, f32 *, 8);
            temp_f20_3 = temp_f20_2 - temp_f1_3;
            sp10 = temp_f0_5;
            temp_f2_3 = temp_f2_2 - temp_f21_2;
            sp34 = temp_f1_3;
            sp38 = temp_f21_2;
            sp14 = temp_f20_3;
            sp18 = temp_f2_3;
            if (sqrtf((temp_f0_5 * temp_f0_5) + (temp_f20_3 * temp_f20_3) + (temp_f2_3 * temp_f2_3)) < 0.01f) {
                sp10 = temp_f6_2;
                sp14 = M2C_FIELD(temp_16, f32 *, 4);
                sp18 = M2C_FIELD(temp_16, f32 *, 8);
            }
            func_00448F88__0029D7CC(&sp50, &sp10, func_0013E0F0__0029D7CC(arg0) + 0x10, sp);
            func_0030C9E8__0029D7CC(func_0013E0E4__0029D7CC(arg0), &sp50);
        } else {
            temp_16_2 = arg0 + 0x1E64;
            temp_4 = func_0013E0E4__0029D7CC(arg0);
            temp_3_2 = arg0 + 0x1E58;
            temp_f0_6 = M2C_FIELD(arg0, f32 *, 0x1E64) * 0.47f;
            temp_f3_3 = M2C_FIELD(temp_16_2, f32 *, 8) * 0.47f;
            temp_f4_3 = M2C_FIELD(temp_16_2, f32 *, 4) * 0.47f;
            sp18 = temp_f3_3;
            sp10 = temp_f0_6;
            sp14 = temp_f4_3;
            sp0 = M2C_FIELD(arg0, f32 *, 0x1E58) + temp_f0_6;
            sp8 = M2C_FIELD(temp_3_2, f32 *, 8) + temp_f3_3;
            sp4 = M2C_FIELD(temp_3_2, f32 *, 4) + temp_f4_3;
            func_0030CCD8__0029D7CC(temp_4, sp);
            temp_f1_4 = -M2C_FIELD(arg0, f32 *, 0x1E64);
            sp0 = temp_f1_4;
            sp8 = -M2C_FIELD(temp_16_2, f32 *, 8);
            sp4 = -M2C_FIELD(temp_16_2, f32 *, 4);
            func_003FD0FC__0029D7CC(arg0 + 0x8C8, temp_f1_4);
            func_003FD0FC__0029D7CC(arg0 + 0x9CC, sp4);
            func_003FD0FC__0029D7CC(arg0 + 0xAD0, sp8);
            temp_2_3 = arg0 + 0xBD4;
            temp_3_3 = arg0 + 0xBE0;
            M2C_FIELD(arg0, f32 *, 0xBD4) = sp0;
            M2C_FIELD(temp_2_3, f32 *, 4) = sp4;
            M2C_FIELD(temp_2_3, f32 *, 8) = sp8;
            M2C_FIELD(arg0, f32 *, 0xBE0) = temp_f1_4;
            M2C_FIELD(temp_3_3, f32 *, 4) = sp4;
            M2C_FIELD(temp_3_3, f32 *, 8) = sp8;
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x1E00) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1DFC) = (f32) (M2C_FIELD(arg0, f32 *, 0x1DFC) + fparg0);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x1ECC) != 0) && (func_00256BA0__0029D7CC(arg0, (s32)0) == 0)) {
        M2C_FIELD(arg0, f32 *, 0x1DFC) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x1ECC) = 0;
        func_0026033C__0029D7CC(arg0, 9);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029D7CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 0.92 */
/* ghidra */
struct code_0029DB24 {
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
extern "C" float D_00642F28__0029DB24 __asm__("D_00642F28");
extern "C" s32 func_0013E0E4__0029DB24(void *) __asm__("func_0013E0E4");
extern "C" s32 * func_00302924__0029DB24(void *, void *) __asm__("func_00302924");

extern "C" void func_0029DB24(void *param_1,float param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  float fVar4;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  
  lVar3 = func_0013E0E4__0029DB24(param_1);
  iVar1 = *(int *)lVar3;
  pvVar2 = (void *)(**(code_0029DB24 **)(iVar1 + 0x234))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x230));
  func_00302924__0029DB24(&fStack_30,pvVar2);
  if (D_00642F28__0029DB24 < sqrtf(fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30)) {
    *(float *)((int)param_1 + 0x1a18) = fStack_30;
    *(float *)((int)param_1 + 0x1a1c) = fStack_2c;
    *(float *)((int)param_1 + 0x1a20) = fStack_28;
  }
  fVar4 = *(float *)((int)param_1 + 0x1c6c) - param_2;
  *(float *)((int)param_1 + 0x1c6c) = fVar4;
  if (fVar4 < 0.0f) {
    *(u32 *)((int)param_1 + 0x1c6c) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029DB24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_0029A4EC__0029DBE4(void *) __asm__("func_0029A4EC");

extern "C" void func_0029DBE4(void *arg0) {
    f32 temp_f0;

    if (M2C_FIELD(arg0, s8 *, 0x1F1C) != 0) {
        temp_f0 = func_0029A4EC__0029DBE4(arg0);
        if (temp_f0 <= (M2C_FIELD(arg0, f32 *, 0x1CF8) + 0.0001f)) {
            M2C_FIELD(arg0, s32 *, 0x1CF4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1CF4) + 1);
        }
        M2C_FIELD(arg0, f32 *, 0x1CF8) = temp_f0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029DBE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 266/266 seeds, cover 0.89 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029DC50(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__0029DC50(void *) __asm__("func_0030AD58");
extern "C" s32 func_00331878__0029DC50(s32, void *) __asm__("func_00331878");
extern "C" s32 func_003318D0__0029DC50(s32, void *) __asm__("func_003318D0");
extern "C" M2C_UNK func_004141F0__0029DC50(f32 *, M2C_UNK *, f32) __asm__("func_004141F0");
extern "C" M2C_UNK D_00683080__0029DC50 __asm__("D_00683080");
extern "C" M2C_UNK D_00683090__0029DC50 __asm__("D_00683090");
extern "C" M2C_UNK D_006830A0__0029DC50 __asm__("D_006830A0");

extern "C" s32 func_0029DC50(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    f32 sp70;
    M2C_UNK sp74[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f20;
    f32 var_f6;
    f32 var_f7;
    s32 var_21;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;

    if (arg1 == NULL) {
        M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(&D_006830A0__0029DC50, f32 *, 0);
        M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0029DC50, f32 *, 4);
        M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0029DC50, f32 *, 8);
        return 0;
    }
    var_21 = 1;
    if (M2C_FIELD(arg1, f32 *, 0xA8) < 0.7853982f) {
        temp_2 = func_0013E0E4__0029DC50(arg0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029DC50(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        spv0.x = M2C_FIELD(temp_2_2, f32 *, 0);
        spv0.y = M2C_FIELD(temp_2_2, f32 *, 4);
        spv0.z = M2C_FIELD(temp_2_2, f32 *, 8);
    } else {
        func_00331878__0029DC50((s32) &spv30.x, arg1);
        var_21 = 0;
        func_003318D0__0029DC50((s32) &spv40.x, arg1);
        temp_f3 = spv30.x + spv40.x;
        temp_f2 = spv30.y + spv40.y;
        temp_f1 = spv30.z + spv40.z;
        spv20.x = temp_f3;
        spv20.y = temp_f2;
        spv20.z = temp_f1;
        spv10.x = temp_f3 * 0.5f;
        spv10.y = temp_f2 * 0.5f;
        spv10.z = temp_f1 * 0.5f;
        temp_2_3 = func_0013E0E4__0029DC50(arg0);
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029DC50(temp_2_3);
        }
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
        temp_f4 = spv10.x - M2C_FIELD(temp_2_4, f32 *, 0x30);
        temp_2_5 = temp_2_4 + 0x30;
        spv10.x = temp_f4;
        spv10.y -= M2C_FIELD(temp_2_5, f32 *, 4);
        temp_f1_2 = spv10.z - M2C_FIELD(temp_2_5, f32 *, 8);
        spv20.x = temp_f4;
        spv20.y = 0.0f;
        spv10.z = temp_f1_2;
        temp_f3_2 = sqrtf((temp_f4 * temp_f4) + (temp_f1_2 * temp_f1_2));
        spv20.z = temp_f1_2;
        if (temp_f3_2 > 0.0001f) {
            temp_f0 = 1.0f / temp_f3_2;
            spv20.x = temp_f4 * temp_f0;
            spv20.z = temp_f1_2 * temp_f0;
        } else {
            spv20.x = M2C_FIELD(&D_00683090__0029DC50, f32 *, 0);
            spv20.y = M2C_FIELD(&D_00683090__0029DC50, f32 *, 4);
            spv20.z = M2C_FIELD(&D_00683090__0029DC50, f32 *, 8);
        }
        var_f7 = M2C_FIELD(arg0, f32 *, 0x1C4);
        var_f6 = M2C_FIELD(arg0, f32 *, 0x1C8);
        temp_f12 = M2C_FIELD(arg0, f32 *, 0x18B4);
        if ((M2C_FIELD(arg0, s32 *, 0x18C4) == 3) && (temp_f12 >= 1.5707964f) && (temp_f12 < 4.712389f)) {
            func_004141F0__0029DC50(&sp70, sp74, temp_f12);
            var_f6 = fabsf(sp70);
            var_f7 = (var_f6 * 0.5f) + 0.5f;
        }
        temp_f1_3 = var_f7 * M2C_FIELD(&D_00683080__0029DC50, f32 *, 0);
        temp_f2_2 = var_f7 * M2C_FIELD(&D_00683080__0029DC50, f32 *, 8);
        temp_f0_2 = var_f7 * M2C_FIELD(&D_00683080__0029DC50, f32 *, 4);
        temp_f4_2 = var_f6 * spv20.z;
        temp_f3_3 = var_f6 * spv20.y;
        temp_f5 = var_f6 * spv20.x;
        spv50.x = temp_f1_3;
        spv50.y = temp_f0_2;
        spv50.z = temp_f2_2;
        temp_f2_3 = temp_f2_2 + temp_f4_2;
        temp_f0_3 = temp_f0_2 + temp_f3_3;
        temp_f1_4 = temp_f1_3 + temp_f5;
        spv60.x = temp_f5;
        spv60.y = temp_f3_3;
        spv60.z = temp_f4_2;
        spv30.x = temp_f1_4;
        spv30.z = temp_f2_3;
        spv0.x = -temp_f1_4;
        spv0.y = temp_f0_3;
        spv0.z = -temp_f2_3;
        spv30.y = temp_f0_3;
    }
    temp_2_6 = func_0013E0E4__0029DC50(arg0);
    if (M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000) {
        func_0030AD58__0029DC50(temp_2_6);
    }
    temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
    temp_2_8 = temp_2_7 + 0x30;
    temp_f21 = (spv0.x * M2C_FIELD(temp_2_7, f32 *, 0x30)) + (spv0.y * M2C_FIELD(temp_2_8, f32 *, 4)) + (spv0.z * M2C_FIELD(temp_2_8, f32 *, 8));
    func_003318D0__0029DC50((s32) &spv20.x, arg1);
    func_00331878__0029DC50((s32) &spv30.x, arg1);
    temp_f0_4 = spv20.x - spv30.x;
    temp_f3_4 = spv20.y - spv30.y;
    temp_f1_5 = spv20.z - spv30.z;
    spv10.x = temp_f0_4;
    temp_f20 = (temp_f0_4 * spv0.x) + (temp_f3_4 * spv0.y) + (temp_f1_5 * spv0.z);
    spv10.y = temp_f3_4;
    spv10.z = temp_f1_5;
    if (fabsf(temp_f20) < 0.0001f) {
        return 0;
    }
    func_00331878__0029DC50((s32) &spv20.x, arg1);
    var_f20 = (temp_f21 - ((spv20.x * spv0.x) + (spv20.y * spv0.y) + (spv20.z * spv0.z))) / temp_f20;
    if (var_f20 < 0.0f) {
        var_f20 = 0.0f;
    } else if (var_f20 > 1.0f) {
        var_f20 = 1.0f;
    }
    func_00331878__0029DC50((s32) &spv30.x, arg1);
    temp_f0_5 = var_f20 * spv10.x;
    temp_f1_6 = var_f20 * spv10.y;
    temp_f2_4 = var_f20 * spv10.z;
    temp_f5_2 = spv30.x + temp_f0_5;
    temp_f3_5 = spv30.y + temp_f1_6;
    temp_f4_3 = spv30.z + temp_f2_4;
    spv40.x = temp_f0_5;
    spv40.y = temp_f1_6;
    spv40.z = temp_f2_4;
    M2C_FIELD(arg2, f32 *, 0) = temp_f5_2;
    M2C_FIELD(arg2, f32 *, 4) = temp_f3_5;
    M2C_FIELD(arg2, f32 *, 8) = temp_f4_3;
    spv20.x = temp_f5_2;
    spv20.y = temp_f3_5;
    spv20.z = temp_f4_3;
    if (var_21 == 0) {
        temp_2_9 = func_0013E0E4__0029DC50(arg0);
        if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029DC50(temp_2_9);
        }
        var_2 = 0;
        if (!((M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(M2C_FIELD(temp_2_9, void **, 0x30), f32 *, 0x34)) < 0.0f)) {
            goto block_28;
        }
    } else {
block_28:
        var_2 = 1;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029DC50);
#endif

extern "C" void func_0029E194(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 202/202 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029E19C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E174__0029E19C(void *) __asm__("func_0013E174");
extern "C" s32 func_002562C4__0029E19C(s32, s32, s32, s32, f32) __asm__("func_002562C4");
extern "C" void func_0029E194__0029E19C(s32) __asm__("func_0029E194");
extern "C" void func_003153C4__0029E19C(void *, void *) __asm__("func_003153C4");
extern "C" M2C_UNK func_004141F0__0029E19C(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" M2C_UNK D_00683080__0029E19C __asm__("D_00683080");

extern "C" void func_0029E19C(void *arg0, s32 arg1, void *arg2, void *arg3, f32 fparg0, f32 fparg1) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    f32 &sp9C = *(f32 *)(_sm2f + 0x9C);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    s32 temp_2;
    s32 var_22;
    void *temp_3;
    void *temp_4;

    var_22 = 0;
    temp_2 = func_0013E174__0029E19C(arg0);
    M2C_FIELD(arg0, s32 *, 0x1DE8) = 7;
    M2C_FIELD(arg0, s8 *, 0x1EE4) = 0;
    func_002562C4__0029E19C((s32) sp, (s32) (arg0 + 0x754), (s32) arg0, 7, M2C_FIELD(arg0, f32 *, 0x1ADC));
    func_003153C4__0029E19C(func_0013E0E4__0029E19C(arg0), &sp10);
    func_0029E194__0029E19C((s32) &sp10);
    if (arg1 != 0) {
        temp_f6 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0);
        temp_f3 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
        temp_f4 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
        spv20.z = temp_f3;
        temp_f1 = (temp_f6 * temp_f6) + (temp_f4 * temp_f4) + (temp_f3 * temp_f3);
        spv20.x = temp_f6;
        spv20.y = temp_f4;
        if (temp_f1 > 9.9999994e-11f) {
            temp_f0 = 1.0f / sqrtf(temp_f1);
            spv20.z = temp_f3 * temp_f0;
            spv20.x = temp_f6 * temp_f0;
            spv20.y = temp_f4 * temp_f0;
        }
        temp_f5 = M2C_FIELD(arg3, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
        temp_f2 = M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0);
        spv30.z = temp_f5;
        temp_f3_2 = M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4);
        spv30.x = temp_f2;
        temp_f1_2 = (temp_f2 * temp_f2) + (temp_f3_2 * temp_f3_2) + (temp_f5 * temp_f5);
        spv30.y = temp_f3_2;
        if (temp_f1_2 > 9.9999994e-11f) {
            temp_f0_2 = 1.0f / sqrtf(temp_f1_2);
            spv30.z = temp_f5 * temp_f0_2;
            spv30.x = temp_f2 * temp_f0_2;
            spv30.y = temp_f3_2 * temp_f0_2;
        }
        func_004141F0__0029E19C(&spv90.x, &spv90.y, 2.8797934f);
        if (spv90.y < ((spv20.x * spv30.x) + (spv20.y * spv30.y) + (spv20.z * spv30.z))) {
            var_22 = 1;
            temp_f5_2 = spv20.x + spv30.x;
            temp_f3_3 = spv20.y + spv30.y;
            temp_f1_3 = spv20.z + spv30.z;
            temp_f8 = temp_f5_2 * 0.5f;
            spv50.x = temp_f5_2;
            temp_f7 = temp_f3_3 * 0.5f;
            temp_f5_3 = temp_f1_3 * 0.5f;
            spv50.z = temp_f1_3;
            temp_f9 = sqrtf(((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8))));
            temp_f1_4 = (temp_f8 * temp_f8) + (temp_f7 * temp_f7) + (temp_f5_3 * temp_f5_3);
            spv50.y = temp_f3_3;
            spv40.x = temp_f8;
            spv40.y = temp_f7;
            spv40.z = temp_f5_3;
            if (temp_f1_4 > 9.9999994e-11f) {
                temp_f0_3 = 1.0f / sqrtf(temp_f1_4);
                spv40.z = temp_f5_3 * temp_f0_3;
                spv40.x = temp_f8 * temp_f0_3;
                spv40.y = temp_f7 * temp_f0_3;
            }
            temp_3 = arg0 + 0x1D1C;
            temp_f0_4 = (*(f32 *)((u8 *)sp + 0x4)) * M2C_FIELD(&D_00683080__0029E19C, f32 *, 0);
            temp_f6_2 = (*(f32 *)((u8 *)sp + 0x4)) * M2C_FIELD(&D_00683080__0029E19C, f32 *, 8);
            temp_f1_5 = spv40.x * temp_f9;
            temp_f2_2 = spv40.z * temp_f9;
            temp_f4_2 = (*(f32 *)((u8 *)sp + 0x4)) * M2C_FIELD(&D_00683080__0029E19C, f32 *, 4);
            spv80.x = temp_f0_4;
            temp_f8_2 = fparg1 * temp_f6_2;
            temp_f7_2 = fparg0 * temp_f2_2;
            temp_f3_4 = fparg0 * temp_f1_5;
            spv40.x = temp_f1_5;
            spv40.z = temp_f2_2;
            temp_f0_5 = fparg1 * temp_f0_4;
            spv40.y = 0.0f;
            spv60.x = temp_f3_4;
            temp_f1_6 = fparg1 * temp_f4_2;
            temp_f3_5 = temp_f3_4 + temp_f0_5;
            spv70.x = temp_f0_5;
            spv50.z = temp_f7_2 + temp_f8_2;
            spv60.y = spv40.y;
            spv80.y = temp_f4_2;
            spv60.z = temp_f7_2;
            spv80.z = temp_f6_2;
            spv70.y = temp_f1_6;
            M2C_FIELD(arg0, f32 *, 0x1D1C) = temp_f3_5;
            spv70.z = temp_f8_2;
            spv50.x = temp_f3_5;
            spv50.y = temp_f1_6;
            M2C_FIELD(temp_3, f32 *, 4) = temp_f1_6;
            M2C_FIELD(temp_3, f32 *, 8) = spv50.z;
        }
    }
    if (var_22 == 0) {
        temp_f3_6 = (sp10 * sp10) + (sp18 * sp18);
        spv20.y = 0.0f;
        spv20.x = sp10;
        spv20.z = sp18;
        if (temp_f3_6 > 9.9999994e-11f) {
            temp_f0_6 = 1.0f / sqrtf(temp_f3_6);
            spv20.z = sp18 * temp_f0_6;
            spv20.x = sp10 * temp_f0_6;
        }
        func_004141F0__0029E19C(&spv90.z, &sp9C, M2C_FIELD(arg0, f32 *, 0x1864));
        temp_4 = arg0 + 0x1D1C;
        temp_f0_7 = fabsf(spv90.z);
        temp_f3_7 = sqrtf(((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8))));
        temp_f2_3 = temp_f0_7 * spv20.z;
        temp_f4_3 = temp_f0_7 * spv20.x;
        spv50.z = temp_f2_3;
        spv50.x = temp_f4_3;
        temp_f6_3 = (*(f32 *)((u8 *)sp + 0x4)) * M2C_FIELD(&D_00683080__0029E19C, f32 *, 8);
        temp_f5_4 = (*(f32 *)((u8 *)sp + 0x4)) * M2C_FIELD(&D_00683080__0029E19C, f32 *, 0);
        temp_f0_8 = temp_f0_7 * spv20.y;
        temp_f2_4 = temp_f3_7 * temp_f2_3;
        temp_f4_4 = temp_f3_7 * temp_f4_3;
        spv60.z = temp_f6_3;
        temp_f1_7 = (*(f32 *)((u8 *)sp + 0x4)) * M2C_FIELD(&D_00683080__0029E19C, f32 *, 4);
        spv60.x = temp_f5_4;
        temp_f3_8 = temp_f3_7 * temp_f0_8;
        spv60.y = temp_f1_7;
        temp_f5_5 = temp_f4_4 + temp_f5_4;
        spv50.y = temp_f0_8;
        spv30.z = temp_f2_4 + temp_f6_3;
        spv40.z = temp_f2_4;
        spv40.x = temp_f4_4;
        spv40.y = temp_f3_8;
        temp_f1_8 = temp_f3_8 + temp_f1_7;
        M2C_FIELD(arg0, f32 *, 0x1D1C) = temp_f5_5;
        spv30.x = temp_f5_5;
        spv30.y = temp_f1_8;
        M2C_FIELD(temp_4, f32 *, 4) = temp_f1_8;
        M2C_FIELD(temp_4, f32 *, 8) = spv30.z;
        if (M2C_FIELD(arg0, f32 *, 0x1D20) < spv20.y) {
            M2C_FIELD(arg0, f32 *, 0x1D20) = spv20.y;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x1EC3) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E19C);
#endif

struct Q4 {
    s64 q[4];
    Q4 &operator=(const Q4 &o) {
        if (this != &o) {
            u32 i;
            for (i = 0; i < 4; i++) {
                q[i] = o.q[i];
            }
        }
        return *this;
    }
};
typedef s32 code_0029E670(...);
extern "C" s64 D_005E0BE8[];
extern "C" s32 func_0013E0E4__0029E670(s32) __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0029E670(void *) __asm__("func_00419D04");

extern "C" void func_0029E670(s32 arg0) {
    int *p;
    s32 r;
    s64 *a, *b;
    u32 i;
    u32 st[4];

    p = (int *)func_0013E0E4__0029E670(arg0);
    st[0] = (**(code_0029E670 **)(*p + 0x48c))((int)p + (int)*(short *)(*p + 0x488), 9);
    r = func_00419D04__0029E670(st);
    if (r != 0) {
        Q4 *d = (Q4 *)(r + 0x20);
        *d = *(Q4 *)D_005E0BE8;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00260378__0029E6F0(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" s32 func_00291748__0029E6F0(void *) __asm__("func_00291748");
extern "C" void func_0029E670__0029E6F0(void *) __asm__("func_0029E670");
extern "C" s32 func_00457AB0__0029E6F0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0029E6F0(s32, s32) __asm__("func_00457DD0");
extern "C" void func_0029E6F0(void *arg0) {
    M2C_UNK sp10[4];
    s32 temp_16;

    func_00457AB0__0029E6F0((s32) sp10, func_00291748__0029E6F0(arg0), -1);
    temp_16 = func_00260378__0029E6F0(arg0, sp10, 9, 0xA01, 0, 0, 0, 0, 1);
    func_00457DD0__0029E6F0((s32) sp10, 2);
    if (temp_16 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1EE4) = 1;
        func_0029E670__0029E6F0(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E6F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.57 */
/* 2026-12-14: passes its own param_1 on to func_0013E0E4 explicitly (tools/passthrough_fix.py) */
/* ghidra */
typedef s32 code__0029E784(...);
extern "C" u8 D_00642F58__0029E784[] __asm__("D_00642F58");
extern "C" s32 func_0013E0E4__0029E784(s32) __asm__("func_0013E0E4");
extern "C" s32 func_00256BF0__0029E784(s32) __asm__("func_00256BF0");
extern "C" s32 func_00260378__0029E784(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00260378");
extern "C" void func_0029E670__0029E784(void *) __asm__("func_0029E670");
extern "C" s32 func_00457AB0__0029E784(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0029E784(s32, s32) __asm__("func_00457DD0");

extern "C" void func_0029E784(s32 param_1) {
  bool bVar1;
  int *piVar2;
  s32 lVar3;
  int iVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  iVar4 = (int)param_1;
  if ((*(char *)(iVar4 + 0x1ed1) == '\0') && (*(char *)(iVar4 + 0x1ee4) != '\0')) {
    piVar2 = (int *)func_0013E0E4__0029E784(param_1);
    lVar3 = (**(code__0029E784 **)(*piVar2 + 0x46c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x468),9);
    if (lVar3 != 0) {
      bVar1 = false;
      if ((*(char *)(iVar4 + 0x61c) != '\0') || (*(char *)(iVar4 + 0x674) != '\0')) {
        bVar1 = true;
      }
      if (((bVar1) && (lVar3 = func_00256BF0__0029E784(param_1), lVar3 == 0)) &&
         (*(char *)(iVar4 + 0x1f1c) == '\0')) {
        func_00457AB0__0029E784(auStack_20,(int)D_00642F58__0029E784,0xffffffffffffffff);
        func_00260378__0029E784(param_1,auStack_20,9,0xa05,0,0,0,0, 1);
        func_00457DD0__0029E784(auStack_20,2);
        func_0029E670__0029E784(param_1);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E784);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 207/207 seeds, cover 0.82 */
/* ghidra */
struct code_0029E878 {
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
extern "C" s32 D_005E0BE8__0029E878 __asm__("D_005E0BE8");
extern "C" s32 func_0013E0E4__0029E878(...) __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0029E878(void *) __asm__("func_00419D04");

extern "C" void func_0029E878(s32 param_1) {
  bool bVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  u64 *plVar5;
  u32 uVar6;
  u64 *plVar7;
  int iVar8;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar8 = (int)param_1;
  if (*(char *)(iVar8 + 0x1ee4) != '\0') {
    piVar2 = (int *)func_0013E0E4__0029E878();
    lVar4 = (**(code_0029E878 **)(*piVar2 + 0x46c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x468),9);
    if (lVar4 == 0) {
      piVar2 = (int *)func_0013E0E4__0029E878(param_1);
      auStack_20[0] =
           (**(code_0029E878 **)(*piVar2 + 0x48c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x488),9);
      iVar3 = func_00419D04__0029E878(auStack_20);
      uVar6 = 0;
      plVar5 = (u64 *)((s32 *)(iVar3 + 0x20));
      plVar7 = (u64 *)(&D_005E0BE8__0029E878);
      do {
        bVar1 = false;
        if (*plVar5 != *plVar7) goto LAB_0029e920;
        uVar6 = uVar6 + 1;
        plVar7 = plVar7 + 1;
        plVar5 = plVar5 + 1;
      } while (uVar6 < 4);
      bVar1 = true;
LAB_0029e920:
      if (bVar1) {
        piVar2 = (int *)func_0013E0E4__0029E878(param_1);
        (**(code_0029E878 **)(*piVar2 + 0x474))((int)piVar2 + (int)*(short *)(*piVar2 + 0x470),9);
        *(u8 *)(iVar8 + 0x1ee4) = 0;
      }
      else {
        *(u8 *)(iVar8 + 0x1ee4) = 0;
      }
    }
    else {
      *(u8 *)(iVar8 + 0x1ee4) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E878);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_00236558__0029E95C(s32) __asm__("func_00236558");

extern "C" void func_0029E95C(void *arg0) {
    s32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10[3];
    f32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    u8 sp30;
    M2C_UNK (*temp_8)(void *, s32, M2C_UNK, s16, void *, void *, void *);
    f32 temp_f2;
    f32 temp_f3;
    s16 temp_7;
    s32 temp_16;
    s32 temp_18;
    u8 temp_3;
    void *temp_10;
    void *temp_11;
    void *temp_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_6;
    void *temp_7_2;
    void *temp_9;

    temp_5 = arg0 + 0x5F0;
    temp_6 = arg0 + 0x5FC;
    temp_4 = arg0 + 0x5EC;
    temp_10 = arg0 + 0x648;
    temp_11 = arg0 + 0x654;
    temp_9 = arg0 + 0x644;
    sp0 = M2C_FIELD(arg0, s32 *, 0x5EC);
    sp4 = M2C_FIELD(arg0, f32 *, 0x5F0);
    sp8 = M2C_FIELD(temp_5, f32 *, 4);
    spC = M2C_FIELD(temp_5, f32 *, 8);
    sp10[0] = M2C_FIELD(arg0, f32 *, 0x5FC);
    M2C_FIELD(sp10, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(sp10, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    sp1C = M2C_FIELD(temp_4, f32 *, 0x1C);
    sp20 = M2C_FIELD(temp_4, s32 *, 0x20);
    sp24 = M2C_FIELD(temp_4, s32 *, 0x24);
    sp28 = M2C_FIELD(temp_4, s32 *, 0x28);
    sp30 = M2C_FIELD(arg0, u8 *, 0x61C);
    sp2C = M2C_FIELD(temp_4, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x5EC) = (s32) M2C_FIELD(arg0, s32 *, 0x644);
    M2C_FIELD(arg0, f32 *, 0x5F0) = (f32) M2C_FIELD(arg0, f32 *, 0x648);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x5FC) = (f32) M2C_FIELD(arg0, f32 *, 0x654);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_11, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_11, f32 *, 8);
    M2C_FIELD(temp_4, f32 *, 0x1C) = (f32) M2C_FIELD(temp_9, f32 *, 0x1C);
    M2C_FIELD(temp_4, s32 *, 0x20) = (s32) M2C_FIELD(temp_9, s32 *, 0x20);
    M2C_FIELD(temp_4, s32 *, 0x24) = (s32) M2C_FIELD(temp_9, s32 *, 0x24);
    M2C_FIELD(temp_4, s32 *, 0x28) = (s32) M2C_FIELD(temp_9, s32 *, 0x28);
    M2C_FIELD(temp_4, s32 *, 0x2C) = (s32) M2C_FIELD(temp_9, s32 *, 0x2C);
    temp_3 = M2C_FIELD(arg0, u8 *, 0x674);
    if (temp_3 != M2C_FIELD(arg0, u8 *, 0x61C)) {
        M2C_FIELD(arg0, u8 *, 0x61C) = temp_3;
    }
    M2C_FIELD(arg0, s32 *, 0x644) = sp0;
    M2C_FIELD(arg0, f32 *, 0x648) = sp4;
    M2C_FIELD(temp_10, f32 *, 4) = sp8;
    M2C_FIELD(temp_10, f32 *, 8) = spC;
    M2C_FIELD(arg0, f32 *, 0x654) = sp10[0];
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(sp10, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(sp10, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0x1C) = sp1C;
    M2C_FIELD(temp_9, s32 *, 0x20) = sp20;
    M2C_FIELD(temp_9, s32 *, 0x24) = sp24;
    M2C_FIELD(temp_9, s32 *, 0x28) = sp28;
    M2C_FIELD(temp_9, s32 *, 0x2C) = sp2C;
    if (sp30 != M2C_FIELD(arg0, u8 *, 0x674)) {
        M2C_FIELD(arg0, u8 *, 0x674) = sp30;
    }
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x620);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x634);
    M2C_FIELD(arg0, f32 *, 0x620) = (f32) M2C_FIELD(arg0, f32 *, 0x678);
    M2C_FIELD(arg0, f32 *, 0x678) = temp_f3;
    M2C_FIELD(arg0, f32 *, 0x634) = (f32) M2C_FIELD(arg0, f32 *, 0x68C);
    M2C_FIELD(arg0, f32 *, 0x68C) = temp_f2;
    temp_4_2 = M2C_FIELD(arg0, void **, 0x638);
    temp_3_2 = M2C_FIELD(temp_4_2, void **, 0);
    temp_7 = M2C_FIELD(temp_3_2, s16 *, 0x78);
    temp_8 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, M2C_UNK, s16, void *, void *, void *), 0x7C);
    temp_16 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x690), s32 *, 4) & 0x200) != 0;
    temp_18 = (M2C_FIELD(temp_4_2, s32 *, 4) & 0x200) != 0;
    temp_8(temp_4_2 + temp_7, temp_16, 0, temp_7, temp_9, temp_10, temp_11);
    if (temp_16 != 0) {
        func_00236558__0029E95C(M2C_FIELD(arg0, s32 *, 0x640));
    }
    temp_7_2 = M2C_FIELD(arg0, void **, 0x690);
    temp_2 = M2C_FIELD(temp_7_2, void **, 0);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, void *), 0x7C)(temp_7_2 + M2C_FIELD(temp_2, s16 *, 0x78), temp_18, 0, temp_7_2);
    if (temp_18 != 0) {
        func_00236558__0029E95C(M2C_FIELD(arg0, s32 *, 0x698));
    }
    M2C_FIELD(arg0, s32 *, 0x1CEC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1CEC) == 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E95C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642F58);

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.81 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029EB98(void *) __asm__("func_0013E0E4");
extern "C" void func_0029E95C__0029EB98(void *) __asm__("func_0029E95C");
extern "C" void func_0029F80C__0029EB98(void *) __asm__("func_0029F80C");
extern "C" void func_0030AD58__0029EB98(void *) __asm__("func_0030AD58");
extern "C" void func_00419AD8__0029EB98(void *) __asm__("func_00419AD8");
extern "C" void func_002950F4__0029EB98(void *, s32, M2C_UNK, f32) __asm__("func_002950F4");

extern "C" void func_0029EB98(void *arg0, s32 arg1, f32 fparg0) {
    f32 temp_f1;
    void **temp_7;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s8 *, 0x6CC) != 0) {
        temp_2 = func_0013E0E4__0029EB98(arg0);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029EB98(temp_2);
        }
        temp_18 = M2C_FIELD(temp_2, void **, 0x30);
        temp_2_2 = func_0013E0E4__0029EB98(arg0);
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029EB98(temp_2_2);
        }
        temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
        temp_3 = arg0 + 0x6A8;
        temp_2_4 = temp_2_3 + 0x30;
        temp_f1 = (M2C_FIELD(temp_18, f32 *, 0) * (M2C_FIELD(arg0, f32 *, 0x6A8) - M2C_FIELD(temp_2_3, f32 *, 0x30))) + (M2C_FIELD(temp_18, f32 *, 4) * (M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2_4, f32 *, 4))) + (M2C_FIELD(temp_18, f32 *, 8) * (M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2_4, f32 *, 8)));
        if (((temp_f1 > 0.0f) && (M2C_FIELD(arg0, s8 *, 0x61C) != 0)) || ((temp_f1 < 0.0f) && (M2C_FIELD(arg0, s8 *, 0x674) != 0))) {
            func_0029E95C__0029EB98(arg0);
        }
        M2C_FIELD(arg0, s8 *, 0x1F26) = 1;
        M2C_FIELD(arg0, f32 *, 0x1C7C) = (f32) M2C_FIELD(arg0, f32 *, 0x1C80);
        if (M2C_FIELD(arg0, s8 *, 0x1F22) != 0) {
            func_0029F80C__0029EB98(arg0);
            M2C_FIELD(arg0, s8 *, 0x1F22) = 0;
        }
        M2C_FIELD(arg0, f32 *, 0x69C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C80) + 0.1f);
        func_00419AD8__0029EB98(arg0 + 0xF10);
        if (M2C_FIELD(arg0, s8 *, 0x1F29) != 0) {
            func_002950F4__0029EB98(arg0, M2C_FIELD(arg0, s8 *, 0x1ED1) != 0, 0, fparg0);
            temp_7 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1CEC) * 0x58)), void ***, 0x638);
            temp_3_2 = *temp_7;
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, void **), 0x7C)((u8 *)temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x78), 0, 0, temp_7);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029EB98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0029ED58 {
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
extern "C" void func_00236558__0029ED58(void *) __asm__("func_00236558");
extern "C" void func_00294D30__0029ED58(void *) __asm__("func_00294D30");
extern "C" void func_002950F4__0029ED58(s32, s32, s32, f32) __asm__("func_002950F4");
extern "C" s32 func_0029A8E0__0029ED58(void *, s32, s32, s32) __asm__("func_0029A8E0");
extern "C" s32 func_0029F64C__0029ED58(void *) __asm__("func_0029F64C");

extern "C" void func_0029ED58(void *param_1,float param_2) {
  char cVar1;
  int *piVar2;
  bool bVar3;
  s32 lVar4;
  
  bVar3 = false;
  if ((*(char *)((int)param_1 + 0x61c) != '\0') || (*(char *)((int)param_1 + 0x674) != '\0')) {
    bVar3 = true;
  }
  if ((bVar3) && (lVar4 = func_0029F64C__0029ED58(param_1), lVar4 != 0)) {
    cVar1 = *(char *)((int)param_1 + 0x61c);
    if (*(char *)((int)param_1 + 0x1f29) == '\0') {
      func_002950F4__0029ED58((s32)(int)param_1,(u32)(*(char *)((int)param_1 + 0x1ed1) != '\0'),1,param_2);
      *(u8 *)((int)param_1 + 0x1f26) = 0;
    }
    else {
      piVar2 = *(int **)((int)param_1 + 0x638);
      if ((piVar2[1] & 0x200U) == 0) {
        (**(code_0029ED58 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),1,0);
        func_00236558__0029ED58(*(void **)((int)param_1 + 0x640));
      }
      else {
        piVar2 = *(int **)((int)param_1 + 0x690);
        if ((piVar2[1] & 0x200U) == 0) {
          (**(code_0029ED58 **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),1,0);
          func_00236558__0029ED58(*(void **)((int)param_1 + 0x698));
        }
      }
      func_00294D30__0029ED58(param_1);
      *(u8 *)((int)param_1 + 0x1f26) = 0;
    }
    *(u32 *)((int)param_1 + 0x69c) = 0;
    if (*(char *)((int)param_1 + 0x1f28) == '\0') {
      *(u8 *)((int)param_1 + 0x1f28) = 0;
    }
    else {
      bVar3 = false;
      if (*(char *)((int)param_1 + 0x61c) != '\0') {
        bVar3 = *(char *)((int)param_1 + 0x674) != '\0';
      }
      if (bVar3) {
        func_0029A8E0__0029ED58(param_1,(u32)(cVar1 == '\0'),0,0);
      }
      *(u8 *)((int)param_1 + 0x1f28) = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029ED58);
#endif

/* m2c --context */
extern "C" s32 func_0013E0E4__0029EEAC(void *) __asm__("func_0013E0E4");
extern "C" void func_003153C4__0029EEAC(void *, void *) __asm__("func_003153C4");
extern "C" void func_0029EEAC(void *arg0, void *arg1) {
    s64 sp[2];
    s32 var_3;

    func_003153C4__0029EEAC(func_0013E0E4__0029EEAC(arg0), sp);
    var_3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
        var_3 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
    }
    if ((var_3 == 0) && (M2C_FIELD(arg0, f32 *, 0x1A68) < 1.5f) && ((*(f32 *)((u8 *)sp + 0x4)) > 0.0f)) {
        M2C_FIELD(arg1, f32 *, 4) = 0.0f;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.89; ARM 24/24 states, cover 0.10 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029EF38(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__0029EF38(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0029EF38(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__0029EF38(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK func_004141F0__0029EF38(f32 *, M2C_UNK *, f32) __asm__("func_004141F0");
extern "C" s32 D_005E0CF4__0029EF38 __asm__("D_005E0CF4");
extern "C" f32 D_0068306C__0029EF38 __asm__("D_0068306C");
extern "C" M2C_UNK D_006833B8__0029EF38 __asm__("D_006833B8");

extern "C" void func_0029EF38(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    struct { f32 x, y, z; } spvA0;
    struct { f32 x, y, z; } spvB0;
    struct { f32 x, y, z; } spvC0;
    f32 spD0;
    M2C_UNK spD4[3];
    M2C_UNK (*temp_9)(void *, f32 *, M2C_UNK, M2C_UNK *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f6_5;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f12;
    f32 var_f2;
    f32 var_f7;
    s32 temp_2_9;
    s32 temp_5;
    s32 var_3;
    u8 temp_4;
    void **(*temp_5_2)(void *, M2C_UNK);
    void **temp_2_14;
    void **temp_2_15;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    if (arg1 != NULL) {
        temp_3 = M2C_FIELD(arg1, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x20C)(arg1 + M2C_FIELD(temp_3, s16 *, 0x208)) != 0) {
            temp_3_2 = M2C_FIELD(arg1, void **, 0);
            temp_16 = M2C_FIELD(arg0, void **, 0x20);
            temp_4 = M2C_FIELD(temp_16, u8 *, 0x24);
            temp_5 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x214)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x210)), s32 *, 0x24);
            var_3 = 0;
            if ((temp_4 != (temp_5 & 0xFF)) || (temp_4 == 0)) {
                var_3 = (M2C_FIELD(temp_16, s32 *, 0x28) & 0xFFFFFF00 & temp_5) != 0;
            }
            if (var_3 != 0) {
                if (D_005E0CF4__0029EF38 == 0) {
                    func_004141F0__0029EF38(&spD0, spD4, 1.134464f);
                    D_0068306C__0029EF38 = spD0;
                    D_005E0CF4__0029EF38 = 1;
                }
                temp_2 = func_0013E0E4__0029EF38(arg0);
                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0029EF38(temp_2);
                }
                temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
                spv0.x = M2C_FIELD(temp_2_2, f32 *, 0x30);
                temp_2_3 = temp_2_2 + 0x30;
                spv0.y = M2C_FIELD(temp_2_3, f32 *, 4);
                spv0.z = M2C_FIELD(temp_2_3, f32 *, 8);
                temp_2_4 = func_0013E0E4__0029EF38(arg0);
                if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0029EF38(temp_2_4);
                }
                temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
                spv10.x = M2C_FIELD(temp_2_5, f32 *, 0x20);
                temp_2_6 = temp_2_5 + 0x20;
                spv10.y = M2C_FIELD(temp_2_6, f32 *, 4);
                spv10.z = M2C_FIELD(temp_2_6, f32 *, 8);
                if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0029EF38(arg1);
                }
                temp_2_7 = M2C_FIELD(arg1, void **, 0x30);
                temp_f1 = M2C_FIELD(temp_2_7, f32 *, 0x30);
                spv20.x = temp_f1;
                temp_2_8 = temp_2_7 + 0x30;
                temp_f0 = M2C_FIELD(temp_2_8, f32 *, 4);
                spv20.y = temp_f0;
                temp_17 = (M2C_FIELD(arg0, s32 *, 0x1CEC) * 0x58) + arg0 + 0x5EC;
                temp_f2 = M2C_FIELD(temp_2_8, f32 *, 8);
                spv30.x = temp_f1 - spv0.x;
                spv30.y = temp_f0 - spv0.y;
                spv20.z = temp_f2;
                spv30.z = temp_f2 - spv0.z;
                temp_2_9 = func_0040FCB8__0029EF38(temp_17);
                if (temp_2_9 != 0) {
                    if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
                        func_0030AD58__0029EF38((void *) temp_2_9);
                    }
                    func_00449180__0029EF38(&spv50.x, M2C_FIELD(temp_2_9, void **, 0x30), temp_17 + 4);
                    temp_2_10 = temp_17 + 0x10;
                    M2C_FIELD(temp_17, f32 *, 0x10) = spv50.x;
                    M2C_FIELD(temp_2_10, f32 *, 4) = spv50.y;
                    M2C_FIELD(temp_2_10, f32 *, 8) = spv50.z;
                }
                temp_2_11 = temp_17 + 0x10;
                spv40.x = M2C_FIELD(temp_17, f32 *, 0x10);
                spv40.y = M2C_FIELD(temp_2_11, f32 *, 4);
                spv40.z = M2C_FIELD(temp_2_11, f32 *, 8);
                temp_2_12 = func_0013E0E4__0029EF38(arg0);
                if (M2C_FIELD(temp_2_12, s32 *, 8) & 0x10000000) {
                    func_0030AD58__0029EF38(temp_2_12);
                }
                temp_2_13 = M2C_FIELD(temp_2_12, void **, 0x30);
                spv50.x = M2C_FIELD(temp_2_13, f32 *, 0);
                temp_f6 = (spv30.x * spv30.x) + (spv30.y * spv30.y) + (spv30.z * spv30.z);
                spv50.y = M2C_FIELD(temp_2_13, f32 *, 4);
                spv50.z = M2C_FIELD(temp_2_13, f32 *, 8);
                if (temp_f6 > 9.9999994e-11f) {
                    temp_f0_2 = 1.0f / sqrtf(temp_f6);
                    spv30.z *= temp_f0_2;
                    spv30.x *= temp_f0_2;
                    spv30.y *= temp_f0_2;
                }
                temp_f3 = spv0.z - spv40.z;
                temp_f4 = spv0.x - spv40.x;
                temp_f1_2 = spv20.x - spv40.x;
                temp_f5 = spv0.y - spv40.y;
                temp_f2_2 = spv20.y - spv40.y;
                temp_f0_3 = spv20.z - spv40.z;
                spv60.z = temp_f3;
                spv60.x = temp_f4;
                spv60.y = temp_f5;
                spv70.x = temp_f1_2;
                spv70.y = temp_f2_2;
                spv70.z = temp_f0_3;
                if (!(((temp_f4 * temp_f1_2) + (temp_f5 * temp_f2_2) + (temp_f3 * temp_f0_3)) < 0.0f)) {
                    if (spv10.x != 0.0f) {
                        var_f12 = spv10.z / spv10.x;
                    } else {
                        var_f12 = 9999.0f;
                    }
                    if (var_f12 != 0.0f) {
                        var_f2 = -1.0f / var_f12;
                    } else {
                        var_f2 = 9999.0f;
                    }
                    temp_f6_2 = spv0.z - (var_f12 * spv0.x);
                    temp_f5_2 = spv40.y - spv20.y;
                    temp_f8 = spv40.x - spv20.x;
                    spv80.y = spv20.y;
                    temp_f2_3 = ((spv40.z - (var_f2 * spv40.x)) - temp_f6_2) / (var_f12 - var_f2);
                    temp_f7 = spv40.z - spv20.z;
                    temp_f9 = temp_f5_2 * temp_f5_2;
                    spv90.y = temp_f5_2;
                    temp_f3_2 = spv40.x - temp_f2_3;
                    spv80.x = temp_f2_3;
                    temp_f10 = sqrtf((temp_f8 * temp_f8) + temp_f9 + (temp_f7 * temp_f7));
                    temp_f1_3 = (var_f12 * temp_f2_3) + temp_f6_2;
                    spv90.x = temp_f3_2;
                    temp_f4_2 = spv40.z - temp_f1_3;
                    spv80.z = temp_f1_3;
                    spv90.z = temp_f4_2;
                    temp_f6_3 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x1CEC) * 0x58) + arg0), f32 *, 0x608);
                    temp_f0_4 = sqrtf((temp_f3_2 * temp_f3_2) + temp_f9 + (temp_f4_2 * temp_f4_2));
                    spv90.x = temp_f8;
                    spv90.z = temp_f7;
                    temp_f2_4 = temp_f0_4 - 1.0f;
                    if (temp_f10 < 4.0f) {
                        var_f0 = 4.0f;
                    } else {
                        var_f0 = temp_f10;
                        if (temp_f2_4 < temp_f10) {
                            var_f0 = temp_f2_4;
                        }
                    }
                    if (spv0.y == 0.0f) {
                        spv0.y = 0.001f;
                    }
                    if (temp_f2_4 < temp_f6_3) {
                        var_f0_2 = 5.0f / spv0.y;
                    } else {
                        var_f0_2 = 1.0f;
                    }
                    if (var_f0_2 < 1.0f) {
                        var_f7 = 1.0f;
                    } else {
                        var_f7 = var_f0_2;
                        if (var_f0_2 > 5.0f) {
                            var_f7 = 5.0f;
                        }
                    }
                    if ((temp_f2_4 < temp_f6_3) || (temp_f1_4 = spv0.x - spv20.x, temp_f2_5 = spv0.y - spv20.y, spv90.x = temp_f1_4, temp_f0_5 = spv0.z - spv20.z, spv90.y = temp_f2_5, spv90.z = temp_f0_5, (((temp_f1_4 * temp_f1_4) + (temp_f2_5 * temp_f2_5) + (temp_f0_5 * temp_f0_5)) > 8.0f))) {
                        M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x1CEC) * 0x58) + arg0), f32 *, 0x608) = (f32) (temp_f6_3 + (fparg0 * (var_f0 - temp_f6_3) * var_f7));
                    }
                    if (((spv10.x * spv30.x) + (spv10.y * spv30.y) + (spv10.z * spv30.z)) > 0.0f) {
                        temp_f6_4 = (spv30.x * spv50.x) + (spv30.y * spv50.y) + (spv30.z * spv50.z);
                        if (fabsf(temp_f6_4) < D_0068306C__0029EF38) {
                            temp_f1_5 = fparg0 * spv50.z;
                            temp_f3_3 = fparg0 * spv50.y;
                            temp_f4_3 = temp_f6_4 * temp_f1_5;
                            temp_f2_6 = fparg0 * spv50.x;
                            spvC0.z = temp_f1_5;
                            spvC0.y = temp_f3_3;
                            temp_f1_6 = temp_f6_4 * temp_f3_3;
                            temp_f5_3 = temp_f6_4 * temp_f2_6;
                            spvC0.x = temp_f2_6;
                            spvB0.z = temp_f4_3;
                            spvB0.y = temp_f1_6;
                            temp_f6_5 = temp_f4_3 * 25.0f;
                            temp_f2_7 = temp_f5_3 * 25.0f;
                            spvB0.x = temp_f5_3;
                            spv90.z = temp_f6_5;
                            temp_f0_6 = temp_f1_6 * 25.0f;
                            spv90.x = temp_f2_7;
                            spvA0.x = temp_f2_7;
                            spvA0.z = temp_f6_5;
                            spv90.y = temp_f0_6;
                            spvA0.y = temp_f0_6;
                            temp_2_14 = func_0013E0E4__0029EF38(arg0);
                            temp_3_3 = *temp_2_14;
                            temp_5_2 = M2C_FIELD(temp_3_3, void **(**)(void *, M2C_UNK), 0x234);
                            temp_2_15 = temp_5_2((u8 *)temp_2_14 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5_2);
                            temp_3_4 = *temp_2_15;
                            temp_9 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, f32 *, M2C_UNK, M2C_UNK *, M2C_UNK), 0x64);
                            temp_9((u8 *)temp_2_15 + M2C_FIELD(temp_3_4, s16 *, 0x60), &spv90.x, 1, &D_006833B8__0029EF38, 0);
                        }
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029EF38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0029F64C(void *arg0) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
        goto block_2;
    }
    if (M2C_FIELD(arg0, s8 *, 0x674) == 0) {
        goto block_3;
    }
block_2:
    var_3 = 1;
block_3:
    if (var_3 == 0) {
        goto block_10;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x638), s32 *, 4) & 0x200) {
        goto block_6;
    }
    goto block_11;
block_6:
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x690), s32 *, 4) & 0x200) {
        goto block_9;
    }
    goto block_11;
block_9:
block_10:
    return 0;
block_11:
    if (M2C_FIELD(arg0, s8 *, 0x1F26) == 0) {
        goto block_10;
    }
    if (M2C_FIELD(arg0, f32 *, 0x1C7C) == 0.0f) {
        goto block_19;
    }
    if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
        goto block_15;
    }
    goto block_20;
block_15:
    if (M2C_FIELD(arg0, s8 *, 0x143A) != 0) {
        goto block_18;
    }
    goto block_20;
block_18:
block_19:
    return 1;
block_20:
    var_2 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x674) == 0) {
        goto block_23;
    }
    var_2 = 1;
    if (M2C_FIELD(arg0, s8 *, 0x143B) != 0) {
        goto block_23;
    }
    var_2 = 0;
block_23:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029F64C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* ghidra */
struct code_0029F6F8 {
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
extern "C" s32 func_0013E0E4__0029F6F8(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E290__0029F6F8(void *) __asm__("func_0013E290");
extern "C" s32 func_0029312C__0029F6F8(void *, s32, void *, void *, void *, f32) __asm__("func_0029312C");
extern "C" void func_003153C4__0029F6F8(void *, void *) __asm__("func_003153C4");

extern "C" s32 * func_0029F6F8(void *param_1,void *param_2,s32 param_3,float param_4) {
  bool bVar1;
  u32 *puVar2;
  s32 lVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  u32 &uStack_5c = *(u32 *)(_frame + 0x4);
  u32 &uStack_58 = *(u32 *)(_frame + 0x8);
  u32 &uStack_50 = *(u32 *)(_frame + 0x10);
  u32 &uStack_4c = *(u32 *)(_frame + 0x14);
  u32 &uStack_48 = *(u32 *)(_frame + 0x18);
  
  lVar3 = func_0013E290__0029F6F8(param_2);
  bVar1 = false;
  puVar2 = (u32 *)lVar3;
  uStack_60 = *puVar2;
  uStack_5c = puVar2[1];
  uStack_58 = puVar2[2];
  if (*(char *)((int)param_2 + 0x61c) != '\0') {
    bVar1 = *(char *)((int)param_2 + 0x674) != '\0';
  }
  if (bVar1) {
    if (*(char *)((int)param_2 + 0x1ecc) == '\0') {
      lVar3 = func_0013E0E4__0029F6F8(param_2);
      func_0029312C__0029F6F8(&uStack_50,lVar3,(void *)((int)param_2 + 0x5ec),(void *)((int)param_2 + 0x644),
                    (void *)param_3,param_4);
      uStack_5c = uStack_4c;
      uStack_58 = uStack_48;
      uStack_60 = uStack_50;
    }
  }
  else {
    lVar3 = func_0013E0E4__0029F6F8(param_2);
    func_003153C4__0029F6F8((void *)lVar3,&uStack_60);
  }
  *(u32 *)param_1 = uStack_60;
  *(u32 *)((int)param_1 + 4) = uStack_5c;
  *(u32 *)((int)param_1 + 8) = uStack_58;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029F6F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 36/36 seeds, cover 1.00 */
extern "C" f32 D_00642F9C__0029F80C __asm__("D_00642F9C");
extern "C" u8 D_00642D00__0029F80C __asm__("D_00642D00");
extern "C" void func_00106CC4__0029F80C(s32, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" u8 *func_0013E0E4__0029F80C(void *) __asm__("func_0013E0E4");
extern "C" void func_00314594__0029F80C(void *, f32) __asm__("func_00314594");
extern "C" void func_00325530__0029F80C(void *, void *, s32) __asm__("func_00325530");
extern "C" void func_0032576C__0029F80C(void *, void *, s32) __asm__("func_0032576C");
extern "C" void func_003B2608__0029F80C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_004179AC__0029F80C(void *, void *) __asm__("func_004179AC");

extern "C" void func_0029F80C(u8 *p) {
  u8 f[0x1E20] __attribute__((aligned(16)));
  if (*(s8 *)(p + 0x1f22) == 0) return;
  *(s8 *)(p + 0x1f22) = 0;
  u8 *r = func_0013E0E4__0029F80C(p);
  f32 one = D_00642F9C__0029F80C;
  f32 *m = (f32 *)f;
  s32 i = 0x77;
  do {
    m[0] = one; m[1] = 0; m[2] = 0; m[3] = 0;
    m[4] = 0; m[5] = one; m[6] = 0; m[7] = 0;
    m[8] = 0; m[9] = 0; m[10] = one; m[11] = 0;
    m[12] = 0; m[13] = 0; m[14] = 0; m[15] = one;
    i--;
    m += 16;
  } while (i != -1);
  func_00325530__0029F80C(r, f, 0x78);
  s32 u = *(s32 *)(p + 0x20);
  func_003B2608__0029F80C(f + 0x1E00, &D_00642D00__0029F80C, 1);
  func_00106CC4__0029F80C(u, f + 0x1E00, 9, 0x205, 0, 0, 0, 0, 1);
  func_00314594__0029F80C(func_0013E0E4__0029F80C(p), 0.0f);
  func_004179AC__0029F80C(p + 0xf10, func_0013E0E4__0029F80C(p));
  u8 *o = func_0013E0E4__0029F80C(p);
  u8 *vt = *(u8 **)o;
  void *fn = *(void **)(vt + 0x474);
  ((void (*)(u8 *, s32, void *))fn)(o + *(s16 *)(vt + 0x470), 9, fn);
  func_0032576C__0029F80C(r, f, 0x78);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029F80C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 0.88 */
/* ghidra */
struct code_0029F978 {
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
extern "C" s32 func_0013E0E4__0029F978(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0025C01C__0029F978(s32) __asm__("func_0025C01C");
extern "C" void func_0029F80C__0029F978(void *) __asm__("func_0029F80C");
extern "C" void func_0030AD58__0029F978(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0029F978(void *) __asm__("func_0040FCB8");
extern "C" void func_00419370__0029F978(void *, s32, f32) __asm__("func_00419370");
extern "C" void func_00419778__0029F978(void *, s32, f32) __asm__("func_00419778");
extern "C" void func_004197CC__0029F978(void *, s32, f32) __asm__("func_004197CC");
extern "C" void func_004198C0__0029F978(void *, s32, f32) __asm__("func_004198C0");
extern "C" void func_00419AD8__0029F978(void *) __asm__("func_00419AD8");
extern "C" void * func_00449180__0029F978(void *, void *, void *) __asm__("func_00449180");

extern "C" void func_0029F978(void *param_1,float param_2) {
  bool bVar1;
  bool bVar2;
  bool bVar3;
  s32 lVar4;
  s32 lVar5;
  void *pvVar6;
  int iVar7;
  s32 lVar8;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_80 = *(u32 *)(_frame + 0x0);
  u32 &uStack_7c = *(u32 *)(_frame + 0x4);
  u32 &uStack_78 = *(u32 *)(_frame + 0x8);
  u32 &uStack_70 = *(u32 *)(_frame + 0x10);
  u32 &uStack_6c = *(u32 *)(_frame + 0x14);
  u32 &uStack_68 = *(u32 *)(_frame + 0x18);
  u32 &uStack_60 = *(u32 *)(_frame + 0x20);
  u32 &uStack_5c = *(u32 *)(_frame + 0x24);
  u32 &uStack_58 = *(u32 *)(_frame + 0x28);
  u32 &uStack_50 = *(u32 *)(_frame + 0x30);
  u32 &uStack_4c = *(u32 *)(_frame + 0x34);
  u32 &uStack_48 = *(u32 *)(_frame + 0x38);
  u32 &uStack_40 = *(u32 *)(_frame + 0x40);
  u32 &uStack_3c = *(u32 *)(_frame + 0x44);
  u32 &uStack_38 = *(u32 *)(_frame + 0x48);
  
  lVar8 = (s32)(int)&uStack_80;
  bVar3 = false;
  bVar1 = *(char *)((int)param_1 + 0x61c) != '\0';
  bVar2 = false;
  if (bVar1) {
    bVar2 = *(char *)((int)param_1 + 0x674) != '\0';
  }
  if (bVar2) {
    bVar2 = false;
    if (bVar1) {
      bVar2 = *(char *)((int)param_1 + 0x674) != '\0';
    }
    if ((!bVar2) && (*(char *)((int)param_1 + 0x1f26) == '\0')) {
      return;
    }
    func_0029F80C__0029F978(param_1);
    func_0013E0E4__0029F978(param_1);
    if ((*(char *)((int)param_1 + 0x1f26) != '\0') && (*(char *)((int)param_1 + 0x1f29) == '\0')) {
      if ((*(u32 *)(*(int *)((int)param_1 + 0x638) + 4) & 0x200) == 0) {
        uStack_80 = *(u32 *)((int)param_1 + 0x6a8);
        uStack_7c = *(u32 *)((int)param_1 + 0x6ac);
        uStack_78 = *(u32 *)((int)param_1 + 0x6b0);
        func_004198C0__0029F978((void *)((int)param_1 + 0xf10),lVar8,param_2);
        func_00419370__0029F978((void *)((int)param_1 + 0xf10),lVar8,param_2);
        return;
      }
      if ((*(u32 *)(*(int *)((int)param_1 + 0x690) + 4) & 0x200) == 0) {
        uStack_70 = *(u32 *)((int)param_1 + 0x6a8);
        uStack_6c = *(u32 *)((int)param_1 + 0x6ac);
        uStack_68 = *(u32 *)((int)param_1 + 0x6b0);
        func_004197CC__0029F978((void *)((int)param_1 + 0xf10),(s32)(int)&uStack_70,param_2);
        func_00419778__0029F978((void *)((int)param_1 + 0xf10),(s32)(int)&uStack_70,param_2);
        return;
      }
    }
    lVar4 = func_0040FCB8__0029F978((void *)((int)param_1 + 0x5ec));
    if (lVar4 != 0) {
      pvVar6 = (void *)lVar4;
      if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      else {
        func_0030AD58__0029F978(pvVar6);
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      func_00449180__0029F978(&uStack_50,pvVar6,(void *)((int)param_1 + 0x5f0));
      *(u32 *)((int)param_1 + 0x5fc) = uStack_50;
      *(u32 *)((int)param_1 + 0x600) = uStack_4c;
      *(u32 *)((int)param_1 + 0x604) = uStack_48;
    }
    uStack_80 = *(u32 *)((int)param_1 + 0x5fc);
    uStack_7c = *(u32 *)((int)param_1 + 0x600);
    uStack_78 = *(u32 *)((int)param_1 + 0x604);
    uStack_60 = uStack_80;
    uStack_5c = uStack_7c;
    uStack_58 = uStack_78;
    lVar4 = func_0040FCB8__0029F978((void *)((int)param_1 + 0x644));
    if (lVar4 != 0) {
      pvVar6 = (void *)lVar4;
      if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      else {
        func_0030AD58__0029F978(pvVar6);
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      func_00449180__0029F978(&uStack_40,pvVar6,(void *)((int)param_1 + 0x648));
      *(u32 *)((int)param_1 + 0x654) = uStack_40;
      *(u32 *)((int)param_1 + 0x658) = uStack_3c;
      *(u32 *)((int)param_1 + 0x65c) = uStack_38;
    }
    uStack_70 = *(u32 *)((int)param_1 + 0x654);
    bVar3 = true;
    uStack_6c = *(u32 *)((int)param_1 + 0x658);
    uStack_68 = *(u32 *)((int)param_1 + 0x65c);
    uStack_60 = uStack_70;
    uStack_5c = uStack_6c;
    uStack_58 = uStack_68;
  }
  else if ((*(char *)((int)param_1 + 0x674) != '\0') &&
          (lVar4 = func_0025C01C__0029F978((s32)(int)param_1), lVar4 != 0)) {
    func_0029F80C__0029F978(param_1);
    if (*(char *)((int)param_1 + 0x1406) == '\0') {
      func_00419AD8__0029F978((void *)((int)param_1 + 0xf10));
    }
    lVar5 = func_0040FCB8__0029F978((void *)((int)param_1 + 0x644));
    if (lVar5 != 0) {
      pvVar6 = (void *)lVar5;
      if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      else {
        func_0030AD58__0029F978(pvVar6);
        pvVar6 = *(void **)((int)pvVar6 + 0x30);
      }
      func_00449180__0029F978(&uStack_50,pvVar6,(void *)((int)param_1 + 0x648));
      *(u32 *)((int)param_1 + 0x654) = uStack_50;
      *(u32 *)((int)param_1 + 0x658) = uStack_4c;
      *(u32 *)((int)param_1 + 0x65c) = uStack_48;
    }
    uStack_70 = *(u32 *)((int)param_1 + 0x654);
    iVar7 = (int)lVar4;
    bVar3 = true;
    uStack_6c = *(u32 *)((int)param_1 + 0x658);
    uStack_68 = *(u32 *)((int)param_1 + 0x65c);
    uStack_80 = *(u32 *)(iVar7 + 0x10);
    uStack_7c = *(u32 *)(iVar7 + 0x14);
    uStack_78 = *(u32 *)(iVar7 + 0x18);
    uStack_60 = uStack_70;
    uStack_5c = uStack_6c;
    uStack_58 = uStack_68;
  }
  if (bVar3) {
    pvVar6 = (void *)((int)param_1 + 0xf10);
    func_004198C0__0029F978(pvVar6,lVar8,param_2);
    func_00419370__0029F978(pvVar6,lVar8,param_2);
    func_004197CC__0029F978(pvVar6,(s32)(int)&uStack_70,param_2);
    func_00419778__0029F978(pvVar6,(s32)(int)&uStack_70,param_2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029F978);
#endif

struct Unk0029FD14_S { int a; char b; };
extern "C" Unk0029FD14_S* func_0029FD14(Unk0029FD14_S* s) { s->a = 0; s->b = 0; return s; }

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 1.00 */
extern "C" void func_0029FD24(void **arg0) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_5;

    temp_4 = *arg0;
    temp_5 = M2C_FIELD(temp_4, void **, 0x1CDC);
    if ((M2C_FIELD(temp_4, s32 *, 0x18C4) ^ 8) == 0) {
        temp_3 = M2C_FIELD(temp_5, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *, void *), 0x64)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x60), temp_5);
        temp_3_2 = *temp_2;
        temp_5_2 = M2C_FIELD(temp_3_2, void **(**)(void *, M2C_UNK), 0xB4);
        temp_2_2 = temp_5_2((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0xB0), temp_5_2);
        temp_3_3 = *temp_2_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
        temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x2A8), 8);
        return;
    }
    temp_3_4 = M2C_FIELD(temp_5, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *, void *), 0x64)((void *)temp_5 + M2C_FIELD(temp_3_4, s16 *, 0x60), temp_5);
    temp_3_5 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0xB4);
    temp_2_4 = temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0xB0), temp_5_3);
    M2C_FIELD(temp_2_4, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x68) & 0xFF7FFFFF);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029FD24);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643010);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643030);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643050);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643070);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643088);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_006430A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_006430C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_006430E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643100);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643118);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643130);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643160);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643178);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643198);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_0029FDD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 10.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029FDD0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 110/110 seeds, cover 0.96 */
extern "C" void *func_0013E0E4__0029FE00(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0030AD58__0029FE00(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_003153C4__0029FE00(void *, void *) __asm__("func_003153C4");
extern "C" s32 func_0043D51C__0029FE00(s32, M2C_UNK *, M2C_UNK, s32) __asm__("func_0043D51C");
extern "C" M2C_UNK func_0043D570__0029FE00(s32, s32, f32) __asm__("func_0043D570");
extern "C" M2C_UNK D_006431B8__0029FE00 __asm__("D_006431B8");

extern "C" void func_0029FE00(void *arg0) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    f32 temp_f20;
    s32 temp_f1;
    s32 var_2;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **(*temp_5_4)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_5;
    void **temp_2_6;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_3;

    temp_4 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_4, s32 *, 0x18C4) ^ 5) != 0) {
        temp_5 = M2C_FIELD(temp_4, void **, 0x1CDC);
        temp_3 = M2C_FIELD(temp_5, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *, void *), 0x64)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x60), temp_5);
        temp_3_2 = *temp_2;
        temp_5_2 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0xB4);
        temp_2_2 = temp_5_2((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0xB0), temp_5_2);
        M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0x7FFFFFFF);
        M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
        temp_2_3 = func_0013E0E4__0029FE00(M2C_FIELD(arg0, void **, 0));
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__0029FE00(temp_2_3);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = -1;
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(M2C_FIELD(temp_2_3, void **, 0x30), f32 *, 0x34);
        return;
    }
    func_003153C4__0029FE00(func_0013E0E4__0029FE00(temp_4), sp);
    temp_2_4 = func_0013E0E4__0029FE00(M2C_FIELD(arg0, void **, 0));
    if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
        func_0030AD58__0029FE00(temp_2_4);
    }
    temp_f20 = M2C_FIELD(M2C_FIELD(temp_2_4, void **, 0x30), f32 *, 0x34) - M2C_FIELD(arg0, f32 *, 0x10);
    if ((*(f32 *)((u8 *)sp + 0x4)) > 0.0f) {
        if (M2C_FIELD(arg0, f32 *, 8) <= temp_f20) {
            temp_5_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x1CDC);
            temp_3_3 = M2C_FIELD(temp_5_3, void **, 0x10);
            temp_2_5 = M2C_FIELD(temp_3_3, void **(**)(void *, void *), 0x64)((void *)temp_5_3 + M2C_FIELD(temp_3_3, s16 *, 0x60), temp_5_3);
            temp_3_4 = *temp_2_5;
            temp_5_4 = M2C_FIELD(temp_3_4, void **(**)(void *, M2C_UNK), 0xB4);
            temp_2_6 = temp_5_4((void *)temp_2_5 + M2C_FIELD(temp_3_4, s16 *, 0xB0), temp_5_4);
            temp_3_5 = *temp_2_6;
            temp_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
            temp_6((void *)temp_2_6 + M2C_FIELD(temp_3_5, s16 *, 0x2A8), 0);
            temp_4_2 = M2C_FIELD(arg0, void **, 0);
            temp_2_7 = M2C_FIELD(temp_4_2, void **, 0x1880);
            temp_f1 = (s32) (((temp_f20 - M2C_FIELD(arg0, f32 *, 8)) * M2C_FIELD(temp_2_7, f32 *, 0x20)) + M2C_FIELD(temp_2_7, f32 *, 0x48));
            if (M2C_FIELD(arg0, s8 *, 0x18) == 0) {
                M2C_FIELD(arg0, s8 *, 0x18) = 1;
                var_2 = func_0043D51C__0029FE00(M2C_FIELD(M2C_FIELD(temp_4_2, void **, 0x1CDC), s32 *, 0x6E8), &D_006431B8__0029FE00, 0, temp_f1);
                goto block_15;
            }
            if (!((*(f32 *)((u8 *)sp + 0x4)) < 0.0f) || (var_2 = -1, !(M2C_FIELD(arg0, f32 *, 0xC) > 0.0f))) {
                func_0043D570__0029FE00(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x1CDC), s32 *, 0x6E8), M2C_FIELD(arg0, s32 *, 0x14), (f32) temp_f1);
            } else {
                goto block_14;
            }
        }
    } else {
        var_2 = -1;
block_14:
        M2C_FIELD(arg0, s8 *, 0x18) = 0;
block_15:
        M2C_FIELD(arg0, s32 *, 0x14) = var_2;
    }
    M2C_FIELD(arg0, f32 *, 0xC) = (*(f32 *)((u8 *)sp + 0x4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029FE00);
#endif

struct Unk002A0048_S { int a; char b; int c; };
extern "C" Unk002A0048_S* func_002A0048(Unk002A0048_S* s) { s->a = 0; s->b = 0; s->c = 0; return s; }

#ifdef NON_MATCHING
/* equivalent: eq 122/122 seeds, cover 0.99 */
/* m2c --context */
extern "C" s32 func_0013E0E4__002A005C(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__002A005C(void *) __asm__("func_0030AD58");
extern "C" void func_003153C4__002A005C(void *, void *) __asm__("func_003153C4");
extern "C" void func_0043D51C__002A005C(s32, s32, s32, s32) __asm__("func_0043D51C");
extern "C" M2C_UNK D_006431C0__002A005C __asm__("D_006431C0");

extern "C" void func_002A005C(void *arg0, f32 fparg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 var_3;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **(*temp_5_4)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_10;
    void **temp_2_9;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_5;
    void *temp_5_3;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x1CDC);
    temp_3 = M2C_FIELD(temp_5, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *, void *), 0x64)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x60), temp_5);
    temp_3_2 = *temp_2;
    temp_5_2 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0xB4);
    temp_2_2 = temp_5_2((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0xB0), temp_5_2);
    M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xBFFFFFFF);
    temp_4 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_4, s32 *, 0x18C4) ^ 3) != 0) {
        M2C_FIELD(arg0, f32 *, 8) = 0.0f;
        return;
    }
    func_003153C4__002A005C(func_0013E0E4__002A005C(temp_4), sp);
    if (((*(f32 *)((u8 *)sp + 0x4)) < 0.0f) && (M2C_FIELD(arg0, f32 *, 8) > 0.0f)) {
        temp_2_3 = func_0013E0E4__002A005C(M2C_FIELD(arg0, void **, 0));
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__002A005C(temp_2_3);
        }
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
        spv10.x = M2C_FIELD(temp_2_4, f32 *, 0x10);
        temp_2_5 = temp_2_4 + 0x10;
        spv10.y = M2C_FIELD(temp_2_5, f32 *, 4);
        spv10.z = M2C_FIELD(temp_2_5, f32 *, 8);
        temp_2_6 = func_0013E0E4__002A005C(M2C_FIELD(arg0, void **, 0));
        if (M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000) {
            func_0030AD58__002A005C(temp_2_6);
        }
        temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
        var_3 = 0;
        spv20.x = M2C_FIELD(temp_2_7, f32 *, 0x20);
        temp_2_8 = temp_2_7 + 0x20;
        spv20.y = M2C_FIELD(temp_2_8, f32 *, 4);
        spv20.z = M2C_FIELD(temp_2_8, f32 *, 8);
        if (spv10.y < 0.0f) {
            spv30.x = 0.0f;
            spv30.y = -1.0f;
            spv30.z = 0.0f;
            if ((((spv10.x * 0.0f) + (spv10.y * spv30.y)) > 0.75f) && ((((*(f32 *)((u8 *)sp + 0x0)) * spv20.x) + ((*(f32 *)((u8 *)sp + 0x4)) * spv20.y) + ((*(f32 *)((u8 *)sp + 0x8)) * spv20.z)) > 1.75f)) {
                var_3 = 1;
            }
        }
        if (var_3 != 0) {
            temp_5_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x1CDC);
            temp_3_3 = M2C_FIELD(temp_5_3, void **, 0x10);
            temp_2_9 = M2C_FIELD(temp_3_3, void **(**)(void *, void *), 0x64)((void *)temp_5_3 + M2C_FIELD(temp_3_3, s16 *, 0x60), temp_5_3);
            temp_3_4 = *temp_2_9;
            temp_5_4 = M2C_FIELD(temp_3_4, void **(**)(void *, M2C_UNK), 0xB4);
            temp_2_10 = temp_5_4((void *)temp_2_9 + M2C_FIELD(temp_3_4, s16 *, 0xB0), temp_5_4);
            temp_3_5 = *temp_2_10;
            temp_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
            temp_6((void *)temp_2_10 + M2C_FIELD(temp_3_5, s16 *, 0x2A8), 1);
            temp_4_2 = M2C_FIELD(arg0, void **, 0);
            func_0043D51C__002A005C(M2C_FIELD(M2C_FIELD(temp_4_2, void **, 0x1CDC), s32 *, 0x6E8), (s32) &D_006431C0__002A005C, 0, (s32) M2C_FIELD(M2C_FIELD(temp_4_2, void **, 0x1880), f32 *, 0x70));
        }
    }
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A005C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002A02D8(...);
extern "C" u32 D_006431D4__002A02D8 __asm__("D_006431D4");

extern "C" s32 func_002A02D8(void *param_1) {
  u32 uVar1;
  
  *(u32 *)((int)param_1 + 0x20) = 0;
  *(u32 *)param_1 = 0;
  uVar1 = *(u32 *)((int)param_1 + 0x20);
  *(u32 *)((int)param_1 + 0x1c) = D_006431D4__002A02D8;
  *(u32 *)((int)param_1 + 0x14) = uVar1;
  *(u8 *)((int)param_1 + 4) = 0;
  *(u8 *)((int)param_1 + 0x24) = 0;
  *(u32 *)((int)param_1 + 8) = uVar1;
  *(u32 *)((int)param_1 + 0xc) = uVar1;
  *(u32 *)((int)param_1 + 0x10) = uVar1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A02D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002A0514__002A032C(void *, void *) __asm__("func_002A0514");
extern "C" void func_002A032C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_17;

    temp_17 = arg0 + 0x10;
    func_002A0514__002A032C(arg0, temp_17);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_f0 = M2C_FIELD(temp_17, f32 *, 4);
    temp_f3 = (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
    if (temp_f3 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f3);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f2 * temp_f0_2);
        M2C_FIELD(temp_17, f32 *, 4) = (f32) (M2C_FIELD(temp_17, f32 *, 4) * temp_f0_2);
    }
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(temp_17, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A032C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 133/133 seeds, cover 0.94 */
/* ghidra */
struct code_002A03CC {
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
extern "C" float D_006431E0__002A03CC __asm__("D_006431E0");
extern "C" float D_006431E4__002A03CC __asm__("D_006431E4");
extern "C" float D_006431E8__002A03CC __asm__("D_006431E8");
extern "C" float D_006431EC__002A03CC __asm__("D_006431EC");
extern "C" u8 * D_00605CB0__002A03CC __asm__("D_00605CB0");
extern "C" float D_006431F0__002A03CC __asm__("D_006431F0");

extern "C" float func_002A03CC(s32 param_1,void *param_2,void *param_3) {
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)param_2 + 4) * *(float *)((int)param_3 + 4) +
          *(float *)param_2 * *(float *)param_3;
  if (fVar1 <= D_006431E0__002A03CC) {
    if (D_006431E4__002A03CC <= fVar1) {
      fVar2 = *(float *)param_2;
      goto LAB_002a0424;
    }
    fVar1 = D_006431E4__002A03CC;
  }
  else {
    fVar1 = D_006431E0__002A03CC;
  }
  fVar2 = *(float *)param_2;
LAB_002a0424:
  if (D_006431E0__002A03CC < fVar1) {
    fVar1 = 0.0f;
  }
  else if (fVar1 < D_006431E4__002A03CC) {
    fVar1 = D_006431E8__002A03CC;
  }
  else {
    if (fVar1 < 0.0f) {
      fVar1 = -*(float *)(D_00605CB0__002A03CC + (int)(fVar1 * D_006431EC__002A03CC) * -4);
    }
    else {
      fVar1 = *(float *)(D_00605CB0__002A03CC + (int)(fVar1 * D_006431EC__002A03CC) * 4);
    }
    fVar1 = M2C_ABS(fVar1 - D_006431F0__002A03CC);
  }
  if (*(float *)((int)param_2 + 4) * *(float *)param_3 - fVar2 * *(float *)((int)param_3 + 4) < 0.0f)
  {
    fVar1 = -fVar1;
  }
  return fVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A03CC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void *func_0013E0E4__002A0514(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0030AD58__002A0514(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FCB8__002A0514(void *) __asm__("func_0040FCB8");

extern "C" void func_002A0514(void **arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 sp20;
    f32 sp24;
    f32 temp_f0;
    f32 temp_f3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;

    temp_2 = *arg0;
    temp_2_2 = func_0040FCB8__002A0514((M2C_FIELD(temp_2, s32 *, 0x1CEC) * 0x58) + temp_2 + 0x5EC);
    if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__002A0514(temp_2_2);
    }
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
    spv0.x = M2C_FIELD(temp_2_3, f32 *, 0x30);
    temp_2_4 = temp_2_3 + 0x30;
    spv0.y = M2C_FIELD(temp_2_4, f32 *, 4);
    spv0.z = M2C_FIELD(temp_2_4, f32 *, 8);
    temp_2_5 = func_0013E0E4__002A0514(*arg0);
    if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
        func_0030AD58__002A0514(temp_2_5);
    }
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
    temp_f0 = M2C_FIELD(temp_2_6, f32 *, 0x30) - spv0.x;
    temp_2_7 = temp_2_6 + 0x30;
    M2C_FIELD(arg1, f32 *, 0) = temp_f0;
    temp_f3 = M2C_FIELD(temp_2_7, f32 *, 8) - spv0.z;
    spv10.x = temp_f0;
    sp20 = temp_f0;
    spv10.y = M2C_FIELD(temp_2_7, f32 *, 4) - spv0.y;
    M2C_FIELD(arg1, f32 *, 4) = temp_f3;
    spv10.z = temp_f3;
    sp24 = temp_f3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0514);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 257/257 seeds, cover 0.75 */
extern "C" M2C_UNK func_002A032C__002A0618(void *) __asm__("func_002A032C");
extern "C" f32 func_002A03CC__002A0618(void *, f32 *, f32 *) __asm__("func_002A03CC");
extern "C" M2C_UNK func_002A0514__002A0618(void *, void *) __asm__("func_002A0514");
extern "C" M2C_UNK func_0043D51C__002A0618(s32, M2C_UNK *, M2C_UNK, s32) __asm__("func_0043D51C");
extern "C" s64 func_0059F2A8__002A0618(s64, s64) __asm__("func_0059F2A8");
extern "C" s64 func_0059F300__002A0618(s64, s64) __asm__("func_0059F300");
extern "C" s32 func_0059F890__002A0618(s64, s64) __asm__("func_0059F890");
extern "C" f32 func_0059FB00__002A0618(s64) __asm__("func_0059FB00");
extern "C" s64 func_0059FDF0__002A0618(f32) __asm__("func_0059FDF0");
extern "C" M2C_UNK D_006431F8__002A0618 __asm__("D_006431F8");

extern "C" void func_002A0618(void *arg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f3;
    f32 temp_f4;
    s64 temp_18;
    s64 var_16;
    s32 var_5;
    s32 var_condition_bit;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_4;
    void **temp_5_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_5;

    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x1CDC);
    temp_3 = M2C_FIELD(temp_5, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *, void *), 0x64)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x60), temp_5);
    temp_3_2 = *temp_2;
    temp_5_2 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0xB4);
    temp_2_2 = temp_5_2((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0xB0), temp_5_2);
    M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xDFFFFFFF);
    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    var_5 = 0;
    if ((M2C_FIELD(temp_3_3, s32 *, 0x18C4) ^ 3) != 0) {
        goto block_2;
    }
    if (M2C_FIELD(temp_3_3, s8 *, 0x1858) == 0) {
        goto block_3;
    }
block_2:
    var_5 = 1;
block_3:
    if (var_5 == 0) {
        goto block_5;
    }
    M2C_FIELD(arg0, s8 *, 0x24) = 1;
    return;
block_5:
    if (M2C_FIELD(arg0, s8 *, 0x24) == 0) {
        goto block_7;
    }
    func_002A032C__002A0618(arg0);
block_7:
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    func_002A0514__002A0618(arg0, sp);
    temp_f3 = (sp0 * sp0) + (sp4 * sp4);
    temp_f4 = sqrtf(temp_f3);
    if (temp_f4 < M2C_FIELD(arg0, f32 *, 0x1C)) {
        goto block_19;
    }
    if (!(temp_f3 > 9.9999994e-11f)) {
        goto block_10;
    }
    temp_f0 = 1.0f / temp_f4;
    sp4 *= temp_f0;
    sp0 *= temp_f0;
block_10:
    temp_2_3 = arg0 + 0x10;
    sp10 = sp0;
    sp14 = sp4;
    sp20 = M2C_FIELD(arg0, f32 *, 0x10);
    sp24 = M2C_FIELD(temp_2_3, f32 *, 4);
    temp_f0_2 = func_002A03CC__002A0618(arg0, &sp10, &sp20);
    if (!(temp_f0_2 > 0.0f)) {
        goto block_12;
    }
    var_condition_bit = M2C_FIELD(arg0, f32 *, 0x18) < 0.0f;
    goto block_16;
block_12:
    if (temp_f0_2 < 0.0f) {
        goto block_14;
    }
    goto block_20;
block_14:
    var_condition_bit = M2C_FIELD(arg0, f32 *, 0x18) > 0.0f;
block_16:
    if (var_condition_bit) {
        goto block_18;
    }
    goto block_20;
block_18:
block_19:
    func_002A032C__002A0618(arg0);
    return;
block_20:
    temp_18 = func_0059FDF0__002A0618(M2C_FIELD(arg0, f32 *, 0x20));
    var_16 = func_0059FDF0__002A0618(temp_f0_2);
    if (func_0059F890__002A0618(var_16, 0) >= 0) {
        goto block_22;
    }
    var_16 = func_0059F300__002A0618(0, var_16);
block_22:
    temp_f0_3 = func_0059FB00__002A0618(func_0059F2A8__002A0618(temp_18, var_16));
    M2C_FIELD(arg0, f32 *, 0x18) = temp_f0_2;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f0_3;
    if (!(temp_f0_3 >= 5.4977875f)) {
        goto block_24;
    }
    temp_5_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x20);
    temp_3_4 = *temp_5_3;
    temp_2_4 = M2C_FIELD(temp_3_4, void **(**)(void *, void **), 0xB4)((void *)temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0xB0), temp_5_3);
    temp_3_5 = *temp_2_4;
    temp_6 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
    temp_6((void *)temp_2_4 + M2C_FIELD(temp_3_5, s16 *, 0x2A8), 2);
    temp_4 = M2C_FIELD(arg0, void **, 0);
    func_0043D51C__002A0618(M2C_FIELD(M2C_FIELD(temp_4, void **, 0x1CDC), s32 *, 0x6E8), &D_006431F8__002A0618, 0, (s32) M2C_FIELD(M2C_FIELD(temp_4, void **, 0x1880), f32 *, 0x98));
    func_002A032C__002A0618(arg0);
block_24:
    M2C_FIELD(arg0, f32 *, 0x10) = sp0;
    M2C_FIELD(temp_2_3, f32 *, 4) = sp4;
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0618);
#endif

struct Unk002A08D8_S { int a; char b; char pad[3]; char c; };
extern "C" Unk002A08D8_S* func_002A08D8(Unk002A08D8_S* s) { s->a = 0; s->b = 0; s->c = 0; return s; }

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 1.00 */
extern "C" void func_002A08EC(u8 **self, s32 parg1, s32 parg2, s32 parg3) {
    u8 *o, *vt, *p;
    void *fn;
    if (*(s8 *)((u8 *)self + 8) != 0) {
        o = *(u8 **)(*self + 0x20);
        vt = *(u8 **)o;
        p = ((u8 *(*)(u8 *, u8 *, s32, s32))*(void **)(vt + 0xB4))(o + *(s16 *)(vt + 0xB0), o, parg2, parg3);
        vt = *(u8 **)p;
        fn = *(void **)(vt + 0x2AC);
        ((void (*)(u8 *, s32, void *))fn)(p + *(s16 *)(vt + 0x2A8), 3, fn);
        *(u8 *)((u8 *)self + 8) = 0;
    } else {
        o = *(u8 **)(*self + 0x1CDC);
        vt = *(u8 **)(o + 0x10);
        p = ((u8 *(*)(u8 *, u8 *, s32, s32))*(void **)(vt + 0x64))(o + *(s16 *)(vt + 0x60), o, parg2, parg3);
        vt = *(u8 **)p;
        fn = *(void **)(vt + 0xB4);
        p = ((u8 *(*)(u8 *, void *))fn)(p + *(s16 *)(vt + 0xB0), fn);
        *(u32 *)(p + 0x68) &= 0xEFFFFFFF;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A08EC);
#endif

struct Unk002A0990_S { int a; char b; int c, d, e; char g; };
extern "C" Unk002A0990_S* func_002A0990(Unk002A0990_S* s) { s->a = 0; s->b = 0; s->c = 0; s->e = -1; s->g = 0; s->d = 0; return s; }

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
extern "C" s32 func_0043D51C__002A09B4(s32, void *, s32, s32) __asm__("func_0043D51C");
extern "C" void func_0043D570__002A09B4(s32, s32, f32) __asm__("func_0043D570");
extern "C" u8 D_00643210__002A09B4[] __asm__("D_00643210");

/* a timer at p[2] (float) counts up by dt toward p[3]; when it gets there, (re)start or update a sound */
extern "C" void func_002A09B4(s32 *p, f32 dt) {
    s32 o = p[0];
    s32 a, b, c, x, y, m, v;
    void *vt;
    f32 t;

    if (*(s32 *)(o + 0x18C4) != 6) {
        a = *(s32 *)(o + 0x1CDC);
        vt = *(void **)(a + 0x10);
        b = (*(s32 (**)(s32))((u8 *)vt + 0x64))(a + *(s16 *)((u8 *)vt + 0x60));
        vt = *(void **)b;
        c = (*(s32 (**)(s32))((u8 *)vt + 0xB4))(b + *(s16 *)((u8 *)vt + 0xB0));
        *(u32 *)(c + 0x68) &= 0xF7FFFFFF;
        p[4] = -1;
        p[2] = 0;
        *(s8 *)(p + 5) = 0;
        return;
    }
    t = *(f32 *)&p[2] + dt;
    *(f32 *)&p[2] = t;
    if (!(*(f32 *)&p[3] <= t)) {
        return;
    }
    x = *(s32 *)(o + 0x20);
    vt = *(void **)x;
    y = (*(s32 (**)(s32))((u8 *)vt + 0xB4))(x + *(s16 *)((u8 *)vt + 0xB0));
    vt = *(void **)y;
    (*(void (**)(s32, s32))((u8 *)vt + 0x2AC))(y + *(s16 *)((u8 *)vt + 0x2A8), 4);
    o = p[0];
    m = *(s32 *)(o + 0x1880);
    v = (s32)(*(f32 *)(m + 0xC0) + (*(f32 *)&p[2] - *(f32 *)&p[3]) * *(f32 *)(m + 0xE8));
    if (*(s8 *)(p + 5) == 0) {
        p[4] = func_0043D51C__002A09B4(*(s32 *)(*(s32 *)(o + 0x1CDC) + 0x6E8), D_00643210__002A09B4, 0, v);
        *(s8 *)(p + 5) = 1;
    } else {
        func_0043D570__002A09B4(*(s32 *)(*(s32 *)(o + 0x1CDC) + 0x6E8), p[4], (f32)v);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A09B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A0AF8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0AF8);
#endif

struct Unk002A0B34_0;
struct Unk002A0B34_0 {
    char pad0[0x10];
    int f10;
    char pad14[0x4];
    int f18;
    char f1C;
};

extern "C" int func_002A0B34(Unk002A0B34_0* a4) {
    a4->f10 = 0;
    a4->f1C = 0;
    a4->f18 = -4294967297;
    return -4294967297;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_002A0B34__002A0B48(void *, s32) __asm__("func_002A0B34");
extern "C" s32 func_0043D51C__002A0B48(s32, void *, s32, s32) __asm__("func_0043D51C");
extern "C" u8 D_00643220__002A0B48 __asm__("D_00643220");
typedef u8 *(*fn_002A0B48)(void *, s32, s32, s32);

extern "C" void func_002A0B48(u8 *p, f32 dt, s32 parg1, s32 parg2, s32 parg3) {
  f32 t = *(f32 *)(p + 8) - dt;
  *(f32 *)(p + 8) = t;
  if (t < 0.0f) *(f32 *)(p + 8) = 0.0f;
  u8 *g = *(u8 **)p;
  s32 m = *(s32 *)(g + 0x18c4);
  s32 c = 0;
  if (m != 3 && m != 4) c = (m != 5);
  if (c) {
    u8 *o = *(u8 **)(g + 0x1cdc);
    u8 *vt = *(u8 **)(o + 0x10);
    u8 *r = ((fn_002A0B48)*(void **)(vt + 0x64))(o + *(s16 *)(vt + 0x60), (s32)o, c, parg3);
    vt = *(u8 **)r;
    void *fp = *(void **)(vt + 0xb4);
    u8 *s = ((fn_002A0B48)fp)(r + *(s16 *)(vt + 0xb0), (s32)fp, c, parg3);
    u32 v = *(u32 *)(s + 0x68) & 0xfeffffff;
    *(u32 *)(s + 0x68) = v;
    func_002A0B34__002A0B48(p, v);
    return;
  }
  if (*(s8 *)(g + 0x1858) == 0) return;
  if (!(*(f32 *)(p + 8) <= 0.0f)) return;
  s32 n = *(s32 *)(p + 0x10) + 1;
  *(s32 *)(p + 0x10) = n;
  *(f32 *)(p + 8) = *(f32 *)(p + 0xc);
  if (n < *(s32 *)(p + 0x14)) return;
  u8 *o = *(u8 **)(g + 0x20);
  u8 *vt = *(u8 **)o;
  u8 *r = ((fn_002A0B48)*(void **)(vt + 0xb4))(o + *(s16 *)(vt + 0xb0), (s32)o, 0, parg3);
  vt = *(u8 **)r;
  void *fp = *(void **)(vt + 0x2ac);
  ((fn_002A0B48)fp)(r + *(s16 *)(vt + 0x2a8), 7, (s32)fp, parg3);
  g = *(u8 **)p;
  u8 *a = *(u8 **)(g + 0x1880);
  s32 h = *(s32 *)(*(u8 **)(g + 0x1cdc) + 0x6e8);
  *(s32 *)(p + 0x18) = func_0043D51C__002A0B48(h, &D_00643220__002A0B48, 0, (s32)*(f32 *)(a + 0x110));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0B48);
#endif

/* m2c --context */
extern "C" s32 *func_002A0CB0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 15.0f;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return (s32 *) arg0;
}

extern "C" void func_002A0CD8(void) {
}

/* m2c --context */
extern "C" s32 *func_002A0CE0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 7.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    return (s32 *) arg0;
}

extern "C" void func_002A0D0C(void) {
}

struct Unk002A0D14_0;
struct Unk002A0D14_0 {
    int f0;
    char f4;
    char pad5[0x3];
    char f8;
};

extern "C" Unk002A0D14_0* func_002A0D14(Unk002A0D14_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    return a4;
}

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 0.93 */
/* hand repair: vcalls with a1=object and incoming a2/a3; float->int arg */
extern "C" void func_0043D51C__002A0D28(void *, void *, s32, s32) __asm__("func_0043D51C");
extern "C" void *func_0043D704__002A0D28(void *) __asm__("func_0043D704");
extern "C" void func_0043D7FC__002A0D28(void *) __asm__("func_0043D7FC");
extern "C" void *func_0043ECCC__002A0D28(void *) __asm__("func_0043ECCC");
extern "C" s32 func_0058F890__002A0D28(void *, void *) __asm__("func_0058F890");
extern "C" u8 D_00643238__002A0D28 __asm__("D_00643238");
extern "C" u8 D_00643248__002A0D28 __asm__("D_00643248");
typedef u8 *(*vf_002A0D28)(void *, void *, s32, s32);

extern "C" void func_002A0D28(u8 **p, s32 parg1, s32 parg2, s32 parg3) {
    u8 *o = *(u8 **)(*p + 0x1cdc);
    u8 *vt = *(u8 **)(o + 0x10);
    u8 *a = ((vf_002A0D28)*(void **)(vt + 0x64))(o + *(s16 *)(vt + 0x60), o, parg2, parg3);
    vt = *(u8 **)a;
    u8 *b = ((vf_002A0D28)*(void **)(vt + 0xb4))(a + *(s16 *)(vt + 0xb0), 0, parg2, parg3);
    *(u32 *)(b + 0x68) &= 0xFFF7FFFF;
    u8 *P = *p;
    if (*(s8 *)(P + 0x1eee) == 0) { *(s8 *)((u8 *)p + 8) = 0; return; }
    if (*(s8 *)((u8 *)p + 8) != 0) return;
    *(s8 *)((u8 *)p + 8) = 1;
    void *h = func_0043ECCC__002A0D28(func_0043D704__002A0D28(*(void **)(*(u8 **)(P + 0x1cdc) + 0x6e8)));
    if (func_0058F890__002A0D28(h, &D_00643238__002A0D28) == 0) {
        func_0043D7FC__002A0D28(*(void **)(*(u8 **)(*p + 0x1cdc) + 0x6e8));
        return;
    }
    o = *(u8 **)(*p + 0x20);
    vt = *(u8 **)o;
    a = ((vf_002A0D28)*(void **)(vt + 0xb4))(o + *(s16 *)(vt + 0xb0), o, parg2, parg3);
    vt = *(u8 **)a;
    ((vf_002A0D28)*(void **)(vt + 0x2ac))(a + *(s16 *)(vt + 0x2a8), 0xc, parg2, parg3);
    P = *p;
    func_0043D51C__002A0D28(*(void **)(*(u8 **)(P + 0x1cdc) + 0x6e8), &D_00643248__002A0D28, 0,
                            (s32)*(f32 *)(*(u8 **)(P + 0x1880) + 0x228));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0D28);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A0E54(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 2;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0E54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A0E84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = 5.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 3;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0E84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A0EB4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 40.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0EB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 91/91 seeds, cover 1.00 */
extern "C" s32 func_0013E0E4__002A0EE0(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_003153C4__002A0EE0(s32, void *) __asm__("func_003153C4");
extern "C" s32 func_0043D51C__002A0EE0(s32, M2C_UNK *, M2C_UNK, s32) __asm__("func_0043D51C");
extern "C" M2C_UNK func_0043D570__002A0EE0(s32, s32, f32) __asm__("func_0043D570");
extern "C" f32 func_0043D628__002A0EE0(s32, s32) __asm__("func_0043D628");
extern "C" M2C_UNK D_00643268__002A0EE0 __asm__("D_00643268");

extern "C" void func_002A0EE0(void *arg0, f32 fparg0) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    f32 temp_f20;
    f32 temp_f20_2;
    s32 temp_16;
    void **temp_2_3;
    void **temp_5;
    void **temp_5_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    func_003153C4__002A0EE0(func_0013E0E4__002A0EE0(M2C_FIELD(arg0, void **, 0)), sp);
    temp_f20 = sqrtf(((*(f32 *)((u8 *)sp + 0x0)) * (*(f32 *)((u8 *)sp + 0x0))) + ((*(f32 *)((u8 *)sp + 0x4)) * (*(f32 *)((u8 *)sp + 0x4))) + ((*(f32 *)((u8 *)sp + 0x8)) * (*(f32 *)((u8 *)sp + 0x8))));
    temp_2 = M2C_FIELD(arg0, void **, 0);
    if (temp_f20 < M2C_FIELD(arg0, f32 *, 8)) {
        temp_5 = M2C_FIELD(temp_2, void ***, 0x20);
        temp_3 = *temp_5;
        temp_2_2 = M2C_FIELD(temp_3, void *(**)(void *, void **), 0xB4)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0xB0), temp_5);
        M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xFFFBFFFF);
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
        M2C_FIELD(arg0, s8 *, 0x10) = 0;
        return;
    }
    temp_5_2 = M2C_FIELD(temp_2, void ***, 0x20);
    temp_3_2 = *temp_5_2;
    temp_2_3 = M2C_FIELD(temp_3_2, void **(**)(void *, void **), 0xB4)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0xB0), temp_5_2);
    temp_3_3 = *temp_2_3;
    temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x2AC);
    temp_6((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x2A8), 0xD);
    temp_4 = M2C_FIELD(arg0, void **, 0);
    temp_2_4 = M2C_FIELD(temp_4, void **, 0x1880);
    temp_f20_2 = M2C_FIELD(temp_2_4, f32 *, 0x2A0) + ((temp_f20 - M2C_FIELD(arg0, f32 *, 8)) * fparg0 * M2C_FIELD(temp_2_4, f32 *, 0x2C8));
    if (M2C_FIELD(arg0, s8 *, 0x10) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = func_0043D51C__002A0EE0(M2C_FIELD(M2C_FIELD(temp_4, void **, 0x1CDC), s32 *, 0x6E8), &D_00643268__002A0EE0, 0, (s32) temp_f20_2);
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
        return;
    }
    temp_16 = M2C_FIELD(M2C_FIELD(temp_4, void **, 0x1CDC), s32 *, 0x6E8);
    func_0043D570__002A0EE0(temp_16, M2C_FIELD(arg0, s32 *, 0xC), func_0043D628__002A0EE0(temp_16, M2C_FIELD(arg0, s32 *, 0xC)) + temp_f20_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0EE0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A1054(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, f32 *, 8) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 2.0f;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A1054);
#endif

extern "C" void func_002A10AC(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A10B4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.9f;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = 1.5f;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A10B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 309/309 seeds, cover 0.82; arm 24/24 states, cover 0.67 */
/* ghidra */
struct code__002A10F4 {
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
extern "C" int D_005E2710__002A10F4 __asm__("D_005E2710");
extern "C" s32 func_0025705C__002A10F4(void *) __asm__("func_0025705C");
extern "C" s32 func_00286B7C__002A10F4(void *) __asm__("func_00286B7C");
extern "C" s32 func_00286B8C__002A10F4(void *) __asm__("func_00286B8C");
extern "C" s32 func_00286B9C__002A10F4(void *) __asm__("func_00286B9C");
extern "C" f32 func_003AB3BC__002A10F4(void *) __asm__("func_003AB3BC");

extern "C" void func_002A10F4(int *param_1) {
  u32 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  s32 lVar6;
  float fVar7;
  
  iVar4 = **(int **)(*param_1 + 0x20);
  iVar4 = (**(code__002A10F4 **)(iVar4 + 0xb4))
                    ((int)*(int **)(*param_1 + 0x20) + (int)*(short *)(iVar4 + 0xb0));
  *(u32 *)(iVar4 + 0x68) = *(u32 *)(iVar4 + 0x68) & 0xfffeffff;
  iVar4 = **(int **)(*param_1 + 0x20);
  iVar4 = (**(code__002A10F4 **)(iVar4 + 0xb4))
                    ((int)*(int **)(*param_1 + 0x20) + (int)*(short *)(iVar4 + 0xb0));
  uVar1 = *(u32 *)(iVar4 + 0x68);
  if (-1 < (int)uVar1) {
    if ((uVar1 & 0x40000000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x20000000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x8000000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x10000000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x4000000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x2000000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x1000000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x800000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x400000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x100000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x80000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x40000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    if ((uVar1 & 0x20000) != 0) {
      *(u8 *)(param_1 + 5) = 0;
      return;
    }
    bVar2 = false;
    if (*(char *)((int)param_1 + 0x16) != '\0') {
      lVar6 = func_0025705C__002A10F4(*param_1);
      bVar2 = lVar6 == 0;
    }
    bVar3 = false;
    if (*(char *)((int)param_1 + 0x15) != '\0') {
      lVar6 = func_00286B8C__002A10F4(*param_1);
      bVar3 = lVar6 == 0;
    }
    lVar6 = func_0025705C__002A10F4(*param_1);
    if (lVar6 == 0) {
      *(u8 *)((int)param_1 + 0x16) = 0;
    }
    else {
      *(u8 *)((int)param_1 + 0x16) = 1;
    }
    lVar6 = func_00286B8C__002A10F4(*param_1);
    if (lVar6 == 0) {
      *(u8 *)((int)param_1 + 0x15) = 0;
    }
    else {
      *(u8 *)((int)param_1 + 0x15) = 1;
    }
    if ((((char)param_1[5] != '\0') || (bVar2)) || (bVar3)) {
      bVar3 = true;
      if ((char)param_1[5] != '\0') {
        lVar6 = func_00286B7C__002A10F4(*param_1);
        if (lVar6 == 0) {
          lVar6 = func_00286B8C__002A10F4(*param_1);
          if (lVar6 != 0) {
            bVar3 = false;
          }
        }
        else {
          bVar3 = false;
        }
      }
      if ((bVar2) &&
         (((lVar6 = func_00286B9C__002A10F4(*param_1), lVar6 != 0 ||
           (lVar6 = func_00286B8C__002A10F4(*param_1), lVar6 != 0)) ||
          (lVar6 = func_00286B7C__002A10F4(*param_1), lVar6 != 0)))) {
        bVar3 = false;
      }
      fVar7 = (float)func_003AB3BC__002A10F4(D_005E2710__002A10F4 + 0x1a4);
      if (fVar7 - (float)param_1[2] < (float)param_1[3]) {
        *(u8 *)(param_1 + 5) = 0;
        return;
      }
      if (!bVar3) {
        *(u8 *)(param_1 + 5) = 0;
        return;
      }
      iVar4 = **(int **)(*param_1 + 0x20);
      piVar5 = (int *)(**(code__002A10F4 **)(iVar4 + 0xb4))
                                ((int)*(int **)(*param_1 + 0x20) + (int)*(short *)(iVar4 + 0xb0));
      (**(code__002A10F4 **)(*piVar5 + 0x2ac))((int)piVar5 + (int)*(short *)(*piVar5 + 0x2a8),0xf);
    }
    else {
      fVar7 = (float)func_003AB3BC__002A10F4(D_005E2710__002A10F4 + 0x1a4);
      if (fVar7 - (float)param_1[2] < (float)param_1[4]) {
        *(u8 *)(param_1 + 5) = 0;
        return;
      }
      iVar4 = **(int **)(*param_1 + 0x20);
      piVar5 = (int *)(**(code__002A10F4 **)(iVar4 + 0xb4))
                                ((int)*(int **)(*param_1 + 0x20) + (int)*(short *)(iVar4 + 0xb0));
      (**(code__002A10F4 **)(*piVar5 + 0x2ac))((int)piVar5 + (int)*(short *)(*piVar5 + 0x2a8),0xf);
    }
    iVar4 = func_003AB3BC__002A10F4(D_005E2710__002A10F4 + 0x1a4);
    param_1[2] = iVar4;
  }
  *(u8 *)(param_1 + 5) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A10F4);
#endif

/* ghidra */
struct code_002A1444 {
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
extern "C" s32 func_00103228__002A1444(void *) __asm__("func_00103228");
extern "C" void func_0029FD24__002A1444(void *, f32) __asm__("func_0029FD24");
extern "C" void func_0029FE00__002A1444(void *, f32) __asm__("func_0029FE00");
extern "C" void func_002A005C__002A1444(void *, f32) __asm__("func_002A005C");
extern "C" void func_002A0618__002A1444(void *, f32) __asm__("func_002A0618");
extern "C" void func_002A08EC__002A1444(void *, f32) __asm__("func_002A08EC");
extern "C" void func_002A09B4__002A1444(void *, f32) __asm__("func_002A09B4");
extern "C" void func_002A0B48__002A1444(void *, f32) __asm__("func_002A0B48");
extern "C" void func_002A0CD8__002A1444(s32, f32) __asm__("func_002A0CD8");
extern "C" void func_002A0D0C__002A1444(s32, f32) __asm__("func_002A0D0C");
extern "C" void func_002A0D28__002A1444(void *, f32) __asm__("func_002A0D28");
extern "C" void func_002A0EE0__002A1444(void *, f32) __asm__("func_002A0EE0");
extern "C" void func_002A10AC__002A1444(s32, f32) __asm__("func_002A10AC");
extern "C" void func_002A10F4__002A1444(void *, f32) __asm__("func_002A10F4");

extern "C" void func_002A1444(void *param_1,float param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  
  if (((*(char *)((int)param_1 + 0x1ec9) != '\0') &&
      (iVar1 = *(int *)((int)param_1 + 0x1cdc), iVar1 != 0)) &&
     (*(char *)((int)param_1 + 0x1ee1) == '\0')) {
    pvVar2 = (void *)(**(code_002A1444 **)(*(int *)(iVar1 + 0x10) + 100))
                               (iVar1 + *(short *)(*(int *)(iVar1 + 0x10) + 0x60));
    lVar3 = func_00103228__002A1444(pvVar2);
    if (lVar3 == 0) {
      func_002A08EC__002A1444((void *)((int)param_1 + 0x1754),param_2);
      func_0029FD24__002A1444((void *)((int)param_1 + 0x16fc),param_2);
      func_0029FE00__002A1444((void *)((int)param_1 + 0x1704),param_2);
      func_002A005C__002A1444((void *)((int)param_1 + 0x1720),param_2);
      func_002A0618__002A1444((void *)((int)param_1 + 0x172c),param_2);
      func_002A09B4__002A1444((void *)((int)param_1 + 0x1760),param_2);
      func_002A0B48__002A1444((void *)((int)param_1 + 0x1778),param_2);
      func_002A0CD8__002A1444((s32)((int)param_1 + 0x1798),param_2);
      func_002A0D0C__002A1444((s32)((int)param_1 + 0x17ac),param_2);
      func_002A0D28__002A1444((void *)((int)param_1 + 0x17c4),param_2);
      func_002A0EE0__002A1444((void *)((int)param_1 + 0x1804),param_2);
      func_002A10AC__002A1444((s32)((int)param_1 + 0x1818),param_2);
      func_002A10F4__002A1444((void *)((int)param_1 + 0x1844),param_2);
    }
  }
  return;
}

extern "C" void func_002A1550(void) {
}
