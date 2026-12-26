#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 260/260 seeds, cover 0.96 */
extern "C" void func_001763E0__0018F1D4(s32) __asm__("func_001763E0");
extern "C" void func_00190A3C__0018F1D4(s32, s32 *, f32) __asm__("func_00190A3C");
extern "C" void func_00190EC8__0018F1D4(s32, s32 *, f32) __asm__("func_00190EC8");
extern "C" f32 *func_00421BDC__0018F1D4(void *, M2C_UNK, M2C_UNK) __asm__("func_00421BDC");
extern "C" s32 func_0044EE30__0018F1D4(s32, s32) __asm__("func_0044EE30");
extern "C" void func_00457AB0__0018F1D4(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0018F1D4(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 D_005DFA4C__0018F1D4 __asm__("D_005DFA4C");
extern "C" s32 D_005DFA50__0018F1D4 __asm__("D_005DFA50");
extern "C" s32 D_005DFA54__0018F1D4 __asm__("D_005DFA54");
extern "C" M2C_UNK D_005F2A40__0018F1D4 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__0018F1D4 __asm__("D_0060A4E4");
extern "C" M2C_UNK D_0062ACE0__0018F1D4 __asm__("D_0062ACE0");

extern "C" void func_0018F1D4(void *arg0) {
    s64 sp[2];
    f32 *temp_16;
    f32 temp_f20;
    s32 *temp_3_2;
    s32 *temp_5_2;
    s32 *temp_5_4;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_5_6;
    s32 temp_5_8;
    s32 var_16;
    s32 var_16_2;
    s32 var_16_3;
    s32 var_17;
    s32 var_17_2;
    s32 var_17_3;
    s32 var_17_4;
    s32 var_17_5;
    s32 var_18;
    s32 var_18_2;
    s32 var_2;
    void **temp_5_5;
    void **temp_5_7;
    void **temp_5_9;
    void *temp_2_3;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_5_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    var_17 = 0;
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_f20 = M2C_FIELD(M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5), f32 *, 0x60);
    if (D_005DFA50__0018F1D4 > 0) {
        var_18 = 0;
        temp_3 = D_005DFA4C__0018F1D4;
        do {
            var_17 += 1;
            temp_3_2 = var_18 + temp_3;
            temp_4 = M2C_FIELD(temp_3_2, void **, 4);
            temp_5_2 = temp_3_2;
            var_18 += 0x28;
            M2C_FIELD(temp_4, s32 *, 0x64) = (s32) (M2C_FIELD(temp_4, s32 *, 0x64) & 0xBFFFFFFF);
            func_00190A3C__0018F1D4(M2C_FIELD(temp_3_2, s32 *, 0), temp_5_2, temp_f20);
        } while (var_17 < D_005DFA50__0018F1D4);
    }
    temp_2 = D_005DFA50__0018F1D4;
    var_17_2 = 0;
    if (temp_2 > 0) {
        var_16 = 0;
        do {
            temp_5_3 = *(s32 *)(var_16 + D_005DFA4C__0018F1D4);
            temp_3_3 = M2C_FIELD(temp_5_3, void **, 0x10);
            if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x1E4)((void *)temp_5_3 + M2C_FIELD(temp_3_3, s16 *, 0x1E0), temp_5_3) != 0) {
                temp_5_4 = var_16 + D_005DFA4C__0018F1D4;
                func_00190EC8__0018F1D4(*temp_5_4, temp_5_4, temp_f20);
            }
            var_17_2 += 1;
            var_16 += 0x28;
        } while (var_17_2 < D_005DFA50__0018F1D4);
    }
    var_17_3 = 0;
    if (temp_2 > 0) {
        var_16_2 = 0;
        do {
            temp_5_5 = var_16_2 + D_005DFA4C__0018F1D4;
            temp_6 = *temp_5_5;
            temp_2_2 = D_005DFA50__0018F1D4;
            if (M2C_FIELD(temp_6, s32 *, 0x60) != 0) {
                temp_2_3 = M2C_FIELD(temp_6, void **, 0x10);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void **, void *), 0x1F4)((void *)temp_6 + M2C_FIELD(temp_2_3, s16 *, 0x1F0), temp_5_5, temp_6);
            }
            var_17_3 += 1;
            var_16_2 += 0x28;
        } while (var_17_3 < temp_2_2);
    }
    temp_2_4 = D_005DFA50__0018F1D4;
    var_17_4 = 0;
    if (temp_2_4 > 0) {
        var_18_2 = 0;
        do {
            temp_2_5 = *(s32 *)(var_18_2 + D_005DFA4C__0018F1D4);
            temp_5_6 = M2C_FIELD(temp_2_5, s32 *, 0x60);
            if (temp_5_6 != 0) {
                temp_4_2 = M2C_FIELD(temp_2_5, s32 *, 0x58);
                if ((temp_4_2 != 0) && (func_0044EE30__0018F1D4(temp_4_2, temp_5_6) != 0)) {
                    temp_5_7 = var_18_2 + D_005DFA4C__0018F1D4;
                    temp_6_2 = *temp_5_7;
                    temp_2_6 = M2C_FIELD(temp_6_2, void **, 0x10);
                    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, void **, void *), 0x1EC)((void *)temp_6_2 + M2C_FIELD(temp_2_6, s16 *, 0x1E8), temp_5_7, temp_6_2);
                } else {
                    goto block_21;
                }
            } else {
block_21:
                func_00457AB0__0018F1D4(sp, &D_0062ACE0__0018F1D4, -1);
                temp_16 = func_00421BDC__0018F1D4(sp, 0, 0);
                func_00457DD0__0018F1D4(sp, 2);
                var_2 = 1;
                if (!(*temp_16 < 2.0f)) {
                    var_2 = 0;
                }
                if (var_2 == 0) {
                    func_001763E0__0018F1D4(*(s32 *)(var_18_2 + D_005DFA4C__0018F1D4));
                }
            }
            var_17_4 += 1;
            var_18_2 += 0x28;
        } while (var_17_4 < D_005DFA50__0018F1D4);
    }
    var_17_5 = 0;
    if (temp_2_4 > 0) {
        var_16_3 = 0;
        do {
            temp_2_7 = *(s32 *)(var_16_3 + D_005DFA4C__0018F1D4);
            temp_5_8 = M2C_FIELD(temp_2_7, s32 *, 0x60);
            if (temp_5_8 != 0) {
                temp_4_3 = M2C_FIELD(temp_2_7, s32 *, 0x58);
                if (temp_4_3 != 0) {
                    if (func_0044EE30__0018F1D4(temp_4_3, temp_5_8) != 0) {
                        temp_5_9 = var_16_3 + D_005DFA4C__0018F1D4;
                        temp_6_3 = *temp_5_9;
                        temp_2_8 = M2C_FIELD(temp_6_3, void **, 0x10);
                        M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, void **, void *, f32), 0x1B4)((void *)temp_6_3 + M2C_FIELD(temp_2_8, s16 *, 0x1B0), temp_5_9, temp_6_3, temp_f20);
                    }
                }
            }
            var_17_5 += 1;
            var_16_3 += 0x28;
        } while (var_17_5 < D_005DFA50__0018F1D4);
    }
    if (D_005DFA4C__0018F1D4 != 0) {
        temp_4_4 = M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 0xC) - ((M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 4) + 0x7CF) & -M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 4));
        M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 0xC) = temp_4_4;
        if (temp_4_4 == M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 8)) {
            D_0060A4E4__0018F1D4 = 0;
        }
        D_005DFA4C__0018F1D4 = 0;
        D_005DFA50__0018F1D4 = 0;
    }
    if (D_005DFA54__0018F1D4 != 0) {
        temp_4_5 = M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 0xC) - ((M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 4) + 0x2F) & -M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 4));
        M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 0xC) = temp_4_5;
        if (temp_4_5 == M2C_FIELD(&D_005F2A40__0018F1D4, s32 *, 8)) {
            D_0060A4E4__0018F1D4 = 0;
        }
        D_005DFA54__0018F1D4 = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F1D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.36 */
