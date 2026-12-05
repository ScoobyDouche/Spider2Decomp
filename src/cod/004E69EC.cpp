#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E69EC);

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E7D64 {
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

extern "C" void func_004E7D64(s32 param_1,int *param_2,u32 *param_3) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  int iVar7;
  
  piVar1 = (int *)param_2[3];
  piVar2 = (int *)param_2[2];
  *param_3 = *param_3 + 0xf & 0xfffffff0;
  *piVar1 = *piVar1 + 4;
  iVar4 = param_2[1];
  iVar7 = 0;
  if (0 < *(int *)(iVar4 + 0x28)) {
    iVar3 = *param_2;
    while( true ) {
      uVar6 = iVar7 + *(int *)(iVar4 + 0x24);
      uVar5 = uVar6 + 0x1f;
      if (-1 < (int)uVar6) {
        uVar5 = uVar6;
      }
      if ((*(u32 *)(((int)uVar5 >> 5) * 4 + *(int *)(iVar3 + 0x60)) & 1 << (uVar6 & 0x1f)) == 0) {
        iVar4 = *piVar2;
      }
      else {
        *param_3 = *param_3 + 0x20;
        iVar4 = *piVar2;
      }
      iVar7 = iVar7 + 1;
      *piVar2 = iVar4 + 8;
      iVar4 = param_2[1];
      if (*(int *)(iVar4 + 0x28) <= iVar7) break;
      iVar3 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E7D64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.85 */
extern "C" void func_004E7E20(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 *temp_14;
    s32 *temp_4;
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_4_2;
    s32 var_12;
    void *temp_5;
    void *temp_6;

    temp_14 = M2C_FIELD(arg1, s32 **, 8);
    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    *arg3 = (*arg3 + 0xF) & ~0xF;
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_14 = (*temp_14 + 3) & ~3;
    var_12 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_12 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_5 = arg2 + temp_11;
                temp_6 = arg4 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    temp_4_2 = *arg3;
                    M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(temp_4_2, s128 *, 0);
                    M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_4_2, s128 *, 0x10);
                    goto block_7;
                }
                M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(temp_6, s128 *, 0);
                M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_6, s128 *, 0x10);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 0x20;
            }
            var_12 += 1;
            *temp_14 += 8;
        } while (var_12 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E7E20);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E7F70(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 8;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E7F70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E7FE0(s32 arg0, void *arg1) {
    s32 *temp_4;
    s32 *temp_6;
    s32 var_7;

    temp_4 = M2C_FIELD(arg1, s32 **, 0xC);
    temp_6 = M2C_FIELD(arg1, s32 **, 8);
    *temp_4 = ((*temp_4 + 3) & ~3) + 4;
    *temp_6 = (*temp_6 + 3) & ~3;
    var_7 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            var_7 += 1;
            *temp_6 += 8;
        } while (var_7 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E7FE0);
#endif

extern "C" void func_004E8050(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E8098(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E80E0(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_4;
    s32 temp_5;
    s32 var_8;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) <= 0) {
        goto block_2;
    }
loop_1:
    temp_5 = *arg3;
    var_8 += 1;
    temp_4 = *arg2;
    M2C_FIELD(temp_4, s128 *, 0) = (s128) M2C_FIELD(temp_5, s128 *, 0);
    M2C_FIELD(temp_4, s128 *, 0x10) = (s128) M2C_FIELD(temp_5, s128 *, 0x10);
    *arg2 += 0x20;
    *arg3 += 0x20;
    if (var_8 < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto loop_1;
    }
block_2:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E8160 {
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

extern "C" void func_004E8160(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 0x20;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8160);
#endif

extern "C" void func_004E81FC(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
extern "C" void func_004E8244(s32, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 temp_3;
    s32 temp_4;
    s32 var_9;

    *arg2 = (*arg2 + 3) & ~3;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_9 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_4 = var_9 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            if (*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F))) {
                temp_3 = *arg2;
                if (temp_3 != 0) {
                    *(s32 *)temp_3 = (s32) *arg3;
                }
                *arg3 += arg4 << 5;
                *arg2 += 4;
            }
            var_9 += 1;
        } while (var_9 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8244);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
extern "C" void func_004E8318(s32, void *arg1, s32 *arg2, s32 *arg3, s32, s32, s32 arg6, s32 arg7) {
    s32 temp_4;
    s32 temp_8;
    s32 var_5;
    s32 var_6;
    s32 var_8;
    void *temp_4_2;

    *arg3 = (*arg3 + 3) & ~3;
    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) <= 0) {
        goto block_8;
    }
loop_2:
    temp_4 = var_8 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
    if (!(*(s32 *)((((s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_4 & 0x1F)))) {
        goto block_7;
    }
    temp_8 = *arg3;
    var_5 = *arg2;
    if (arg6 <= 0) {
        goto block_6;
    }
    var_6 = arg6;
loop_5:
    temp_4_2 = *(s32 *)temp_8;
    var_6 -= 1;
    M2C_FIELD(var_5, s128 *, 0) = (s128) M2C_FIELD(temp_4_2, s128 *, 0);
    M2C_FIELD(var_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_4_2, s128 *, 0x10);
    var_5 += arg7;
    *(s32 *)temp_8 = (void *) (*(s32 *)temp_8 + 0x20);
    if (var_6 != 0) {
        goto loop_5;
    }
block_6:
    *arg3 += 4;
    *arg2 += 0x20;
block_7:
    var_8 += 1;
    if (var_8 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28)) {
        goto loop_2;
    }
block_8:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8318);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E8414 {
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

extern "C" void func_004E8414(s32 param_1,int *param_2,u32 *param_3,u32 *param_4) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_4 = *param_4 + 0xf & 0xfffffff0;
        *param_3 = *param_3 + 0x20;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8414);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 0.81 */
extern "C" void func_004E84C4(s32, void *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 temp_10;
    s32 temp_11;
    s32 temp_2;
    s32 temp_4;
    s32 var_12;
    void *temp_5;
    void *temp_6;

    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_12 = 0;
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        do {
            temp_10 = var_12 + M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x24);
            temp_11 = *(s32 *)((temp_10 * 4) + arg5);
            temp_2 = temp_10 > -1;
            if (temp_11 >= 0) {
                temp_5 = arg2 + temp_11;
                temp_6 = arg4 + temp_11;
                if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
                    temp_4 = *arg3;
                    M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(temp_4, s128 *, 0);
                    M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_4, s128 *, 0x10);
                    goto block_7;
                }
                M2C_FIELD(temp_5, s128 *, 0) = (s128) M2C_FIELD(temp_6, s128 *, 0);
                M2C_FIELD(temp_5, s128 *, 0x10) = (s128) M2C_FIELD(temp_6, s128 *, 0x10);
            } else if (*(s32 *)((((s32) ((temp_2 != 0) ? temp_10 : (temp_10 + 0x1F)) >> 5) * 4) + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x60)) & (1 << (temp_10 & 0x1F))) {
block_7:
                *arg3 += 0x20;
            }
            var_12 += 1;
        } while (var_12 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E84C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E85D8(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E85D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004E8618(s32 arg0, void *arg1) {
    s32 var_6;

    if (M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28) > 0) {
        var_6 = 1;
        do {
            var_6 += 1;
        } while (var_6 < M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8618);
#endif

extern "C" void func_004E8658(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E86A0(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x20;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}

extern "C" void func_004E86E8(s32, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_4;
    s32 temp_5;
    s32 var_8;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    *arg3 = (*arg3 + 0xF) & ~0xF;
    var_8 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) <= 0) {
        goto block_2;
    }
loop_1:
    temp_5 = *arg3;
    var_8 += 1;
    temp_4 = *arg2;
    M2C_FIELD(temp_4, s128 *, 0) = (s128) M2C_FIELD(temp_5, s128 *, 0);
    M2C_FIELD(temp_4, s128 *, 0x10) = (s128) M2C_FIELD(temp_5, s128 *, 0x10);
    *arg2 += 0x20;
    *arg3 += 0x20;
    if (var_8 < M2C_FIELD(arg1, s32 *, 0x28)) {
        goto loop_1;
    }
block_2:
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__004E8768 {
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

extern "C" void func_004E8768(s32 param_1,int *param_2,u32 *param_3) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  int iVar5;
  
  *param_3 = *param_3 + 0xf & 0xfffffff0;
  iVar2 = param_2[1];
  iVar5 = 0;
  if (0 < *(int *)(iVar2 + 0x28)) {
    iVar1 = *param_2;
    while( true ) {
      uVar4 = iVar5 + *(int *)(iVar2 + 0x24);
      uVar3 = uVar4 + 0x1f;
      if (-1 < (int)uVar4) {
        uVar3 = uVar4;
      }
      if ((*(u32 *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + 0x60)) & 1 << (uVar4 & 0x1f)) == 0) {
        iVar2 = param_2[1];
      }
      else {
        *param_3 = *param_3 + 0x20;
        iVar2 = param_2[1];
      }
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x28) <= iVar5) break;
      iVar1 = *param_2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004E69EC", func_004E8768);
#endif

extern "C" void func_004E8804(s32, void *arg1, s32 *arg2) {
    s32 var_4;

    *arg2 = (*arg2 + 0xF) & ~0xF;
    var_4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0x28) > 0) {
        do {
            var_4 += 1;
            *arg2 += 0x10;
        } while (var_4 < M2C_FIELD(arg1, s32 *, 0x28));
    }
}
