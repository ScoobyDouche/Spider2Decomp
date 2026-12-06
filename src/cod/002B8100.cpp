#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__002B8100 {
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
extern "C" int D_005E2710__002B8100 __asm__("D_005E2710");
extern "C" void func_001C8BCC__002B8100(void *, s32, s32) __asm__("func_001C8BCC");
extern "C" void func_003017C8__002B8100(void *, s32) __asm__("func_003017C8");
extern "C" s32 * func_0030A308__002B8100() __asm__("func_0030A308");
extern "C" void func_0030C0D0__002B8100(void *, void *) __asm__("func_0030C0D0");
extern "C" void func_003108F0__002B8100(void *) __asm__("func_003108F0");
extern "C" void func_003B239C__002B8100(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__002B8100(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0042FB9C__002B8100(u32, u32 *, u32, u32 *, s32, s32, s32) __asm__("func_0042FB9C");
extern "C" s32 func_00457AB0__002B8100(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__002B8100(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_006445F8__002B8100 __asm__("D_006445F8");
extern "C" u8 D_00643888__002B8100 __asm__("D_00643888");
extern "C" u8 D_00683FF0__002B8100 __asm__("D_00683FF0");
extern "C" u8 D_00644618__002B8100 __asm__("D_00644618");
struct func_002B8100_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
struct func_002B8100_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_002B8100_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_002B8100(int param_1, s32 parg1, s32 parg2) {
  int *piVar1;
  u32 uVar2;
  u8 *puVar3;
  s32 lVar4;
  s32 lVar5;
  int iVar6;
  s32 lVar7;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[32] = *(u8 (*)[32])(_frame + 0x0);
  u8 (&auStack_80)[16] = *(u8 (*)[16])(_frame + 0x20);
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x30);
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x40);
  
  func_001C8BCC__002B8100((void *)param_1, (s32)parg1, (s32)parg2);
  *(u32 *)(param_1 + 0xcc) = 0;
  *(u32 *)(param_1 + 0xd8) = 0;
  *(u32 *)(param_1 + 0xe4) = 0;
  *(u8 *)(param_1 + 0xf1) = 0;
  *(u8 *)(param_1 + 0xf0) = 0;
  *(u8 *)(param_1 + 200) = 0;
  func_003017C8__002B8100((void *)(param_1 + 0x98),9);
  *(u8 *)(param_1 + 0x94) = 0;
  func_003017C8__002B8100((void *)(param_1 + 100),7);
  piVar1 = (int *)(**(code__002B8100 **)(*(int *)(param_1 + 0x10) + 100))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  uVar2 = ((func_002B8100_GV1 *)(piVar1))->f(7);
  *(u32 *)(param_1 + 0x58) = uVar2;
  puVar3 = (u8 *)func_0030A308__002B8100();
  func_003B239C__002B8100(auStack_a0);
  if (puVar3 != auStack_a0) {
    func_003B23C4__002B8100(auStack_a0,puVar3);
  }
  lVar7 = (s32)(int)auStack_80;
  iVar6 = D_005E2710__002B8100 + 0xa8;
  func_00457AB0__002B8100(lVar7,((s32)&D_006445F8__002B8100),-1);
  lVar5 = (s32)(int)auStack_70;
  func_00457AB0__002B8100(lVar5,((s32)&D_00643888__002B8100),-1);
  lVar4 = func_0042FB9C__002B8100(iVar6,lVar7,auStack_a0,((s32)&D_00683FF0__002B8100),lVar5,1,0);
  func_00457DD0__002B8100(lVar5,2);
  func_00457DD0__002B8100(lVar7,2);
  if (lVar4 == 0) {
    *(u32 *)(param_1 + 0x5c) = 0;
  }
  else {
    piVar1 = (int *)lVar4;
    *(int *)(param_1 + 0x5c) = piVar1[0xe];
    ((func_002B8100_GV2 *)(piVar1))->f(0, 0);
    func_0030C0D0__002B8100(lVar4,0);
    func_003108F0__002B8100(piVar1);
  }
  puVar3 = (u8 *)func_0030A308__002B8100();
  func_003B239C__002B8100(auStack_a0);
  if (puVar3 != auStack_a0) {
    func_003B23C4__002B8100(auStack_a0,puVar3);
  }
  iVar6 = D_005E2710__002B8100 + 0xa8;
  func_00457AB0__002B8100(lVar7,((s32)&D_00644618__002B8100),-1);
  lVar5 = (s32)(int)auStack_60;
  func_00457AB0__002B8100(lVar5,((s32)&D_00643888__002B8100),-1);
  lVar4 = func_0042FB9C__002B8100(iVar6,lVar7,auStack_a0,((s32)&D_00683FF0__002B8100),lVar5,1,0);
  func_00457DD0__002B8100(lVar5,2);
  func_00457DD0__002B8100(lVar7,2);
  if (lVar4 == 0) {
    *(u32 *)(param_1 + 0x60) = 0;
  }
  else {
    piVar1 = (int *)lVar4;
    *(int *)(param_1 + 0x60) = piVar1[0xe];
    ((func_002B8100_GV3 *)(piVar1))->f(0, 0);
    func_0030C0D0__002B8100(lVar4,0);
    func_003108F0__002B8100(piVar1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B8100);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B83A4);

INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B8618);

INCLUDE_RODATA("asm/nonmatchings/cod/002B8100", D_00644638);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0037F6D0__002B88A4(void *, s32) __asm__("func_0037F6D0");
extern "C" s32 func_0058E6C8__002B88A4() __asm__("func_0058E6C8");
extern "C" void *D_005E20C0__002B88A4 __asm__("D_005E20C0");

extern "C" void func_002B88A4(void *arg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    temp_f0 = ((f32) func_0058E6C8__002B88A4() * 9.313226e-10f) - 1.0f;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) + ((temp_f0 * 0.5f) + 0.5f));
    func_0037F6D0__002B88A4(M2C_FIELD(D_005E20C0__002B88A4, void **, 0x14), M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s8 *, 0x2D) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B8100", func_002B88A4);
#endif