/* m2c --context */
extern "C" s32 func_00159B7C__0018F54C(void *) __asm__("func_00159B7C");
extern "C" s32 func_00159BD0__0018F54C(void *) __asm__("func_00159BD0");
extern "C" f32 func_001C88E0__0018F54C(void *, f32) __asm__("func_001C88E0");
extern "C" s32 D_005DFA4C__0018F54C __asm__("D_005DFA4C");
extern "C" s32 D_005DFA50__0018F54C __asm__("D_005DFA50");

extern "C" void func_0018F54C(void *arg0, f32 fparg0) {
    s32 r_0;
    s32 temp_16;
    s32 temp_17;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 0x80) == 0) {
        *(s32 *)((D_005DFA50__0018F54C * 0x28) + D_005DFA4C__0018F54C) = arg0;
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        r_0 = M2C_FIELD(temp_3, s32 (**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
        temp_16 = D_005DFA50__0018F54C * 0x28;
        M2C_FIELD((temp_16 + D_005DFA4C__0018F54C), s32 *, 4) = r_0;
        temp_2 = func_00159BD0__0018F54C(arg0);
        temp_17 = D_005DFA50__0018F54C;
        temp_16_2 = temp_16 + D_005DFA4C__0018F54C;
        temp_16_3 = temp_16_2 + 8;
        M2C_FIELD(temp_16_2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 0);
        M2C_FIELD(temp_16_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_16_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        temp_2_2 = func_00159B7C__0018F54C(arg0);
        r_0 = D_005DFA50__0018F54C + 1;
        temp_2_3 = temp_2_2 + 0x20;
        temp_17_2 = (temp_17 * 0x28) + D_005DFA4C__0018F54C;
        temp_17_3 = temp_17_2 + 0x14;
        M2C_FIELD(temp_17_2, f32 *, 0x14) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x20);
        M2C_FIELD(temp_17_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_17_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
        D_005DFA50__0018F54C = r_0;
    }
    func_001C88E0__0018F54C(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F54C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
struct code_0018F66C {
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
extern "C" int D_005E2710__0018F66C __asm__("D_005E2710");
extern "C" s32 func_00159B7C__0018F66C(void *) __asm__("func_00159B7C");
extern "C" s32 func_00159BD0__0018F66C(void *) __asm__("func_00159BD0");
extern "C" void func_00190A3C__0018F66C(s32, s32, f32) __asm__("func_00190A3C");
extern "C" void func_00190EC8__0018F66C(void *, void *, f32) __asm__("func_00190EC8");
extern "C" f32 func_001C8908__0018F66C(void *, f32) __asm__("func_001C8908");

extern "C" void func_0018F66C(float param_1,s32 param_2) {
  u32 *puVar1;
  int iVar2;
  int *piVar3;
  s32 lVar4;
  void *pvVar5;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_50 = *(void* *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_44 = *(u32 *)(_frame + 0xC);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  u32 &uStack_34 = *(u32 *)(_frame + 0x1C);
  
  pvVar5 = (void *)param_2;
  lVar4 = (**(code_0018F66C **)(*(int *)((int)pvVar5 + 0x10) + 0x1e4))
                    ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x1e0));
  if (lVar4 != 0) {
    pvStack_50 = pvVar5;
    uStack_4c = (**(code_0018F66C **)(*(int *)((int)pvVar5 + 0x10) + 0x6c))
                          ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x68));
    lVar4 = func_00159BD0__0018F66C(pvVar5);
    puVar1 = (u32 *)lVar4;
    uStack_48 = *puVar1;
    uStack_44 = puVar1[1];
    uStack_40 = puVar1[2];
    lVar4 = func_00159B7C__0018F66C(pvVar5);
    iVar2 = (int)lVar4;
    uStack_3c = *(u32 *)(iVar2 + 0x20);
    uStack_38 = *(u32 *)(iVar2 + 0x24);
    uStack_34 = *(u32 *)(iVar2 + 0x28);
    (**(code_0018F66C **)(*(int *)((int)pvVar5 + 0x10) + 500))
              ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x1f0),
               (s32)(int)&pvStack_50);
    func_00190A3C__0018F66C(param_2,(s32)(int)&pvStack_50,param_1);
    func_00190EC8__0018F66C(pvVar5,&pvStack_50,param_1);
    piVar3 = (int *)(**(code_0018F66C **)(*(int *)((int)pvVar5 + 0x10) + 0x6c))
                              ((int)pvVar5 + (int)*(short *)(*(int *)((int)pvVar5 + 0x10) + 0x68));
    (**(code_0018F66C **)(*piVar3 + 0x2d4))
              ((int)piVar3 + (int)*(short *)(*piVar3 + 0x2d0),*(u32 *)(D_005E2710__0018F66C + 0x1c4),
               0,0);
  }
  func_001C8908__0018F66C(pvVar5,param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F66C);
#endif

/* m2c --context */
extern "C" void func_0018FD70__0018F794(void *) __asm__("func_0018FD70");
extern "C" void func_0018F794(void *arg0) {
    func_0018FD70__0018F794(arg0);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}

extern "C" f32 func_0018F7C8(void) {
    return 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 113/113 seeds, cover 1.00 */
/* equivalent: eq 228/228 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_0030EE00__0018F7D8(void *) __asm__("func_0030EE00");
extern "C" s32 func_0044F42C__0018F7D8(void *) __asm__("func_0044F42C");
extern "C" s32 func_0058E6C8__0018F7D8() __asm__("func_0058E6C8");
extern "C" void *D_005DFAD4__0018F7D8 __asm__("D_005DFAD4");
extern "C" s32 D_005E1AB4__0018F7D8 __asm__("D_005E1AB4");

extern "C" void func_0018F7D8(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    s32 temp_2_11;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_3_2;
    s32 temp_3_5;
    s32 temp_4_2;
    s32 var_2;
    s32 var_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_6;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_3;
    void *temp_5;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    if (M2C_FIELD(temp_2, s32 *, 4) & 0x8000) {
        goto block_2;
    }
    goto block_4;
block_2:
    var_2 = func_0030EE00__0018F7D8(temp_2);
    goto block_5;
block_4:
    var_2 = M2C_FIELD(temp_2, s32 *, 0x6C) != D_005E1AB4__0018F7D8;
block_5:
    temp_2_2 = arg0 + 0x74;
    if (var_2 == 0) {
        goto block_25;
    }
    temp_16 = M2C_FIELD(arg1, void **, 4);
    spv10.x = M2C_FIELD(arg0, f32 *, 0x74);
    spv10.y = M2C_FIELD(temp_2_2, f32 *, 4);
    spv10.z = M2C_FIELD(temp_2_2, f32 *, 8);
    if (func_0044F42C__0018F7D8(temp_16) != 0) {
        goto block_8;
    }
    goto block_16;
block_8:
    if (!(((f32) func_0058E6C8__0018F7D8() * 4.656613e-10f) < 0.5f)) {
        goto block_13;
    }
    temp_3_2 = M2C_FIELD(temp_16, s32 *, 4);
    temp_2_3 = (((temp_3_2 <= 1) ? (temp_3_2 - 1) : 1) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0);
    spv30.x = temp_f2;
    temp_f3 = M2C_FIELD(temp_2_3, f32 *, 4);
    spv30.y = temp_f3;
    temp_f4 = M2C_FIELD(temp_2_3, f32 *, 8);
    spv30.z = temp_f4;
    temp_2_4 = M2C_FIELD(temp_16, s32 *, 4);
    temp_3_3 = (((temp_2_4 > 0) ? 0 : (temp_2_4 - 1)) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f0 = M2C_FIELD(temp_3_3, f32 *, 0);
    spv40.x = temp_f0;
    temp_f2_2 = temp_f2 - temp_f0;
    temp_f1 = M2C_FIELD(temp_3_3, f32 *, 4);
    temp_f3_2 = temp_f3 - temp_f1;
    spv40.y = temp_f1;
    temp_f0_2 = M2C_FIELD(temp_3_3, f32 *, 8);
    temp_f1_2 = temp_f4 - temp_f0_2;
    spv20.x = temp_f2_2;
    spv40.z = temp_f0_2;
    spv20.y = temp_f3_2;
    temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    spv20.z = temp_f1_2;
    if (!(temp_f4_2 > 9.9999994e-11f)) {
        goto block_12;
    }
    temp_f0_3 = 1.0f / sqrtf(temp_f4_2);
    spv20.x = temp_f2_2 * temp_f0_3;
    spv20.y = temp_f3_2 * temp_f0_3;
    spv20.z = temp_f1_2 * temp_f0_3;
block_12:
    spv0.x = spv20.x;
    temp_6 = arg0 + 0x68;
    spv0.y = M2C_FIELD(&spv20.x, f32 *, 4);
    spv0.z = M2C_FIELD(&spv20.x, f32 *, 8);
    temp_2_5 = M2C_FIELD(temp_16, s32 *, 4);
    temp_3_4 = (((temp_2_5 <= 1) ? (temp_2_5 - 1) : 1) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f1_3 = M2C_FIELD(temp_3_4, f32 *, 0);
    spv20.x = temp_f1_3;
    temp_f2_3 = M2C_FIELD(temp_3_4, f32 *, 4);
    spv20.y = temp_f2_3;
    temp_f0_4 = M2C_FIELD(temp_3_4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_3;
    spv20.z = temp_f0_4;
    M2C_FIELD(temp_6, f32 *, 4) = temp_f2_3;
    M2C_FIELD(temp_6, f32 *, 8) = temp_f0_4;
    goto block_22;
block_13:
    temp_3_5 = M2C_FIELD(temp_16, s32 *, 4);
    temp_2_6 = (((temp_3_5 > 0) ? 0 : (temp_3_5 - 1)) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f2_4 = M2C_FIELD(temp_2_6, f32 *, 0);
    spv30.x = temp_f2_4;
    temp_f3_3 = M2C_FIELD(temp_2_6, f32 *, 4);
    spv30.y = temp_f3_3;
    temp_f4_3 = M2C_FIELD(temp_2_6, f32 *, 8);
    spv30.z = temp_f4_3;
    temp_2_7 = M2C_FIELD(temp_16, s32 *, 4);
    temp_4 = (((temp_2_7 <= 1) ? (temp_2_7 - 1) : 1) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f0_5 = M2C_FIELD(temp_4, f32 *, 0);
    spv50.x = temp_f0_5;
    temp_f2_5 = temp_f2_4 - temp_f0_5;
    temp_f1_4 = M2C_FIELD(temp_4, f32 *, 4);
    temp_f3_4 = temp_f3_3 - temp_f1_4;
    spv50.y = temp_f1_4;
    temp_f0_6 = M2C_FIELD(temp_4, f32 *, 8);
    temp_f1_5 = temp_f4_3 - temp_f0_6;
    spv20.x = temp_f2_5;
    spv50.z = temp_f0_6;
    spv20.y = temp_f3_4;
    temp_f4_4 = (temp_f2_5 * temp_f2_5) + (temp_f3_4 * temp_f3_4) + (temp_f1_5 * temp_f1_5);
    spv20.z = temp_f1_5;
    if (!(temp_f4_4 > 9.9999994e-11f)) {
        goto block_15;
    }
    temp_f0_7 = 1.0f / sqrtf(temp_f4_4);
    spv20.x = temp_f2_5 * temp_f0_7;
    spv20.y = temp_f3_4 * temp_f0_7;
    spv20.z = temp_f1_5 * temp_f0_7;
block_15:
    temp_5 = arg0 + 0x68;
    spv0.x = spv20.x;
    spv0.y = M2C_FIELD(&spv20.x, f32 *, 4);
    spv0.z = M2C_FIELD(&spv20.x, f32 *, 8);
    temp_2_8 = M2C_FIELD(temp_16, s32 *, 4);
    temp_2_9 = (((temp_2_8 > 0) ? 0 : (temp_2_8 - 1)) * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f1_6 = M2C_FIELD(temp_2_9, f32 *, 0);
    spv20.x = temp_f1_6;
    temp_f2_6 = M2C_FIELD(temp_2_9, f32 *, 4);
    spv20.y = temp_f2_6;
    temp_f0_8 = M2C_FIELD(temp_2_9, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_6;
    spv20.z = temp_f0_8;
    M2C_FIELD(temp_5, f32 *, 4) = temp_f2_6;
    M2C_FIELD(temp_5, f32 *, 8) = temp_f0_8;
    goto block_22;
block_16:
    temp_2_10 = ((M2C_FIELD(temp_16, s32 *, 4) * 0xC) + M2C_FIELD(temp_16, s32 *, 0)) - 0xC;
    spv30.x = M2C_FIELD(temp_2_10, f32 *, 0);
    spv30.y = M2C_FIELD(temp_2_10, f32 *, 4);
    spv30.z = M2C_FIELD(temp_2_10, f32 *, 8);
    temp_2_11 = M2C_FIELD(temp_16, s32 *, 4);
    temp_4_2 = temp_2_11 - 2;
    if (temp_4_2 >= 0) {
        goto block_18;
    }
    var_4 = 0;
    goto block_19;
block_18:
    var_4 = (temp_4_2 >= temp_2_11) ? (temp_2_11 - 1) : temp_4_2;
block_19:
    temp_2_12 = (var_4 * 0xC) + M2C_FIELD(temp_16, s32 *, 0);
    temp_f0_9 = M2C_FIELD(temp_2_12, f32 *, 0);
    spv40.x = temp_f0_9;
    temp_f2_7 = spv30.x - temp_f0_9;
    temp_f1_7 = M2C_FIELD(temp_2_12, f32 *, 4);
    temp_f3_5 = spv30.y - temp_f1_7;
    spv40.y = temp_f1_7;
    temp_f0_10 = M2C_FIELD(temp_2_12, f32 *, 8);
    temp_f1_8 = spv30.z - temp_f0_10;
    spv20.x = temp_f2_7;
    spv40.z = temp_f0_10;
    spv20.y = temp_f3_5;
    temp_f4_5 = (temp_f2_7 * temp_f2_7) + (temp_f3_5 * temp_f3_5) + (temp_f1_8 * temp_f1_8);
    spv20.z = temp_f1_8;
    if (!(temp_f4_5 > 9.9999994e-11f)) {
        goto block_21;
    }
    temp_f0_11 = 1.0f / sqrtf(temp_f4_5);
    spv20.x = temp_f2_7 * temp_f0_11;
    spv20.y = temp_f3_5 * temp_f0_11;
    spv20.z = temp_f1_8 * temp_f0_11;
block_21:
    temp_4_3 = arg0 + 0x68;
    spv0.x = spv20.x;
    spv0.y = M2C_FIELD(&spv20.x, f32 *, 4);
    spv0.z = M2C_FIELD(&spv20.x, f32 *, 8);
    temp_2_13 = ((M2C_FIELD(temp_16, s32 *, 4) * 0xC) + M2C_FIELD(temp_16, s32 *, 0)) - 0xC;
    temp_f1_9 = M2C_FIELD(temp_2_13, f32 *, 0);
    spv20.x = temp_f1_9;
    temp_f2_8 = M2C_FIELD(temp_2_13, f32 *, 4);
    spv20.y = temp_f2_8;
    temp_f0_12 = M2C_FIELD(temp_2_13, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x68) = temp_f1_9;
    spv20.z = temp_f0_12;
    M2C_FIELD(temp_4_3, f32 *, 4) = temp_f2_8;
    M2C_FIELD(temp_4_3, f32 *, 8) = temp_f0_12;
block_22:
    temp_f4_6 = (spv0.x * spv0.x) + (spv0.y * spv0.y) + (spv0.z * spv0.z);
    if (!(temp_f4_6 > 9.9999994e-11f)) {
        goto block_24;
    }
    temp_f0_13 = 1.0f / sqrtf(temp_f4_6);
    spv0.z *= temp_f0_13;
    spv0.x *= temp_f0_13;
    spv0.y *= temp_f0_13;
block_24:
    spv20.x = spv10.x;
    spv20.y = spv10.y;
    spv20.z = spv10.z;
    spv30.x = spv0.x;
    spv30.y = spv0.y;
    spv30.z = spv0.z;
    D_005DFAD4__0018F7D8 = arg1;
    M2C_FIELD(arg0, s8 *, 0x97) = 0;
    temp_2_14 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_14, void (**)(void *, f32 *, f32 *, void *, s32, M2C_UNK), 0x20C)(arg0 + M2C_FIELD(temp_2_14, s16 *, 0x208), &spv20.x, &spv30.x, temp_16, M2C_FIELD(arg1, s8 *, 0xE) != 0, 1);
block_25:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018F7D8);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" void func_0013EE44__0018FD70(void *) __asm__("func_0013EE44");
extern "C" void func_0018E864__0018FD70(void *, s32) __asm__("func_0018E864");
extern "C" void func_00191030__0018FD70(void *) __asm__("func_00191030");
extern "C" s32 func_0044EE30__0018FD70(void *, s32) __asm__("func_0044EE30");
extern "C" void func_0044EE78__0018FD70(void *, s32) __asm__("func_0044EE78");
extern "C" s32 func_0044F0CC__0018FD70(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_004538E0__0018FD70(void *, s32) __asm__("func_004538E0");

extern "C" void func_0018FD70(s32 param_1) {
  int iVar1;
  int iVar2;
  s32 lVar3;
  
  iVar2 = (int)param_1;
  if ((*(int *)(iVar2 + 0x58) != 0) &&
     (lVar3 = func_0044EE30__0018FD70(*(int *)(iVar2 + 0x58),*(u32 *)(iVar2 + 0x60)), lVar3 != 0)) {
    iVar1 = (**(code **)(*(int *)(iVar2 + 0x10) + 0x6c))
                      (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x68));
    func_0044EE78__0018FD70(*(u32 *)(iVar2 + 0x58),*(u32 *)(iVar1 + 0x38));
    lVar3 = func_0044F0CC__0018FD70(*(u32 *)(iVar2 + 0x58),1);
    iVar1 = *(int *)(iVar2 + 0x10);
    if (lVar3 != 0) {
      iVar1 = (**(code **)(iVar1 + 0x6c))(iVar2 + *(short *)(iVar1 + 0x68));
      func_004538E0__0018FD70(lVar3,*(u32 *)(iVar1 + 0x38));
      iVar1 = *(int *)(iVar2 + 0x10);
    }
    iVar2 = (**(code **)(iVar1 + 100))(iVar2 + *(short *)(iVar1 + 0x60));
    func_0013EE44__0018FD70(*(u32 *)(iVar2 + 0x44));
    func_00191030__0018FD70(param_1);
  }
  func_0018E864__0018FD70(param_1,0);
  return;
}

/* ghidra */
typedef s32 code_0018FE38(...);
extern "C" int * D_005DFA60;
extern "C" s32 * func_0018FF10__0018FE38(void *, s32, void *, void *, void *, s32, s32, s32) __asm__("func_0018FF10");
extern "C" s32 func_0058E6C8__0018FE38() __asm__("func_0058E6C8");

struct func_0018FE38_GV1B { char pad[16]; };
struct func_0018FE38_GV1 : func_0018FE38_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void f(); };
extern "C" s32 *func_0018FE38(void *param_1) {
  int iVar1;
  s64 lVar2;
  s64 lVar3;
  
  if (D_005DFA60[1] - *D_005DFA60 >> 4 != 0) {
    lVar2 = (**(code_0018FE38 **)(*(int *)((int)param_1 + 0x10) + 0x1cc))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1c8));
    lVar3 = (**(code_0018FE38 **)(*(int *)((int)param_1 + 0x10) + 0x1dc))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1d8));
    if (lVar2 < lVar3) {
      func_0058E6C8__0018FE38();
      iVar1 = *(int *)((int)param_1 + 0x10);
    }
    else {
      func_0058E6C8__0018FE38();
      iVar1 = *(int *)((int)param_1 + 0x10);
    }
    ((func_0018FE38_GV1 *)(param_1))->f();
    return func_0018FF10__0018FE38(param_1,(s64)*(int *)((int)param_1 + 0x80),(void *)((int)param_1 + 0x74),
                  (void *)((int)param_1 + 0x60),(void *)((int)param_1 + 100),0,0,1);
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_0018FF10);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00190AA4__00190A3C(void *, void *) __asm__("func_00190AA4");
extern "C" s32 func_00190BB8__00190A3C(void *, void *) __asm__("func_00190BB8");
extern "C" void *D_005DFA54__00190A3C __asm__("D_005DFA54");
extern "C" s32 D_005DFA58__00190A3C __asm__("D_005DFA58");
extern "C" M2C_UNK D_005DFA70__00190A3C __asm__("D_005DFA70");
extern "C" void *D_005E2710__00190A3C __asm__("D_005E2710");

