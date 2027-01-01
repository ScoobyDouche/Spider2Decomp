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
  u64 *puVar5;
  int iVar6;
  u64 *puVar7;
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
              puVar5 = (u64 *)(*(u32 **)*puVar2);
              puVar7 = (u64 *)(puVar1);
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

#ifdef NON_MATCHING
/* equivalent: eq 161/161 seeds, cover 0.99 */
extern "C" u64 **func_005203C4(s32 arg0, u64 *arg1) {
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_9;
    u64 ***temp_2;
    u64 ***var_11;
    u64 ***var_8;
    u64 **temp_2_2;
    u64 **temp_2_4;
    u64 **var_2;
    u64 *var_4_2;
    u64 *var_5;
    u64 *var_6;
    u64 *var_7;
    u64 temp_2_3;
    u64 temp_3;
    void *temp_4;

    var_5 = arg1;
    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, u64 ****, 8);
    if (temp_2 == NULL) {
        goto block_2;
    }
    var_4 = M2C_FIELD(temp_4, s32 *, 0xC);
    goto block_5;
block_2:
    return NULL;
block_4:
    var_3 = 0;
    goto block_23;
block_5:
    var_11 = temp_2;
    var_3_2 = var_4 * 4;
loop_6:
    var_8 = M2C_FIELD(((__typeof__(&var_11[0]))((u8 *)var_11 + var_3_2)), u64 ****, 4);
    if (var_8 == NULL) {
        goto block_17;
    }
