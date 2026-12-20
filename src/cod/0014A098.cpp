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

#ifdef NON_MATCHING
/* equivalent: eq 815/815 seeds, cover 0.97; arm 24/24 states, cover 0.53 */
extern "C" void **func_0013E0E4__0014A1D4(void *) __asm__("func_0013E0E4");
extern "C" void *func_0014A12C__0014A1D4(void *) __asm__("func_0014A12C");
extern "C" s32 func_00176D60__0014A1D4(void *) __asm__("func_00176D60");
extern "C" M2C_UNK func_002FB0C8__0014A1D4(void *) __asm__("func_002FB0C8");
extern "C" M2C_UNK func_0030AD58__0014A1D4(void **) __asm__("func_0030AD58");
extern "C" M2C_UNK func_0030B168__0014A1D4(void **, M2C_UNK) __asm__("func_0030B168");
extern "C" M2C_UNK func_0030B1E4__0014A1D4(void **) __asm__("func_0030B1E4");
extern "C" M2C_UNK func_0030B3C0__0014A1D4(void **) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_0030C9E8__0014A1D4(void **, M2C_UNK *) __asm__("func_0030C9E8");
extern "C" s32 func_003108AC__0014A1D4(void **) __asm__("func_003108AC");
extern "C" s32 func_003E3A60__0014A1D4(s32, f32 *, s32, M2C_UNK *, f32 *, M2C_UNK, M2C_UNK, f32) __asm__("func_003E3A60");
extern "C" M2C_UNK func_00448F88__0014A1D4(M2C_UNK *, f32 *, f32 *, f32 *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__0014A1D4(f32 *, f32 *, f32) __asm__("func_0044A548");
extern "C" s32 D_005DED44__0014A1D4 __asm__("D_005DED44");
extern "C" void *D_005E2710__0014A1D4 __asm__("D_005E2710");
extern "C" M2C_UNK D_006817A8__0014A1D4 __asm__("D_006817A8");

extern "C" void func_0014A1D4(void *arg0, s32 arg1) {
    u8 _sm2f[0x100] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    M2C_UNK &sp30 = *(M2C_UNK *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    M2C_UNK &spA0 = *(M2C_UNK *)(_sm2f + 0xA0);
    s32 &spE0 = *(s32 *)(_sm2f + 0xE0);
    s32 &spE4 = *(s32 *)(_sm2f + 0xE4);
    f32 *var_2_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 var_f0;
    f32 var_f20;
    f32 var_f5;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_17;
    s32 temp_2_14;
    s32 temp_2_15;
    s32 temp_3_3;
    s32 temp_4;
    s32 var_16;
    s32 var_16_2;
    s32 var_4;
    u8 temp_3_5;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_12;
    void **temp_2_18;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_6;
    void **temp_2_9;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_13;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_19;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_6;
    void *temp_6;
    void *var_21;
    void *var_2;

    temp_2 = func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0));
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x22C);
    var_21 = NULL;
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x228), temp_5) != 0) {
        temp_2_2 = func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0));
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
        var_21 = temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5_2);
    }
    if (var_21 != NULL) {
        M2C_FIELD(var_21, s32 *, 0xC) = (s32) ((M2C_FIELD(var_21, s32 *, 0xC) & ~0x1000) | 0x8000);
    }
    temp_2_3 = func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0));
    if (M2C_FIELD(temp_2_3, u8 *, 0x5A) & 1) {
        func_0030B3C0__0014A1D4(temp_2_3);
    }
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0xC);
    sp0 = M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_2_5 = temp_2_4 + 0x30;
    sp4 = M2C_FIELD(temp_2_5, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_5, f32 *, 8);
    temp_2_6 = func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0));
    if (M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000) {
        func_0030AD58__0014A1D4(temp_2_6);
    }
    temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
    sp10 = M2C_FIELD(temp_2_7, f32 *, 0x30);
    temp_2_8 = temp_2_7 + 0x30;
    sp14 = M2C_FIELD(temp_2_8, f32 *, 4);
    sp18 = M2C_FIELD(temp_2_8, f32 *, 8);
    temp_2_9 = func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0));
    if (M2C_FIELD(temp_2_9, s32 *, 8) & 0x10000000) {
        func_0030AD58__0014A1D4(temp_2_9);
    }
    temp_2_10 = M2C_FIELD(temp_2_9, void **, 0x30);
    var_16 = 0;
    var_f20 = 0.0f;
    sp20 = M2C_FIELD(temp_2_10, f32 *, 0x20);
    temp_2_11 = temp_2_10 + 0x20;
    sp24 = M2C_FIELD(temp_2_11, f32 *, 4);
    sp28 = M2C_FIELD(temp_2_11, f32 *, 8);
    temp_2_12 = func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0));
    if ((M2C_FIELD(temp_2_12, s32 *, 0x68) & 1) || (M2C_FIELD(temp_2_12, s32 *, 0x64) < 0) || (func_003108AC__0014A1D4(temp_2_12) == 0)) {
        var_16 = 1;
    }
    if (var_16 == 0) {
        if (arg1 == 0) {
            if (M2C_FIELD(arg0, s8 *, 0x8F) == 0) {
                if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x20), s32 *, 0x74) == D_005DED44__0014A1D4) {
                    goto block_19;
                }
            } else {
                goto block_20;
            }
        } else {
block_19:
block_20:
            sp50 = sp0;
            sp54 = sp4;
            sp58 = sp8;
            temp_2_13 = func_0014A12C__0014A1D4(arg0);
            if ((temp_2_13 != NULL) && (M2C_FIELD(temp_2_13, void **, 0x58) != NULL)) {
                temp_2_14 = func_00176D60__0014A1D4(temp_2_13);
                if (temp_2_14 == 0) {
                    temp_6 = M2C_FIELD(temp_2_13, void **, 0x58);
                    temp_3_3 = M2C_FIELD(temp_2_13, s32 *, 0xE4) - 1;
                    spE0 = 0;
                    spE4 = temp_3_3;
                    temp_4 = *((temp_2_14 >= temp_3_3) ? &spE0 : &spE4);
                    if (temp_4 >= 0) {
                        temp_2_15 = M2C_FIELD(temp_6, s32 *, 4);
                        var_4 = (temp_4 >= temp_2_15) ? (temp_2_15 - 1) : temp_4;
                    } else {
                        var_4 = 0;
                    }
                    var_2 = (var_4 * 0xC) + M2C_FIELD(temp_6, s32 *, 0);
                } else {
                    temp_3_4 = M2C_FIELD(temp_2_13, void **, 0x58);
                    var_2 = ((M2C_FIELD(temp_3_4, s32 *, 4) * 0xC) + M2C_FIELD(temp_3_4, s32 *, 0)) - 0xC;
                }
                temp_f2 = M2C_FIELD(var_2, f32 *, 0);
                sp80 = temp_f2;
                temp_f0 = M2C_FIELD(var_2, f32 *, 4);
                sp84 = temp_f0;
                temp_f1 = M2C_FIELD(var_2, f32 *, 8);
                sp60 = temp_f2;
                sp64 = temp_f0;
                sp68 = temp_f1;
                sp88 = temp_f1;
                temp_2_16 = temp_2_13 + 0x68;
                temp_f10 = M2C_FIELD(temp_2_13, f32 *, 0x68);
                temp_f3 = sp10 - sp60;
                temp_f4 = sp14 - sp64;
                temp_f2_2 = sp18 - sp68;
                sp70 = temp_f10;
                temp_f6 = M2C_FIELD(temp_2_16, f32 *, 4);
                sp74 = temp_f6;
                temp_f7 = M2C_FIELD(temp_2_16, f32 *, 8);
                temp_f0_2 = sqrtf((temp_f3 * temp_f3) + (temp_f4 * temp_f4) + (temp_f2_2 * temp_f2_2));
                sp78 = temp_f7;
                sp80 = temp_f3;
                var_f5 = temp_f0_2 / M2C_FIELD(M2C_FIELD(temp_2_13, void **, 0x58), f32 *, 0x64);
                sp84 = temp_f4;
                sp88 = temp_f2_2;
                if (var_f5 > 1.0f) {
                    var_f5 = 1.0f;
                }
                temp_f3_2 = temp_f10 - sp10;
                temp_f2_3 = temp_f7 - sp18;
                temp_f4_2 = temp_f6 - sp14;
                sp80 = temp_f3_2;
                sp88 = temp_f2_3;
                sp84 = temp_f4_2;
                if (((temp_f3_2 * temp_f3_2) + (temp_f4_2 * temp_f4_2) + (temp_f2_3 * temp_f2_3)) > 1.0f) {
                    var_2_2 = &sp14;
                    temp_f0_3 = (var_f5 * (temp_f6 - sp64)) + sp64;
                    sp14 = temp_f0_3;
                    if (temp_f0_3 < sp54) {
                        var_2_2 = &sp54;
                    }
                    sp20 = temp_f3_2;
                    sp54 = *var_2_2;
                    sp24 = temp_f4_2;
                    sp28 = temp_f2_3;
                }
            }
            temp_f4_3 = M2C_FIELD(&D_006817A8__0014A1D4, f32 *, 0) * 0.5f;
            temp_f5 = M2C_FIELD(&D_006817A8__0014A1D4, f32 *, 8) * 0.5f;
            temp_f3_3 = M2C_FIELD(&D_006817A8__0014A1D4, f32 *, 4) * 0.5f;
            temp_17 = M2C_FIELD(D_005E2710__0014A1D4, s32 *, 0x1C4);
            sp70 = temp_f4_3;
            sp60 = sp50 + temp_f4_3;
            sp74 = temp_f3_3;
            sp64 = sp54 + temp_f3_3;
            sp68 = sp58 + temp_f5;
            sp78 = temp_f5;
            if (func_003E3A60__0014A1D4(temp_17, &sp60, func_003108AC__0014A1D4(func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0))), &sp30, &sp40, 1, 0, 10.0f) != 0) {
                temp_3_5 = (u8) M2C_FIELD(arg0, s8 *, 0x8F);
                M2C_FIELD(arg0, f32 *, 0x88) = sp34;
                if (temp_3_5 != M2C_FIELD(arg0, u8 *, 0x92)) {
                    M2C_FIELD(arg0, u8 *, 0x92) = temp_3_5;
                }
                if (M2C_FIELD(arg0, s8 *, 0x8F) != 0) {
                    var_f20 = 0.2f;
                }
            } else {
                temp_f0_4 = sp4 - M2C_FIELD(arg0, f32 *, 0x34);
                M2C_FIELD(arg0, u8 *, 0x92) = 1U;
                M2C_FIELD(arg0, f32 *, 0x88) = temp_f0_4;
                if (temp_f0_4 < -0.2f) {
                    M2C_FIELD(arg0, f32 *, 0x88) = 0.0f;
                }
            }
            temp_2_17 = temp_2_13 + 0x68;
            if (temp_2_13 != NULL) {
                temp_f2_4 = M2C_FIELD(temp_2_13, f32 *, 0x68);
                sp60 = temp_f2_4;
                temp_f2_5 = temp_f2_4 - sp10;
                sp64 = M2C_FIELD(temp_2_17, f32 *, 4);
                temp_f0_5 = M2C_FIELD(temp_2_17, f32 *, 8);
                temp_f3_4 = temp_f0_5 - sp18;
                sp68 = temp_f0_5;
                sp74 = 0.0f;
                sp70 = temp_f2_5;
                sp78 = temp_f3_4;
                if (((temp_f2_5 * temp_f2_5) + (temp_f3_4 * temp_f3_4)) > 0.0001f) {
                    sp20 = temp_f2_5;
                    sp24 = sp74;
                    sp28 = temp_f3_4;
                }
            }
            temp_f5_2 = (sp40 * sp40) + (sp44 * sp44) + (sp48 * sp48);
            sp24 = 0.0f;
            sp14 = sp54;
            sp60 = sp40;
            sp64 = sp44;
            sp68 = sp48;
            if (temp_f5_2 > 9.9999994e-11f) {
                temp_f0_6 = 1.0f / sqrtf(temp_f5_2);
                sp68 = sp48 * temp_f0_6;
                sp60 = sp40 * temp_f0_6;
                sp64 = sp44 * temp_f0_6;
            }
            if (!(((sp60 * M2C_FIELD(&D_006817A8__0014A1D4, f32 *, 0)) + (sp64 * M2C_FIELD(&D_006817A8__0014A1D4, f32 *, 4)) + (sp68 * M2C_FIELD(&D_006817A8__0014A1D4, f32 *, 8))) < 0.5f) && !(M2C_FIELD(arg0, f32 *, 0x58) < 0.1f)) {
                var_16_2 = 0;
                sp70 = sp20;
                sp74 = sp24;
                sp78 = sp28;
                sp90 = sp40;
                sp94 = sp44;
                sp98 = sp48;
                if ((func_0044A548__0014A1D4(&sp70, &sp90, 0.01f) == 0) && (((sp40 * sp40) + (sp44 * sp44) + (sp48 * sp48)) > 0.0001f)) {
                    var_16_2 = M2C_FIELD(arg0, s8 *, 0x8F) != 0;
                }
                if (var_16_2 != 0) {
                    func_00448F88__0014A1D4(&spA0, &sp20, &sp40, &sp10);
                    func_0030C9E8__0014A1D4(func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0)), &spA0);
                }
            }
        }
    } else {
        M2C_FIELD(arg0, u8 *, 0x92) = 1U;
        M2C_FIELD(arg0, f32 *, 0x88) = (f32) (sp4 - M2C_FIELD(arg0, f32 *, 0x34));
    }
    sp4 = M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x34) + var_f20;
    if (var_21 != NULL) {
        func_002FB0C8__0014A1D4(var_21);
    }
    var_f0 = sp4;
    if (M2C_FIELD(arg0, s8 *, 0x8F) == 0) {
        temp_f0_7 = var_f0 - 0.2f;
        sp4 = temp_f0_7;
        var_f0 = temp_f0_7;
    }
    if (var_f0 < -0.2f) {
        sp4 = -0.2f;
    }
    temp_2_18 = func_0013E0E4__0014A1D4(M2C_FIELD(arg0, void **, 0));
    if (M2C_FIELD(temp_2_18, u8 *, 0x5A) & 1) {
        func_0030B3C0__0014A1D4(temp_2_18);
    }
    temp_2_19 = M2C_FIELD(temp_2_18, void **, 0xC);
    M2C_FIELD(temp_2_19, f32 *, 0x30) = sp0;
    M2C_FIELD(temp_2_19, f32 *, 0x34) = sp4;
    M2C_FIELD(temp_2_19, f32 *, 0x38) = sp8;
    func_0030B168__0014A1D4(temp_2_18, 0);
    func_0030B1E4__0014A1D4(temp_2_18);
    temp_3_6 = M2C_FIELD(temp_2_18, void **, 0);
    M2C_FIELD(temp_3_6, M2C_UNK (**)(void *), 0x5C)((void *)temp_2_18 + M2C_FIELD(temp_3_6, s16 *, 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014A1D4);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 224/224 seeds, cover 1.00 */
extern "C" void **func_0013E0E4__0014ACE4(s32) __asm__("func_0013E0E4");
extern "C" s32 func_0014A098__0014ACE4(void *, M2C_UNK *) __asm__("func_0014A098");
extern "C" M2C_UNK func_002F7784__0014ACE4(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__0014ACE4(void *) __asm__("func_003BABC0");
extern "C" M2C_UNK func_003BC4EC__0014ACE4(s32, f32) __asm__("func_003BC4EC");
extern "C" M2C_UNK D_00681B48__0014ACE4 __asm__("D_00681B48");

extern "C" void func_0014ACE4(void *arg0, s32 arg1) {
    f32 temp_f1;
    f32 var_f20;
    s32 (*temp_5)(void *, s32);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_16;
    void *temp_3;
    void *temp_3_2;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x58);
    var_f20 = 0.0f;
    if (temp_f1 > 1.01f) {
        var_f20 = (temp_f1 - 1.01f) * 0.1112347f;
        if (var_f20 > 1.0f) {
            var_f20 = 1.0f;
        }
    }
    temp_16 = arg0 + 0x70;
    if (func_003BABC0__0014ACE4(temp_16) != 0) {
        if ((arg1 == 0) || (var_f20 < 0.01f)) {
            if (func_003BABC0__0014ACE4(temp_16) != 0) {
                temp_2 = func_0013E0E4__0014ACE4(M2C_FIELD(arg0, s32 *, 0));
                temp_3 = *temp_2;
                temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x24);
                func_002F7784__0014ACE4(temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x20), arg1), M2C_FIELD(arg0, s32 *, 0x70));
                M2C_FIELD(arg0, s32 *, 0x70) = 0;
            }
        } else {
            func_003BC4EC__0014ACE4(func_003BABC0__0014ACE4(temp_16), var_f20);
        }
    } else if ((arg1 != 0) && (var_f20 >= 0.01f)) {
        if (func_003BABC0__0014ACE4(temp_16) != 0) {
            temp_2_2 = func_0013E0E4__0014ACE4(M2C_FIELD(arg0, s32 *, 0));
            temp_3_2 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x24);
            func_002F7784__0014ACE4(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x20), temp_5_2), M2C_FIELD(arg0, s32 *, 0x70));
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x70) = func_0014A098__0014ACE4(arg0, &D_00681B48__0014ACE4);
    }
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

