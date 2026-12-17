#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.98 */
/* m2c --context */
extern "C" void func_00104D80__001A269C(void *, s32) __asm__("func_00104D80");
extern "C" void func_00138A58__001A269C(void *, void *, s32, s32) __asm__("func_00138A58");
extern "C" s32 func_001EACF0__001A269C(void *, void *, s32, void *) __asm__("func_001EACF0");
extern "C" void func_0020E060__001A269C(void *, s32, s32, s32, f32, f32) __asm__("func_0020E060");
extern "C" s32 func_00457AB0__001A269C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001A269C(s32, s32) __asm__("func_00457DD0");
extern "C" void *func_0020DA48__001A269C(s32, void *) __asm__("func_0020DA48");
extern "C" s32 func_003C7EA0__001A269C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0058E6C8__001A269C() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00628E68__001A269C __asm__("D_00628E68");

extern "C" s32 func_001A269C(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s64 sp[2];
    s32 r_0;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_16_2;
    s32 var_3;
    s32 var_6;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    if ((arg2 < 5) && (arg2 > 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        func_00104D80__001A269C(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0);
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *), 0x1C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x18));
        temp_2 = func_0020DA48__001A269C(func_003C7EA0__001A269C(0x94), arg0);
        temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x94)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), arg0);
        temp_2_4 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_4, void (**)(void *), 0xB4)(temp_2 + M2C_FIELD(temp_2_4, s16 *, 0xB0));
        temp_16 = M2C_FIELD(arg0, void **, 0x100);
        r_0 = func_0058E6C8__001A269C();
        temp_f20 = M2C_FIELD(temp_16, f32 *, 0x354) + (M2C_FIELD((temp_16 + 0x354), f32 *, 4) * (((f32) r_0 * 9.313226e-10f) - 1.0f));
        temp_f21 = M2C_FIELD(arg1, f32 *, 0x8C);
        temp_16_2 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x50) & 0x20000) != 0;
        func_00457AB0__001A269C((s32) sp, (s32) &D_00628E68__001A269C, -1);
        func_0020E060__001A269C(temp_2, 0, temp_16_2, (s32) sp, temp_f20, temp_f21);
        func_00457DD0__001A269C((s32) sp, 2);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_3_2, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x38), temp_2);
        temp_2_5 = M2C_FIELD(arg0, void **, 0x100);
        var_3 = 0;
        if (temp_2 != NULL) {
            var_3 = M2C_FIELD(temp_2, s32 *, 0x24);
        }
        M2C_FIELD(temp_2_5, s32 *, 0x330) = var_3;
        M2C_FIELD(temp_2_5, s32 *, 0x350) = arg2;
        temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x28);
        if (temp_4 == NULL) {
            return M2C_FIELD(temp_2, s32 *, 0x24);
        }
        var_6 = 0;
        if (arg3 != NULL) {
            var_6 = M2C_FIELD(arg3, s32 *, 0x38);
        }
        func_00138A58__001A269C(temp_4, M2C_FIELD(arg0, void **, 0x100), var_6, arg2);
        return M2C_FIELD(temp_2, s32 *, 0x24);
    }
    return func_001EACF0__001A269C(arg0, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A269C", func_001A269C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.78; ARM 24/24 states, cover 0.58 */
/* ghidra */
struct code_001A2894 {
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
extern "C" float D_0062C1D0__001A2894 __asm__("D_0062C1D0");
extern "C" float D_0062C1D4__001A2894 __asm__("D_0062C1D4");
extern "C" float D_0062C1C8__001A2894 __asm__("D_0062C1C8");
extern "C" float D_0062C1CC__001A2894 __asm__("D_0062C1CC");
extern "C" float D_005DFB0C__001A2894 __asm__("D_005DFB0C");
extern "C" float D_0062C1D8__001A2894 __asm__("D_0062C1D8");
extern "C" float D_0062C1DC__001A2894 __asm__("D_0062C1DC");
extern "C" s32 func_001213B8__001A2894(s32, void *) __asm__("func_001213B8");
extern "C" f32 func_001EAB30__001A2894(s32, s32) __asm__("func_001EAB30");
extern "C" void func_0030AD58__001A2894(void *) __asm__("func_0030AD58");
extern "C" f32 func_00322188__001A2894(void *, s32) __asm__("func_00322188");
extern "C" f32 func_003222CC__001A2894(s32, s32) __asm__("func_003222CC");
extern "C" s32 func_0040FD8C__001A2894(void *) __asm__("func_0040FD8C");

extern "C" float func_001A2894(void *param_1,s32 param_2) {
  bool bVar1;
  int *piVar2;
  int iVar3;
  s32 lVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar4 = func_0040FD8C__001A2894((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
  if (lVar4 == 0) {
    return 0.0f;
  }
  piVar2 = (int *)(**(code_001A2894 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  iVar3 = (**(code_001A2894 **)(*piVar2 + 0x224))((int)piVar2 + (int)*(short *)(*piVar2 + 0x220));
  fVar6 = (float)(*(int *)(iVar3 + 0x180) - *(int *)(iVar3 + 0x17c));
  fVar9 = 0.0f;
  if (0.0f < fVar6) {
    fVar9 = (float)(*(int *)(iVar3 + 0x178) - *(int *)(iVar3 + 0x17c)) / fVar6;
    iVar3 = *(int *)((int)param_1 + 0x100);
  }
  else {
    iVar3 = *(int *)((int)param_1 + 0x100);
  }
  fVar7 = func_00322188__001A2894((void *)(iVar3 + 0x54),0);
  fVar6 = D_0062C1C8__001A2894;
  if (fVar7 < *(float *)((int)param_1 + 0x1bc)) {
    fVar6 = D_0062C1CC__001A2894;
  }
  fVar9 = fVar9 * D_005DFB0C__001A2894;
  fVar7 = D_0062C1C8__001A2894 - D_005DFB0C__001A2894;
  lVar4 = func_0040FD8C__001A2894((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
  bVar1 = *(int *)((int)lVar4 + 0x3c) != 0;
  if (!bVar1) {
    lVar4 = func_0040FD8C__001A2894((void *)(*(int *)((int)param_1 + 0x100) + 0x5c));
    pvVar5 = (void *)lVar4;
    if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)pvVar5 + 0x30);
    }
    else {
      func_0030AD58__001A2894(pvVar5);
      iVar3 = *(int *)((int)pvVar5 + 0x30);
    }
    if (*(float *)(iVar3 + 0x14) <= D_0062C1D0__001A2894) {
      fVar8 = func_003222CC__001A2894((s32)(*(int *)((int)param_1 + 0x100) + 0x54),0);
      bVar1 = D_0062C1D4__001A2894 < M2C_ABS(fVar8);
    }
  }
  switch(param_2) {
  case 0:
    if (bVar1) {
      return 0.0f;
    }
    piVar2 = (int *)(**(code_001A2894 **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    lVar4 = (**(code_001A2894 **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
    lVar4 = func_001213B8__001A2894(lVar4,*(void **)((int)param_1 + 0x174));
    if (lVar4 == 0) {
      return 0.0f;
    }
    fVar8 = func_003222CC__001A2894((s32)(*(int *)((int)param_1 + 0x100) + 0x54),0);
    break;
  case 1:
  case 4:
    goto switchD_001a2a68_caseD_1;
  case 2:
    if (bVar1) {
      return 0.0f;
    }
    piVar2 = (int *)(**(code_001A2894 **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    lVar4 = (**(code_001A2894 **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
    lVar4 = func_001213B8__001A2894(lVar4,*(void **)((int)param_1 + 0x174));
    if (lVar4 == 0) {
      return 0.0f;
    }
    fVar8 = func_003222CC__001A2894((s32)(*(int *)((int)param_1 + 0x100) + 0x54),0);
    break;
  case 3:
    if (!bVar1) {
      return 0.0f;
    }
    piVar2 = (int *)(**(code_001A2894 **)(*(int *)((int)param_1 + 0x10) + 100))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60))
    ;
    lVar4 = (**(code_001A2894 **)(*piVar2 + 0x9c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x98));
    lVar4 = func_001213B8__001A2894(lVar4,*(void **)((int)param_1 + 0x174));
    if (lVar4 == 0) {
      return 0.0f;
    }
    return D_0062C1DC__001A2894;
  default:
    fVar6 = func_001EAB30__001A2894((s32)(int)param_1,param_2);
    return fVar6;
  }
  if (M2C_ABS(fVar8) < D_0062C1D8__001A2894) {
    return (fVar9 + fVar7) * fVar6;
  }
switchD_001a2a68_caseD_1:
  return 0.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A269C", func_001A2894);
#endif

extern "C" s32 func_001EAB38();

extern "C" s32 func_001A2BD4(void *arg0, s32 arg1) {
    s32 var_3;

    if (arg1 < 5) {
        if (arg1 >= 0) {
            var_3 = 0;
            if (M2C_FIELD(arg0, s8 *, 0x1E8) == 0) {
                var_3 = func_001EAB38() != 0;
            }
            return var_3;
        }
        goto block_5;
    }
block_5:
    return func_001EAB38();
}

extern "C" s32 func_001A2C20(void *arg0) {
    s32 var_2;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x184) > 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}

extern "C" void func_001A2C44(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C1F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C208);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C220);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C238);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C250);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C260);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C278);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C290);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C2F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C308);

#ifdef NON_MATCHING
/* equivalent: eq 230/230 seeds, cover 0.98 */
extern "C" s32 func_001E9C44__001A2C4C(void *, s64 *, s32, f32) __asm__("func_001E9C44");
extern "C" M2C_UNK func_003B2608__001A2C4C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062C1F8__001A2C4C __asm__("D_0062C1F8");
extern "C" M2C_UNK D_0062C208__001A2C4C __asm__("D_0062C208");
extern "C" M2C_UNK D_0062C220__001A2C4C __asm__("D_0062C220");
extern "C" M2C_UNK D_0062C238__001A2C4C __asm__("D_0062C238");
extern "C" M2C_UNK D_0062C250__001A2C4C __asm__("D_0062C250");
extern "C" M2C_UNK D_0062C260__001A2C4C __asm__("D_0062C260");
extern "C" M2C_UNK D_0062C278__001A2C4C __asm__("D_0062C278");
extern "C" M2C_UNK D_0062C290__001A2C4C __asm__("D_0062C290");
extern "C" M2C_UNK D_0062C2B0__001A2C4C __asm__("D_0062C2B0");
extern "C" M2C_UNK D_0062C2C0__001A2C4C __asm__("D_0062C2C0");
extern "C" M2C_UNK D_0062C2D8__001A2C4C __asm__("D_0062C2D8");
extern "C" M2C_UNK D_0062C2E8__001A2C4C __asm__("D_0062C2E8");
extern "C" M2C_UNK D_0062C2F8__001A2C4C __asm__("D_0062C2F8");
extern "C" M2C_UNK D_0062C308__001A2C4C __asm__("D_0062C308");
extern "C" M2C_UNK D_0062C318__001A2C4C __asm__("D_0062C318");
extern "C" M2C_UNK D_0062C328__001A2C4C __asm__("D_0062C328");
extern "C" M2C_UNK D_0062C340__001A2C4C __asm__("D_0062C340");
extern "C" M2C_UNK D_0062C360__001A2C4C __asm__("D_0062C360");
extern "C" M2C_UNK D_0062C380__001A2C4C __asm__("D_0062C380");
extern "C" M2C_UNK D_0062C3A0__001A2C4C __asm__("D_0062C3A0");
extern "C" M2C_UNK D_0062C3C0__001A2C4C __asm__("D_0062C3C0");
extern "C" M2C_UNK D_0062C3D8__001A2C4C __asm__("D_0062C3D8");
extern "C" f32 D_0062C3F8__001A2C4C __asm__("D_0062C3F8");

extern "C" s32 func_001A2C4C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_10;
    s32 var_2_11;
    s32 var_2_12;
    s32 var_2_13;
    s32 var_2_14;
    s32 var_2_15;
    s32 var_2_16;
    s32 var_2_17;
    s32 var_2_18;
    s32 var_2_19;
    s32 var_2_20;
    s32 var_2_21;
    s32 var_2_22;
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
    s64 *var_4_12;
    s64 *var_4_13;
    s64 *var_4_14;
    s64 *var_4_15;
    s64 *var_4_16;
    s64 *var_4_17;
    s64 *var_4_18;
    s64 *var_4_19;
    s64 *var_4_20;
    s64 *var_4_21;
    s64 *var_4_22;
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
    s64 *var_5_12;
    s64 *var_5_13;
    s64 *var_5_14;
    s64 *var_5_15;
    s64 *var_5_16;
    s64 *var_5_17;
    s64 *var_5_18;
    s64 *var_5_19;
    s64 *var_5_20;
    s64 *var_5_21;
    s64 *var_5_22;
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
    u32 var_6_12;
    u32 var_6_13;
    u32 var_6_14;
    u32 var_6_15;
    u32 var_6_16;
    u32 var_6_17;
    u32 var_6_18;
    u32 var_6_19;
    u32 var_6_20;
    u32 var_6_21;
    u32 var_6_22;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;
    u32 var_6_8;
    u32 var_6_9;

    func_003B2608__001A2C4C(sp, &D_0062C1F8__001A2C4C, 0x33);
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
    M2C_FIELD(arg0, s32 *, 0x114) = (s32) fparg0;
    goto block_160;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001A2C4C(sp, &D_0062C208__001A2C4C, 0x33);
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
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) fparg0;
    goto block_160;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001A2C4C(sp, &D_0062C220__001A2C4C, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x11C) = fparg0;
    goto block_160;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001A2C4C(sp, &D_0062C238__001A2C4C, 0x33);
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
        goto block_29;
    }
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) (fparg0 * D_0062C3F8__001A2C4C);
    return 1;
block_28:
    var_2_5 = 0;
    goto block_33;
block_29:
    func_003B2608__001A2C4C(sp, &D_0062C250__001A2C4C, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_30:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_28;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_30;
    }
    var_2_5 = 1;
block_33:
    if (var_2_5 == 0) {
        goto block_36;
    }
    M2C_FIELD(arg0, f32 *, 0x160) = fparg0;
    goto block_160;
block_35:
    var_2_6 = 0;
    goto block_40;
block_36:
    func_003B2608__001A2C4C(sp, &D_0062C260__001A2C4C, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_37:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_35;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_37;
    }
    var_2_6 = 1;
block_40:
    if (var_2_6 == 0) {
        goto block_43;
    }
    M2C_FIELD(arg0, f32 *, 0x164) = fparg0;
    goto block_160;
block_42:
    var_2_7 = 0;
    goto block_47;
block_43:
    func_003B2608__001A2C4C(sp, &D_0062C278__001A2C4C, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_44:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_42;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_44;
    }
    var_2_7 = 1;
block_47:
    if (var_2_7 == 0) {
        goto block_50;
    }
    M2C_FIELD(arg0, f32 *, 0x13C) = fparg0;
    goto block_160;
block_49:
    var_2_8 = 0;
    goto block_54;
block_50:
    func_003B2608__001A2C4C(sp, &D_0062C290__001A2C4C, 0x33);
    var_6_8 = 0;
    var_5_8 = arg1;
    var_4_8 = sp;
loop_51:
    var_6_8 += 1;
    if (*var_5_8 != *var_4_8) {
        goto block_49;
    }
    var_4_8 += 1;
    var_5_8 += 1;
    if (var_6_8 < 4U) {
        goto loop_51;
    }
    var_2_8 = 1;
block_54:
    if (var_2_8 == 0) {
        goto block_57;
    }
    M2C_FIELD(arg0, f32 *, 0x140) = fparg0;
    goto block_160;
block_56:
    var_2_9 = 0;
    goto block_61;
block_57:
    func_003B2608__001A2C4C(sp, &D_0062C2B0__001A2C4C, 0x33);
    var_6_9 = 0;
    var_5_9 = arg1;
    var_4_9 = sp;
loop_58:
    var_6_9 += 1;
    if (*var_5_9 != *var_4_9) {
        goto block_56;
    }
    var_4_9 += 1;
    var_5_9 += 1;
    if (var_6_9 < 4U) {
        goto loop_58;
    }
    var_2_9 = 1;
block_61:
    if (var_2_9 == 0) {
        goto block_64;
    }
    M2C_FIELD(arg0, f32 *, 0x120) = fparg0;
    goto block_160;
block_63:
    var_2_10 = 0;
    goto block_68;
block_64:
    func_003B2608__001A2C4C(sp, &D_0062C2C0__001A2C4C, 0x33);
    var_6_10 = 0;
    var_5_10 = arg1;
    var_4_10 = sp;
loop_65:
    var_6_10 += 1;
    if (*var_5_10 != *var_4_10) {
        goto block_63;
    }
    var_4_10 += 1;
    var_5_10 += 1;
    if (var_6_10 < 4U) {
        goto loop_65;
    }
    var_2_10 = 1;
block_68:
    if (var_2_10 == 0) {
        goto block_71;
    }
    M2C_FIELD(arg0, f32 *, 0x124) = fparg0;
    goto block_160;
block_70:
    var_2_11 = 0;
    goto block_75;
block_71:
    func_003B2608__001A2C4C(sp, &D_0062C2D8__001A2C4C, 0x33);
    var_6_11 = 0;
    var_5_11 = arg1;
    var_4_11 = sp;
loop_72:
    var_6_11 += 1;
    if (*var_5_11 != *var_4_11) {
        goto block_70;
    }
    var_4_11 += 1;
    var_5_11 += 1;
    if (var_6_11 < 4U) {
        goto loop_72;
    }
    var_2_11 = 1;
block_75:
    if (var_2_11 == 0) {
        goto block_78;
    }
    M2C_FIELD(arg0, f32 *, 0x128) = fparg0;
    goto block_160;
block_77:
    var_2_12 = 0;
    goto block_82;
block_78:
    func_003B2608__001A2C4C(sp, &D_0062C2E8__001A2C4C, 0x33);
    var_6_12 = 0;
    var_5_12 = arg1;
    var_4_12 = sp;
loop_79:
    var_6_12 += 1;
    if (*var_5_12 != *var_4_12) {
        goto block_77;
    }
    var_4_12 += 1;
    var_5_12 += 1;
    if (var_6_12 < 4U) {
        goto loop_79;
    }
    var_2_12 = 1;
block_82:
    if (var_2_12 == 0) {
        goto block_85;
    }
    M2C_FIELD(arg0, f32 *, 0x12C) = fparg0;
    goto block_160;
block_84:
    var_2_13 = 0;
    goto block_89;
block_85:
    func_003B2608__001A2C4C(sp, &D_0062C2F8__001A2C4C, 0x33);
    var_6_13 = 0;
    var_5_13 = arg1;
    var_4_13 = sp;
loop_86:
    var_6_13 += 1;
    if (*var_5_13 != *var_4_13) {
        goto block_84;
    }
    var_4_13 += 1;
    var_5_13 += 1;
    if (var_6_13 < 4U) {
        goto loop_86;
    }
    var_2_13 = 1;
block_89:
    if (var_2_13 == 0) {
        goto block_92;
    }
    M2C_FIELD(arg0, s32 *, 0x130) = (s32) fparg0;
    goto block_160;
block_91:
    var_2_14 = 0;
    goto block_96;
block_92:
    func_003B2608__001A2C4C(sp, &D_0062C308__001A2C4C, 0x33);
    var_6_14 = 0;
    var_5_14 = arg1;
    var_4_14 = sp;
loop_93:
    var_6_14 += 1;
    if (*var_5_14 != *var_4_14) {
        goto block_91;
    }
    var_4_14 += 1;
    var_5_14 += 1;
    if (var_6_14 < 4U) {
        goto loop_93;
    }
    var_2_14 = 1;
block_96:
    if (var_2_14 == 0) {
        goto block_99;
    }
    M2C_FIELD(arg0, s32 *, 0x134) = (s32) fparg0;
    goto block_160;
block_98:
    var_2_15 = 0;
    goto block_103;
block_99:
    func_003B2608__001A2C4C(sp, &D_0062C318__001A2C4C, 0x33);
    var_6_15 = 0;
    var_5_15 = arg1;
    var_4_15 = sp;
loop_100:
    var_6_15 += 1;
    if (*var_5_15 != *var_4_15) {
        goto block_98;
    }
    var_4_15 += 1;
    var_5_15 += 1;
    if (var_6_15 < 4U) {
        goto loop_100;
    }
    var_2_15 = 1;
block_103:
    if (var_2_15 != 0) {
        goto block_105;
    }
    goto block_110;
block_105:
    if ((s32) fparg0 == 0) {
        goto block_108;
    }
    M2C_FIELD(arg0, s8 *, 0x1E8) = 1;
    goto block_160;
block_108:
    M2C_FIELD(arg0, s8 *, 0x1E8) = 0;
    goto block_160;
block_109:
    var_2_16 = 0;
    goto block_114;
block_110:
    func_003B2608__001A2C4C(sp, &D_0062C328__001A2C4C, 0x33);
    var_6_16 = 0;
    var_5_16 = arg1;
    var_4_16 = sp;
loop_111:
    var_6_16 += 1;
    if (*var_5_16 != *var_4_16) {
        goto block_109;
    }
    var_4_16 += 1;
    var_5_16 += 1;
    if (var_6_16 < 4U) {
        goto loop_111;
    }
    var_2_16 = 1;
block_114:
    if (var_2_16 == 0) {
        goto block_117;
    }
    M2C_FIELD(arg0, f32 *, 0x1D8) = fparg0;
    goto block_160;
block_116:
    var_2_17 = 0;
    goto block_121;
block_117:
    func_003B2608__001A2C4C(sp, &D_0062C340__001A2C4C, 0x33);
    var_6_17 = 0;
    var_5_17 = arg1;
    var_4_17 = sp;
loop_118:
    var_6_17 += 1;
    if (*var_5_17 != *var_4_17) {
        goto block_116;
    }
    var_4_17 += 1;
    var_5_17 += 1;
    if (var_6_17 < 4U) {
        goto loop_118;
    }
    var_2_17 = 1;
block_121:
    if (var_2_17 == 0) {
        goto block_124;
    }
    M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) fparg0;
    goto block_160;
