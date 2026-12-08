#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 1.00 */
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
        temp_f21 = M2C_FIELD(arg1, f32 *, 0x8C);
        temp_16_2 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x50) & 0x20000) != 0;
        temp_f20 = M2C_FIELD(temp_16, f32 *, 0x354) + (M2C_FIELD((temp_16 + 0x354), f32 *, 4) * (((f32) func_0058E6C8__001A269C() * 9.313226e-10f) - 1.0f));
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
/* equivalent: eq 94/94 seeds, cover 0.87 */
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

INCLUDE_ASM("asm/nonmatchings/cod/001A269C", func_001A2C4C);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C328);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C340);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C360);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C380);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001A269C", D_0062C3F8);
