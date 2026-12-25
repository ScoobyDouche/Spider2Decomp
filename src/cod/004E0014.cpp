#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_004D34D4__004E0014(M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_004D34D4");
extern "C" M2C_UNK D_00678370__004E0014 __asm__("D_00678370");

extern "C" void *func_004E0014(s32 arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    temp_2 = func_004D34D4__004E0014(0xC, 4, 0);
    temp_16 = arg0 + 4;
    M2C_FIELD(temp_2, void **, 4) = temp_16;
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_00678370__004E0014;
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
/* equivalent: eq 181/181 seeds, cover 0.99 */
extern "C" s32 func_004E007C(s32 arg0, u64 *arg1) {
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
INCLUDE_ASM("asm/nonmatchings/cod/004E0014", func_004E007C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.97; ARM 24/24 states, cover 1.00 */
/* ghidra */
struct code__004E0188 {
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
extern "C" s32 func_004D34D4__004E0188(s32, s32, s32) __asm__("func_004D34D4");
extern "C" s32 func_0058E6C8__004E0188() __asm__("func_0058E6C8");

extern "C" u64 * func_004E0188(int param_1,int param_2) {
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
    uVar2 = func_004D34D4__004E0188(0x44,4,0);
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
          goto LAB_004e0248;
        }
        puVar11 = puVar11 + 1;
      } while (iVar12 < 4);
      iVar12 = 0;
LAB_004e0248:;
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
        goto LAB_004e02b8;
      }
      puVar13 = puVar13 + 1;
    } while (iVar8 < 4);
    bVar1 = true;
LAB_004e02b8:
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
      uVar3 = func_0058E6C8__004E0188();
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
  piVar4 = (int *)func_004D34D4__004E0188(iVar5 * 4 + 8,4,0);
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
INCLUDE_ASM("asm/nonmatchings/cod/004E0014", func_004E0188);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_004D3514__004E03C4(void *) __asm__("func_004D3514");

extern "C" s32 func_004E03C4(u8 *self, u8 *key) {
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
    for (s32 level = top; level >= 0; --level) {
        while ((candidate = cursor->next[level]) != 0) {
            const u64 *a = (const u64 *)(candidate->key + 8);
            const u64 *b = (const u64 *)(key + 8);
            int word = 0;
            while (word < 4 && a[word] == b[word]) ++word;
            if (word == 4 || a[word] > b[word]) break;
            cursor = candidate;
        }
        before[level] = cursor;
    }
    // Ordering uses the key bytes, but removal requires the original key pointer.
    if (!candidate || candidate->key != key) return 0;
    for (s32 i = 0; i <= top && before[i]->next[i] == candidate; ++i)
        before[i]->next[i] = candidate->next[i];
    func_004D3514__004E03C4(candidate);

    head = *(Node **)(self + 0xC);
    while (top > 0 && !head->next[top]) --top;
    *(s32 *)(self + 0x10) = top;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E0014", func_004E03C4);
#endif
