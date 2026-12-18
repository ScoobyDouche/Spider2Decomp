#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_00352E78__0035E43C(s32, f32) __asm__("func_00352E78");
extern "C" void func_0035F6E8__0035E43C(void *, s32) __asm__("func_0035F6E8");
extern "C" M2C_UNK D_00652348__0035E43C __asm__("D_00652348");

struct func_0035E43C_V1B { char pad[60]; };
struct func_0035E43C_V1 : func_0035E43C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035E43C(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    func_00352E78__0035E43C((s32) &D_00652348__0035E43C, 1.0f);
    func_0035F6E8__0035E43C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC), void **, 0x14), arg1 + 1);
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_0035E43C_V1 *)temp_6)->f(5);
}

#ifdef NON_MATCHING
/* equivalent: eq 385/385 seeds, cover 1.00 */
/* ghidra */
struct code_0035E4B0 {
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
extern "C" u32 D_00653928__0035E4B0 __asm__("D_00653928");
extern "C" u32 D_0065392C__0035E4B0 __asm__("D_0065392C");
extern "C" u32 D_00653930__0035E4B0 __asm__("D_00653930");
extern "C" void func_00351594__0035E4B0(int) __asm__("func_00351594");
extern "C" void func_0035450C__0035E4B0(s32, int, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__0035E4B0(int, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_00354B60__0035E4B0(int, int, int) __asm__("func_00354B60");
extern "C" void func_0035E800__0035E4B0(int) __asm__("func_0035E800");
extern "C" void func_0035E9D4__0035E4B0(void *, s32) __asm__("func_0035E9D4");
extern "C" void * func_00457CF8__0035E4B0(void *, void *) __asm__("func_00457CF8");

extern "C" void func_0035E4B0(s32 param_1) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  s32 uVar4;
  int iVar5;
  int *piVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  piVar6 = (int *)param_1;
  piVar3 = (int *)*piVar6;
  iVar1 = *(int *)(*(int *)(piVar6[0x18] + 0xc) + 0x14);
  if (piVar3 != (int *)0x0) {
    iVar5 = piVar3[0x10];
    while( true ) {
      (**(code_0035E4B0 **)(iVar5 + 0x4c))
                ((int)piVar3 + (int)*(short *)(iVar5 + 0x48),
                 *(int *)(iVar1 + 0x38a0 + (piVar3[7] + 1) * 4) == 0);
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) break;
      iVar5 = piVar3[0x10];
    }
  }
  uVar2 = D_00653928__0035E4B0;
  func_00351594__0035E4B0(param_1);
  func_0035E9D4__0035E4B0(param_1,1);
  uStack_50 = uVar2;
  uStack_4c = D_0065392C__0035E4B0;
  iVar1 = *(int *)(piVar6[0x27] + 0x4c);
  (**(code_0035E4B0 **)(iVar1 + 0x134))(piVar6[0x27] + (int)*(short *)(iVar1 + 0x130),&uStack_50);
  uStack_50 = uVar2;
  uStack_4c = D_00653930__0035E4B0;
  iVar1 = *(int *)(piVar6[0x28] + 0x4c);
  (**(code_0035E4B0 **)(iVar1 + 0x134))(piVar6[0x28] + (int)*(short *)(iVar1 + 0x130),&uStack_50);
  iVar1 = *(int *)(piVar6[0x18] + 0x3c);
  uVar4 = (**(code_0035E4B0 **)(iVar1 + 0xb4))(piVar6[0x18] + (int)*(short *)(iVar1 + 0xb0));
  func_0035450C__0035E4B0(uVar4,0,1,1);
  iVar1 = *(int *)(piVar6[0x18] + 0x3c);
  uVar4 = (**(code_0035E4B0 **)(iVar1 + 0xb4))(piVar6[0x18] + (int)*(short *)(iVar1 + 0xb0));
  func_003545FC__0035E4B0(uVar4,0,0x11,7);
  iVar1 = *(int *)(piVar6[0x18] + 0x3c);
  piVar3 = (int *)(**(code_0035E4B0 **)(iVar1 + 0xb4))(piVar6[0x18] + (int)*(short *)(iVar1 + 0xb0));
  func_00457CF8__0035E4B0(auStack_40,piVar3 + 1);
  iVar1 = *(int *)(*piVar3 + 0x4c);
  (**(code_0035E4B0 **)(iVar1 + 0xf4))(*piVar3 + (int)*(short *)(iVar1 + 0xf0),auStack_40);
  func_0035E800__0035E4B0(param_1);
  if (piVar6[3] != 0) {
    iVar1 = *(int *)(piVar6[0x18] + 0x3c);
    uVar4 = (**(code_0035E4B0 **)(iVar1 + 0xac))(piVar6[0x18] + (int)*(short *)(iVar1 + 0xa8));
    func_00354B60__0035E4B0(uVar4,*(int *)(piVar6[3] + 0x1c),*(int *)(piVar6[3] + 0x1c) * 0x14 + 0x6e);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0035E43C", func_0035E4B0);
#endif
