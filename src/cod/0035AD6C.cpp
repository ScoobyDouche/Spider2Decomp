#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 1.00 */
/* ghidra */
struct code__0035AD6C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_00608314__0035AD6C __asm__("D_00608314");
extern "C" u8 D_00658C90__0035AD6C __asm__("D_00658C90");
extern "C" void func_003504C4__0035AD6C(u32 *, int, int) __asm__("func_003504C4");
extern "C" void * func_00355178__0035AD6C(void *, s32) __asm__("func_00355178");
extern "C" void * func_003551BC__0035AD6C(void *, s32) __asm__("func_003551BC");
extern "C" void func_0035AE90__0035AD6C(int, int) __asm__("func_0035AE90");
extern "C" void func_0035BDD0__0035AD6C(void *) __asm__("func_0035BDD0");
extern "C" void func_0035C6D0__0035AD6C(int) __asm__("func_0035C6D0");
extern "C" void func_0035D158__0035AD6C(int) __asm__("func_0035D158");
extern "C" s32 func_003C7EA0__0035AD6C(s32) __asm__("func_003C7EA0");

extern "C" u8 D_00652AF8__0035AD6C __asm__("D_00652AF8");
extern "C" u8 D_00652B10__0035AD6C __asm__("D_00652B10");
extern "C" void func_0035AD6C(s32 param_1) {
  short sVar1;
  int iVar2;
  u32 uVar3;
  s32 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  iVar2 = *(int *)(*(int *)(iVar6 + 0x60) + 0x3c);
  uVar4 = (**(code__0035AD6C **)(iVar2 + 0xac))(*(int *)(iVar6 + 0x60) + (int)*(short *)(iVar2 + 0xa8));
  uVar3 = func_003551BC__0035AD6C(uVar4,((s32)&D_00652AF8__0035AD6C));
  iVar2 = *(int *)(iVar6 + 0x5c);
  *(u32 *)(iVar6 + 100) = uVar3;
  sVar1 = *(short *)(iVar2 + 0x10);
  uVar4 = func_003C7EA0__0035AD6C(0x44);
  uVar3 = *(u32 *)(iVar6 + 100);
  iVar5 = (int)uVar4;
  *(u8 *)(iVar5 + 0x24) = 0;
  *(u8 **)(iVar5 + 0x40) = &D_00658C90__0035AD6C;
  *(u8 *)(iVar5 + 0x25) = 0;
  *(u8 *)(iVar5 + 0x26) = 0;
  *(u32 *)(iVar5 + 0x28) = 0;
  *(u32 *)(iVar5 + 0x2c) = 0;
  *(u32 *)(iVar5 + 0x30) = 0;
  *(u8 *)(iVar5 + 0x3c) = 0;
  func_003504C4__0035AD6C(uVar4,uVar3,param_1);
  (**(code__0035AD6C **)(iVar2 + 0x14))(iVar6 + sVar1,uVar4);
  iVar2 = *(int *)(*(int *)(iVar6 + 0x60) + 0x3c);
  uVar4 = (**(code__0035AD6C **)(iVar2 + 0xac))(*(int *)(iVar6 + 0x60) + (int)*(short *)(iVar2 + 0xa8));
  uVar3 = func_00355178__0035AD6C(uVar4,((s32)&D_00652B10__0035AD6C));
  *(u32 *)(iVar6 + 0x70) = uVar3;
  func_0035BDD0__0035AD6C(param_1);
  func_0035C6D0__0035AD6C(param_1);
  func_0035D158__0035AD6C(param_1);
  func_0035AE90__0035AD6C(param_1,*(u32 *)(*(int *)(D_00608314__0035AD6C + 0x138) + 0x764));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035AD6C", func_0035AD6C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0035AD6C", D_00652B20);