extern "C" void func_00190A3C(s32 arg0, s32 arg1, f32 fparg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(D_005E2710__00190A3C, s32 *, 0x1B8);
    if (temp_3 != D_005DFA58__00190A3C) {
        D_005DFA58__00190A3C = temp_3;
        if (func_00190BB8__00190A3C(&D_005DFA70__00190A3C, D_005DFA54__00190A3C) != 0) {
            func_00190AA4__00190A3C((void *) arg0, D_005DFA54__00190A3C);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190A3C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 240/240 seeds, cover 1.00; arm 24/24 states, cover 0.99 */
extern "C" f32 func_0018F7C8__00190AA4(void *, f32 *) __asm__("func_0018F7C8");
extern "C" void func_00456DBC__00190AA4(void *, void *, void *, f32, f32) __asm__("func_00456DBC");
extern "C" void func_001A6FF0__00190AA4(void *, void *) __asm__("func_001A6FF0");
extern "C" u8 *D_005DFA60__00190AA4 __asm__("D_005DFA60");
extern "C" u32 D_005DFAD4__00190AA4 __asm__("D_005DFAD4");

extern "C" void func_00190AA4(u8 *a0, u8 *a1) {
    D_005DFAD4__00190AA4 = 0;
    u8 *vec = D_005DFA60__00190AA4;
    *(void **)(vec + 4) = *(void **)vec;
    f32 v[3];
    v[0] = *(f32 *)(a1 + 0x14);
    v[1] = *(f32 *)(a1 + 0x18);
    v[2] = *(f32 *)(a1 + 0x1C);
    f32 scale = func_0018F7C8__00190AA4(a0, v);
    f32 s0 = *(f32 *)(a0 + 0x84) * scale;
    f32 s1 = *(f32 *)(a0 + 0x88) * scale;
    u8 *vt = *(u8 **)(a0 + 0x10);
    f32 base = ((f32 (*)(void *))(*(void **)(vt + 0x1FC)))(a0 + *(s16 *)(vt + 0x1F8));
    u8 *p = *(u8 **)(a1 + 0x2C);
    if (p != 0 && *(void **)(p + 0x108) != 0) {
        func_00456DBC__00190AA4(*(void **)(p + 0x108), *(void **)(a1 + 0x10), D_005DFA60__00190AA4, s0 + base, s1 + base);
    }
    u8 *vec2 = D_005DFA60__00190AA4;
    func_001A6FF0__00190AA4(*(void **)vec2, *(void **)(vec2 + 4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190AA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 50/50 seeds, cover 0.93 */
/* hand repair: returns 0/1; frame (dir sp+0, up sp+0x10, pos sp+0x20, flag sp+0x30, delta sp+0x40); acos gets stale a0-a3 */
extern "C" void func_0030AD58__00190BB8(void *) __asm__("func_0030AD58");
extern "C" void func_00448F88__00190BB8(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" f32 func_00584030__00190BB8(s32, void *, s32, s32, f32) __asm__("func_00584030");
extern "C" s32 D_005DFAD8__00190BB8 __asm__("D_005DFAD8");
extern "C" f32 D_006815F4__00190BB8 __asm__("D_006815F4");
extern "C" f32 D_006817A8__00190BB8[3] __asm__("D_006817A8");
extern "C" f32 D_0062B81C__00190BB8 __asm__("D_0062B81C");
extern "C" f32 D_0062B820__00190BB8 __asm__("D_0062B820");
extern "C" f32 D_0062B824__00190BB8 __asm__("D_0062B824");
extern "C" f32 D_0062B828__00190BB8 __asm__("D_0062B828");
extern "C" f32 D_0062B82C__00190BB8 __asm__("D_0062B82C");

extern "C" s32 func_00190BB8(f32 *m, u8 *a, s32 r6, s32 r7) {
    u8 f[0x50] __attribute__((aligned(16)));
    f32 *v = (f32 *)f, *up = (f32 *)(f + 0x10), *pos = (f32 *)(f + 0x20), *d = (f32 *)(f + 0x40);
    v[0] = *(f32 *)(a + 0x20); v[1] = *(f32 *)(a + 0x24); v[2] = *(f32 *)(a + 0x28);
    u8 *o = *(u8 **)(a + 0x10);
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__00190BB8(o);
    f32 *mm = *(f32 **)(o + 0x30);
    f32 vy = v[1];
    f32 x = mm[4], y = mm[5], z = mm[6];
    up[0] = x; up[1] = y; up[2] = z;
    if (D_0062B81C__00190BB8 <= __builtin_fabsf(vy)) {
        if (0.0f < vy) {
            x = -x; y = -y; z = -z;
            v[0] = x; v[1] = y; v[2] = z;
            pos[0] = x; pos[1] = y; pos[2] = z;
        } else {
            v[0] = x; v[1] = y; v[2] = z;
        }
    }
    x = v[0]; z = v[2];
    f32 l = x * x + z * z;
    *(s32 *)&v[1] = 0;
    if (D_0062B820__00190BB8 < l) {
        f32 k = D_0062B824__00190BB8 / __builtin_sqrtf(l);
        v[2] = z * k; v[0] = x * k;
    }
    f32 px = *(f32 *)(a + 0x14);
    pos[0] = px;
    f32 dx = m[12] - px;
    f32 py = *(f32 *)(a + 0x18);
    pos[1] = py;
    f32 dy = m[13] - py;
    f32 pz = *(f32 *)(a + 0x1C);
    f32 dz = m[14] - pz;
    pos[2] = pz;
    d[0] = dx; d[1] = dy;
    s32 far = 1;
    d[2] = dz;
    if (!(D_0062B828__00190BB8 < dx * dx + dz * dz)) far = 0;
    f[0x30] = far ? 1 : 0;
    if (D_005DFAD8__00190BB8 == 0) {
        D_006815F4__00190BB8 = func_00584030__00190BB8(far, a, r6, r7, D_0062B82C__00190BB8);
        D_005DFAD8__00190BB8 = 1;
    }
    f32 c = v[0] * m[8] + v[1] * m[9] + v[2] * m[10];
    if (c <= D_006815F4__00190BB8) {
        f32 e = v[0] * D_006817A8__00190BB8[0] + v[1] * D_006817A8__00190BB8[1] + v[2] * D_006817A8__00190BB8[2];
        if (__builtin_fabsf(e) < D_0062B81C__00190BB8) {
            func_00448F88__00190BB8(m, f, D_006817A8__00190BB8, pos);
        } else if (0.0f < e) {
            d[0] = -up[0]; d[1] = -up[1]; d[2] = -up[2];
            func_00448F88__00190BB8(m, d, D_006817A8__00190BB8, pos);
        } else {
            func_00448F88__00190BB8(m, up, D_006817A8__00190BB8, pos);
        }
        return 1;
    }
    if (*(s8 *)(f + 0x30) == 0) return 0;
    m[12] = pos[0]; m[14] = pos[2]; m[13] = pos[1];
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190BB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 273/273 seeds, cover 0.86 */
/* m2c --context */
extern "C" void *D_005DFA54__00190EC8 __asm__("D_005DFA54");
extern "C" void *D_005DFA60__00190EC8 __asm__("D_005DFA60");

extern "C" void func_00190EC8(void *arg0, void *arg1) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;
    s32 var_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s8 *, 0x97) == 0) {
        temp_3 = arg1 + 8;
        var_6 = 0;
        temp_2 = D_005DFA54__00190EC8 + 0x14;
        temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(D_005DFA54__00190EC8, f32 *, 0x14);
        temp_f5 = M2C_FIELD(temp_3, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x84);
        temp_f6 = (temp_f2 * temp_f2) + (temp_f5 * temp_f5);
        if ((temp_f1 * temp_f1) < temp_f6) {
            temp_2_2 = D_005DFA54__00190EC8 + 0x20;
            if (((M2C_FIELD(D_005DFA54__00190EC8, f32 *, 0x20) * temp_f2) + (M2C_FIELD(temp_2_2, f32 *, 4) * (M2C_FIELD(temp_3, f32 *, 4) - M2C_FIELD(temp_2, f32 *, 4))) + (M2C_FIELD(temp_2_2, f32 *, 8) * temp_f5)) < 0.0f) {
                var_6 = 1;
            }
        }
        temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x88);
        if ((temp_f1_2 * (temp_f1_2 * 1.1f)) < temp_f6) {
            M2C_FIELD(arg0, s8 *, 0x97) = 1;
        }
        if ((((s32) (M2C_FIELD(D_005DFA60__00190EC8, s32 *, 4) - M2C_FIELD(D_005DFA60__00190EC8, s32 *, 0)) >> 4) != 0) && ((var_6 != 0) || (M2C_FIELD(arg0, s32 *, 0x58) == 0) || (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x68) & 1))) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, s32), 0x214)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x210), arg1, var_6) != 0) {
                M2C_FIELD(arg0, s8 *, 0x97) = 1;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00190EC8);
