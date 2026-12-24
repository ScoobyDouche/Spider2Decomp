#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_004D34D4__00520DE4(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_0067AC70__00520DE4 __asm__("D_0067AC70");

extern "C" void *func_00520DE4(s32 arg0) {
    void *temp_2;
    void *temp_16;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__00520DE4(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_SFIELD(temp_2, void **, 4) = temp_16;
    M2C_SFIELD(temp_2, M2C_UNK **, 0) = &D_0067AC70__00520DE4;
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
/* equivalent: eq 106/106 seeds, cover 0.92 */
/* ghidra */
struct code_00520E4C {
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

extern "C" s64 * func_00520E4C(s64 param_1,void *param_2) {
  bool bVar1;
  int iVar2;
  s64 *plVar3;
  u64 *puVar4;
  int iVar5;
  u64 *puVar6;
  u32 *puVar7;
  u32 *puVar8;
  int iVar9;
  u64 *puVar10;
  u32 *puVar11;
  
  puVar11 = *(u32 **)((int)param_1 + 0xc);
  if (puVar11 == (u32 *)0x0) {
    return (s64 *)0x0;
  }
  iVar5 = *(int *)((int)param_1 + 0x10);
  iVar2 = iVar5 << 2;
  do {
    puVar8 = *(u32 **)((int)puVar11 + iVar2 + 4);
    if (puVar8 != (u32 *)0x0) {
      puVar10 = (u64 *)*puVar8;
      puVar7 = puVar8;
      do {
        iVar9 = 0;
        puVar6 = param_2;
        puVar4 = puVar10;
        do {
          iVar9 = iVar9 + 1;
          if (*puVar4 != *puVar6) {
            iVar9 = 1;
            if (*puVar4 <= *puVar6) {
              iVar9 = -1;
            }
            goto LAB_00520ec0;
          }
          puVar6 = puVar6 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar9 < 4);
        iVar9 = 0;
LAB_00520ec0:
        if (iVar9 == 0) {
          return (s64 *)puVar10;
        }
        puVar8 = puVar7;
        if ((0 < iVar9) ||
           (puVar8 = *(u32 **)((int)puVar7 + iVar2 + 4), puVar11 = puVar7,
           puVar8 == (u32 *)0x0)) break;
        puVar10 = (u64 *)*puVar8;
        puVar7 = puVar8;
      } while( true );
    }
    iVar5 = iVar5 + -1;
    iVar2 = iVar5 * 4;
  } while (-1 < iVar5);
  iVar5 = 0;
  if (puVar8 != (u32 *)0x0) {
    plVar3 = (s64 *)*puVar8;
    do {
      iVar5 = iVar5 + 1;
      if (*plVar3 != *(s64 *)param_2) {
        bVar1 = false;
        goto LAB_00520f3c;
      }
      param_2 = (void *)((int)param_2 + 8);
      plVar3 = plVar3 + 1;
    } while (iVar5 < 4);
    bVar1 = true;
LAB_00520f3c:
    if (bVar1) {
      return (s64 *)*puVar8;
    }
  }
  return (s64 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00520DE4", func_00520E4C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 87/87 seeds, cover 0.97 */
/* ghidra */
struct code__00520F50 {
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
extern "C" s32 func_004D34D4__00520F50(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058E6C8__00520F50() __asm__("func_0058E6C8");

extern "C" u64 * func_00520F50(int param_1,u64 *param_2) {
  u32 *puVar1;
  bool bVar2;
  u32 uVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 uVar7;
  int *piVar8;
  int iVar9;
  u64 *puVar10;
  int *piVar11;
  u64 *puVar12;
  int iVar13;
  int *piVar14;
  u32 *puVar15;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_70)[16] = *(int (*)[16])(_frame + 0x0);
  
  puVar15 = (u32 *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    *(u32 *)(param_1 + 0x10) = 0;
    uVar3 = func_004D34D4__00520F50(0x44,4,0);
    *(u32 *)(param_1 + 0xc) = uVar3;
    iVar9 = 0;
    do {
      iVar6 = iVar9 * 4;
      iVar9 = iVar9 + 1;
      *(u32 *)(*(int *)(param_1 + 0xc) + iVar6 + 4) = 0;
    } while (iVar9 < 0x10);
  }
  puVar5 = *(u32 **)(param_1 + 0xc);
  iVar9 = *(int *)(param_1 + 0x10);
  do {
    iVar6 = iVar9 + -1;
    puVar1 = puVar5;
    do {
      puVar5 = puVar1;
      puVar1 = (u32 *)puVar5[iVar9 + 1];
      iVar13 = 0;
      if (puVar1 == (u32 *)0x0) break;
      puVar12 = (u64 *)*puVar1;
      puVar10 = param_2;
      do {
        iVar13 = iVar13 + 1;
        if (*puVar12 != *puVar10) {
          iVar13 = 1;
          if (*puVar12 <= *puVar10) {
            iVar13 = -1;
          }
          goto LAB_00521008;
        }
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      } while (iVar13 < 4);
      iVar13 = 0;
LAB_00521008:;
    } while (iVar13 < 0);
    aiStack_70[iVar9] = (int)puVar5;
    iVar9 = iVar6;
  } while (-1 < iVar6);
  iVar9 = 0;
  if (puVar1 != (u32 *)0x0) {
    puVar12 = param_2;
    puVar10 = (u64 *)*puVar1;
    do {
      iVar9 = iVar9 + 1;
      if (*puVar10 != *puVar12) {
        bVar2 = false;
        goto LAB_00521074;
      }
      puVar12 = puVar12 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar9 < 4);
    bVar2 = true;
LAB_00521074:
    if (bVar2) {
      return (u64 *)*puVar1;
    }
  }
  iVar9 = 0;
  uVar7 = *puVar15;
  while( true ) {
    iVar6 = *(int *)(param_1 + 8) + -1;
    *puVar15 = (int)uVar7 >> 2;
    *(int *)(param_1 + 8) = iVar6;
    if ((uVar7 & 3) == 0) {
      iVar9 = iVar9 + 1;
    }
    if (iVar6 == 0) {
      uVar4 = func_0058E6C8__00520F50();
      *(u32 *)(param_1 + 8) = 7;
      *puVar15 = uVar4;
    }
    if ((uVar7 & 3) != 0) break;
    uVar7 = *puVar15;
  }
  iVar6 = 0xf;
  if (iVar9 < 0x10) {
    iVar6 = iVar9;
  }
  iVar9 = *(int *)(param_1 + 0x10) + 1;
  if (*(int *)(param_1 + 0x10) < iVar6) {
    *(int *)(param_1 + 0x10) = iVar9;
    aiStack_70[iVar9] = *(int *)(param_1 + 0xc);
    iVar6 = iVar9;
  }
  puVar5 = (u32 *)func_004D34D4__00520F50(iVar6 * 4 + 8,4,0);
  piVar11 = aiStack_70 + iVar6;
  *puVar5 = param_2;
  piVar14 = puVar5 + iVar6 + 1;
  do {
    iVar9 = *piVar11;
    iVar13 = iVar6 * 4;
    iVar6 = iVar6 + -1;
    piVar11 = piVar11 + -1;
    piVar8 = (int *)(iVar9 + 4 + iVar13);
    *piVar14 = *piVar8;
    *piVar8 = (int)puVar5;
    piVar14 = piVar14 + -1;
  } while (-1 < iVar6);
  return (u64 *)0x0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00520DE4", func_00520F50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 163/163 seeds, cover 0.87; arm 24/24 states, cover 0.51 */
extern "C" void func_004D3514__00521180(void *) __asm__("func_004D3514");

extern "C" s32 func_00521180(u8 *a0, void *a1) {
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
            u64 *k1 = *(u64 **)next;
            u64 *k2 = (u64 *)a1;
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
    if (next == 0 || *(void **)next != a1) {
        return 0;
    }
    for (s32 lvl = 0; lvl <= max_lvl; lvl++) {
        if (*(u8 **)(update[lvl] + 4 + lvl * 4) != next) {
            break;
        }
        *(u8 **)(update[lvl] + 4 + lvl * 4) = *(u8 **)(next + 4 + lvl * 4);
    }
    func_004D3514__00521180(next);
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
INCLUDE_ASM("asm/nonmatchings/cod/00520DE4", func_00521180);
#endif
