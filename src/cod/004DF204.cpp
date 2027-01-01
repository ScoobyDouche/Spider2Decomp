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
              puVar5 = (u64 *)((u32 *)(*piVar2 + 0x10));
              puVar7 = (u64 *)((u32 *)(iVar6 + 0x10));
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

#ifdef NON_MATCHING
/* equivalent: eq 177/177 seeds, cover 0.87 */
/* ghidra */
struct code_004DF3FC {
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
extern "C" u8 D_0065FCE8__004DF3FC __asm__("D_0065FCE8");
extern "C" void func_004D3514__004DF3FC(s32) __asm__("func_004D3514");

extern "C" void func_004DF3FC(void *param_1,s32 param_2) {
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
  int iVar11;
  u32 *puVar12;
  int iVar13;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_80)[16] = *(int (*)[16])(_frame + 0x0);
  
  if (*(int *)((int)param_1 + 0xc) != 0) {
    puVar1 = *(u32 **)(*(int *)((int)param_1 + 0xc) + 4);
    if (puVar1 != (u32 *)0x0) {
      puVar12 = (u32 *)*puVar1;
      do {
        iVar13 = *(int *)((int)param_1 + 0xc);
        lVar2 = (s32)iVar13;
        if (lVar2 != 0) {
          iVar13 = *(int *)((int)param_1 + 0x10);
          iVar6 = iVar13;
          do {
            iVar11 = iVar6 + -1;
            while( true ) {
              piVar3 = *(int **)((int)lVar2 + iVar6 * 4 + 4);
              lVar4 = (s32)(int)piVar3;
              iVar9 = 0;
              if (lVar4 == 0) break;
              puVar5 = (u64 *)((u32 *)*piVar3);
              puVar7 = (u64 *)(puVar12);
              do {
                puVar5 = puVar5 + 1;
                puVar7 = puVar7 + 1;
                iVar9 = iVar9 + 1;
                if (*puVar5 != *puVar7) {
                  iVar9 = 1;
                  if (*puVar5 <= *puVar7) {
                    iVar9 = -1;
                  }
                  goto LAB_004df4ac;
                }
              } while (iVar9 < 4);
              iVar9 = 0;
LAB_004df4ac:
              if (-1 < iVar9) break;
              lVar2 = lVar4;
            }
            aiStack_80[iVar6] = (int)lVar2;
            iVar6 = iVar11;
          } while (-1 < iVar11);
          if (lVar4 == 0) {
            iVar13 = *(int *)((int)param_1 + 0xc);
          }
          else if ((u32 *)*piVar3 == puVar12) {
            iVar6 = 0;
            if ((-1 < iVar13) &&
               (piVar8 = (int *)(aiStack_80[0] + 4), *(int *)(aiStack_80[0] + 4) == lVar4)) {
              iVar9 = 0;
              piVar3 = piVar3 + 1;
              iVar11 = *piVar3;
              piVar10 = aiStack_80;
              while( true ) {
                iVar6 = iVar6 + 1;
                piVar10 = piVar10 + 1;
                *piVar8 = iVar11;
                iVar9 = iVar9 + 4;
                piVar3 = piVar3 + 1;
                if ((iVar13 < iVar6) || (piVar8 = (int *)(*piVar10 + 4 + iVar9), *piVar8 != lVar4))
                break;
                iVar11 = *piVar3;
              }
            }
            func_004D3514__004DF3FC(lVar4);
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
        puVar12 = (u32 *)**(u32 **)(iVar13 + 4);
      } while( true );
    }
    func_004D3514__004DF3FC((s32)*(int *)((int)param_1 + 0xc));
    *(u32 *)((int)param_1 + 0xc) = 0;
  }
  *(u8 **)param_1 = &D_0065FCE8__004DF3FC;
  if ((param_2 & 1U) != 0) {
    func_004D3514__004DF3FC((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF3FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 181/181 seeds, cover 0.99 */
extern "C" s32 func_004DF5F4(s32 arg0, u64 *arg1) {
    s32 *temp_2;
    s32 *var_11;
    s32 *var_8;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_9;
    s64 *var_4_2;
    u64 *var_5;
    u64 *var_6;
    u64 *var_7;
    u64 temp_2_3;
    u64 temp_3;
    void *temp_4;

    var_5 = arg1;
    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, s32 **, 8);
    if (temp_2 == NULL) {
        goto block_2;
    }
    var_4 = M2C_FIELD(temp_4, s32 *, 0xC);
    goto block_5;
block_2:
    return 0;
block_4:
    var_3 = 0;
    goto block_23;
block_5:
    var_11 = temp_2;
    var_3_2 = var_4 * 4;
loop_6:
    var_8 = M2C_FIELD(((__typeof__(&var_11[0]))((u8 *)var_11 + var_3_2)), s32 **, 4);
    if (var_8 == NULL) {
        goto block_17;
    }
loop_8:
    temp_2_2 = *var_8;
    var_9 = 0;
    var_7 = var_5;
    var_6 = temp_2_2 + 8;
loop_9:
    temp_2_3 = *var_6;
    temp_3 = *var_7;
    var_9 += 1;
    if (temp_2_3 != temp_3) {
        goto block_14;
    }
    var_7 += 1;
    var_6 += 1;
    if (var_9 < 4) {
        goto loop_9;
    }
    var_6_2 = 0;
block_12:
    var_2 = temp_2_2;
    if (var_6_2 != 0) {
        goto block_15;
    }
block_13:
    return var_2;
block_14:
    var_6_2 = (temp_3 >= temp_2_3) ? -1 : 1;
    goto block_12;
block_15:
    if (var_6_2 > 0) {
        goto block_17;
    }
    var_11 = var_8;
    var_8 = M2C_FIELD(((__typeof__(&var_8[0]))((u8 *)var_8 + var_3_2)), s32 **, 4);
    if (var_8 != NULL) {
        goto loop_8;
    }
block_17:
    var_4 -= 1;
    var_3_2 = var_4 * 4;
    if (var_4 >= 0) {
        goto loop_6;
    }
    var_6_3 = 0;
    if (var_8 == NULL) {
        goto block_24;
    }
    temp_2_4 = *var_8;
    var_4_2 = temp_2_4 + 8;
loop_20:
    var_6_3 += 1;
    if (*var_4_2 != *var_5) {
        goto block_4;
    }
    var_5 += 1;
    var_4_2 += 1;
    if (var_6_3 < 4) {
        goto loop_20;
    }
    var_3 = 1;
block_23:
    var_2 = temp_2_4;
    if (var_3 != 0) {
        goto block_13;
    }
block_24:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF5F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code__004DF700 {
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
extern "C" s32 func_004D34D4__004DF700(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058E6C8__004DF700() __asm__("func_0058E6C8");

extern "C" u64 * func_004DF700(int param_1,int param_2) {
  bool bVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  int iVar5;
  u32 uVar6;
  int *piVar7;
  int iVar8;
  u64 *puVar9;
  int *piVar10;
  u64 *puVar11;
  int iVar12;
  u64 *puVar13;
  int *piVar14;
  u32 *puVar15;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_70)[16] = *(int (*)[16])(_frame + 0x0);
  
  puVar15 = (u32 *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    *(u32 *)(param_1 + 0x10) = 0;
    uVar2 = func_004D34D4__004DF700(0x44,4,0);
    *(u32 *)(param_1 + 0xc) = uVar2;
    iVar8 = 0;
    do {
      iVar5 = iVar8 * 4;
      iVar8 = iVar8 + 1;
      *(u32 *)(*(int *)(param_1 + 0xc) + iVar5 + 4) = 0;
    } while (iVar8 < 0x10);
  }
  piVar4 = *(int **)(param_1 + 0xc);
  puVar13 = (u64 *)(param_2 + 8);
  iVar8 = *(int *)(param_1 + 0x10);
  do {
    iVar5 = iVar8 + -1;
    piVar10 = piVar4;
    do {
      piVar4 = piVar10;
      piVar10 = (int *)piVar4[iVar8 + 1];
      iVar12 = 0;
      if (piVar10 == (int *)0x0) break;
      puVar9 = (u64 *)*piVar10;
      puVar11 = puVar13;
      do {
        puVar9 = puVar9 + 1;
        iVar12 = iVar12 + 1;
        if (*puVar9 != *puVar11) {
          iVar12 = 1;
          if (*puVar9 <= *puVar11) {
            iVar12 = -1;
          }
          goto LAB_004df7c0;
        }
        puVar11 = puVar11 + 1;
      } while (iVar12 < 4);
      iVar12 = 0;
LAB_004df7c0:;
    } while (iVar12 < 0);
    aiStack_70[iVar8] = (int)piVar4;
    iVar8 = iVar5;
  } while (-1 < iVar5);
  if (piVar10 != (int *)0x0) {
    iVar8 = 0;
    puVar9 = (u64 *)*piVar10;
    do {
      puVar9 = puVar9 + 1;
      iVar8 = iVar8 + 1;
      if (*puVar9 != *puVar13) {
        bVar1 = false;
        goto LAB_004df830;
      }
      puVar13 = puVar13 + 1;
    } while (iVar8 < 4);
    bVar1 = true;
LAB_004df830:
    if (bVar1) {
      return (u64 *)*piVar10;
    }
  }
  iVar8 = 0;
  uVar6 = *puVar15;
  while( true ) {
    iVar5 = *(int *)(param_1 + 8) + -1;
    *puVar15 = (int)uVar6 >> 2;
    *(int *)(param_1 + 8) = iVar5;
    if ((uVar6 & 3) == 0) {
      iVar8 = iVar8 + 1;
    }
    if (iVar5 == 0) {
      uVar3 = func_0058E6C8__004DF700();
      *(u32 *)(param_1 + 8) = 7;
      *puVar15 = uVar3;
    }
    if ((uVar6 & 3) != 0) break;
    uVar6 = *puVar15;
  }
  iVar5 = 0xf;
  if (iVar8 < 0x10) {
    iVar5 = iVar8;
  }
  iVar8 = *(int *)(param_1 + 0x10) + 1;
  if (*(int *)(param_1 + 0x10) < iVar5) {
    *(int *)(param_1 + 0x10) = iVar8;
    aiStack_70[iVar8] = *(int *)(param_1 + 0xc);
    iVar5 = iVar8;
  }
  piVar4 = (int *)func_004D34D4__004DF700(iVar5 * 4 + 8,4,0);
  piVar10 = aiStack_70 + iVar5;
  *piVar4 = param_2;
  piVar14 = piVar4 + iVar5 + 1;
  do {
    iVar8 = *piVar10;
    iVar12 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    piVar10 = piVar10 + -1;
    piVar7 = (int *)(iVar8 + 4 + iVar12);
    *piVar14 = *piVar7;
    *piVar7 = (int)piVar4;
    piVar14 = piVar14 + -1;
  } while (-1 < iVar5);
  return (u64 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF700);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_004D3514__004DF93C(void *) __asm__("func_004D3514");

extern "C" s32 func_004DF93C(u8 *self, u8 *key) {
    struct Node {
        u8 *key;
        Node *next[16];
    };
    Node *head = *(Node **)(self + 0xC);
    if (!head) return 0;

    Node *before[16];
    Node *cursor = head;
    Node *candidate = 0;
    s32 top = *(s32 *)(self + 0x10);
    s32 level = top;
    do {                       /* the game goes through once before it looks at the level */
        while ((candidate = cursor->next[level]) != 0) {
            const u64 *a = (const u64 *)(candidate->key + 8);
            const u64 *b = (const u64 *)(key + 8);
            int word = 0;
            while (word < 4 && a[word] == b[word]) ++word;
            if (word == 4 || a[word] > b[word]) break;
            cursor = candidate;
        }
        before[level] = cursor;
    } while (--level >= 0);
    // Ordering uses the key bytes, but removal requires the original key pointer.
    if (!candidate || candidate->key != key) return 0;
    for (s32 i = 0; i <= top && before[i]->next[i] == candidate; ++i)
        before[i]->next[i] = candidate->next[i];
    func_004D3514__004DF93C(candidate);

    head = *(Node **)(self + 0xC);
    while (top > 0 && !head->next[top]) --top;
    *(s32 *)(self + 0x10) = top;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DF93C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 105/105 seeds, cover 0.97 */
extern "C" s32 func_004DFB38(s32 arg0, u64 *arg1) {
    s32 *temp_2;
    s32 *var_11;
    s32 *var_8;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_9;
    s64 *var_4_2;
    u64 *var_5;
    u64 *var_6;
    u64 *var_7;
    u64 temp_2_3;
    u64 temp_3;
    void *temp_4;

    var_5 = arg1;
    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, s32 **, 8);
    if (temp_2 == NULL) {
        goto block_2;
    }
    var_4 = M2C_FIELD(temp_4, s32 *, 0xC);
    goto block_5;
block_2:
    return 0;
block_4:
    var_3 = 0;
    goto block_23;
block_5:
    var_11 = temp_2;
    var_3_2 = var_4 * 4;
loop_6:
    var_8 = M2C_FIELD(((u8 *)var_11 + var_3_2), s32 **, 4);
    if (var_8 == NULL) {
        goto block_17;
    }
loop_8:
    temp_2_2 = *var_8;
    var_9 = 0;
    var_7 = var_5;
    var_6 = temp_2_2 + 0x10;
loop_9:
    temp_2_3 = *var_6;
    temp_3 = *var_7;
    var_9 += 1;
    if (temp_2_3 != temp_3) {
        goto block_14;
    }
    var_7 += 1;
    var_6 += 1;
    if (var_9 < 4) {
        goto loop_9;
    }
    var_6_2 = 0;
block_12:
    var_2 = temp_2_2;
    if (var_6_2 != 0) {
        goto block_15;
    }
block_13:
    return var_2;
block_14:
    var_6_2 = (temp_3 >= temp_2_3) ? -1 : 1;
    goto block_12;
block_15:
    if (var_6_2 > 0) {
        goto block_17;
    }
    var_11 = var_8;
    var_8 = M2C_FIELD(((u8 *)var_8 + var_3_2), s32 **, 4);
    if (var_8 != NULL) {
        goto loop_8;
    }
block_17:
    var_4 -= 1;
    var_3_2 = var_4 * 4;
    if (var_4 >= 0) {
        goto loop_6;
    }
    var_6_3 = 0;
    if (var_8 == NULL) {
        goto block_24;
    }
    temp_2_4 = *var_8;
    var_4_2 = temp_2_4 + 0x10;
loop_20:
    var_6_3 += 1;
    if (*var_4_2 != *var_5) {
        goto block_4;
    }
    var_5 += 1;
    var_4_2 += 1;
    if (var_6_3 < 4) {
        goto loop_20;
    }
    var_3 = 1;
block_23:
    var_2 = temp_2_4;
    if (var_3 != 0) {
        goto block_13;
    }
block_24:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFB38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code__004DFC44 {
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
extern "C" s32 func_004D34D4__004DFC44(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058E6C8__004DFC44() __asm__("func_0058E6C8");

extern "C" int func_004DFC44(int param_1,int param_2) {
  bool bVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  int iVar5;
  u32 uVar6;
  int *piVar7;
  u64 *puVar8;
  int iVar9;
  u64 *puVar10;
  int *piVar11;
  int iVar12;
  u64 *puVar13;
  int *piVar14;
  u32 *puVar15;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_70)[16] = *(int (*)[16])(_frame + 0x0);
  
  puVar15 = (u32 *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    *(u32 *)(param_1 + 0x10) = 0;
    uVar2 = func_004D34D4__004DFC44(0x44,4,0);
    *(u32 *)(param_1 + 0xc) = uVar2;
    iVar9 = 0;
    do {
      iVar5 = iVar9 * 4;
      iVar9 = iVar9 + 1;
      *(u32 *)(*(int *)(param_1 + 0xc) + iVar5 + 4) = 0;
    } while (iVar9 < 0x10);
  }
  piVar4 = *(int **)(param_1 + 0xc);
  puVar13 = (u64 *)(param_2 + 0x10);
  iVar9 = *(int *)(param_1 + 0x10);
  do {
    iVar5 = iVar9 + -1;
    piVar11 = piVar4;
    do {
      piVar4 = piVar11;
      piVar11 = (int *)piVar4[iVar9 + 1];
      iVar12 = 0;
      if (piVar11 == (int *)0x0) break;
      puVar10 = (u64 *)(*piVar11 + 0x10);
      puVar8 = puVar13;
      do {
        iVar12 = iVar12 + 1;
        if (*puVar10 != *puVar8) {
          iVar12 = 1;
          if (*puVar10 <= *puVar8) {
            iVar12 = -1;
          }
          goto LAB_004dfd04;
        }
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar12 < 4);
      iVar12 = 0;
LAB_004dfd04:;
    } while (iVar12 < 0);
    aiStack_70[iVar9] = (int)piVar4;
    iVar9 = iVar5;
  } while (-1 < iVar5);
  if (piVar11 != (int *)0x0) {
    iVar9 = 0;
    puVar8 = (u64 *)(*piVar11 + 0x10);
    do {
      iVar9 = iVar9 + 1;
      if (*puVar8 != *puVar13) {
        bVar1 = false;
        goto LAB_004dfd74;
      }
      puVar13 = puVar13 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar9 < 4);
    bVar1 = true;
LAB_004dfd74:
    if (bVar1) {
      return *piVar11;
    }
  }
  iVar9 = 0;
  uVar6 = *puVar15;
  while( true ) {
    iVar5 = *(int *)(param_1 + 8) + -1;
    *puVar15 = (int)uVar6 >> 2;
    *(int *)(param_1 + 8) = iVar5;
    if ((uVar6 & 3) == 0) {
      iVar9 = iVar9 + 1;
    }
    if (iVar5 == 0) {
      uVar3 = func_0058E6C8__004DFC44();
      *(u32 *)(param_1 + 8) = 7;
      *puVar15 = uVar3;
    }
    if ((uVar6 & 3) != 0) break;
    uVar6 = *puVar15;
  }
  iVar5 = 0xf;
  if (iVar9 < 0x10) {
    iVar5 = iVar9;
  }
  iVar9 = *(int *)(param_1 + 0x10) + 1;
  if (*(int *)(param_1 + 0x10) < iVar5) {
    *(int *)(param_1 + 0x10) = iVar9;
    aiStack_70[iVar9] = *(int *)(param_1 + 0xc);
    iVar5 = iVar9;
  }
  piVar4 = (int *)func_004D34D4__004DFC44(iVar5 * 4 + 8,4,0);
  piVar11 = aiStack_70 + iVar5;
  *piVar4 = param_2;
  piVar14 = piVar4 + iVar5 + 1;
  do {
    iVar9 = *piVar11;
    iVar12 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    piVar11 = piVar11 + -1;
    piVar7 = (int *)(iVar9 + 4 + iVar12);
    *piVar14 = *piVar7;
    *piVar7 = (int)piVar4;
    piVar14 = piVar14 + -1;
  } while (-1 < iVar5);
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFC44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 164/164 seeds, cover 0.87; arm 24/24 states, cover 0.50 */
extern "C" void func_004D3514__004DFE80(void *) __asm__("func_004D3514");

extern "C" s32 func_004DFE80(u8 *a0, u8 *a1) {
    u8 *sl = a0 + 4;
    u8 *cur = *(u8 **)(sl + 8);
    if (cur == 0) {
        return 0;
    }
    s32 max_lvl = *(s32 *)(sl + 0xC);
    u8 *update[16];
    u8 *next = 0;
    for (s32 lvl = max_lvl; lvl >= 0; lvl--) {
        for (;;) {
            next = *(u8 **)(cur + 4 + lvl * 4);
            if (next == 0) {
                break;
            }
            u64 *k1 = (u64 *)(*(u8 **)next + 0x10);
            u64 *k2 = (u64 *)(a1 + 0x10);
            s32 cmp = 0;
            for (s32 j = 0; j < 4; j++) {
                if (k1[j] != k2[j]) {
                    cmp = (k2[j] < k1[j]) ? 1 : -1;
                    break;
                }
            }
            if (cmp >= 0) {
                break;
            }
            cur = next;
        }
        update[lvl] = cur;
    }
    if (next == 0 || *(u8 **)next != a1) {
        return 0;
    }
    for (s32 lvl = 0; lvl <= max_lvl; lvl++) {
        if (*(u8 **)(update[lvl] + 4 + lvl * 4) != next) {
            break;
        }
        *(u8 **)(update[lvl] + 4 + lvl * 4) = *(u8 **)(next + 4 + lvl * 4);
    }
    func_004D3514__004DFE80(next);
    u8 *head = *(u8 **)(sl + 8);
    if (*(u8 **)(head + 4 + max_lvl * 4) == 0) {
        while (max_lvl > 0) {
            max_lvl--;
            if (*(u8 **)(head + 4 + max_lvl * 4) != 0) {
                break;
            }
        }
    }
    *(s32 *)(sl + 0xC) = max_lvl;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004DF204", func_004DFE80);
#endif
