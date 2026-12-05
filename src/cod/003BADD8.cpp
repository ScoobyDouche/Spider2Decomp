#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK D_0065A158;
extern "C" M2C_UNK D_0065AAE0;
extern "C" M2C_UNK D_0065AAE8;
extern "C" M2C_UNK D_0065AAF8;

extern "C" M2C_UNK *func_003BADD8(s32 arg0) {
    if (arg0 == 1) {
        goto block_10;
    }
    if (arg0 < 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (arg0 == 0) {
        goto block_9;
    }
    return NULL;
block_6:
    if (arg0 == 2) {
        goto block_11;
    }
    if (arg0 == 3) {
        goto block_12;
    }
    return NULL;
block_9:
    return &D_0065A158;
block_10:
    return &D_0065AAE0;
block_11:
    return &D_0065AAE8;
block_12:
    return &D_0065AAF8;
}

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 1.00 */
/* ghidra */
struct code_003BAE3C {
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
extern "C" u8 D_005F242F__003BAE3C __asm__("D_005F242F");
extern "C" u8 D_005F2430__003BAE3C __asm__("D_005F2430");
extern "C" s32 func_0058C1C0__003BAE3C(s32) __asm__("func_0058C1C0");

extern "C" u8 * func_003BAE3C() {
  int iVar1;
  int iVar2;
  
  iVar1 = func_0058C1C0__003BAE3C(((s32)&D_005F2430__003BAE3C));
  iVar2 = iVar1 + -1;
  if ((0 < iVar2) && ((&D_005F242F__003BAE3C)[iVar1] != '\\')) {
    for (iVar2 = iVar1 + -2; (0 < iVar2 && ((&D_005F2430__003BAE3C)[iVar2] != '\\')); iVar2 = iVar2 + -1) {
    }
  }
  if ((&D_005F2430__003BAE3C)[iVar2] == '\\') {
    iVar2 = iVar2 + 1;
  }
  return &D_005F2430__003BAE3C + iVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BADD8", func_003BAE3C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003BADD8", func_003BAEC4);