#endif

extern "C" void func_00191018(void) {
}

extern "C" void func_00191020(void) {
}

extern "C" void func_00191028(void) {
}

/* m2c --context */
extern "C" void func_00104D80__00191030(void *, s32) __asm__("func_00104D80");
extern "C" void func_002FB0C8__00191030(void *) __asm__("func_002FB0C8");
struct func_00191030_V1B { char pad[16]; };
struct func_00191030_V1 : func_00191030_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00191030_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void f(); };
struct func_00191030_V3B { char pad[16]; };
struct func_00191030_V3 : func_00191030_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00191030_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00191030_V5B { char pad[16]; };
struct func_00191030_V5 : func_00191030_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00191030_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00191030_V7B { char pad[16]; };
struct func_00191030_V7 : func_00191030_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void f(); };
extern "C" void func_00191030(void *arg0) {
    void (*temp_5)(void *);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_3)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_00191030_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, void (**)(void *), 0x524);
    ((func_00191030_V2 *)temp_2)->f();
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = ((func_00191030_V3 *)arg0)->f();
    temp_3_4 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    if (((func_00191030_V4 *)temp_2_2)->f() != 0) {
        temp_2_3 = ((func_00191030_V5 *)arg0)->f();
        temp_3_6 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        func_002FB0C8__00191030(((func_00191030_V6 *)temp_2_3)->f());
    }
    func_00104D80__00191030(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)), 1);
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    ((func_00191030_V7 *)arg0)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 351/351 seeds, cover 0.95; arm 24/24 states, cover 0.90 (drafted by LLM) */
extern "C" u8 *D_005E2710__00191108 __asm__("D_005E2710");
extern "C" u8 *D_005E50F0__00191108 __asm__("D_005E50F0");
extern "C" u8 D_006817C8__00191108[] __asm__("D_006817C8");
extern "C" void func_001395AC__00191108(void *, s32) __asm__("func_001395AC");
extern "C" u8 *func_00139810__00191108(s32) __asm__("func_00139810");
extern "C" u8 *func_003C7EA0__00191108(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00191108(void *) __asm__("func_003C7EF0");
extern "C" s32 func_003FA4F4__00191108(void *, void *) __asm__("func_003FA4F4");
extern "C" void func_0044F8B4__00191108(void *, void *, void *, s32 *) __asm__("func_0044F8B4");
extern "C" u8 *func_00456F30__00191108(void *, void *, void *, void *, s32, s32) __asm__("func_00456F30");
extern "C" u8 *func_0058BAD8__00191108(void *, void *, u32) __asm__("func_0058BAD8");

extern "C" void func_00191108(u8 *arg0, u8 *arg1, s32 arg2)
{
    struct {
        f32 pos[3];
        u8 pad0C[0x14];
        f32 first[3];
        u8 pad2C[4];
        f32 second[3];
        u8 pad3C[4];
        f32 direction[3];
        u8 pad4C[4];
        u8 *item;
        s32 oldSize;
        s32 one;
        s32 index;
        s32 mode;
        u8 *list;
        s32 *sizePtr;
        s32 *onePtr;
    } frame;

    frame.mode = arg2;
    frame.list = *(u8 **)(D_005E2710__00191108 + 0x1C4);
    frame.pos[0] = *(f32 *)(arg0 + 0x0);
    frame.pos[1] = *(f32 *)(arg0 + 0x4);
    frame.pos[2] = *(f32 *)(arg0 + 0x8);

    u8 *vec = D_005E50F0__00191108;
    if (vec == 0) {
        vec = func_003C7EA0__00191108(0x10);
        D_005E50F0__00191108 = vec;
        *(u8 **)(vec + 0x0) = 0;
        *(u8 **)(vec + 0x4) = 0;
        *(u8 **)(vec + 0xC) = 0;
    } else {
        *(u8 **)(vec + 0x4) = *(u8 **)(vec + 0x0);
    }

    s32 i = 0;
    if (*(s32 *)(frame.list + 0xC) > 0) {
        frame.sizePtr = &frame.oldSize;
        frame.onePtr = &frame.one;

        do {
            u8 *array = *(u8 **)(frame.list + 0x0);
            u8 *item = *(u8 **)(array + i * 4);
            frame.item = item;

            if (func_003FA4F4__00191108(item, frame.pos) != 0) {
                vec = D_005E50F0__00191108;
                u8 *finish = *(u8 **)(vec + 0x4);

                if (finish != *(u8 **)(vec + 0xC)) {
                    if (finish != 0) {
                        *(u8 **)finish = frame.item;
                    }
                    *(u8 **)(vec + 0x4) = *(u8 **)(vec + 0x4) + 4;
                } else {
                    u8 *start = *(u8 **)(vec + 0x0);
                    s32 size = (s32)((u32)finish - (u32)start) >> 2;
                    s32 *increment = frame.onePtr;
                    frame.one = 1;
                    frame.oldSize = size;
                    if (size != 0) {
                        increment = frame.sizePtr;
                    }

                    u32 capacity = (u32)size + (u32)*increment;
                    u32 bytes = capacity << 2;
                    u8 *newStart;

                    if (capacity == 0) {
                        newStart = 0;
                        bytes = 0;
                    } else if (bytes < 0x81) {
                        newStart = func_00139810__00191108((s32)bytes);
                    } else {
                        newStart = func_003C7EA0__00191108((s32)bytes);
                    }

                    start = *(u8 **)(vec + 0x0);
                    u8 *newFinish;
                    if (finish != start) {
                        u32 copyBytes = (u32)finish - (u32)start;
                        newFinish = func_0058BAD8__00191108(newStart, start, copyBytes) + copyBytes;
                    } else {
                        newFinish = newStart;
                    }

                    s32 count = frame.one;
                    while (count != 0) {
                        *(u8 **)newFinish = frame.item;
                        count--;
                        newFinish += 4;
                    }

                    u8 *oldEnd = *(u8 **)(vec + 0xC);
                    u8 *oldStart = *(u8 **)(vec + 0x0);
                    u32 oldBytes = ((u32)oldEnd - (u32)oldStart) & ~3U;
                    if (oldStart != 0) {
                        if (oldBytes < 0x81) {
                            func_001395AC__00191108(oldStart, (s32)oldBytes);
                        } else {
                            func_003C7EF0__00191108(oldStart);
                        }
                    }

                    *(u8 **)(vec + 0x0) = newStart;
                    *(u8 **)(vec + 0xC) = newStart + bytes;
                    *(u8 **)(vec + 0x4) = newFinish;
                }
            }

            i++;
        } while (i < *(s32 *)(frame.list + 0xC));
    }

    vec = D_005E50F0__00191108;
    if (vec == 0) {
        return;
    }

    u8 *end = *(u8 **)(vec + 0x4);
    u8 *it = *(u8 **)(vec + 0x0);
    if (it == end) {
        return;
    }

    s32 flag = frame.mode == 0;
    do {
        u8 *obj = *(u8 **)it;
        u16 flags = *(u16 *)(obj + 0x60);
        u8 *sub = *(u8 **)(obj + 0x108);

        if ((flags & 0x80) == 0 && sub != 0) {
            *(f32 *)(arg1 + 0x0) = *(f32 *)(D_006817C8__00191108 + 0x0);
            *(f32 *)(arg1 + 0x4) = *(f32 *)(D_006817C8__00191108 + 0x4);
            *(f32 *)(arg1 + 0x8) = *(f32 *)(D_006817C8__00191108 + 0x8);

            u8 *result = func_00456F30__00191108(sub, arg0, arg1, frame.pos, flag, 0);
            if (result != 0) {
                frame.index = 0;
                func_0044F8B4__00191108(frame.first, result, frame.pos, &frame.index);

                s32 index0 = frame.index;
                if (index0 < 0) {
                    index0 = 0;
                } else {
                    s32 length = *(s32 *)(result + 0x4);
                    if (index0 >= length) {
                        index0 = length - 1;
                    }
                }

                u8 *point0 = *(u8 **)(result + 0x0) + index0 * 0xC;
                s32 index1 = (s32)((u32)frame.index + 1U);
                frame.first[0] = *(f32 *)(point0 + 0x0);
                frame.first[1] = *(f32 *)(point0 + 0x4);
                frame.first[2] = *(f32 *)(point0 + 0x8);

                if (index1 < 0) {
                    index1 = 0;
                } else {
                    s32 length = *(s32 *)(result + 0x4);
                    if (index1 >= length) {
                        index1 = length - 1;
                    }
                }

                u8 *point1 = *(u8 **)(result + 0x0) + index1 * 0xC;
                frame.second[0] = *(f32 *)(point1 + 0x0);
                f32 dx = frame.second[0] - frame.first[0];
                frame.second[1] = *(f32 *)(point1 + 0x4);
                f32 dy = frame.second[1] - frame.first[1];
                f32 z = *(f32 *)(point1 + 0x8);
                f32 dz = z - frame.first[2];

                frame.direction[0] = dx;
                frame.second[2] = z;
                frame.direction[1] = dy;
                f32 lengthSquared = dx * dx + dy * dy + dz * dz;
                frame.direction[2] = dz;

                if (9.99999944e-11f < lengthSquared) {
                    f32 scale = EE_DIV(1.0f, EE_SQRT(lengthSquared));
                    frame.direction[2] = dz * scale;
                    frame.direction[0] = dx * scale;
                    frame.direction[1] = dy * scale;
                }

                f32 outZ = frame.direction[2];
                f32 outX = frame.direction[0];
                f32 outY = frame.direction[1];
                *(f32 *)(arg1 + 0x8) = outZ;
                *(f32 *)(arg1 + 0x0) = outX;
                *(f32 *)(arg1 + 0x4) = outY;

                f32 posY = frame.pos[1];
                f32 posX = frame.pos[0];
                f32 posZ = frame.pos[2];
                *(f32 *)(arg0 + 0x0) = posX;
                *(f32 *)(arg0 + 0x8) = posZ;
                *(f32 *)(arg0 + 0x4) = posY;
                return;
            }
        }

        it += 4;
    } while (it != end);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191108);
#endif

extern "C" s32 func_0017ECF4__00191550(s32) __asm__("func_0017ECF4");
extern "C" s8 D_005DFAC8__00191550 __asm__("D_005DFAC8");
extern "C" void func_00191550(void *arg0) {
s32 r = func_0017ECF4__00191550((s32) arg0); s8 *p = &D_005DFAC8__00191550; if (r != 0) *p = 1; else *p = 0;
}

extern "C" void func_0018A938__00191584(s32, s32) __asm__("func_0018A938");
extern "C" s8 D_005DFAC0__00191584 __asm__("D_005DFAC0");
extern "C" void func_00191584(s32 arg0) {
    if (arg0 != 0) {
        if (D_005DFAC0__00191584 == 0) goto doit;
    } else {
        if (D_005DFAC0__00191584 != 0) goto doit;
    }
    return;
doit:
    func_0018A938__00191584(arg0, 0);
    if (arg0 != 0) {
        D_005DFAC0__00191584 = 1;
        return;
    }
    D_005DFAC0__00191584 = 0;
}

extern "C" M2C_UNK func_0018F7D8__001915F8(void *, s32) __asm__("func_0018F7D8");
extern "C" s32 func_0018FE38__001915F8(void *) __asm__("func_0018FE38");
extern "C" s8 D_005DFAD0__001915F8 __asm__("D_005DFAD0");

extern "C" void func_001915F8(void *arg0) {
    s32 temp_2;
    void *temp_3;

    D_005DFAD0__001915F8 = 1;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x1E4)(arg0 + M2C_FIELD(temp_3, s16 *, 0x1E0)) != 0) && (D_005DFAD0__001915F8 != 0) && (M2C_FIELD(arg0, s8 *, 0x97) != 0)) {
        D_005DFAD0__001915F8 = 0;
        temp_2 = func_0018FE38__001915F8(arg0);
        if (temp_2 != 0) {
            func_0018F7D8__001915F8(arg0, temp_2);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 149/149 seeds, cover 1.00 */
/* ghidra */
struct code_00191678 {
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
extern "C" int D_005DFA54__00191678 __asm__("D_005DFA54");
extern "C" int D_005E2710__00191678 __asm__("D_005E2710");
extern "C" s32 func_00159B7C__00191678(void *) __asm__("func_00159B7C");
extern "C" s32 func_00159BD0__00191678(void *) __asm__("func_00159BD0");
extern "C" void func_00190A3C__00191678(s32, s32, f32) __asm__("func_00190A3C");
extern "C" void func_00190EC8__00191678(void *, void *, f32) __asm__("func_00190EC8");

struct func_00191678_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void f(s32, s32, s32); };
struct func_00191678_GV2B { char pad[16]; };
struct func_00191678_GV2 : func_00191678_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void f(); };
extern "C" s64 func_00191678(void *param_1,float param_2) {
  u32 *puVar1;
  int iVar2;
  int *piVar3;
  s64 lVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  void* &pvStack_50 = *(void* *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_44 = *(u32 *)(_frame + 0xC);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  u32 &uStack_34 = *(u32 *)(_frame + 0x1C);
  
  (**(code_00191678 **)(*(int *)((int)param_1 + 0x10) + 0xb4))
            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0xb0));
  (**(code_00191678 **)(*(int *)((int)param_1 + 0x10) + 0xbc))
            (param_2,(int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0xb8));
  if (D_005DFA54__00191678 == 0) {
    iVar2 = *(int *)((int)param_1 + 0x10);
  }
  else {
    pvStack_50 = param_1;
    uStack_4c = (**(code_00191678 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                          ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    lVar4 = func_00159BD0__00191678(param_1);
    puVar1 = (u32 *)lVar4;
    uStack_48 = *puVar1;
    uStack_44 = puVar1[1];
    uStack_40 = puVar1[2];
    lVar4 = func_00159B7C__00191678(param_1);
    iVar2 = (int)lVar4;
    uStack_3c = *(u32 *)(iVar2 + 0x20);
    uStack_38 = *(u32 *)(iVar2 + 0x24);
    uStack_34 = *(u32 *)(iVar2 + 0x28);
    func_00190A3C__00191678((s64)(int)param_1,(s64)(int)&pvStack_50,param_2);
    func_00190EC8__00191678(param_1,&pvStack_50,param_2);
    piVar3 = (int *)(**(code_00191678 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    ((func_00191678_GV1 *)(piVar3))->f(*(u32 *)(D_005E2710__00191678 + 0x1c4), 0, 0);
    (**(code_00191678 **)(*(int *)((int)param_1 + 0x10) + 500))
              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1f0),
               (s64)(int)&pvStack_50);
    iVar2 = *(int *)((int)param_1 + 0x10);
  }
  ((func_00191678_GV2 *)(param_1))->f();
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018F1D4", func_00191678);
#endif

/* m2c --context */
extern "C" void func_001917CC(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xBC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB8));
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
}

/* m2c --context */
extern "C" void func_001C8910__00191810(void *, s32) __asm__("func_001C8910");
extern "C" void func_00191810(void *arg0, s32 arg1) {
    void *temp_2;

    func_001C8910__00191810(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2, void (**)(void *), 0x204)(arg0 + M2C_FIELD(temp_2, s16 *, 0x200));
    }
}

