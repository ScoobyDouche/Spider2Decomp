#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001C8A4C__001DC73C(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001DC73C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632200__001DC73C __asm__("D_00632200");
extern "C" M2C_UNK D_00632210__001DC73C __asm__("D_00632210");
extern "C" M2C_UNK D_00632220__001DC73C __asm__("D_00632220");
extern "C" M2C_UNK D_00632230__001DC73C __asm__("D_00632230");

extern "C" s32 func_001DC73C(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001DC73C(sp, &D_00632200__001DC73C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x58);
    goto block_30;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001DC73C(sp, &D_00632210__001DC73C, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x5C);
    goto block_30;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001DC73C(sp, &D_00632220__001DC73C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x64);
    goto block_30;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001DC73C(sp, &D_00632230__001DC73C, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_28;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0x68);
    goto block_30;
block_28:
    return func_001C8A4C__001DC73C(arg0, arg1, arg2, arg3);
block_30:
    *arg2 = var_f0;
    return 1;
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DC900(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DC91C(void) {
    func_001C8BCC();
}

extern "C" M2C_UNK func_001D54E8__001DC938(void *, s32, s32) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00636198__001DC938 __asm__("D_00636198");

extern "C" void *func_001DC938(void *arg0, s32 arg1, s32 arg2) {
    func_001D54E8__001DC938(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636198__001DC938;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 1);
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001DC978(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00636198__001DC978 __asm__("D_00636198");

extern "C" void func_001DC978(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636198__001DC978;
    func_001D564C__001DC978(arg0, arg1);
}

extern "C" f32 func_001DC9A0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x4C) * M2C_FIELD(arg0, f32 *, 0x50);
}

#ifdef NON_MATCHING
/* equivalent: eq 107/107 seeds, cover 0.98 */
/* ghidra */
struct code__001DC9B0 {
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
extern "C" f32 func_001C88E0__001DC9B0(void *, f32) __asm__("func_001C88E0");

extern "C" void func_001DC9B0(float param_1,void *param_2) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  
  piVar1 = (int *)(**(code__001DC9B0 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                            ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
  lVar3 = (**(code__001DC9B0 **)(*piVar1 + 0x46c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x468),0);
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__001DC9B0 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                              ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68))
    ;
    lVar3 = (**(code__001DC9B0 **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
    if (lVar3 == 0) {
      iVar2 = *(int *)((int)param_2 + 0x10);
    }
    else {
      piVar1 = (int *)(**(code__001DC9B0 **)(*(int *)((int)param_2 + 0x10) + 0x6c))
                                ((int)param_2 +
                                 (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x68));
      iVar2 = (**(code__001DC9B0 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
      if ((*(u32 *)(iVar2 + 0xc) & 0x80000) != 0) goto LAB_001dca84;
      iVar2 = *(int *)((int)param_2 + 0x10);
    }
    (**(code__001DC9B0 **)(iVar2 + 0x19c))((int)param_2 + (int)*(short *)(iVar2 + 0x198),1);
  }
LAB_001dca84:
  func_001C88E0__001DC9B0(param_2,param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DC73C", func_001DC9B0);
#endif
