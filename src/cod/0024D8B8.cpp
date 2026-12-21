#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_0063B25C__0024D8B8 __asm__("D_0063B25C");
extern "C" void func_001C0A84__0024D8B8(void *) __asm__("func_001C0A84");
extern "C" void func_0022E5C8__0024D8B8(s32, u8 *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024D8B8(s32, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__0024D8B8(s32, s32) __asm__("func_00232520");
extern "C" s32 func_00238174__0024D8B8(s32, s32) __asm__("func_00238174");
extern "C" void func_002384AC__0024D8B8(s32, s32) __asm__("func_002384AC");
extern "C" void func_002388E8__0024D8B8(s32, f32) __asm__("func_002388E8");

extern "C" void func_0024D8B8(u8 *self) {
    u8 col[4];
    u8 v = 0xFF;
    f32 zero = 0.0f;

    func_002388E8__0024D8B8(*(s32 *)(self + 0x2C), zero);
    if (func_00238174__0024D8B8(*(s32 *)(self + 0x2C), *(s32 *)(self + 0x30)) == 0) {
        func_002384AC__0024D8B8(*(s32 *)(self + 0x2C), *(s32 *)(self + 0x30));
        *(u32 *)(*(s32 *)(self + 0x34) + 0xC0) &= 0xFFFFFFFE;
        func_00230EA0__0024D8B8(*(s32 *)(self + 0x34), zero, D_0063B25C__0024D8B8);
    }
    col[3] = 0;
    col[2] = v;
    col[0] = v;
    col[1] = v;
    func_0022E5C8__0024D8B8(*(s32 *)(self + 0x34), col);
    if (*(s32 *)(self + 0x58) != 0) {
        func_00232520__0024D8B8(*(s32 *)(self + 0x34), *(s32 *)(self + 0x58));
    }
    func_001C0A84__0024D8B8(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D8B8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
extern "C" f32 D_0063B260__0024D97C __asm__("D_0063B260");
extern "C" f32 D_0063B264__0024D97C __asm__("D_0063B264");
extern "C" f32 D_0063B268__0024D97C __asm__("D_0063B268");
extern "C" void func_001C0AB0__0024D97C(void *, s32, s32, s32) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__0024D97C(s32, void *, s32, s32) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024D97C(s32, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__0024D97C(s32, s32) __asm__("func_00231074");
extern "C" s32 func_00232450__0024D97C(s32, s32) __asm__("func_00232450");
extern "C" s32 func_00233C44__0024D97C(s32, s32) __asm__("func_00233C44");
extern "C" void func_00233CA0__0024D97C(s32, void *, s32, f32) __asm__("func_00233CA0");
extern "C" void func_00238434__0024D97C(s32, s32, s32, s32) __asm__("func_00238434");
extern "C" void func_002388E8__0024D97C(s32, s32, s32, s32, f32) __asm__("func_002388E8");
extern "C" void func_0030AD58__0024D97C(void *) __asm__("func_0030AD58");
extern "C" s32 func_003C7EA0__0024D97C(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FCB8__0024D97C(void *) __asm__("func_0040FCB8");
extern "C" void func_00449180__0024D97C(void *, s32, void *) __asm__("func_00449180");

static inline void cp_0024D97C(u8 *d, u8 *s) {
  ((f32 *)d)[0] = ((f32 *)s)[0]; ((f32 *)d)[1] = ((f32 *)s)[1]; ((f32 *)d)[2] = ((f32 *)s)[2];
}

extern "C" void func_0024D97C(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  u8 fr[0x40] __attribute__((aligned(16)));
  func_001C0AB0__0024D97C(p, parg1, parg2, parg3);
  func_002388E8__0024D97C(*(s32 *)(p + 0x2c), parg1, parg2, parg3, 0.0f);
  cp_0024D97C(fr, p + 0x3c);
  cp_0024D97C(fr + 0x10, p + 0x48);
  u8 *r = func_0040FCB8__0024D97C(p + 0x38);
  s32 a2 = parg2;
  if (r != 0) {
    if (*(u32 *)(r + 8) & 0x10000000) func_0030AD58__0024D97C(r);
    func_00449180__0024D97C(fr + 0x20, *(s32 *)(r + 0x30), fr);
    cp_0024D97C(fr, fr + 0x20);
    if (*(u32 *)(r + 8) & 0x10000000) func_0030AD58__0024D97C(r);
    func_00449180__0024D97C(fr + 0x20, *(s32 *)(r + 0x30), fr + 0x10);
    cp_0024D97C(fr + 0x10, fr + 0x20);
    a2 = (s32)(fr + 0x10);
  }
  f32 k = D_0063B260__0024D97C;
  func_00238434__0024D97C(*(s32 *)(p + 0x2c), *(s32 *)(p + 0x30), a2, parg3);
  *(u32 *)(*(u8 **)(p + 0x34) + 0xc0) |= 1;
  fr[0x30] = 0xff;
  fr[0x32] = 0xff;
  fr[0x31] = 0xff;
  fr[0x33] = 0;
  func_0022E5C8__0024D97C(*(s32 *)(p + 0x34), fr + 0x30, 0xff, parg3);
  func_00231074__0024D97C(*(s32 *)(p + 0x34), 1);
  func_00230EA0__0024D97C(*(s32 *)(p + 0x34), k, D_0063B264__0024D97C);
  s32 m = func_003C7EA0__0024D97C(0x30);
  s32 n = func_00233C44__0024D97C(m, *(s32 *)(p + 0x34));
  func_00233CA0__0024D97C(n, fr + 0x10, -1, D_0063B268__0024D97C);
  s32 h = func_00232450__0024D97C(*(s32 *)(p + 0x34), n);
  *(f32 *)(p + 0x54) = k;
  *(s32 *)(p + 0x58) = h;
  *(s32 *)(p + 0x5c) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D97C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0024DB60(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    temp_2 = arg0 + 0x3C;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    temp_3 = arg0 + 0x48;
    M2C_FIELD(arg0, s32 *, 0x38) = arg5;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (M2C_FIELD(arg0, s32 *, 0x30) << 2)), s32 *, 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024DB60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 810/810 seeds, cover 1.00; arm 24/24 states, cover 0.21 */
/* ghidra */
struct code_0024DBC4 {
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
extern "C" float D_00682988__0024DBC4 __asm__("D_00682988");
extern "C" float D_00682984__0024DBC4 __asm__("D_00682984");
extern "C" float D_00682980__0024DBC4 __asm__("D_00682980");
extern "C" float D_0063B26C__0024DBC4 __asm__("D_0063B26C");
extern "C" float D_0063B270__0024DBC4 __asm__("D_0063B270");
extern "C" float D_0063B274__0024DBC4 __asm__("D_0063B274");
extern "C" float D_0063B278__0024DBC4 __asm__("D_0063B278");
extern "C" u32 D_00682990__0024DBC4 __asm__("D_00682990");
extern "C" u32 D_00682994__0024DBC4 __asm__("D_00682994");
extern "C" u32 D_00682998__0024DBC4 __asm__("D_00682998");
extern "C" u32 D_006829A8__0024DBC4 __asm__("D_006829A8");
extern "C" u32 D_006829A4__0024DBC4 __asm__("D_006829A4");
extern "C" u32 D_006829A0__0024DBC4 __asm__("D_006829A0");
extern "C" float D_0063B27C__0024DBC4 __asm__("D_0063B27C");
extern "C" f32 func_00104244__0024DBC4(void *, void *, s32) __asm__("func_00104244");
extern "C" void func_00104808__0024DBC4(s32, s32, f32) __asm__("func_00104808");
extern "C" void func_001596C4__0024DBC4(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_00159BD0__0024DBC4(void *) __asm__("func_00159BD0");
extern "C" void func_00231E5C__0024DBC4(void *, void *, s32) __asm__("func_00231E5C");
extern "C" void * func_002324D0__0024DBC4(void *, s32) __asm__("func_002324D0");
extern "C" s32 func_002380B4__0024DBC4(s32, s32) __asm__("func_002380B4");
extern "C" void func_00238434__0024DBC4(s32, s32) __asm__("func_00238434");
extern "C" void func_002388E8__0024DBC4(void *, f32) __asm__("func_002388E8");
extern "C" void func_002FB0C8__0024DBC4(void *) __asm__("func_002FB0C8");
extern "C" void func_0030AD58__0024DBC4(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__0024DBC4(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_003FC198__0024DBC4(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0024DBC4(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" s32 func_0040FCB8__0024DBC4(void *) __asm__("func_0040FCB8");
extern "C" void * func_00449180__0024DBC4(void *, void *, void *) __asm__("func_00449180");

extern "C" s32 func_0024DBC4(void *param_1,float param_2) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  u32 uVar6;
  s32 lVar7;
  s32 lVar8;
  u32 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  u8 _sm2f[0x110] __attribute__((aligned(16)));
  float &fStack_110 = *(float *)(_sm2f + 0x0);
  float &fStack_10c = *(float *)(_sm2f + 0x4);
  float &fStack_108 = *(float *)(_sm2f + 0x8);
  float &fStack_100 = *(float *)(_sm2f + 0x10);
  float &fStack_fc = *(float *)(_sm2f + 0x14);
  float &fStack_f8 = *(float *)(_sm2f + 0x18);
  float &fStack_f0 = *(float *)(_sm2f + 0x20);
  float &fStack_ec = *(float *)(_sm2f + 0x24);
  float &fStack_e8 = *(float *)(_sm2f + 0x28);
  u32 &uStack_e0 = *(u32 *)(_sm2f + 0x30);
  u32 &uStack_dc = *(u32 *)(_sm2f + 0x34);
  u32 &uStack_d8 = *(u32 *)(_sm2f + 0x38);
  float &fStack_d4 = *(float *)(_sm2f + 0x3C);
  float &fStack_d0 = *(float *)(_sm2f + 0x40);
  float &fStack_cc = *(float *)(_sm2f + 0x44);
  u32 &uStack_c8 = *(u32 *)(_sm2f + 0x48);
  u32 &uStack_c4 = *(u32 *)(_sm2f + 0x4C);
  u32 &uStack_c0 = *(u32 *)(_sm2f + 0x50);
  u32 &uStack_bc = *(u32 *)(_sm2f + 0x54);
  u32 &uStack_b8 = *(u32 *)(_sm2f + 0x58);
  u32 &uStack_b4 = *(u32 *)(_sm2f + 0x5C);
  u32 &uStack_b0 = *(u32 *)(_sm2f + 0x60);
  u32 &uStack_ac = *(u32 *)(_sm2f + 0x64);
  u32 &uStack_a8 = *(u32 *)(_sm2f + 0x68);
  u32 &uStack_a4 = *(u32 *)(_sm2f + 0x6C);
  u32 &uStack_a0 = *(u32 *)(_sm2f + 0x70);
  u32 &uStack_9c = *(u32 *)(_sm2f + 0x74);
  u32 &uStack_98 = *(u32 *)(_sm2f + 0x78);
  u32 &uStack_94 = *(u32 *)(_sm2f + 0x7C);
  u32 &uStack_90 = *(u32 *)(_sm2f + 0x80);
  u32 &uStack_88 = *(u32 *)(_sm2f + 0x88);
  u32 &uStack_84 = *(u32 *)(_sm2f + 0x8C);
  u8 &uStack_80 = *(u8 *)(_sm2f + 0x90);
  u8 &uStack_7f = *(u8 *)(_sm2f + 0x91);
  u8 &uStack_7e = *(u8 *)(_sm2f + 0x92);
  u8 &uStack_7d = *(u8 *)(_sm2f + 0x93);
  float &fStack_70 = *(float *)(_sm2f + 0xA0);
  float &fStack_6c = *(float *)(_sm2f + 0xA4);
  float &fStack_68 = *(float *)(_sm2f + 0xA8);
  float &fStack_60 = *(float *)(_sm2f + 0xB0);
  float &fStack_5c = *(float *)(_sm2f + 0xB4);
  float &fStack_58 = *(float *)(_sm2f + 0xB8);
  float &fStack_50 = *(float *)(_sm2f + 0xC0);
  float &fStack_4c = *(float *)(_sm2f + 0xC4);
  float &fStack_48 = *(float *)(_sm2f + 0xC8);
  
  fStack_110 = *(float *)((int)param_1 + 0x3c);
  fStack_100 = *(float *)((int)param_1 + 0x48);
  fStack_10c = *(float *)((int)param_1 + 0x40);
  fStack_108 = *(float *)((int)param_1 + 0x44);
  fStack_fc = *(float *)((int)param_1 + 0x4c);
  fStack_f8 = *(float *)((int)param_1 + 0x50);
  lVar7 = func_0040FCB8__0024DBC4((void *)((int)param_1 + 0x38));
  if (lVar7 != 0) {
    pvVar3 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) != 0) {
      func_0030AD58__0024DBC4(pvVar3);
    }
    func_00449180__0024DBC4(&fStack_f0,*(void **)((int)pvVar3 + 0x30),&fStack_110);
    fStack_110 = fStack_f0;
    fStack_10c = fStack_ec;
    fStack_108 = fStack_e8;
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      pvVar3 = *(void **)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__0024DBC4(pvVar3);
      pvVar3 = *(void **)((int)pvVar3 + 0x30);
    }
    func_00449180__0024DBC4(&fStack_f0,pvVar3,&fStack_100);
    fStack_100 = fStack_f0;
    fStack_fc = fStack_ec;
    fStack_f8 = fStack_e8;
  }
  func_001596C4__0024DBC4(param_1,param_2);
  if (*(int *)((int)param_1 + 0x5c) == 0) {
    pvVar3 = func_002324D0__0024DBC4(*(void **)((int)param_1 + 0x34),(s32)*(int *)((int)param_1 + 0x58));
    if (pvVar3 == (void *)0x0) {
      *(u32 *)((int)param_1 + 0x58) = 0;
      fStack_e8 = -D_00682988__0024DBC4;
      fStack_f0 = -D_00682980__0024DBC4;
      fStack_ec = -D_00682984__0024DBC4;
      func_00231E5C__0024DBC4(*(void **)((int)param_1 + 0x34),&fStack_100,(s32)(int)&fStack_f0);
      *(u32 *)((int)param_1 + 0x5c) = 1;
    }
    else {
      *(float *)((int)pvVar3 + 0x1c) = fStack_100;
      *(float *)((int)pvVar3 + 0x20) = fStack_fc;
      *(float *)((int)pvVar3 + 0x24) = fStack_f8;
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x5c) != 1) {
      uVar6 = *(u32 *)((int)param_1 + 0x5c);
      goto LAB_0024e1d8;
    }
    func_002388E8__0024DBC4(*(void **)((int)param_1 + 0x2c),D_0063B26C__0024DBC4);
    piVar1 = (int *)(**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    iVar2 = (**(code_0024DBC4 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) | 0x8000;
    piVar1 = (int *)(**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    pvVar3 = (void *)(**(code_0024DBC4 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FB0C8__0024DBC4(pvVar3);
    piVar1 = (int *)(**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    lVar7 = (**(code_0024DBC4 **)(*piVar1 + 0x2d4))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d0));
    if (lVar7 != 0) {
      piVar1 = (int *)(**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 100))
                                ((int)param_1 +
                                 (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      iVar4 = (**(code_0024DBC4 **)(*piVar1 + 0x2d4))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d0));
      iVar2 = **(int **)(iVar4 + 4);
      iVar2 = (**(code_0024DBC4 **)(iVar2 + 0x234))
                        ((int)*(int **)(iVar4 + 4) + (int)*(short *)(iVar2 + 0x230));
      *(u32 *)(iVar2 + 0xc) = *(u32 *)(iVar2 + 0xc) | 0x8000;
      piVar1 = (int *)(**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 100))
                                ((int)param_1 +
                                 (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
      iVar4 = (**(code_0024DBC4 **)(*piVar1 + 0x2d4))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d0));
      iVar2 = **(int **)(iVar4 + 4);
      pvVar3 = (void *)(**(code_0024DBC4 **)(iVar2 + 0x234))
                                 ((int)*(int **)(iVar4 + 4) + (int)*(short *)(iVar2 + 0x230));
      func_002FB0C8__0024DBC4(pvVar3);
    }
    fStack_f0 = -D_00682980__0024DBC4;
    fStack_e8 = -D_00682988__0024DBC4;
    fStack_ec = -D_00682984__0024DBC4;
    func_00231E5C__0024DBC4(*(void **)((int)param_1 + 0x34),&fStack_100,(s32)(int)&fStack_f0);
    lVar7 = func_00159BD0__0024DBC4(param_1);
    fVar11 = D_0063B274__0024DBC4;
    pfVar5 = (float *)lVar7;
    fStack_f0 = fStack_110 - *pfVar5;
    fStack_ec = fStack_10c - pfVar5[1];
    fStack_e8 = fStack_108 - pfVar5[2];
    fVar12 = sqrtf(fStack_f0 * fStack_f0 + fStack_ec * fStack_ec + fStack_e8 * fStack_e8);
    if (fVar12 < D_0063B270__0024DBC4) {
      *(u32 *)((int)param_1 + 0x5c) = 2;
    }
    else {
      fVar10 = D_0063B274__0024DBC4 / fVar12;
      fVar13 = param_2 * D_0063B278__0024DBC4;
      fStack_e8 = fStack_e8 * fVar10;
      fStack_f0 = fStack_f0 * fVar10;
      fStack_ec = fStack_ec * fVar10;
      if (fVar12 < fVar13) {
        *(u32 *)((int)param_1 + 0x5c) = 2;
        fVar13 = fVar12;
      }
      lVar7 = func_00159BD0__0024DBC4(param_1);
      lVar8 = func_00159BD0__0024DBC4(param_1);
      fStack_5c = fStack_ec + fStack_ec;
      fStack_58 = fStack_e8 + fStack_e8;
      fStack_60 = fStack_f0 + fStack_f0;
      pfVar5 = (float *)lVar8;
      fStack_cc = pfVar5[2] + fStack_58;
      fStack_d4 = *pfVar5 + fStack_60;
      fStack_d0 = pfVar5[1] + fStack_5c;
      puVar9 = (u32 *)lVar7;
      uStack_e0 = *puVar9;
      uStack_dc = puVar9[1];
      uStack_d8 = puVar9[2];
      uStack_7e = 0;
      uStack_7d = 0;
      uStack_80 = 0;
      uStack_7f = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_94 = 0;
      uStack_bc = D_00682990__0024DBC4;
      uStack_b8 = D_00682994__0024DBC4;
      uStack_b4 = D_00682998__0024DBC4;
      uStack_ac = D_006829A4__0024DBC4;
      uStack_b0 = D_006829A0__0024DBC4;
      uStack_a8 = D_006829A8__0024DBC4;
      uStack_a4 = D_00682990__0024DBC4;
      uStack_a0 = D_00682994__0024DBC4;
      uStack_9c = D_00682998__0024DBC4;
      uStack_c8 = D_006829A0__0024DBC4;
      uStack_c4 = D_006829A4__0024DBC4;
      uStack_c0 = D_006829A8__0024DBC4;
      uStack_90 = 0;
      uStack_98 = 0;
      fStack_70 = fStack_d4;
      fStack_6c = fStack_d0;
      fStack_68 = fStack_cc;
      lVar7 = func_003FC2C8__0024DBC4(&uStack_e0,0x4003,0,(void *)0x0);
      if (lVar7 == 0) {
        *(float *)((int)param_1 + 0x54) = fVar11;
      }
      else {
        fVar11 = *(float *)((int)param_1 + 0x54) - param_2;
        *(float *)((int)param_1 + 0x54) = fVar11;
        if (fVar11 < 0.0f) {
          *(u32 *)((int)param_1 + 0x54) = 0;
        }
      }
      if (0.0f < *(float *)((int)param_1 + 0x54)) {
        pvVar3 = (void *)(**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                   ((int)param_1 +
                                    (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
        lVar7 = func_00159BD0__0024DBC4(param_1);
        fStack_50 = fVar13 * fStack_f0;
        fStack_4c = fVar13 * fStack_ec;
        fStack_48 = fVar13 * fStack_e8;
        pfVar5 = (float *)lVar7;
        fStack_68 = pfVar5[2] + fStack_48;
        fStack_70 = *pfVar5 + fStack_50;
        fStack_6c = pfVar5[1] + fStack_4c;
        func_0030CCD8__0024DBC4(pvVar3,&fStack_70);
        piVar1 = (int *)(**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                                  ((int)param_1 +
                                   (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
        fStack_70 = fVar13 * fStack_f0;
        fStack_6c = fVar13 * fStack_ec;
        fStack_68 = fVar13 * fStack_e8;
        (**(code_0024DBC4 **)(*piVar1 + 0x51c))
                  (param_2,(int)piVar1 + (int)*(short *)(*piVar1 + 0x518),&fStack_70);
      }
      else {
        *(u32 *)((int)param_1 + 0x5c) = 2;
      }
      func_003FC198__0024DBC4((s32)(int)&uStack_e0);
    }
  }
  uVar6 = *(u32 *)((int)param_1 + 0x5c);
LAB_0024e1d8:
  if (uVar6 < 2) {
    fVar11 = param_2 * D_0063B27C__0024DBC4;
    pvVar3 = (void *)(**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 100))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60)
                               );
    fVar12 = func_00104244__0024DBC4(pvVar3,&fStack_110,0);
    if (fVar12 <= fVar11) {
      fVar13 = -fVar11;
      fVar11 = fVar12;
      if (fVar12 < fVar13) {
        fVar11 = fVar13;
      }
    }
    lVar7 = (**(code_0024DBC4 **)(*(int *)((int)param_1 + 0x10) + 100))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
    func_00104808__0024DBC4(lVar7,1,fVar11);
  }
  iVar2 = *(int *)((int)param_1 + 0x2c);
  lVar7 = func_002380B4__0024DBC4((s32)iVar2,(s32)*(int *)((int)param_1 + 0x34));
  func_00238434__0024DBC4((s32)iVar2,lVar7);
  *(u32 *)(*(int *)((int)param_1 + 0x34) + 0xc0) =
       *(u32 *)(*(int *)((int)param_1 + 0x34) + 0xc0) | 1;
  return (u32)(*(int *)((int)param_1 + 0x5c) == 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024DBC4);
#endif

/* m2c --context */
extern "C" void func_002432FC__0024E2C4(void *, s32) __asm__("func_002432FC");
extern "C" M2C_UNK D_0063B998__0024E2C4 __asm__("D_0063B998");

extern "C" void *func_0024E2C4(void *arg0, s32 arg1) {
    func_002432FC__0024E2C4(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B998__0024E2C4;
    return arg0;
}