loop_8:
    temp_2_2 = *var_8;
    var_9 = 0;
    var_7 = var_5;
    var_6 = *temp_2_2;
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
    var_8 = M2C_FIELD(((__typeof__(&var_8[0]))((u8 *)var_8 + var_3_2)), u64 ****, 4);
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
    var_4_2 = *temp_2_4;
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
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_005203C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.99 */
/* ghidra */
struct code__005204D0 {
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
extern "C" s32 func_004D34D4__005204D0(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058E6C8__005204D0() __asm__("func_0058E6C8");

extern "C" u32 * func_005204D0(int param_1,u32 *param_2) {
  bool bVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  int iVar5;
  u32 uVar6;
  u32 *puVar7;
  int iVar8;
  u64 *puVar9;
  u64 *puVar10;
  int *piVar11;
  u64 *puVar12;
  int iVar13;
  u32 *puVar14;
  u32 *puVar15;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_70)[16] = *(int (*)[16])(_frame + 0x0);
  
  puVar15 = (u32 *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    *(u32 *)(param_1 + 0x10) = 0;
    uVar2 = func_004D34D4__005204D0(0x44,4,0);
    *(u32 *)(param_1 + 0xc) = uVar2;
    iVar8 = 0;
    do {
      iVar5 = iVar8 * 4;
      iVar8 = iVar8 + 1;
      *(u32 *)(*(int *)(param_1 + 0xc) + iVar5 + 4) = 0;
    } while (iVar8 < 0x10);
  }
  puVar10 = (u64 *)*param_2;
  puVar4 = *(u32 **)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x10);
  do {
    iVar5 = iVar8 + -1;
    puVar14 = puVar4;
    do {
      puVar4 = puVar14;
      puVar14 = (u32 *)puVar4[iVar8 + 1];
      iVar13 = 0;
      if (puVar14 == (u32 *)0x0) break;
      puVar9 = *(u64 **)*puVar14;
      puVar12 = puVar10;
      do {
        iVar13 = iVar13 + 1;
        if (*puVar9 != *puVar12) {
          iVar13 = 1;
          if (*puVar9 <= *puVar12) {
            iVar13 = -1;
          }
          goto LAB_00520590;
        }
        puVar12 = puVar12 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar13 < 4);
      iVar13 = 0;
LAB_00520590:;
    } while (iVar13 < 0);
    aiStack_70[iVar8] = (int)puVar4;
    iVar8 = iVar5;
  } while (-1 < iVar5);
  if (puVar14 != (u32 *)0x0) {
    iVar8 = 0;
    puVar9 = *(u64 **)*puVar14;
    do {
      iVar8 = iVar8 + 1;
      if (*puVar9 != *puVar10) {
        bVar1 = false;
        goto LAB_00520600;
      }
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 < 4);
    bVar1 = true;
LAB_00520600:
    if (bVar1) {
      return (u32 *)*puVar14;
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
      uVar3 = func_0058E6C8__005204D0();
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
  puVar4 = (u32 *)func_004D34D4__005204D0(iVar5 * 4 + 8,4,0);
  piVar11 = aiStack_70 + iVar5;
  *puVar4 = param_2;
  puVar14 = puVar4 + iVar5 + 1;
  do {
    iVar8 = *piVar11;
    iVar13 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    piVar11 = piVar11 + -1;
    puVar7 = (u32 *)(iVar8 + 4 + iVar13);
    *puVar14 = *puVar7;
    *puVar7 = puVar4;
    puVar14 = puVar14 + -1;
  } while (-1 < iVar5);
  return (u32 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_005204D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 0.97 */
/* ghidra */
struct code_0052070C {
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
extern "C" void func_004D3514__0052070C(s32) __asm__("func_004D3514");

extern "C" s32 func_0052070C(s32 param_1,void *param_2,s32 param_3,void *param_4) {
  u64 *puVar1;
  s32 lVar2;
  int *piVar3;
  int iVar4;
  s32 lVar5;
  int *piVar6;
  u64 *puVar7;
  int iVar8;
  u64 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int aiStack_60 [16];
  
  piVar3 = aiStack_60;
  iVar4 = (int)param_1;
  lVar2 = (s32)*(int *)(iVar4 + 0xc);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    iVar13 = *(int *)(iVar4 + 0x10);
    puVar1 = *(u64 **)param_2;
    iVar8 = iVar13;
    do {
      iVar12 = iVar8 + -1;
      while( true ) {
        piVar10 = *(int **)((int)lVar2 + iVar8 * 4 + 4);
        lVar5 = (s32)(int)piVar10;
        iVar11 = 0;
        if (lVar5 == 0) break;
        puVar7 = *(u64 **)*piVar10;
        puVar9 = puVar1;
        do {
          iVar11 = iVar11 + 1;
          if (*puVar7 != *puVar9) {
            iVar11 = 1;
            if (*puVar7 <= *puVar9) {
              iVar11 = -1;
            }
            goto LAB_0052078c;
          }
          puVar9 = puVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar11 < 4);
        iVar11 = 0;
LAB_0052078c:
        if (-1 < iVar11) break;
        lVar2 = lVar5;
      }
      aiStack_60[iVar8] = (int)lVar2;
      iVar8 = iVar12;
    } while (-1 < iVar12);
    lVar2 = 0;
    if ((lVar5 != 0) && (lVar2 = 0, (void *)*piVar10 == param_2)) {
      iVar8 = 0;
      if ((-1 < iVar13) &&
         (piVar6 = (int *)(aiStack_60[0] + 4), *(int *)(aiStack_60[0] + 4) == lVar5)) {
        iVar11 = 0;
        piVar10 = piVar10 + 1;
        iVar12 = *piVar10;
        while( true ) {
          iVar8 = iVar8 + 1;
          piVar3 = piVar3 + 1;
          *piVar6 = iVar12;
          iVar11 = iVar11 + 4;
          piVar10 = piVar10 + 1;
          if ((iVar13 < iVar8) || (piVar6 = (int *)(*piVar3 + 4 + iVar11), *piVar6 != lVar5)) break;
          iVar12 = *piVar10;
        }
      }
      func_004D3514__0052070C(lVar5);
      if (*(int *)(*(int *)(iVar4 + 0xc) + iVar13 * 4 + 4) == 0) {
        if (0 < iVar13) {
          piVar3 = (int *)(iVar13 * 4 + *(int *)(iVar4 + 0xc));
          do {
            iVar13 = iVar13 + -1;
            if (*piVar3 != 0) break;
            piVar3 = piVar3 + -1;
          } while (0 < iVar13);
        }
        *(int *)(iVar4 + 0x10) = iVar13;
      }
      else {
        *(int *)(iVar4 + 0x10) = iVar13;
      }
      lVar2 = 1;
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_0052070C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 161/161 seeds, cover 0.99 */
extern "C" u64 **func_00520908(s32 arg0, u64 *arg1) {
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    s32 var_6_2;
    s32 var_6_3;
    s32 var_9;
    u64 ***temp_2;
    u64 ***var_11;
    u64 ***var_8;
    u64 **temp_2_2;
    u64 **temp_2_4;
    u64 **var_2;
    u64 *var_4_2;
    u64 *var_5;
    u64 *var_6;
    u64 *var_7;
    u64 temp_2_3;
    u64 temp_3;
    void *temp_4;

    var_5 = arg1;
    temp_4 = arg0 + 4;
    temp_2 = M2C_FIELD(temp_4, u64 ****, 8);
    if (temp_2 == NULL) {
        goto block_2;
    }
    var_4 = M2C_FIELD(temp_4, s32 *, 0xC);
    goto block_5;
block_2:
    return NULL;
block_4:
    var_3 = 0;
    goto block_23;
block_5:
    var_11 = temp_2;
    var_3_2 = var_4 * 4;
loop_6:
    var_8 = M2C_FIELD(((__typeof__(&var_11[0]))((u8 *)var_11 + var_3_2)), u64 ****, 4);
    if (var_8 == NULL) {
        goto block_17;
    }
loop_8:
    temp_2_2 = *var_8;
    var_9 = 0;
    var_7 = var_5;
    var_6 = *temp_2_2;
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
    var_8 = M2C_FIELD(((__typeof__(&var_8[0]))((u8 *)var_8 + var_3_2)), u64 ****, 4);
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
    var_4_2 = *temp_2_4;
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
    return NULL;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520908);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.99 */
/* ghidra */
struct code__00520A14 {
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
extern "C" s32 func_004D34D4__00520A14(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058E6C8__00520A14() __asm__("func_0058E6C8");

extern "C" u32 * func_00520A14(int param_1,u32 *param_2) {
  bool bVar1;
  u32 uVar2;
  u32 uVar3;
  u32 *puVar4;
  int iVar5;
  u32 uVar6;
  u32 *puVar7;
  int iVar8;
  u64 *puVar9;
  u64 *puVar10;
  int *piVar11;
  u64 *puVar12;
  int iVar13;
  u32 *puVar14;
  u32 *puVar15;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_70)[16] = *(int (*)[16])(_frame + 0x0);
  
  puVar15 = (u32 *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    *(u32 *)(param_1 + 0x10) = 0;
    uVar2 = func_004D34D4__00520A14(0x44,4,0);
    *(u32 *)(param_1 + 0xc) = uVar2;
    iVar8 = 0;
    do {
      iVar5 = iVar8 * 4;
      iVar8 = iVar8 + 1;
      *(u32 *)(*(int *)(param_1 + 0xc) + iVar5 + 4) = 0;
    } while (iVar8 < 0x10);
  }
  puVar10 = (u64 *)*param_2;
  puVar4 = *(u32 **)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x10);
  do {
    iVar5 = iVar8 + -1;
    puVar14 = puVar4;
    do {
      puVar4 = puVar14;
      puVar14 = (u32 *)puVar4[iVar8 + 1];
      iVar13 = 0;
      if (puVar14 == (u32 *)0x0) break;
      puVar9 = *(u64 **)*puVar14;
      puVar12 = puVar10;
      do {
        iVar13 = iVar13 + 1;
        if (*puVar9 != *puVar12) {
          iVar13 = 1;
          if (*puVar9 <= *puVar12) {
            iVar13 = -1;
          }
          goto LAB_00520ad4;
        }
        puVar12 = puVar12 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar13 < 4);
      iVar13 = 0;
LAB_00520ad4:;
    } while (iVar13 < 0);
    aiStack_70[iVar8] = (int)puVar4;
    iVar8 = iVar5;
  } while (-1 < iVar5);
  if (puVar14 != (u32 *)0x0) {
    iVar8 = 0;
    puVar9 = *(u64 **)*puVar14;
    do {
      iVar8 = iVar8 + 1;
      if (*puVar9 != *puVar10) {
        bVar1 = false;
        goto LAB_00520b44;
      }
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 < 4);
    bVar1 = true;
LAB_00520b44:
    if (bVar1) {
      return (u32 *)*puVar14;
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
      uVar3 = func_0058E6C8__00520A14();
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
  puVar4 = (u32 *)func_004D34D4__00520A14(iVar5 * 4 + 8,4,0);
  piVar11 = aiStack_70 + iVar5;
  *puVar4 = param_2;
  puVar14 = puVar4 + iVar5 + 1;
  do {
    iVar8 = *piVar11;
    iVar13 = iVar5 * 4;
    iVar5 = iVar5 + -1;
    piVar11 = piVar11 + -1;
    puVar7 = (u32 *)(iVar8 + 4 + iVar13);
    *puVar14 = *puVar7;
    *puVar7 = puVar4;
    puVar14 = puVar14 + -1;
  } while (-1 < iVar5);
  return (u32 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520A14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 0.97 */
/* ghidra */
struct code_00520C50 {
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
extern "C" void func_004D3514__00520C50(s32) __asm__("func_004D3514");

extern "C" s32 func_00520C50(s32 param_1,void *param_2,s32 param_3,void *param_4) {
  u64 *puVar1;
  s32 lVar2;
  int *piVar3;
  int iVar4;
  s32 lVar5;
  int *piVar6;
  u64 *puVar7;
  int iVar8;
  u64 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int aiStack_60 [16];
  
  piVar3 = aiStack_60;
  iVar4 = (int)param_1;
  lVar2 = (s32)*(int *)(iVar4 + 0xc);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    iVar13 = *(int *)(iVar4 + 0x10);
    puVar1 = *(u64 **)param_2;
    iVar8 = iVar13;
    do {
      iVar12 = iVar8 + -1;
      while( true ) {
        piVar10 = *(int **)((int)lVar2 + iVar8 * 4 + 4);
        lVar5 = (s32)(int)piVar10;
        iVar11 = 0;
        if (lVar5 == 0) break;
        puVar7 = *(u64 **)*piVar10;
        puVar9 = puVar1;
        do {
          iVar11 = iVar11 + 1;
          if (*puVar7 != *puVar9) {
            iVar11 = 1;
            if (*puVar7 <= *puVar9) {
              iVar11 = -1;
            }
            goto LAB_00520cd0;
          }
          puVar9 = puVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar11 < 4);
        iVar11 = 0;
LAB_00520cd0:
        if (-1 < iVar11) break;
        lVar2 = lVar5;
      }
      aiStack_60[iVar8] = (int)lVar2;
      iVar8 = iVar12;
    } while (-1 < iVar12);
    lVar2 = 0;
    if ((lVar5 != 0) && (lVar2 = 0, (void *)*piVar10 == param_2)) {
      iVar8 = 0;
      if ((-1 < iVar13) &&
         (piVar6 = (int *)(aiStack_60[0] + 4), *(int *)(aiStack_60[0] + 4) == lVar5)) {
        iVar11 = 0;
        piVar10 = piVar10 + 1;
        iVar12 = *piVar10;
        while( true ) {
          iVar8 = iVar8 + 1;
          piVar3 = piVar3 + 1;
          *piVar6 = iVar12;
          iVar11 = iVar11 + 4;
          piVar10 = piVar10 + 1;
          if ((iVar13 < iVar8) || (piVar6 = (int *)(*piVar3 + 4 + iVar11), *piVar6 != lVar5)) break;
          iVar12 = *piVar10;
        }
      }
      func_004D3514__00520C50(lVar5);
      if (*(int *)(*(int *)(iVar4 + 0xc) + iVar13 * 4 + 4) == 0) {
        if (0 < iVar13) {
          piVar3 = (int *)(iVar13 * 4 + *(int *)(iVar4 + 0xc));
          do {
            iVar13 = iVar13 + -1;
            if (*piVar3 != 0) break;
            piVar3 = piVar3 + -1;
          } while (0 < iVar13);
        }
        *(int *)(iVar4 + 0x10) = iVar13;
      }
      else {
        *(int *)(iVar4 + 0x10) = iVar13;
      }
      lVar2 = 1;
    }
  }
  return lVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005201CC", func_00520C50);
#endif