block_123:
    var_2_18 = 0;
    goto block_128;
block_124:
    func_003B2608__001A2C4C(sp, &D_0062C360__001A2C4C, 0x33);
    var_6_18 = 0;
    var_5_18 = arg1;
    var_4_18 = sp;
loop_125:
    var_6_18 += 1;
    if (*var_5_18 != *var_4_18) {
        goto block_123;
    }
    var_4_18 += 1;
    var_5_18 += 1;
    if (var_6_18 < 4U) {
        goto loop_125;
    }
    var_2_18 = 1;
block_128:
    if (var_2_18 == 0) {
        goto block_131;
    }
    M2C_FIELD(arg0, s32 *, 0x1B0) = (s32) fparg0;
    goto block_160;
block_130:
    var_2_19 = 0;
    goto block_135;
block_131:
    func_003B2608__001A2C4C(sp, &D_0062C380__001A2C4C, 0x33);
    var_6_19 = 0;
    var_5_19 = arg1;
    var_4_19 = sp;
loop_132:
    var_6_19 += 1;
    if (*var_5_19 != *var_4_19) {
        goto block_130;
    }
    var_4_19 += 1;
    var_5_19 += 1;
    if (var_6_19 < 4U) {
        goto loop_132;
    }
    var_2_19 = 1;
