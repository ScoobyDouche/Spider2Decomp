#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 0.95 */
/* ghidra */
struct code_004DF204 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u8 D_0065F830__004DF204 __asm__("D_0065F830");
extern "C" void func_004D3514__004DF204(s32) __asm__("func_004D3514");

extern "C" void func_004DF204(void *param_1,s32 param_2) {
  s32 lVar1;
  int *piVar2;
  s32 lVar3;
  int iVar4;
  u32 *puVar5;
  int iVar6;
  u32 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_80)[16] = *(int (*)[16])(_frame + 0x0);
  
  if (*(int *)((int)param_1 + 0xc) != 0) {
    piVar2 = *(int **)(*(int *)((int)param_1 + 0xc) + 4);
    if (piVar2 != (int *)0x0) {
      iVar6 = *piVar2;
      do {
        iVar12 = *(int *)((int)param_1 + 0xc);
        lVar1 = (s32)iVar12;
        if (lVar1 != 0) {
          iVar12 = *(int *)((int)param_1 + 0x10);
          iVar4 = iVar12;
          do {
            iVar11 = iVar4 + -1;
            while( true ) {
              piVar2 = *(int **)((int)lVar1 + iVar4 * 4 + 4);
              lVar3 = (s32)(int)piVar2;
              iVar9 = 0;
              if (lVar3 == 0) break;
              puVar5 = (u32 *)(*piVar2 + 0x10);
              puVar7 = (u32 *)(iVar6 + 0x10);
              do {
                iVar9 = iVar9 + 1;
                if (*puVar5 != *puVar7) {
                  iVar9 = 1;
                  if (*puVar5 <= *puVar7) {
                    iVar9 = -1;
                  }
                  goto LAB_004df2b4;
                }
                puVar7 = puVar7 + 1;
                puVar5 = puVar5 + 1;
              } while (iVar9 < 4);
              iVar9 = 0;
LAB_004df2b4:
              if (-1 < iVar9) break;
              lVar1 = lVar3;
            }
            aiStack_80[iVar4] = (int)lVar1;
            iVar4 = iVar11;
          } while (-1 < iVar11);
          if (lVar3 == 0) {
            iVar12 = *(int *)((int)param_1 + 0xc);
          }
          else if (*piVar2 == iVar6) {
            iVar6 = 0;
            if ((-1 < iVar12) &&
               (piVar8 = (int *)(aiStack_80[0] + 4), *(int *)(aiStack_80[0] + 4) == lVar3)) {
              iVar11 = 0;
              piVar2 = piVar2 + 1;
              iVar4 = *piVar2;
              piVar10 = aiStack_80;
              while( true ) {
                iVar6 = iVar6 + 1;
                piVar10 = piVar10 + 1;
                *piVar8 = iVar4;
                iVar11 = iVar11 + 4;
                piVar2 = piVar2 + 1;
                if ((iVar12 < iVar6) || (piVar8 = (int *)(*piVar10 + 4 + iVar11), *piVar8 != lVar3))
                break;
                iVar4 = *piVar2;
              }
            }
            func_004D3514__004DF204(lVar3);
            if (*(int *)(*(int *)((int)param_1 + 0xc) + iVar12 * 4 + 4) == 0) {
              if (0 < iVar12) {
                piVar2 = (int *)(iVar12 * 4 + *(int *)((int)param_1 + 0xc));
                while ((iVar12 = iVar12 + -1, *piVar2 == 0 && (0 < iVar12))) {
                  piVar2 = piVar2 + -1;
                }
              }
              *(int *)((int)param_1 + 0x10) = iVar12;
            }
            else {
              *(int *)((int)param_1 + 0x10) = iVar12;
            }
            iVar12 = *(int *)((int)param_1 + 0xc);
          }
          else {
            iVar12 = *(int *)((int)param_1 + 0xc);
          }
        }
        if (*(int **)(iVar12 + 4) == (int *)0x0) break;
        iVar6 = **(int **)(iVar12 + 4);
      } while( true );
    }
    func_004D3514__004DF204((s32)*(int *)((int)param_1 + 0xc));
    *(u32 *)((int)param_1 + 0xc) = 0;
  }
  *(u8 **)param_1 = &D_0065F830__004DF204;
  if ((param_2 & 1U) != 0) {
    func_004D3514__004DF204((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF204);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF3FC);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF5F4);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF700);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF93C);

extern "C" void *func_004D34D4__004DFAD0(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_006783A8__004DFAD0 __asm__("D_006783A8");

extern "C" void *func_004DFAD0(s32 arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__004DFAD0(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_FIELD(temp_2, void **, 4) = temp_16;
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_006783A8__004DFAD0;
    temp_2_2 = M2C_FIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_4, s32 *, 4) = (s32) M2C_FIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_FIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFB38);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFC44);

INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFE80);