#ifdef NON_MATCHING
/* equivalent: eq 222/222 seeds, cover 0.98 */
extern "C" s32 func_001B1314__0014AF2C(void *, s64 *, s32, f32) __asm__("func_001B1314");
extern "C" M2C_UNK func_003B2608__0014AF2C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00629A08__0014AF2C __asm__("D_00629A08");
extern "C" M2C_UNK D_00629A10__0014AF2C __asm__("D_00629A10");
extern "C" M2C_UNK D_00629A18__0014AF2C __asm__("D_00629A18");
extern "C" M2C_UNK D_00629A28__0014AF2C __asm__("D_00629A28");
extern "C" M2C_UNK D_00629A38__0014AF2C __asm__("D_00629A38");
extern "C" M2C_UNK D_00629A48__0014AF2C __asm__("D_00629A48");
extern "C" M2C_UNK D_00629A58__0014AF2C __asm__("D_00629A58");
extern "C" M2C_UNK D_00629A68__0014AF2C __asm__("D_00629A68");
extern "C" M2C_UNK D_00629A78__0014AF2C __asm__("D_00629A78");
extern "C" M2C_UNK D_00629A88__0014AF2C __asm__("D_00629A88");
extern "C" M2C_UNK D_00629A98__0014AF2C __asm__("D_00629A98");

