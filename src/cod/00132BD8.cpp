#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132BD8);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132DC8);

extern "C" M2C_UNK func_00132DC8();
extern "C" s32 D_005E113C;

extern "C" void func_00132F4C(void) {
    s32 temp_17;

    temp_17 = D_005E113C;
    D_005E113C = 1;
    func_00132DC8();
    D_005E113C = temp_17;
}

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132F88);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_001335AC);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00133E0C);

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* ghidra */
struct code_0013460C {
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
extern "C" int D_005DF728__0013460C __asm__("D_005DF728");
extern "C" u32 D_00680C60__0013460C __asm__("D_00680C60");
extern "C" s32 func_0013144C__0013460C(void *) __asm__("func_0013144C");
extern "C" s32 func_0013B3A8__0013460C(void *, s32, s32, void *) __asm__("func_0013B3A8");

extern "C" s32 func_0013460C(void *param_1,s32 param_2) {
  int *piVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x4);
  
  if (D_005DF728__0013460C == 0) {
    func_0013144C__0013460C(&D_00680C60__0013460C);
    D_005DF728__0013460C = 1;
  }
  D_00680C60__0013460C = (u32)param_2;
  if ((u32)*(u16 *)((int)param_1 + 0x18) != 0) {
    iStack_40 = -1;
    lVar2 = func_0013B3A8__0013460C(&D_00680C60__0013460C,(s32)*(int *)((int)param_1 + 0x14),
                          (u32)*(u16 *)((int)param_1 + 0x18),&iStack_40);
    if (lVar2 != 0) {
      return (s32)(*(int *)((int)param_1 + 0x14) + iStack_40 * 0x4c);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    iStack_3c = -1;
    lVar2 = func_0013B3A8__0013460C(&D_00680C60__0013460C,(s32)*piVar1,
                          (s32)((piVar1[1] - *piVar1) * 0x286bca1b >> 2),
                          (void *)((u32)&iStack_40 | 4));
    if (lVar2 != 0) {
      return (s32)(**(int **)((int)param_1 + 0x1c) + iStack_3c * 0x4c);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013460C);
#endif

extern "C" s32 func_0013460C__00134704(void *, s32) __asm__("func_0013460C");

extern "C" s32 func_00134704(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    return func_0013460C__00134704(arg0, arg1 + 0x10);
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
struct code_0013472C {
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
extern "C" int D_005DF72C__0013472C __asm__("D_005DF72C");
extern "C" u32 D_00680CB0__0013472C __asm__("D_00680CB0");
extern "C" s32 func_00131D84__0013472C(void *) __asm__("func_00131D84");
extern "C" s32 func_0013B504__0013472C(void *, s32, s32, void *) __asm__("func_0013B504");

extern "C" s32 func_0013472C(void *param_1,s32 param_2) {
  int *piVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x4);
  
  if (D_005DF72C__0013472C == 0) {
    func_00131D84__0013472C(&D_00680CB0__0013472C);
    D_005DF72C__0013472C = 1;
  }
  D_00680CB0__0013472C = (u32)param_2;
  if ((u32)*(u16 *)((int)param_1 + 0x24) != 0) {
    iStack_40 = -1;
    lVar2 = func_0013B504__0013472C(&D_00680CB0__0013472C,(s32)*(int *)((int)param_1 + 0x20),
                          (u32)*(u16 *)((int)param_1 + 0x24),&iStack_40);
    if (lVar2 != 0) {
      return (s32)(*(int *)((int)param_1 + 0x20) + iStack_40 * 0x48);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    iStack_3c = -1;
    lVar2 = func_0013B504__0013472C(&D_00680CB0__0013472C,(s32)*piVar1,
                          (s32)((piVar1[1] - *piVar1) * 0x38e38e39 >> 3),
                          (void *)((u32)&iStack_40 | 4));
    if (lVar2 != 0) {
      return (s32)(**(int **)((int)param_1 + 0x28) + iStack_3c * 0x48);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013472C);
#endif

extern "C" s32 func_0013472C__00134824(void *, s32) __asm__("func_0013472C");

extern "C" s32 func_00134824(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    return func_0013472C__00134824(arg0, arg1 + 0x10);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00132BCC__0013484C(void *) __asm__("func_00132BCC");
extern "C" void func_001348A8__0013484C(void *, s32, void *) __asm__("func_001348A8");
extern "C" s32 func_00324558__0013484C(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_0013484C(s32 arg0, s32 arg1, s32 arg2) {
    func_001348A8__0013484C((void *) arg0, func_00324558__0013484C(func_00132BCC__0013484C((void *) arg0), arg1, 1), (void *) arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013484C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00132BD8", D_0062740C);

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_001348A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00132BD8", D_00627418);