extern "C" M2C_UNK func_001C895C();

extern "C" void func_00191854(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x97) = 0;
    func_001C895C();
}

extern "C" void func_00191870(void) {
}

extern "C" s32 func_001C89B8__00191878(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__00191878(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062B840__00191878 __asm__("D_0062B840");
extern "C" M2C_UNK D_0062B858__00191878 __asm__("D_0062B858");
extern "C" M2C_UNK D_0062B870__00191878 __asm__("D_0062B870");

extern "C" s32 func_00191878(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__00191878(sp, &D_0062B840__00191878, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x84) = fparg0;
block_6:
    return 1;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_2_2 = 0;
    goto block_13;
block_9:
    func_003B2608__00191878(sp, &D_0062B858__00191878, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x88) = fparg0;
    goto block_6;
block_15:
    var_2_3 = 0;
    goto block_20;
block_16:
    func_003B2608__00191878(sp, &D_0062B870__00191878, 0x33);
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
        goto block_24;
    }
    if ((s32) fparg0 == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, s8 *, 0x94) = 1;
    goto block_6;
block_23:
    M2C_FIELD(arg0, s8 *, 0x94) = 0;
    goto block_6;
block_24:
    return func_001C89B8__00191878(arg0, arg1, arg2, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B840);

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B858);

INCLUDE_RODATA("asm/nonmatchings/cod/0018F1D4", D_0062B870);
