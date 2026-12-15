#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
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

extern "C" s32 func_0014A098(void *param_1,s32 param_2) {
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
    return func_002F6DF4__0014A098(pvVar2, (void *)param_2, 0.0f, D_006299B8__0014A098, D_006299B8__0014A098, D_006299B8__0014A098, D_006299B8__0014A098, (f32)0, (f32)0, (f32)0);
  }
  return 0;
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

#ifdef NON_MATCHING
/* equivalent: eq 124/124 seeds, cover 0.92 */
extern "C" void **func_0013E0E4__0014A998(s32) __asm__("func_0013E0E4");
extern "C" s32 func_0014A098__0014A998(void *, M2C_UNK *) __asm__("func_0014A098");
extern "C" M2C_UNK func_002F7784__0014A998(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__0014A998(void *) __asm__("func_003BABC0");
extern "C" M2C_UNK func_003BC37C__0014A998(s32, f32) __asm__("func_003BC37C");
extern "C" M2C_UNK func_003BC4EC__0014A998(s32, f32) __asm__("func_003BC4EC");
extern "C" M2C_UNK D_00681B08__0014A998 __asm__("D_00681B08");
extern "C" M2C_UNK D_00681B28__0014A998 __asm__("D_00681B28");

extern "C" void func_0014A998(void *arg0, s32 arg1) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f21;
    f32 var_f1;
    f32 var_f20;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_17;
    void *temp_17_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x58);
    var_f20 = 0.0f;
    if (!(temp_f1 < 1.0f)) {
        goto block_5;
    }
    var_f20 = 1.0f - temp_f1;
    if (!(var_f20 > 1.0f)) {
        goto block_3;
    }
    var_f20 = 1.0f;
block_3:
    if (!(var_f20 < 0.0f)) {
        goto block_5;
    }
    var_f20 = 0.0f;
block_5:
    temp_17 = arg0 + 0x6C;
    temp_f21 = 1.0f - var_f20;
    if (func_003BABC0__0014A998(temp_17) == 0) {
        goto block_11;
    }
    if (arg1 == 0) {
        goto block_8;
    }
    if (!(var_f20 < 0.01f)) {
        goto block_10;
    }
block_8:
    if (func_003BABC0__0014A998(temp_17) == 0) {
        goto block_37;
    }
    temp_2 = func_0013E0E4__0014A998(M2C_FIELD(arg0, s32 *, 0));
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x24);
    func_002F7784__0014A998(temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x20), temp_5), M2C_FIELD(arg0, s32 *, 0x6C));
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return;
block_10:
    func_003BC4EC__0014A998(func_003BABC0__0014A998(temp_17), var_f20);
    goto block_16;
block_11:
    if (arg1 == 0) {
        goto block_16;
    }
    if (!(var_f20 >= 0.01f)) {
        goto block_16;
    }
    if (func_003BABC0__0014A998(temp_17) == 0) {
        goto block_15;
    }
    temp_2_2 = func_0013E0E4__0014A998(M2C_FIELD(arg0, s32 *, 0));
    temp_3_2 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x24);
    func_002F7784__0014A998(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x20), temp_5_2), M2C_FIELD(arg0, s32 *, 0x6C));
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
block_15:
    M2C_FIELD(arg0, s32 *, 0x6C) = func_0014A098__0014A998(arg0, &D_00681B28__0014A998);
block_16:
    temp_17_2 = arg0 + 0x68;
    if (func_003BABC0__0014A998(temp_17_2) == 0) {
        goto block_32;
    }
    if (arg1 == 0) {
        goto block_21;
    }
    if (temp_f21 < 0.01f) {
        goto block_20;
    }
    goto block_23;
block_20:
block_21:
    if (func_003BABC0__0014A998(temp_17_2) == 0) {
        goto block_37;
    }
    temp_2_3 = func_0013E0E4__0014A998(M2C_FIELD(arg0, s32 *, 0));
    temp_3_3 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x24);
    func_002F7784__0014A998(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_3, s16 *, 0x20), temp_5_3), M2C_FIELD(arg0, s32 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    return;
block_23:
    var_f1 = M2C_FIELD(arg0, f32 *, 0x58) * 0.1f;
    if (!(var_f1 < 0.0f)) {
        goto block_25;
    }
    var_f1 = 0.0f;
block_25:
    if (!(var_f1 > 1.0f)) {
        goto block_27;
    }
    var_f1 = 1.0f;
block_27:
    temp_f0 = (var_f1 * 1.5f) + 0.5f;
    M2C_FIELD(arg0, f32 *, 0x7C) = temp_f0;
    if (!(temp_f0 > 2.0f)) {
        goto block_29;
    }
    M2C_FIELD(arg0, f32 *, 0x7C) = 2.0f;
    goto block_31;
block_29:
    if (!(temp_f0 < 0.5f)) {
        goto block_31;
    }
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.5f;
block_31:
    func_003BC37C__0014A998(func_003BABC0__0014A998(temp_17_2), M2C_FIELD(arg0, f32 *, 0x7C));
    func_003BC4EC__0014A998(func_003BABC0__0014A998(temp_17_2), temp_f21);
    return;
block_32:
    if (arg1 == 0) {
        goto block_37;
    }
    if (!(temp_f21 >= 0.01f)) {
        goto block_37;
    }
    if (func_003BABC0__0014A998(temp_17_2) == 0) {
        goto block_36;
    }
    temp_2_4 = func_0013E0E4__0014A998(M2C_FIELD(arg0, s32 *, 0));
    temp_3_4 = *temp_2_4;
    temp_5_4 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x24);
    func_002F7784__0014A998(temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_4, s16 *, 0x20), temp_5_4), M2C_FIELD(arg0, s32 *, 0x68));
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
block_36:
    M2C_FIELD(arg0, s32 *, 0x68) = func_0014A098__0014A998(arg0, &D_00681B08__0014A998);
block_37:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A998);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014ACE4);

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
/* 2026-12-14: passes its own p on to func_001B12F8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_001492D0__0014AEB4(void *) __asm__("func_001492D0");
extern "C" void func_001B12F8__0014AEB4(char *) __asm__("func_001B12F8");
extern "C" void func_002F1234__0014AEB4(char *, s32, char *, s32, char *) __asm__("func_002F1234");
extern "C" void func_002F14A0__0014AEB4(char *, s32, char *, s32, char *) __asm__("func_002F14A0");
extern "C" void func_0014AEB4(char *p, s32 a1, s32 a2, s32 a3) {
    func_001B12F8__0014AEB4(p);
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
