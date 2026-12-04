#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0014A098 {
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
extern "C" float D_006299B8__0014A098 __asm__("D_006299B8");
extern "C" s32 func_0013E0E4__0014A098(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002F6DF4__0014A098(void *, void *, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");

extern "C" void func_0014A098(void *param_1,s32 param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  
  lVar3 = func_0013E0E4__0014A098(*(void **)param_1);
  iVar1 = *(int *)lVar3;
  lVar3 = (**(code_0014A098 **)(iVar1 + 0x1c))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x18));
  if (lVar3 != 0) {
    lVar3 = func_0013E0E4__0014A098(*(void **)param_1);
    iVar1 = *(int *)lVar3;
    pvVar2 = (void *)(**(code_0014A098 **)(iVar1 + 0x24))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x20));
    func_002F6DF4__0014A098(pvVar2, (void *)param_2, 0.0f, D_006299B8__0014A098, D_006299B8__0014A098, D_006299B8__0014A098, D_006299B8__0014A098, (f32)0, (f32)0, (f32)0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A098);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" void * func_00108C30__0014A12C(void *, s32) __asm__("func_00108C30");
extern "C" s32 func_0013E0E4__0014A12C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0040FD8C__0014A12C(void *) __asm__("func_0040FD8C");

extern "C" void * func_0014A12C(u32 *param_1) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  u32 auStack_20 [4];
  
  if ((void *)*param_1 != (void *)0x0) {
    lVar3 = func_0013E0E4__0014A12C((void *)*param_1);
    auStack_20[0] = *(u32 *)((int)lVar3 + 0x38);
    lVar3 = func_0040FD8C__0014A12C(auStack_20);
    if (lVar3 != 0) {
      iVar1 = *(int *)lVar3;
      pvVar2 = (void *)(**(code **)(iVar1 + 0x214))
                                 ((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x210));
      pvVar2 = func_00108C30__0014A12C(pvVar2,0x32);
      if (pvVar2 != (void *)0x0) {
        return pvVar2;
      }
    }
  }
  return (void *)0x0;
}

/* m2c --context */
extern "C" s32 func_0014A12C__0014A1A0(void *) __asm__("func_0014A12C");
extern "C" void func_001756A0__0014A1A0(void *, f32) __asm__("func_001756A0");
extern "C" void func_0014A1A0(void *arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = func_0014A12C__0014A1A0(arg0);
    if (temp_2 != 0) {
        func_001756A0__0014A1A0((void *) temp_2, fparg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A1D4);

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A998);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
struct code_0014ACE4 {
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
extern "C" float D_006299F8__0014ACE4 __asm__("D_006299F8");
extern "C" float D_006299FC__0014ACE4 __asm__("D_006299FC");
extern "C" float D_00629A00__0014ACE4 __asm__("D_00629A00");
extern "C" float D_00629A04__0014ACE4 __asm__("D_00629A04");
extern "C" s32 func_0013E0E4__0014ACE4(void *) __asm__("func_0013E0E4");
extern "C" void func_0014A098__0014ACE4(void *, s32) __asm__("func_0014A098");
extern "C" void func_002F7784__0014ACE4(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__0014ACE4(void *) __asm__("func_003BABC0");
extern "C" void func_003BC4EC__0014ACE4(void *, f32) __asm__("func_003BC4EC");

extern "C" u8 D_00681B48__0014ACE4 __asm__("D_00681B48");
extern "C" void func_0014ACE4(void *param_1,s32 param_2,float param_3) {
  int iVar1;
  u32 uVar2;
  s32 lVar3;
  void *pvVar4;
  float fVar5;
  
  fVar5 = 0.0f;
  if ((D_006299F8__0014ACE4 < *(float *)((int)param_1 + 0x58)) &&
     (fVar5 = (*(float *)((int)param_1 + 0x58) - D_006299F8__0014ACE4) * D_006299FC__0014ACE4, D_00629A00__0014ACE4 < fVar5)
     ) {
    fVar5 = D_00629A00__0014ACE4;
  }
  pvVar4 = (void *)((int)param_1 + 0x70);
  lVar3 = func_003BABC0__0014ACE4(pvVar4);
  if (lVar3 == 0) {
    if ((param_2 != 0) && (D_00629A04__0014ACE4 <= fVar5)) {
      lVar3 = func_003BABC0__0014ACE4(pvVar4);
      if (lVar3 == 0) {
        uVar2 = 0;
      }
      else {
        lVar3 = func_0013E0E4__0014ACE4(*(void **)param_1);
        iVar1 = *(int *)lVar3;
        lVar3 = (**(code_0014ACE4 **)(iVar1 + 0x24))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x20));
        func_002F7784__0014ACE4(lVar3,(s32)*(int *)((int)param_1 + 0x70));
        uVar2 = (u32)lVar3;
        *(u32 *)((int)param_1 + 0x70) = 0;
      }
      func_0014A098__0014ACE4(param_1,((s32)&D_00681B48__0014ACE4));
      *(u32 *)((int)param_1 + 0x70) = uVar2;
    }
  }
  else if ((param_2 == 0) || (fVar5 < D_00629A04__0014ACE4)) {
    lVar3 = func_003BABC0__0014ACE4(pvVar4);
    if (lVar3 != 0) {
      lVar3 = func_0013E0E4__0014ACE4(*(void **)param_1);
      iVar1 = *(int *)lVar3;
      lVar3 = (**(code_0014ACE4 **)(iVar1 + 0x24))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x20));
      func_002F7784__0014ACE4(lVar3,(s32)*(int *)((int)param_1 + 0x70));
      *(u32 *)((int)param_1 + 0x70) = 0;
    }
  }
  else {
    lVar3 = func_003BABC0__0014ACE4(pvVar4);
    func_003BC4EC__0014ACE4((void *)lVar3,fVar5);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014ACE4);
#endif

extern "C" void func_0014AE6C(void) {
}

extern "C" M2C_UNK func_00149340(s32);
extern "C" M2C_UNK func_001B12DC(s32);
extern "C" M2C_UNK func_002F122C(s32);
extern "C" M2C_UNK func_002F1498(s32);

extern "C" void func_0014AE74(s32 arg0) {
    func_002F122C(arg0 + 0x18);
    func_002F1498(arg0 + 0x20);
    func_00149340(arg0);
    func_001B12DC(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001492D0__0014AEB4(void *) __asm__("func_001492D0");
extern "C" void func_001B12F8__0014AEB4(void) __asm__("func_001B12F8");
extern "C" void func_002F1234__0014AEB4(char *, s32, char *, s32, char *) __asm__("func_002F1234");
extern "C" void func_002F14A0__0014AEB4(char *, s32, char *, s32, char *) __asm__("func_002F14A0");
extern "C" void func_0014AEB4(char *p, s32 a1, s32 a2, s32 a3) {
    func_001B12F8__0014AEB4();
    func_001492D0__0014AEB4(p);
    func_002F1234__0014AEB4(p + 0x18, a1, p + 0x18, a3, p);
    char *o = p;
    p += 0x20;
    func_002F14A0__0014AEB4(p, a1, p, a3, o);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014AEB4);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A08);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A10);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A18);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A28);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A38);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A48);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A58);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A68);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A78);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A88);

INCLUDE_RODATA("asm/nonmatchings/cod/0014A098", D_00629A98);

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014AF2C);
