#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 0.95 */
/* ghidra */
struct code_005151F4 {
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
extern "C" u8 D_0065FC50__005151F4 __asm__("D_0065FC50");
extern "C" void func_004D3514__005151F4(s32) __asm__("func_004D3514");

extern "C" void func_005151F4(void *param_1,s32 param_2) {
  s32 lVar1;
  int *piVar2;
  s32 lVar3;
  int iVar4;
  u64 *puVar5;
  int iVar6;
  u64 *puVar7;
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
              puVar5 = (u64 *)((u32 *)(*piVar2 + 0x80));
              puVar7 = (u64 *)((u32 *)(iVar6 + 0x80));
              do {
                iVar9 = iVar9 + 1;
                if (*puVar5 != *puVar7) {
                  iVar9 = 1;
                  if (*puVar5 <= *puVar7) {
                    iVar9 = -1;
                  }
                  goto LAB_005152a4;
                }
                puVar7 = puVar7 + 1;
                puVar5 = puVar5 + 1;
              } while (iVar9 < 4);
              iVar9 = 0;
LAB_005152a4:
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
            func_004D3514__005151F4(lVar3);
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
    func_004D3514__005151F4((s32)*(int *)((int)param_1 + 0xc));
    *(u32 *)((int)param_1 + 0xc) = 0;
  }
  *(u8 **)param_1 = &D_0065FC50__005151F4;
  if ((param_2 & 1U) != 0) {
    func_004D3514__005151F4((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005151F4", func_005151F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 39/39 seeds, cover 0.95 */
/* ghidra */
struct code_005153EC {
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
extern "C" u8 D_0067A550__005153EC __asm__("D_0067A550");
extern "C" void func_004D3514__005153EC(s32) __asm__("func_004D3514");

extern "C" void func_005153EC(void *param_1,s32 param_2) {
  u32 *puVar1;
  s32 lVar2;
  int *piVar3;
  s32 lVar4;
  u64 *puVar5;
  int iVar6;
  u64 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  u32 *puVar11;
  int iVar12;
  int iVar13;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_80)[16] = *(int (*)[16])(_frame + 0x0);
  
  if (*(int *)((int)param_1 + 0xc) != 0) {
    puVar1 = *(u32 **)(*(int *)((int)param_1 + 0xc) + 4);
    if (puVar1 != (u32 *)0x0) {
      puVar11 = (u32 *)*puVar1;
      do {
        iVar13 = *(int *)((int)param_1 + 0xc);
        lVar2 = (s32)iVar13;
        if (lVar2 != 0) {
          iVar13 = *(int *)((int)param_1 + 0x10);
          iVar6 = iVar13;
          do {
            iVar12 = iVar6 + -1;
            while( true ) {
              piVar3 = *(int **)((int)lVar2 + iVar6 * 4 + 4);
              lVar4 = (s32)(int)piVar3;
              iVar9 = 0;
              if (lVar4 == 0) break;
              puVar7 = (u64 *)((u32 *)*piVar3);
              puVar5 = (u64 *)(puVar11);
              do {
                iVar9 = iVar9 + 1;
                if (*puVar7 != *puVar5) {
                  iVar9 = 1;
                  if (*puVar7 <= *puVar5) {
                    iVar9 = -1;
                  }
                  goto LAB_00515494;
                }
                puVar5 = puVar5 + 1;
                puVar7 = puVar7 + 1;
              } while (iVar9 < 4);
              iVar9 = 0;
LAB_00515494:
              if (-1 < iVar9) break;
              lVar2 = lVar4;
            }
            aiStack_80[iVar6] = (int)lVar2;
            iVar6 = iVar12;
          } while (-1 < iVar12);
          if (lVar4 == 0) {
            iVar13 = *(int *)((int)param_1 + 0xc);
          }
          else if ((u32 *)*piVar3 == puVar11) {
            iVar6 = 0;
            if ((-1 < iVar13) &&
               (piVar8 = (int *)(aiStack_80[0] + 4), *(int *)(aiStack_80[0] + 4) == lVar4)) {
              iVar9 = 0;
              piVar3 = piVar3 + 1;
              iVar12 = *piVar3;
              piVar10 = aiStack_80;
              while( true ) {
                iVar6 = iVar6 + 1;
                piVar10 = piVar10 + 1;
                *piVar8 = iVar12;
                iVar9 = iVar9 + 4;
                piVar3 = piVar3 + 1;
                if ((iVar13 < iVar6) || (piVar8 = (int *)(*piVar10 + 4 + iVar9), *piVar8 != lVar4))
                break;
                iVar12 = *piVar3;
              }
            }
            func_004D3514__005153EC(lVar4);
            if (*(int *)(*(int *)((int)param_1 + 0xc) + iVar13 * 4 + 4) == 0) {
              if (0 < iVar13) {
                piVar3 = (int *)(iVar13 * 4 + *(int *)((int)param_1 + 0xc));
                while ((iVar13 = iVar13 + -1, *piVar3 == 0 && (0 < iVar13))) {
                  piVar3 = piVar3 + -1;
                }
              }
              *(int *)((int)param_1 + 0x10) = iVar13;
            }
            else {
              *(int *)((int)param_1 + 0x10) = iVar13;
            }
            iVar13 = *(int *)((int)param_1 + 0xc);
          }
          else {
            iVar13 = *(int *)((int)param_1 + 0xc);
          }
        }
        if (*(u32 **)(iVar13 + 4) == (u32 *)0x0) break;
        puVar11 = (u32 *)**(u32 **)(iVar13 + 4);
      } while( true );
    }
    func_004D3514__005153EC((s32)*(int *)((int)param_1 + 0xc));
    *(u32 *)((int)param_1 + 0xc) = 0;
  }
  *(u8 **)param_1 = &D_0067A550__005153EC;
  if ((param_2 & 1U) != 0) {
    func_004D3514__005153EC((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005151F4", func_005153EC);
#endif
