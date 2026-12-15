#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00241A94);

#ifdef NON_MATCHING
/* equivalent: eq 95/95 seeds, cover 0.97 */
extern "C" M2C_UNK func_001D2C8C__00241DF0(void *, void *) __asm__("func_001D2C8C");
extern "C" s32 func_00238174__00241DF0(s32, s32) __asm__("func_00238174");
extern "C" M2C_UNK func_00238978__00241DF0(s32, f32) __asm__("func_00238978");
extern "C" M2C_UNK func_002390D0__00241DF0(s32, s32, f32) __asm__("func_002390D0");
extern "C" M2C_UNK func_0030245C__00241DF0(void *, M2C_UNK) __asm__("func_0030245C");

extern "C" void func_00241DF0(void *arg0, void *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_3;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_5_3;
    void **temp_5_4;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    if ((M2C_FIELD(arg0, s32 *, 0xC4) != 0) && ((arg1 == NULL) || ((temp_3 = M2C_FIELD(arg1, s32 *, 0x14), (temp_3 != 0x1B)) && (temp_3 != 0x1A) && (temp_3 != 0x19) && (temp_3 != 0x1C)))) {
        var_16 = 0;
        var_2 = 0 * 0x34;
        do {
            temp_4 = M2C_FIELD(arg0, s32 *, 0xC4);
            if ((M2C_FIELD((var_2 + temp_4), s8 *, 0x58) != 0) && (func_00238174__00241DF0(temp_4, var_16) == 0)) {
                func_002390D0__00241DF0(M2C_FIELD(arg0, s32 *, 0xC4), var_16, 0.5f);
            }
            var_16 += 1;
            var_2 = var_16 * 0x34;
        } while (var_16 < 4);
        func_00238978__00241DF0(M2C_FIELD(arg0, s32 *, 0xC4), 0.5f);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x228), temp_5) != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_3_5 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x234);
            temp_2_3 = temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x230), temp_5_2);
            if (M2C_FIELD(temp_2_3, s32 *, 0xC) & 0x80000) {
                func_0030245C__00241DF0(temp_2_3, 0);
            }
        }
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0xC0);
    if (temp_2_4 != NULL) {
        temp_5_3 = M2C_FIELD(temp_2_4, void ***, 4);
        temp_3_6 = *temp_5_3;
        if (M2C_FIELD(temp_3_6, s32 (**)(void *, void **), 0x22C)((void *)temp_5_3 + M2C_FIELD(temp_3_6, s16 *, 0x228), temp_5_3) != 0) {
            temp_5_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), void ***, 4);
            temp_3_7 = *temp_5_4;
            M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *, void **), 0x234)((void *)temp_5_4 + M2C_FIELD(temp_3_7, s16 *, 0x230), temp_5_4), f32 *, 0xC0) = -1.0f;
        }
    }
    func_001D2C8C__00241DF0(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00241DF0);
#endif

extern "C" M2C_UNK func_001D3084();

extern "C" void func_00241FA8(void) {
    func_001D3084();
}

/* m2c --context */
extern "C" void func_001D30A0__00241FC4(void *, s32, s32) __asm__("func_001D30A0");
extern "C" void func_00241FC4(void *arg0, s32 arg1, s32 arg2) {
    func_001D30A0__00241FC4(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1) = 1;
    M2C_FIELD(arg0, s8 *, 0xA2) = 1;
}

/* m2c --context */
extern "C" s32 * func_001D4240__00241FFC(void *, s32, s32) __asm__("func_001D4240");
extern "C" s32 D_005E1CB8__00241FFC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B490__00241FFC __asm__("D_0063B490");

extern "C" s32 *func_00241FFC(void *arg0, s32 arg1, s32 arg2) {
    func_001D4240__00241FFC(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B490__00241FFC;
    if (D_005E1CB8__00241FFC == 0) {
        M2C_SFIELD(arg0, s32 *, 0x68) = 0;
        M2C_SFIELD(arg0, s32 *, 0x6C) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001D42B4__00242044(void *, s32) __asm__("func_001D42B4");
extern "C" M2C_UNK D_0063B490__00242044 __asm__("D_0063B490");

extern "C" void func_00242044(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B490__00242044;
    func_001D42B4__00242044(arg0, arg1);
}

/* ghidra */
struct code__0024206C {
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

extern "C" void func_0024206C(int param_1) {
  int *piVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0x6c) != 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  piVar1 = (int *)(**(code__0024206C **)(iVar4 + 100))(param_1 + *(short *)(iVar4 + 0x60));
  lVar3 = (**(code__0024206C **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__0024206C **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    piVar1 = (int *)(**(code__0024206C **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
    lVar3 = (**(code__0024206C **)(*piVar1 + 0x7c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x78),2);
    *(int *)(param_1 + 0x6c) = (int)lVar3;
    if (lVar3 != 0) {
      piVar1 = (int *)(**(code__0024206C **)(*(int *)(param_1 + 0x10) + 100))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      uVar2 = (**(code__0024206C **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
      *(u32 *)(param_1 + 0x68) = uVar2;
    }
  }
  return;
}

/* m2c --context */
extern "C" void func_001D48B0__00242148(void *, f32) __asm__("func_001D48B0");
extern "C" void func_0024206C__00242148(void *) __asm__("func_0024206C");
extern "C" void func_00242148(s32 arg0, f32 fparg0) {
    func_0024206C__00242148((void *) arg0);
    func_001D48B0__00242148((void *) arg0, fparg0);
}