extern "C" s32 func_0014AF2C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s32 var_2_8;
    s32 var_2_9;
    s64 *var_4;
    s64 *var_4_10;
    s64 *var_4_11;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_4_8;
    s64 *var_4_9;
    s64 *var_5;
    s64 *var_5_10;
    s64 *var_5_11;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    s64 *var_5_8;
    s64 *var_5_9;
    u32 var_6;
    u32 var_6_10;
    u32 var_6_11;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__0014AF2C(sp, &D_00629A08__0014AF2C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__0014AF2C(sp, &D_00629A10__0014AF2C, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_10:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_8;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_10;
    }
    var_2_2 = 1;
block_13:
    if (var_2_2 == 0) {
        goto block_16;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = fparg0;
    goto block_6;
block_15:
    var_2_3 = 0;
    goto block_20;
block_16:
    func_003B2608__0014AF2C(sp, &D_00629A18__0014AF2C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_17:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_15;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_17;
    }
    var_2_3 = 1;
block_20:
    if (var_2_3 == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_6;
block_22:
    var_2_4 = 0;
    goto block_27;
block_23:
    func_003B2608__0014AF2C(sp, &D_00629A28__0014AF2C, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_24:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_22;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_24;
    }
    var_2_4 = 1;
block_27:
    if (var_2_4 == 0) {
        goto block_30;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = fparg0;
    goto block_6;
block_29:
    var_2_5 = 0;
    goto block_34;
block_30:
    func_003B2608__0014AF2C(sp, &D_00629A38__0014AF2C, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_31:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_29;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_31;
    }
    var_2_5 = 1;
block_34:
    if (var_2_5 == 0) {
        goto block_37;
    }
    M2C_FIELD(arg0, f32 *, 0x3C) = fparg0;
    goto block_6;
block_36:
    var_2_6 = 0;
    goto block_41;
block_37:
    func_003B2608__0014AF2C(sp, &D_00629A48__0014AF2C, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_38:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_36;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_38;
    }
    var_2_6 = 1;
block_41:
    if (var_2_6 == 0) {
        goto block_44;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) (fparg0 * 0.017453292f);
    return 1;
block_43:
    var_2_7 = 0;
    goto block_48;
block_44:
    func_003B2608__0014AF2C(sp, &D_00629A58__0014AF2C, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_45:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_43;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_45;
    }
    var_2_7 = 1;
block_48:
    if (var_2_7 == 0) {
        goto block_51;
    }
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (fparg0 * 0.017453292f);
    return 1;
block_50:
    var_2_8 = 0;
    goto block_55;
block_51:
    func_003B2608__0014AF2C(sp, &D_00629A68__0014AF2C, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_52:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_50;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_52;
    }
    var_2_8 = 1;
block_55:
    if (var_2_8 == 0) {
        goto block_58;
    }
    M2C_FIELD(arg0, f32 *, 0x48) = fparg0;
    goto block_6;
block_57:
    var_2_9 = 0;
    goto block_62;
block_58:
    func_003B2608__0014AF2C(sp, &D_00629A78__0014AF2C, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_59:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_57;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_59;
    }
    var_2_9 = 1;
block_62:
    if (var_2_9 == 0) {
        goto block_69;
    }
    var_2_10 = 1;
    if (fparg0 != 0.0f) {
        goto block_65;
    }
    var_2_10 = 0;
block_65:
    if (var_2_10 == 0) {
        goto block_67;
    }
    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    goto block_6;
block_67:
    M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    goto block_6;
block_68:
    var_2_11 = 0;
    goto block_73;
block_69:
    func_003B2608__0014AF2C(sp, &D_00629A88__0014AF2C, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_70:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_68;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_70;
    }
    var_2_11 = 1;
block_73:
    if (var_2_11 == 0) {
        goto block_80;
    }
    var_2_12 = 1;
    if (fparg0 != 0.0f) {
        goto block_76;
    }
    var_2_12 = 0;
block_76:
    if (var_2_12 == 0) {
        goto block_78;
    }
    M2C_FIELD(arg0, s8 *, 0x90) = 1;
    goto block_6;
block_78:
    M2C_FIELD(arg0, s8 *, 0x90) = 0;
    goto block_6;
block_79:
    var_2_13 = 0;
    goto block_84;
block_80:
    func_003B2608__0014AF2C(sp, &D_00629A98__0014AF2C, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_81:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_79;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_81;
    }
    var_2_13 = 1;
block_84:
    if (var_2_13 == 0) {
        goto block_90;
    }
    var_2_14 = 1;
    if (fparg0 != 0.0f) {
        goto block_87;
    }
    var_2_14 = 0;
block_87:
    if (var_2_14 == 0) {
        goto block_89;
    }
    M2C_FIELD(arg0, s8 *, 0x91) = 1;
    goto block_6;
block_89:
    M2C_FIELD(arg0, s8 *, 0x91) = 0;
    goto block_6;
block_90:
    return func_001B1314__0014AF2C(arg0, arg1, arg2, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0014A098", func_0014AF2C);
#endif
