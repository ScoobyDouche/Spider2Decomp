#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B4970(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B4970(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B4970(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B4970(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672A70__004B4970 __asm__("D_00672A70");
static inline void name_init__004B4970(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B4970(*p) ? func_0058B948__004B4970(*p) : *p);
        p++;
    }
    func_0058C688__004B4970(str, s, 0x1B);
    func_0058F980__004B4970(str);
}
extern "C" u32 *func_004B4970(u32 *arg0) {
    name_init__004B4970(arg0, &D_00672A70__004B4970);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 1.00 */
/* ghidra */
struct code__004B4A54 {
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
extern "C" u32 * D_00612008__004B4A54 __asm__("D_00612008");
extern "C" int D_00611FFC__004B4A54 __asm__("D_00611FFC");
extern "C" u8 D_00672D08__004B4A54 __asm__("D_00672D08");
extern "C" s32 func_0051A720__004B4A54(s32) __asm__("func_0051A720");

extern "C" void func_004B4A54(s32 param_1,u32 param_2,u32 param_3,u32 param_4) {
  int iVar1;
  u32 *puVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  puVar2 = (u32 *)((int)D_00612008__004B4A54 + 0xfU & 0xfffffff0);
  D_00612008__004B4A54 = puVar2 + 5;
  if (puVar2 != (u32 *)0x0) {
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    puVar2[1] = &D_00672D08__004B4A54;
  }
  (**(code__004B4A54 **)(puVar2[1] + 0x14))((int)puVar2 + (int)*(short *)(puVar2[1] + 0x10),aiStack_30);
  if (*(int *)(D_00611FFC__004B4A54 + 0x358) != 0) {
    func_0051A720__004B4A54(0);
  }
  iVar1 = D_00611FFC__004B4A54;
  if (aiStack_30[0] == 1) {
    *puVar2 = *(u32 *)(D_00611FFC__004B4A54 + 0x2f4);
    *(u32 **)(iVar1 + 0x2f4) = puVar2;
    *(int *)(iVar1 + 0x2fc) = *(int *)(iVar1 + 0x2fc) + 1;
  }
  else if (aiStack_30[0] == 0) {
    *puVar2 = *(u32 *)(D_00611FFC__004B4A54 + 0x2f0);
    *(u32 **)(iVar1 + 0x2f0) = puVar2;
    *(int *)(iVar1 + 0x2f8) = *(int *)(iVar1 + 0x2f8) + 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B4970", func_004B4A54);
#endif

extern "C" void func_004B4B38(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x2C);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (temp_2_2 + arg2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void * func_0051473C__004B4B60(s32) __asm__("func_0051473C");

extern "C" void func_004B4B60(s32 param_1,int param_2) {
  char *pcVar1;
  bool bVar2;
  u32 uVar3;
  int iVar4;
  
  uVar3 = func_0051473C__004B4B60(*(u32 *)(param_2 + 0x18));
  *(u32 *)(param_2 + 0x1c) = uVar3;
  uVar3 = func_0051473C__004B4B60(*(u32 *)(param_2 + 0x2c));
  pcVar1 = *(char **)(param_2 + 0x1c);
  *(u32 *)(param_2 + 0x30) = uVar3;
  if (*pcVar1 == '\r') {
    iVar4 = *(int *)(**(int **)(pcVar1 + 0x6c) + 0xa0);
  }
  else {
    iVar4 = *(int *)(pcVar1 + 0xa0);
  }
  bVar2 = false;
  if (iVar4 != 0) {
    bVar2 = (*(u32 *)(iVar4 + 8) & 4) != 0;
  }
  if (bVar2) {
    uVar3 = *(u32 *)(param_2 + 0x28);
    *(u32 *)(param_2 + 0x28) = *(u32 *)(param_2 + 0x24);
    *(u32 *)(param_2 + 0x24) = uVar3;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B4970", func_004B4B60);
#endif

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B4BE4(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x30));
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
}
