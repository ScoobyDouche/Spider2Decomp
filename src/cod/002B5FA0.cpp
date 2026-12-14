#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_002B5FA0 {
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
extern "C" int D_005E1CB8__002B5FA0 __asm__("D_005E1CB8");
extern "C" u32 D_00644530__002B5FA0 __asm__("D_00644530");
extern "C" u32 D_00644534__002B5FA0 __asm__("D_00644534");
extern "C" u8 D_006470C0__002B5FA0 __asm__("D_006470C0");
extern "C" void * func_0013650C__002B5FA0(void *) __asm__("func_0013650C");
extern "C" s32 func_0022D688__002B5FA0(s32, u32) __asm__("func_0022D688");
extern "C" void func_0022DB90__002B5FA0(s32, u16, s32, s32) __asm__("func_0022DB90");
extern "C" void func_0022E594__002B5FA0(void *, s32) __asm__("func_0022E594");
extern "C" void func_00232740__002B5FA0(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00232740");
extern "C" s32 func_00324558__002B5FA0(s32, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002B5FA0(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002B5FA0(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__002B5FA0(s32) __asm__("func_003C7EA0");

extern "C" u8 D_00644418__002B5FA0 __asm__("D_00644418");
extern "C" u8 D_00644520__002B5FA0 __asm__("D_00644520");
extern "C" s64 func_002B5FA0(s32 param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  s64 uVar5;
  int iVar6;
  int *piVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_0013650C__002B5FA0((void *)param_1);
  bVar1 = D_005E1CB8__002B5FA0 == 0;
  iVar6 = (int)param_1;
  *(u8 **)(iVar6 + 8) = &D_006470C0__002B5FA0;
  if (bVar1) {
    piVar7 = (int *)param_2;
    uVar4 = (**(code_002B5FA0 **)(*piVar7 + 0x214))((int)piVar7 + (int)*(short *)(*piVar7 + 0x210));
    *(u32 *)(iVar6 + 0x10) = 0;
    *(u32 *)(iVar6 + 0xc) = uVar4;
    *(u32 *)(iVar6 + 0x18) = 0;
    if ((piVar7[1] & 4U) != 0) {
      func_003B239C__002B5FA0(auStack_40);
      func_003B2608__002B5FA0(auStack_40,((s32)&D_00644418__002B5FA0),0x2c);
      param_2 = func_00324558__002B5FA0(param_2,auStack_40,1);
    }
    uVar5 = func_003C7EA0__002B5FA0(0xf0);
    uVar5 = func_0022D688__002B5FA0(uVar5,*(u32 *)(iVar6 + 0xc));
    *(int *)(iVar6 + 0x14) = (int)uVar5;
    func_0022DB90__002B5FA0(uVar5,5,param_2,0);
    uVar4 = D_00644530__002B5FA0;
    iVar2 = *(int *)(*(int *)(iVar6 + 0x14) + 0x28);
    *(u32 *)(iVar2 + 0x2c) = 2;
    *(u32 *)(iVar2 + 0x30) = 5;
    uVar3 = D_00644534__002B5FA0;
    *(u32 *)(iVar2 + 0x24) = uVar4;
    *(u32 *)(iVar2 + 0x28) = uVar3;
    func_003B2608__002B5FA0(iVar2,((s32)&D_00644520__002B5FA0),4);
    func_00232740__002B5FA0(*(u32 *)(iVar6 + 0x14),0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0, (s32)0);
    func_0022E594__002B5FA0(*(u32 *)(iVar6 + 0x14),0);
    *(u32 *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x14) + 0x24) + 0xfc) + 0x20) = 1;
    *(u32 *)(*(int *)(iVar6 + 0x14) + 0xc0) = *(u32 *)(*(int *)(iVar6 + 0x14) + 0xc0) & 0xfffffffb
    ;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B5FA0", func_002B5FA0);
#endif

extern "C" M2C_UNK func_00136540(void *, s32);
extern "C" M2C_UNK func_0022D82C(s32, M2C_UNK);
extern "C" M2C_UNK func_00232520(s32, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_006470C0;

extern "C" void func_002B6118(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;

    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_006470C0;
    if (D_005E1CB8 == 0) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_5 != 0) {
            func_00232520(M2C_FIELD(arg0, s32 *, 0x14), temp_5);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_4 != 0) {
            func_0022D82C(temp_4, 3);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    func_00136540(arg0, arg1);
}
