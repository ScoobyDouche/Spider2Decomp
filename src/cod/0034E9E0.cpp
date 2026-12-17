#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_0034E9E0 {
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
extern "C" u8 D_00651CE8__0034E9E0[] __asm__("D_00651CE8");
extern "C" void func_0034CEB8__0034E9E0(void *, s32, s32, f32, f32) __asm__("func_0034CEB8");
extern "C" bool func_0034F8D8__0034E9E0(int, int) __asm__("func_0034F8D8");
extern "C" void func_0034FA44__0034E9E0(int) __asm__("func_0034FA44");
extern "C" s32 func_00457AB0__0034E9E0(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034E9E0(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0034E9E0(s32, void *) __asm__("func_00457E14");
extern "C" s32 func_0058C688__0034E9E0(s32, s32, s32) __asm__("func_0058C688");
extern "C" int func_0058F910__0034E9E0(char *, char *) __asm__("func_0058F910");

extern "C" void func_0034E9E0(s32 param_1,s32 param_2) {
  s32 lVar1;
  s32 uVar2;
  char *pcVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  s32 lVar10;
  int *piVar11;
  u8 _frame[0x170] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_170)[256] = *(u8 (*)[256])(_frame + 0x0);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x100);
  int &iStack_60 = *(int *)(_frame + 0x110);
  int &iStack_5c = *(int *)(_frame + 0x114);
  
  iVar7 = 1;
  lVar10 = (s32)(int)auStack_70;
  piVar11 = (int *)param_2;
  iVar5 = 0;
  if (0 < piVar11[1]) {
    do {
      pcVar3 = (char *)(*piVar11 + iVar5);
      iVar5 = iVar5 + 1;
      if (*pcVar3 == '\n') {
        iVar7 = iVar7 + 1;
      }
    } while (iVar5 < piVar11[1]);
  }
  lVar1 = func_0034F8D8__0034E9E0(param_1,iVar7 + -1);
  iVar5 = (int)param_1;
  if (lVar1 == 0) {
    *(u32 *)(iVar5 + 200) = *(u32 *)(iVar5 + 0xcc);
  }
  else {
    *(int *)(iVar5 + 200) = iVar7;
  }
  iStack_60 = *piVar11;
  iStack_5c = iVar5 + 0x58;
  iVar9 = 0;
  iVar7 = 0;
  if (0 < *(int *)(iVar5 + 200)) {
    iVar8 = 0;
    do {
      iVar7 = iVar7 + 1;
      iVar6 = iStack_60 + iVar9;
      uVar2 = func_0058F910__0034E9E0(iVar6,(int)D_00651CE8__0034E9E0);
      func_0058C688__0034E9E0((s32)(int)auStack_170,iVar6,uVar2);
      auStack_170[(int)uVar2] = 0;
      iVar9 = iVar9 + 1 + (int)uVar2;
      func_00457AB0__0034E9E0(lVar10,(s32)(int)auStack_170,-1);
      pvVar4 = (void *)(*(int *)(iVar5 + 0xd0) + iVar8);
      iVar8 = iVar8 + 0x24;
      func_0034CEB8__0034E9E0(pvVar4,lVar10,(s32)*(int *)(iVar5 + 0x54),*(float *)(iVar5 + 0x78),
                    *(float *)(iVar5 + 0xb4));
    } while (iVar7 < *(int *)(iVar5 + 200));
  }
  func_00457AB0__0034E9E0(lVar10,(s32)*(int *)(*(int *)(iVar5 + 0xd0) + 0x10),-1);
  func_00457E14__0034E9E0((s32)iStack_5c,auStack_70);
  func_00457DD0__0034E9E0(lVar10,2);
  func_0034FA44__0034E9E0(param_1);
  func_00457DD0__0034E9E0(param_2,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034E9E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0038D450__0034EB98(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0034EB98(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__0034EB98 __asm__("D_00608314");

extern "C" void func_0034EB98(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s64 sp[2];
    void *temp_2;

    func_00457AB0__0034EB98((s32) sp, func_0038D450__0034EB98(M2C_FIELD(D_00608314__0034EB98, void **, 0x100), arg1), -1);
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32, f32), 0x294)(arg0 + M2C_FIELD(temp_2, s16 *, 0x290), sp, arg2, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034EB98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0034F54C__0034EC10(void *, void *, s32, s32, s32, f32, f32) __asm__("func_0034F54C");
extern "C" s32 func_0034F8D8__0034EC10(void *, s32) __asm__("func_0034F8D8");
extern "C" void func_0034FA44__0034EC10(void *) __asm__("func_0034FA44");
extern "C" s32 func_00457AB0__0034EC10(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034EC10(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0034EC10(s32, void *) __asm__("func_00457E14");
extern "C" void func_0034EC10(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    s64 sp[2];
    f32 var_f12;
    f32 var_f13;
    s32 temp_2;

    var_f12 = M2C_FIELD(arg0, f32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0xC4) = arg2;
    var_f13 = M2C_FIELD(arg0, f32 *, 0x7C);
    if (fparg0 == -1.0f) {
        goto block_2;
    }
    var_f13 = fparg0;
    var_f12 = var_f13;
block_2:
    temp_2 = func_0034F54C__0034EC10(arg0, M2C_FIELD(arg1, void **, 0), M2C_FIELD(arg1, s32 *, 4), arg2, 1, var_f12, var_f13);
    if (func_0034F8D8__0034EC10(arg0, temp_2 - 1) != 0) {
        goto block_4;
    }
    goto block_6;
block_4:
    M2C_FIELD(arg0, s32 *, 0xC8) = temp_2;
    goto block_7;
block_6:
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) M2C_FIELD(arg0, s32 *, 0xCC);
block_7:
    func_00457AB0__0034EC10((s32) sp, M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), s32 *, 0x10), -1);
    func_00457E14__0034EC10((s32) (arg0 + 0x58), sp);
    func_00457DD0__0034EC10((s32) sp, 2);
    func_0034FA44__0034EC10(arg0);
    func_00457DD0__0034EC10((s32) arg1, 2);
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E9E0", func_0034EC10);
#endif

struct Str_0034ECEC;
extern "C" void func_00457AB0__0034ECEC(Str_0034ECEC *, const char *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0034ECEC(Str_0034ECEC *, s32) __asm__("func_00457DD0");
struct Str_0034ECEC {
    const char *p; s32 len; s32 cap; const char *c_str() const { return p; } s32 length() const { return len; }
    Str_0034ECEC(const char *s, s32 n = -1) __asm__("func_00457AB0");
    ~Str_0034ECEC() { func_00457DD0__0034ECEC(this, 2); }
};
extern "C" const char *func_0038D450__0034ECEC(s32, s32) __asm__("func_0038D450");
struct G_0034ECEC { char pad[0x100]; s32 x; };
extern "C" G_0034ECEC *D_00608314__0034ECEC __asm__("D_00608314");
extern "C" void func_0034ECEC(void *arg0, s32 arg1) {
    Str_0034ECEC s(func_0038D450__0034ECEC(D_00608314__0034ECEC->x, arg1));
    void *vt = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(vt, void (**)(void *, const char *, s32), 0x2A4)((char *)arg0 + M2C_FIELD(vt, s16 *, 0x2A0), s.c_str(), s.length());
}
