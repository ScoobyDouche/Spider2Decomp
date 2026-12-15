#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 144/144 seeds, cover 1.00 */
/* ghidra */
struct code_0012484C {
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
extern "C" u32 D_00626DB0__0012484C __asm__("D_00626DB0");
extern "C" u32 D_00626DB4__0012484C __asm__("D_00626DB4");
extern "C" int D_005DF0F0__0012484C __asm__("D_005DF0F0");
extern "C" u32 D_00680D28__0012484C __asm__("D_00680D28");
extern "C" u32 D_00680D2C__0012484C __asm__("D_00680D2C");
extern "C" u32 D_00680D30__0012484C __asm__("D_00680D30");
extern "C" u32 D_00626DB8__0012484C __asm__("D_00626DB8");
extern "C" u32 D_00626DBC__0012484C __asm__("D_00626DBC");
extern "C" u8 D_006279A0__0012484C __asm__("D_006279A0");
extern "C" s32 func_00124FD8__0012484C(void *) __asm__("func_00124FD8");
extern "C" void func_003B239C__0012484C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0012484C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2514__0012484C(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0058BBD4__0012484C(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" u8 D_006259C8__0012484C __asm__("D_006259C8");
extern "C" void * func_0012484C(void *param_1,s32 param_2) {
  u32 uVar1;
  u32 uVar2;
  s32 lVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  *(u8 **)((int)param_1 + 0x7c) = &D_006279A0__0012484C;
  func_003B2514__0012484C(auStack_60,((s32)&D_006259C8__0012484C));
  uVar1 = D_00626DB0__0012484C;
  func_003B239C__0012484C(param_1);
  *(u32 *)((int)param_1 + 0x28) = 0;
  uVar2 = D_00626DB4__0012484C;
  D_005DF0F0__0012484C = D_005DF0F0__0012484C + 1;
  *(int *)((int)param_1 + 0x20) = D_005DF0F0__0012484C;
  *(u8 *)((int)param_1 + 0x24) = 0xb6;
  *(u32 *)((int)param_1 + 0x2c) = D_00680D28__0012484C;
  *(u32 *)((int)param_1 + 0x30) = D_00680D2C__0012484C;
  *(u32 *)((int)param_1 + 0x34) = D_00680D30__0012484C;
  *(u32 *)((int)param_1 + 0x40) = uVar1;
  *(u32 *)((int)param_1 + 0x48) = uVar2;
  *(u32 *)((int)param_1 + 0x28) = 0;
  *(u32 *)((int)param_1 + 0x3c) = 0;
  *(u32 *)((int)param_1 + 0x38) = 0;
  *(u32 *)((int)param_1 + 0x44) = 0;
  if (auStack_60 != param_1) {
    func_003B23C4__0012484C(param_1,auStack_60);
  }
  *(u32 *)((int)param_1 + 0x6c) = 0;
  *(u8 *)((int)param_1 + 0x1f) = 0x18;
  *(u8 *)((int)param_1 + 0x74) = 0;
  *(u8 *)((int)param_1 + 0x75) = 0;
  func_0058BBD4__0012484C((int)param_1 + 0x78,0xa1,4);
  *(int *)((int)param_1 + 0x50) = (int)param_2;
  *(u32 *)((int)param_1 + 0x54) = 0;
  uVar1 = D_00626DB8__0012484C;
  *(u32 *)((int)param_1 + 0x60) = 0;
  *(u32 *)((int)param_1 + 0x58) = uVar1;
  *(u8 *)((int)param_1 + 0x74) = 0;
  uVar1 = D_00626DBC__0012484C;
  *(u8 *)((int)param_1 + 0x75) = 0;
  *(u32 *)((int)param_1 + 0x5c) = uVar1;
  lVar3 = func_00124FD8__0012484C(param_1);
  *(u32 *)((int)param_1 + 0x6c) = 0;
  *(u32 *)((int)param_1 + 0x70) = 0;
  *(int *)((int)param_1 + 0x68) = (int)lVar3;
  *(int *)((int)param_1 + 100) = (int)lVar3;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012484C", func_0012484C);
#endif

extern "C" M2C_UNK func_003C7EF0__001249B8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006279A0__001249B8 __asm__("D_006279A0");

extern "C" void func_001249B8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_006279A0__001249B8;
    if (temp_5 != 0) {
        func_003C7EF0__001249B8(arg0, temp_5);
    }
}