block_135:
    if (var_2_19 == 0) {
        goto block_138;
    }
    M2C_FIELD(arg0, f32 *, 0x1B4) = fparg0;
    goto block_160;
block_137:
    var_2_20 = 0;
    goto block_142;
block_138:
    func_003B2608__001A2C4C(sp, &D_0062C3A0__001A2C4C, 0x33);
    var_6_20 = 0;
    var_5_20 = arg1;
    var_4_20 = sp;
loop_139:
    var_6_20 += 1;
    if (*var_5_20 != *var_4_20) {
        goto block_137;
    }
    var_4_20 += 1;
    var_5_20 += 1;
    if (var_6_20 < 4U) {
        goto loop_139;
    }
    var_2_20 = 1;
block_142:
    if (var_2_20 == 0) {
        goto block_145;
    }
    M2C_FIELD(arg0, f32 *, 0x1B8) = fparg0;
    goto block_160;
block_144:
    var_2_21 = 0;
    goto block_149;
block_145:
    func_003B2608__001A2C4C(sp, &D_0062C3C0__001A2C4C, 0x33);
    var_6_21 = 0;
    var_5_21 = arg1;
    var_4_21 = sp;
loop_146:
    var_6_21 += 1;
    if (*var_5_21 != *var_4_21) {
        goto block_144;
    }
    var_4_21 += 1;
    var_5_21 += 1;
    if (var_6_21 < 4U) {
        goto loop_146;
    }
    var_2_21 = 1;
block_149:
    if (var_2_21 == 0) {
        goto block_152;
    }
    M2C_FIELD(arg0, f32 *, 0x1BC) = fparg0;
    goto block_160;
block_151:
    var_2_22 = 0;
    goto block_156;
block_152:
    func_003B2608__001A2C4C(sp, &D_0062C3D8__001A2C4C, 0x33);
    var_6_22 = 0;
    var_5_22 = arg1;
    var_4_22 = sp;
loop_153:
    var_6_22 += 1;
    if (*var_5_22 != *var_4_22) {
        goto block_151;
    }
    var_4_22 += 1;
    var_5_22 += 1;
    if (var_6_22 < 4U) {
        goto loop_153;
    }
    var_2_22 = 1;
block_156:
    if (var_2_22 == 0) {
        goto block_158;
    }
    M2C_FIELD(arg0, f32 *, 0x1DC) = fparg0;
    goto block_160;
block_158:
    return func_001E9C44__001A2C4C(arg0, arg1, arg2, fparg0);
block_160:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001A269C", func_001A2C4C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C328);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C340);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C360);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C380);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3F8);
