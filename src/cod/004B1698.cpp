#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B1698(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B1698(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B1698(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B1698(s8 *) __asm__("func_0058F980");
extern "C" s8 D_006725B0__004B1698 __asm__("D_006725B0");
static inline void name_init__004B1698(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B1698(*p) ? func_0058B948__004B1698(*p) : *p);
        p++;
    }
    func_0058C688__004B1698(str, s, 0x1B);
    func_0058F980__004B1698(str);
}
extern "C" u32 *func_004B1698(u32 *arg0) {
    name_init__004B1698(arg0, &D_006725B0__004B1698);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 143/143 seeds, cover 0.82 */
/* ghidra */
struct code_004B177C {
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
extern "C" int D_005E20C0__004B177C __asm__("D_005E20C0");
extern "C" float D_006741A0__004B177C __asm__("D_006741A0");
extern "C" u32 * D_00612008__004B177C __asm__("D_00612008");
extern "C" int D_00611FFC__004B177C __asm__("D_00611FFC");
extern "C" u8 D_006737C8__004B177C __asm__("D_006737C8");
extern "C" s32 func_0051A720__004B177C(s32) __asm__("func_0051A720");

extern "C" void func_004B177C(s32 param_1,u32 param_2,u32 param_3,u32 param_4) {
  bool bVar1;
  int iVar2;
  u32 *puVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  bVar1 = false;
  if ((*(char *)(*(int *)(D_005E20C0__004B177C + 0x50) + 0x4ff9) != '\0') ||
     (*(char *)(*(int *)(D_005E20C0__004B177C + 0x50) + 0x4ff8) != '\0')) {
    bVar1 = true;
  }
  if ((!bVar1) ||
     ((*(char *)(*(int *)(D_005E20C0__004B177C + 0x50) + 0x4ff8) != '\0' &&
      (*(float *)(*(int *)(D_005E20C0__004B177C + 0x50) + 0x4eec) != D_006741A0__004B177C)))) {
    puVar3 = (u32 *)((int)D_00612008__004B177C + 0xfU & 0xfffffff0);
    D_00612008__004B177C = puVar3 + 5;
    if (puVar3 != (u32 *)0x0) {
      puVar3[2] = param_2;
      puVar3[3] = param_3;
      puVar3[4] = param_4;
      puVar3[1] = &D_006737C8__004B177C;
    }
    (**(code_004B177C **)(puVar3[1] + 0x14))((int)puVar3 + (int)*(short *)(puVar3[1] + 0x10),aiStack_30);
    if (*(int *)(D_00611FFC__004B177C + 0x358) != 0) {
      func_0051A720__004B177C(0);
    }
    iVar2 = D_00611FFC__004B177C;
    if (aiStack_30[0] == 1) {
      *puVar3 = *(u32 *)(D_00611FFC__004B177C + 0x2f4);
      *(u32 **)(iVar2 + 0x2f4) = puVar3;
      *(int *)(iVar2 + 0x2fc) = *(int *)(iVar2 + 0x2fc) + 1;
    }
    else if (aiStack_30[0] == 0) {
      *puVar3 = *(u32 *)(D_00611FFC__004B177C + 0x2f0);
      *(u32 **)(iVar2 + 0x2f0) = puVar3;
      *(int *)(iVar2 + 0x2f8) = *(int *)(iVar2 + 0x2f8) + 1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B1698", func_004B177C);
#endif

extern "C" void func_004B18C8(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_2_2 + arg2);
    }
}

extern "C" s32 func_0051473C(s32);

extern "C" void func_004B18F0(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x24) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x20));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B1928(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x24));
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B1960(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B1960 __asm__("D_006744A0");

extern "C" void func_004B1960(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B1960;
    if (temp_5 != 0) {
        func_003C7EF0__004B1960(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B1990(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B1990 __asm__("D_006744C8");

extern "C" void func_004B1990(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B1990;
    if (temp_5 != 0) {
        func_003C7EF0__004B1990(arg0, temp_5);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/004B1698", D_006741A0);
