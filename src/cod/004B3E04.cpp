#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B3E04(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B3E04(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B3E04(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B3E04(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672A10__004B3E04 __asm__("D_00672A10");
static inline void name_init__004B3E04(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B3E04(*p) ? func_0058B948__004B3E04(*p) : *p);
        p++;
    }
    func_0058C688__004B3E04(str, s, 0x1B);
    func_0058F980__004B3E04(str);
}
extern "C" u32 *func_004B3E04(u32 *arg0) {
    name_init__004B3E04(arg0, &D_00672A10__004B3E04);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 1.00 */
/* ghidra */
struct code__004B3EE8 {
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
extern "C" u32 * D_00612008__004B3EE8 __asm__("D_00612008");
extern "C" int D_00611FFC__004B3EE8 __asm__("D_00611FFC");
extern "C" u8 D_00672F48__004B3EE8 __asm__("D_00672F48");
extern "C" s32 func_0051A720__004B3EE8(s32) __asm__("func_0051A720");

extern "C" void func_004B3EE8(s32 param_1,u32 param_2,u32 param_3,u32 param_4) {
  int iVar1;
  u32 *puVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  puVar2 = (u32 *)((int)D_00612008__004B3EE8 + 0xfU & 0xfffffff0);
  D_00612008__004B3EE8 = puVar2 + 5;
  if (puVar2 != (u32 *)0x0) {
    puVar2[2] = param_2;
    puVar2[3] = param_3;
    puVar2[4] = param_4;
    puVar2[1] = &D_00672F48__004B3EE8;
  }
  (**(code__004B3EE8 **)(puVar2[1] + 0x14))((int)puVar2 + (int)*(short *)(puVar2[1] + 0x10),aiStack_30);
  if (*(int *)(D_00611FFC__004B3EE8 + 0x358) != 0) {
    func_0051A720__004B3EE8(0);
  }
  iVar1 = D_00611FFC__004B3EE8;
  if (aiStack_30[0] == 1) {
    *puVar2 = *(u32 *)(D_00611FFC__004B3EE8 + 0x2f4);
    *(u32 **)(iVar1 + 0x2f4) = puVar2;
    *(int *)(iVar1 + 0x2fc) = *(int *)(iVar1 + 0x2fc) + 1;
  }
  else if (aiStack_30[0] == 0) {
    *puVar2 = *(u32 *)(D_00611FFC__004B3EE8 + 0x2f0);
    *(u32 **)(iVar1 + 0x2f0) = puVar2;
    *(int *)(iVar1 + 0x2f8) = *(int *)(iVar1 + 0x2f8) + 1;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B3E04", func_004B3EE8);
#endif

extern "C" void func_004B3FCC(void) {
}

extern "C" void func_004B3FD4(void) {
}

extern "C" void func_004B3FDC(void) {
}

extern "C" M2C_UNK func_003C7EF0__004B3FE4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B3FE4 __asm__("D_006744A0");

extern "C" void func_004B3FE4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B3FE4;
    if (temp_5 != 0) {
        func_003C7EF0__004B3FE4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B4014(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B4014 __asm__("D_006744C8");

extern "C" void func_004B4014(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B4014;
    if (temp_5 != 0) {
        func_003C7EF0__004B4014(arg0, temp_5);
    }
}
