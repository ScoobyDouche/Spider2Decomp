#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 1.00 */
/* ghidra */
struct code_00233CC8 {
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
extern "C" float D_0063A840__00233CC8 __asm__("D_0063A840");
extern "C" float D_0063A844__00233CC8 __asm__("D_0063A844");
extern "C" float D_0063A848__00233CC8 __asm__("D_0063A848");
extern "C" s32 func_00231520__00233CC8(void *) __asm__("func_00231520");
extern "C" void * func_00231530__00233CC8(void *) __asm__("func_00231530");
extern "C" s32 func_002315A0__00233CC8(void *, s32) __asm__("func_002315A0");
extern "C" void func_002315B8__00233CC8(void *, s32, void *) __asm__("func_002315B8");
extern "C" void func_002315E8__00233CC8(void *, void *) __asm__("func_002315E8");
extern "C" s32 func_0023167C__00233CC8(s32) __asm__("func_0023167C");
extern "C" void func_002321D4__00233CC8(void *, void *) __asm__("func_002321D4");
extern "C" void func_00233320__00233CC8(void *, f32) __asm__("func_00233320");

extern "C" s64 func_00233CC8(void *param_1,float param_2) {
  bool bVar1;
  float *pfVar2;
  int iVar3;
  s64 lVar4;
  s64 lVar5;
  s64 lVar6;
  int iVar7;
  void *pvVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_80 = *(float *)(_frame + 0x0);
  float &fStack_7c = *(float *)(_frame + 0x4);
  float &fStack_78 = *(float *)(_frame + 0x8);
  float &fStack_70 = *(float *)(_frame + 0x10);
  float &fStack_6c = *(float *)(_frame + 0x14);
  float &fStack_68 = *(float *)(_frame + 0x18);
  float &fStack_60 = *(float *)(_frame + 0x20);
  float &fStack_5c = *(float *)(_frame + 0x24);
  float &fStack_58 = *(float *)(_frame + 0x28);
  float &fStack_50 = *(float *)(_frame + 0x30);
  float &fStack_4c = *(float *)(_frame + 0x34);
  float &fStack_48 = *(float *)(_frame + 0x38);
  
  fVar10 = D_0063A840__00233CC8;
  pfVar2 = func_00231530__00233CC8(*(void **)((int)param_1 + 0x10));
  fVar13 = *(float *)((int)param_1 + 0x1c) - *pfVar2;
  fVar12 = *(float *)((int)param_1 + 0x20) - pfVar2[1];
  fVar9 = *(float *)((int)param_1 + 0x24) - pfVar2[2];
  lVar4 = func_00231520__00233CC8(*(void **)((int)param_1 + 0x10));
  iVar3 = (int)lVar4 + 1;
  iVar7 = *(int *)((int)param_1 + 0x2c) + 1;
  if (*(int *)((int)param_1 + 0x2c) < 0) {
    iVar7 = iVar3;
  }
  if (iVar3 < iVar7) {
    iVar7 = iVar3;
  }
  fVar12 = (sqrtf(fVar9 * fVar9 + fVar12 * fVar12 + fVar13 * fVar13) / (float)iVar7) * D_0063A848__00233CC8;
  lVar4 = func_0023167C__00233CC8((s64)*(int *)((int)param_1 + 0x10));
  pfVar2 = (float *)lVar4;
  fStack_70 = *(float *)((int)param_1 + 0x1c) - *pfVar2;
  fStack_68 = *(float *)((int)param_1 + 0x24) - pfVar2[2];
  fStack_6c = *(float *)((int)param_1 + 0x20) - pfVar2[1];
  fVar9 = sqrtf(fStack_68 * fStack_68 + fStack_6c * fStack_6c + fStack_70 * fStack_70);
  if (fVar10 < fVar9) {
    fVar10 = D_0063A844__00233CC8 / fVar9;
    fStack_68 = fStack_68 * fVar10;
    fStack_70 = fStack_70 * fVar10;
    fStack_6c = fStack_6c * fVar10;
  }
  fStack_58 = *(float *)((int)param_1 + 0x28) * param_2;
  bVar1 = fVar9 <= fStack_58;
  if (bVar1) {
    fStack_58 = fVar9;
  }
  fStack_60 = fStack_58 * fStack_70;
  fStack_5c = fStack_58 * fStack_6c;
  fStack_58 = fStack_58 * fStack_68;
  fStack_80 = *pfVar2 + fStack_60;
  fStack_7c = pfVar2[1] + fStack_5c;
  fStack_78 = pfVar2[2] + fStack_58;
  func_002315E8__00233CC8(*(void **)((int)param_1 + 0x10),&fStack_80);
  fStack_60 = fStack_80;
  fStack_5c = fStack_7c;
  fStack_58 = fStack_78;
  if (*(int *)((int)param_1 + 0x2c) < 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = func_00231520__00233CC8(*(void **)((int)param_1 + 0x10));
    lVar4 = (s64)((int)lVar4 - *(int *)((int)param_1 + 0x2c));
  }
  if (lVar4 < 0) {
    lVar4 = 0;
  }
  lVar5 = func_00231520__00233CC8(*(void **)((int)param_1 + 0x10));
  fVar10 = D_0063A840__00233CC8;
  lVar5 = (s64)((int)lVar5 + -1);
  if (lVar5 < lVar4) {
    pvVar8 = *(void **)((int)param_1 + 0x10);
  }
  else {
    fVar9 = D_0063A844__00233CC8;
    do {
      lVar6 = func_002315A0__00233CC8(*(void **)((int)param_1 + 0x10),lVar5);
      pfVar2 = (float *)lVar6;
      fStack_80 = *pfVar2;
      fStack_50 = fStack_60 - fStack_80;
      fStack_7c = pfVar2[1];
      fStack_4c = fStack_5c - fStack_7c;
      fStack_78 = pfVar2[2];
      fStack_48 = fStack_58 - fStack_78;
      fVar13 = sqrtf(fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50);
      fStack_70 = fStack_50;
      fStack_6c = fStack_4c;
      fStack_68 = fStack_48;
      if (fVar10 < fVar13) {
        fVar11 = fVar9 / fVar13;
        fStack_70 = fStack_50 * fVar11;
        fStack_6c = fStack_4c * fVar11;
        fStack_68 = fStack_48 * fVar11;
      }
      if (fVar12 < fVar13) {
        fVar13 = fVar13 - fVar12;
        fStack_48 = fVar13 * fStack_68;
        fStack_50 = fVar13 * fStack_70;
        fStack_4c = fVar13 * fStack_6c;
        fStack_78 = fStack_78 + fStack_48;
        fStack_80 = fStack_80 + fStack_50;
        fStack_7c = fStack_7c + fStack_4c;
      }
      lVar6 = (s64)((int)lVar5 + -1);
      func_002315B8__00233CC8(*(void **)((int)param_1 + 0x10),lVar5,&fStack_80);
      fStack_60 = fStack_80;
      fStack_5c = fStack_7c;
      fStack_58 = fStack_78;
      lVar5 = lVar6;
    } while (lVar4 <= lVar6);
    pvVar8 = *(void **)((int)param_1 + 0x10);
  }
  func_002321D4__00233CC8(pvVar8,&fStack_70);
  func_00233320__00233CC8(param_1,param_2);
  return (u64)bVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00233CC8", func_00233CC8);
#endif

extern "C" void func_002340E4(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg1, f32 *, 0));
    M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8));
}

extern "C" M2C_UNK func_00233200__0023411C(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F880__0023411C __asm__("D_0063F880");

extern "C" void *func_0023411C(void *arg0, s32 arg1) {
    func_00233200__0023411C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F880__0023411C;
    return arg0;
}

extern "C" M2C_UNK func_0023324C__00234150(void *, s32) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F880__00234150 __asm__("D_0063F880");

extern "C" void func_00234150(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F880__00234150;
    func_0023324C__00234150(arg0, arg1);
}

extern "C" void func_00234178(void *arg0, void *arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;

    temp_2 = arg0 + 0x1C;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x28) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x34) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x2C) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
