#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 40/40 seeds, cover 0.95 */
/* ghidra */
struct code_005201CC {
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
extern "C" u8 D_0065FA40__005201CC __asm__("D_0065FA40");
extern "C" void func_004D3514__005201CC(s32) __asm__("func_004D3514");

extern "C" void func_005201CC(void *param_1,s32 param_2) {
  u32 *puVar1;
  u32 *puVar2;
  s32 lVar3;
  s32 lVar4;
  u32 *puVar5;
  int iVar6;
  u32 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  u32 *puVar13;
  int iVar14;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_80)[16] = *(int (*)[16])(_frame + 0x0);
  
  if (*(int *)((int)param_1 + 0xc) != 0) {
    puVar13 = *(u32 **)(*(int *)((int)param_1 + 0xc) + 4);
    if (puVar13 != (u32 *)0x0) {
      puVar13 = (u32 *)*puVar13;
      do {
        iVar14 = *(int *)((int)param_1 + 0xc);
        lVar3 = (s32)iVar14;
        if (lVar3 != 0) {
          iVar14 = *(int *)((int)param_1 + 0x10);
          puVar1 = (u32 *)*puVar13;
          iVar6 = iVar14;
          do {
            iVar12 = iVar6 + -1;
            while( true ) {
              puVar2 = *(u32 **)((int)lVar3 + iVar6 * 4 + 4);
              lVar4 = (s32)(int)puVar2;
              iVar9 = 0;
              if (lVar4 == 0) break;
              puVar5 = *(u32 **)*puVar2;
              puVar7 = puVar1;
              do {
                iVar9 = iVar9 + 1;
                if (*puVar5 != *puVar7) {
                  iVar9 = 1;
                  if (*puVar5 <= *puVar7) {
                    iVar9 = -1;
                  }
                  goto LAB_0052027c;
                }
                puVar7 = puVar7 + 1;
                puVar5 = puVar5 + 1;
              } while (iVar9 < 4);
              iVar9 = 0;
LAB_0052027c:
              if (-1 < iVar9) break;
              lVar3 = lVar4;
            }
            aiStack_80[iVar6] = (int)lVar3;
            iVar6 = iVar12;
          } while (-1 < iVar12);
          if (lVar4 == 0) {
            iVar14 = *(int *)((int)param_1 + 0xc);
          }
          else if ((u32 *)*puVar2 == puVar13) {
            iVar6 = 0;
            if ((-1 < iVar14) &&
               (piVar8 = (int *)(aiStack_80[0] + 4), *(int *)(aiStack_80[0] + 4) == lVar4)) {
              iVar9 = 0;
              piVar10 = puVar2 + 1;
              iVar12 = *piVar10;
              piVar11 = aiStack_80;
              while( true ) {
                iVar6 = iVar6 + 1;
                piVar11 = piVar11 + 1;
                *piVar8 = iVar12;
                iVar9 = iVar9 + 4;
                piVar10 = piVar10 + 1;
                if ((iVar14 < iVar6) || (piVar8 = (int *)(*piVar11 + 4 + iVar9), *piVar8 != lVar4))
                break;
                iVar12 = *piVar10;
              }
            }
            func_004D3514__005201CC(lVar4);
            if (*(int *)(*(int *)((int)param_1 + 0xc) + iVar14 * 4 + 4) == 0) {
              if (0 < iVar14) {
                piVar8 = (int *)(iVar14 * 4 + *(int *)((int)param_1 + 0xc));
                while ((iVar14 = iVar14 + -1, *piVar8 == 0 && (0 < iVar14))) {
                  piVar8 = piVar8 + -1;
                }
              }
              *(int *)((int)param_1 + 0x10) = iVar14;
            }
            else {
              *(int *)((int)param_1 + 0x10) = iVar14;
            }
            iVar14 = *(int *)((int)param_1 + 0xc);
          }
          else {
            iVar14 = *(int *)((int)param_1 + 0xc);
          }
        }
        if (*(u32 **)(iVar14 + 4) == (u32 *)0x0) break;
        puVar13 = (u32 *)**(u32 **)(iVar14 + 4);
      } while( true );
    }
    func_004D3514__005201CC((s32)*(int *)((int)param_1 + 0xc));
    *(u32 *)((int)param_1 + 0xc) = 0;
  }
  *(u8 **)param_1 = &D_0065FA40__005201CC;
  if ((param_2 & 1U) != 0) {
    func_004D3514__005201CC((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_005201CC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_005203C4);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_005204D0);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_0052070C);

extern "C" void *func_004D34D4__005208A0(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_0067ACA8__005208A0 __asm__("D_0067ACA8");

extern "C" void *func_005208A0(s32 arg0) {
    void *temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__005208A0(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_SFIELD(temp_2, void **, 4) = temp_16;
    M2C_SFIELD(temp_2, M2C_UNK **, 0) = &D_0067ACA8__005208A0;
    temp_2_2 = M2C_SFIELD(temp_16, void **, 8);
    temp_4 = temp_2 + 4;
    if (temp_2_2 != NULL) {
        M2C_SFIELD(temp_4, s32 *, 4) = (s32) M2C_SFIELD(temp_2_2, s32 *, 4);
    } else {
        M2C_SFIELD(temp_4, s32 *, 4) = 0;
    }
    return temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520908);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520A14);

INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520C50);
