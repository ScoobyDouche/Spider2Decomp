#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001A269C", func_001A269C);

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
