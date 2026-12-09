#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00494C48", func_00494C48);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00495050 {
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
extern "C" u32 * D_00612008__00495050 __asm__("D_00612008");
extern "C" u32 * D_00609288__00495050 __asm__("D_00609288");
extern "C" void func_0051A0E8__00495050(s32, s32, s32) __asm__("func_0051A0E8");

extern "C" void func_00494C48__p00495050() __asm__("func_00494C48");
extern "C" void func_00495050(s64 param_1) {
  u32 *puVar1;
  u32 *puVar2;
  u64 uVar3;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  
  uStack_30 = 0;
  uStack_2c = 0;
  uVar3 = (s64)((int)D_00612008__00495050 + 0xf) & 0xfffffffffffffff0;
  D_00609288__00495050 = (u32 *)uVar3;
  D_00612008__00495050 = D_00609288__00495050 + 2;
  func_0051A0E8__00495050(((s32)func_00494C48__p00495050),uVar3,(s64)(int)&uStack_30);
  puVar2 = D_00612008__00495050;
  puVar1 = D_00609288__00495050;
  *D_00609288__00495050 = 0;
  puVar1[1] = puVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00494C48", func_00495050);
#endif

/* ghidra */
typedef void code(...);
extern "C" int * D_00609288__004950C0 __asm__("D_00609288");
extern "C" int D_00612008__004950C0 __asm__("D_00612008");

extern "C" void func_004950C0(u32 param_1) {
  int iVar1;
  int *piVar2;
  
  piVar2 = D_00609288__004950C0;
  iVar1 = *D_00609288__004950C0;
  *(u32 *)(iVar1 * 4 + D_00609288__004950C0[1]) = param_1;
  *piVar2 = iVar1 + 1;
  D_00612008__004950C0 = D_00612008__004950C0 + 4;
  return;
}

extern "C" void func_004950F8(void) {
}

extern "C" void func_00495100(void) {
}

extern "C" void func_00495108(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00494C48", D_006724A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00494C48", D_006724B0);
