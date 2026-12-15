#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 1.00 */
/* ghidra */
struct code_0036F2C8 {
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
extern "C" s32 func_0034A930__0036F2C8(int, s32) __asm__("func_0034A930");
extern "C" s32 func_0034A9DC__0036F2C8(int, s32) __asm__("func_0034A9DC");
extern "C" s32 func_0034AA94__0036F2C8(void *, s32) __asm__("func_0034AA94");
extern "C" s32 func_00457D84__0036F2C8(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0036F2C8(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458394__0036F2C8(s32, s32, s32) __asm__("func_00458394");

extern "C" u8 D_00654948__0036F2C8 __asm__("D_00654948");
extern "C" u8 D_00654960__0036F2C8 __asm__("D_00654960");
extern "C" u8 D_00654978__0036F2C8 __asm__("D_00654978");
extern "C" u8 D_00654990__0036F2C8 __asm__("D_00654990");
extern "C" u8 D_006549A8__0036F2C8 __asm__("D_006549A8");
extern "C" void func_0036F2C8(int param_1,s32 param_2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_80)[4] = *(u32 (*)[4])(_frame + 0x0);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  uVar2 = func_0034A930__0036F2C8(param_2,((s32)&D_00654948__0036F2C8));
  *(u32 *)(param_1 + 8) = uVar2;
  uVar2 = func_0034A9DC__0036F2C8(param_2,((s32)&D_00654960__0036F2C8));
  *(u32 *)(param_1 + 0x30) = uVar2;
  uVar2 = func_0034AA94__0036F2C8(param_2,8);
  *(u32 *)(param_1 + 0x34) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x4c);
  (**(code_0036F2C8 **)(iVar1 + 0xec))(*(int *)(param_1 + 0x30) + (int)*(short *)(iVar1 + 0xe8),0x65);
  iVar1 = 1;
  iVar4 = 0;
  do {
    iVar3 = iVar1;
    iVar4 = iVar4 * 4;
    func_00457D84__0036F2C8(auStack_70,iVar3, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    func_00458394__0036F2C8(auStack_80,((s32)&D_00654978__0036F2C8),auStack_70);
    uVar2 = func_0034A930__0036F2C8(param_2,auStack_80[0]);
    *(u32 *)(param_1 + 0xc + iVar4) = uVar2;
    func_00457DD0__0036F2C8(auStack_80,2);
    func_00457DD0__0036F2C8(auStack_70,2);
    func_00457D84__0036F2C8(auStack_60,iVar3, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    func_00458394__0036F2C8(auStack_80,((s32)&D_00654990__0036F2C8),auStack_60);
    uVar2 = func_0034A930__0036F2C8(param_2,auStack_80[0]);
    *(u32 *)(param_1 + 0x18 + iVar4) = uVar2;
    func_00457DD0__0036F2C8(auStack_80,2);
    func_00457DD0__0036F2C8(auStack_60,2);
    func_00457D84__0036F2C8(auStack_70,iVar3, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    func_00458394__0036F2C8(auStack_80,((s32)&D_006549A8__0036F2C8),auStack_70);
    uVar2 = func_0034A930__0036F2C8(param_2,auStack_80[0]);
    *(u32 *)(param_1 + 0x24 + iVar4) = uVar2;
    func_00457DD0__0036F2C8(auStack_80,2);
    func_00457DD0__0036F2C8(auStack_70,2);
    iVar1 = iVar3 + 1;
    iVar4 = iVar3;
  } while (iVar3 < 3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F2C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0036F494 {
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

extern "C" void func_0036F494(char *param_1) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)(param_1 + 0xc);
  if (*param_1 != '\0') {
    piVar4 = (int *)(param_1 + 0x24);
    piVar3 = (int *)(param_1 + 0x18);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x4c);
    iVar6 = 2;
    (**(code__0036F494 **)(iVar1 + 0x94))(*(int *)(param_1 + 8) + (int)*(short *)(iVar1 + 0x90));
    iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x4c);
    (**(code__0036F494 **)(iVar1 + 0x84))(*(int *)(param_1 + 0x30) + (int)*(short *)(iVar1 + 0x80));
    iVar1 = *piVar5;
    while( true ) {
      iVar6 = iVar6 + -1;
      piVar5 = piVar5 + 1;
      (**(code__0036F494 **)(*(int *)(iVar1 + 0x4c) + 0x94))
                (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x90));
      iVar1 = *piVar3;
      iVar2 = *(int *)(iVar1 + 0x4c);
      piVar3 = piVar3 + 1;
      (**(code__0036F494 **)(iVar2 + 0x94))(iVar1 + *(short *)(iVar2 + 0x90));
      iVar1 = *piVar4;
      iVar2 = *(int *)(iVar1 + 0x4c);
      piVar4 = piVar4 + 1;
      (**(code__0036F494 **)(iVar2 + 0x94))(iVar1 + *(short *)(iVar2 + 0x90));
      if (iVar6 < 0) break;
      iVar1 = *piVar5;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F494);
#endif

/* m2c --context */
extern "C" void func_0034BF08__0036F57C(void *, s32, s32, f32, f32) __asm__("func_0034BF08");
extern "C" void func_0036F57C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0) = 0;
    }
    if (arg1 != 0) {
        func_0034BF08__0036F57C(M2C_FIELD(arg0, void **, 0x34), 0, 0, 0.0f, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BF08__0036F5D0(void *, s32, s32, f32, f32) __asm__("func_0034BF08");
extern "C" void func_0036F5D0(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x38);
    temp_2_2 = temp_2 + 1;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_2_2;
    func_0034BF08__0036F5D0(M2C_FIELD(arg0, void **, 0x34), 0, 0, (f32) temp_2 * 0.33333334f, (f32) temp_2_2 * 0.33333334f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036F2C8", func_0036F5D0);
#endif

extern "C" M2C_UNK D_00656F28;

extern "C" void *func_0036F628(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656F28;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return arg0;
}
