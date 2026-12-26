#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
/* ghidra */
struct code_0033BF04 {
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
extern "C" float D_0064A0D4__0033BF04 __asm__("D_0064A0D4");
extern "C" float D_0064A0D8__0033BF04 __asm__("D_0064A0D8");
extern "C" void func_0030AD58__0033BF04(void *) __asm__("func_0030AD58");
extern "C" void func_00315ED4__0033BF04(void *, f32, f32) __asm__("func_00315ED4");
extern "C" void func_00448F08__0033BF04(void *, void *, void *, void *, void *, s32) __asm__("func_00448F08");

extern "C" void func_0033BF04(void *param_1,float param_2,float param_3) {
  float *pfVar1;
  s32 lVar2;
  float fVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_60 = *(float *)(_frame + 0x0);
  float &fStack_5c = *(float *)(_frame + 0x4);
  float &fStack_58 = *(float *)(_frame + 0x8);
  float &fStack_50 = *(float *)(_frame + 0x10);
  float &fStack_4c = *(float *)(_frame + 0x14);
  float &fStack_48 = *(float *)(_frame + 0x18);
  float &fStack_40 = *(float *)(_frame + 0x20);
  float &fStack_3c = *(float *)(_frame + 0x24);
  float &fStack_38 = *(float *)(_frame + 0x28);
  float &fStack_30 = *(float *)(_frame + 0x30);
  float &fStack_2c = *(float *)(_frame + 0x34);
  float &fStack_28 = *(float *)(_frame + 0x38);
  
  if ((*(u32 *)((int)param_1 + 8) & 0x10000000) != 0) {
    func_0030AD58__0033BF04(param_1);
  }
  pfVar1 = *(float **)((int)param_1 + 0x30);
  fStack_50 = *pfVar1;
  fStack_4c = pfVar1[1];
  fStack_48 = pfVar1[2];
  fStack_40 = pfVar1[4];
  fStack_3c = pfVar1[5];
  fStack_38 = pfVar1[6];
  fStack_30 = pfVar1[8];
  fStack_2c = pfVar1[9];
  fStack_28 = pfVar1[10];
  fStack_60 = pfVar1[0xc];
  fStack_5c = pfVar1[0xd];
  fStack_58 = pfVar1[0xe];
  fVar3 = fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50;
  if (D_0064A0D4__0033BF04 < fVar3) {
    fVar3 = D_0064A0D8__0033BF04 / sqrtf(fVar3);
    fStack_48 = fStack_48 * fVar3;
    fStack_50 = fStack_50 * fVar3;
    fStack_4c = fStack_4c * fVar3;
  }
  fVar3 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
  lVar2 = 0x650000;
  if (D_0064A0D4__0033BF04 < fVar3) {
    lVar2 = ((s32)&D_0064A0D8__0033BF04);
    fVar3 = D_0064A0D8__0033BF04 / sqrtf(fVar3);
    fStack_38 = fStack_38 * fVar3;
    fStack_40 = fStack_40 * fVar3;
    fStack_3c = fStack_3c * fVar3;
  }
  fVar3 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
  if (D_0064A0D4__0033BF04 < fVar3) {
    fVar3 = D_0064A0D8__0033BF04 / sqrtf(fVar3);
    fStack_28 = fStack_28 * fVar3;
    fStack_30 = fStack_30 * fVar3;
    fStack_2c = fStack_2c * fVar3;
  }
  func_00448F08__0033BF04(*(void **)((int)param_1 + 0x30),&fStack_50,&fStack_40,&fStack_30,&fStack_60,lVar2);
  func_00315ED4__0033BF04(param_1,param_2,param_3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033BF04", func_0033BF04);
#endif

extern "C" M2C_UNK func_00319248();

extern "C" void func_0033C170(void) {
    func_00319248();
}

/* m2c --context */
extern "C" void * func_00313808__0033C18C(void *, s32, s32) __asm__("func_00313808");
extern "C" M2C_UNK D_0064A758__0033C18C __asm__("D_0064A758");

extern "C" void *func_0033C18C(void *arg0, s32 arg1, s32 arg2) {
    func_00313808__0033C18C(arg0, arg1, arg2);
    M2C_FIELD(arg0, s8 *, 0xD0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0064A758__0033C18C;
    return arg0;
}

extern "C" M2C_UNK func_00313884__0033C1C4(void *, s32) __asm__("func_00313884");
extern "C" M2C_UNK D_0064A758__0033C1C4 __asm__("D_0064A758");

extern "C" void func_0033C1C4(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0064A758__0033C1C4;
    func_00313884__0033C1C4(arg0, arg1);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0, fparg1 on to func_00316624 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0033C1EC {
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
extern "C" int D_00611F74__0033C1EC __asm__("D_00611F74");
extern "C" int D_00612008__0033C1EC __asm__("D_00612008");
extern "C" u32 D_006093C8__0033C1EC __asm__("D_006093C8");
extern "C" void func_00316624__0033C1EC(s32, s32, f32, f32) __asm__("func_00316624");

extern "C" void func_0033C1EC(int param_1, f32 fparg0, f32 fparg1) {
  int iVar1;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u64* (&apuStack_20)[4] = *(u64* (*)[4])(_frame + 0x0);
  
  apuStack_20[0] = (u64 *)(D_00612008__0033C1EC + 7U & 0xfffffff8);
  D_00612008__0033C1EC = (int)apuStack_20[0] + (D_00611F74__0033C1EC + 2) * 4;
  *apuStack_20[0] = 0;
  iVar1 = D_006093C8__0033C1EC * 4;
  *apuStack_20[0] = (s64)(1 << (D_006093C8__0033C1EC & 0x1f)) | *apuStack_20[0];
  *(int *)((int)apuStack_20[0] + iVar1 + 8) = param_1 + 0xd0;
  func_00316624__0033C1EC(param_1,apuStack_20, fparg0, fparg1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0033BF04", func_0033C1EC);
#endif

extern "C" M2C_UNK func_003138CC();

extern "C" void func_0033C270(void) {
    func_003138CC();
}

struct O_0033C28C { char pad[0xD0]; u8 name[0x20]; };
extern "C" void func_00319248__0033C28C(O_0033C28C *, s32, s32, u8 **) __asm__("func_00319248");
static inline void rd_0033C28C(u8 **s, u8 &c) { c = **s; (*s)++; }
extern "C" void func_0033C28C(O_0033C28C *o, s32 a1, s32 a2, u8 **s) {
    s32 i;
    for (i = 0; i < 0x20; i++) {
        u8 c;
        rd_0033C28C(s, c);
        o->name[i] = c;
    }
    func_00319248__0033C28C(o, a1, a2, s);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0033BF04", D_0064A0D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0033BF04", D_0064A100);

INCLUDE_RODATA("asm/nonmatchings/cod/0033BF04", D_0064A110);
