#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef void code(...);
extern "C" s32 func_0034A930__0038CFA0(int, s32) __asm__("func_0034A930");

extern "C" u8 D_00656540;
extern "C" u8 D_00656550;
extern "C" u8 D_00656560;
extern "C" u8 D_00656578;
extern "C" void func_0038CFA0(int param_1,s32 param_2) {
  u32 uVar1;
  
  uVar1 = func_0034A930__0038CFA0(param_2,((s32)((void *)"SO_icon_normal")));
  *(u32 *)(param_1 + 0x6c) = uVar1;
  uVar1 = func_0034A930__0038CFA0(param_2,((s32)((void *)"SO_icon_easy")));
  *(u32 *)(param_1 + 0x70) = uVar1;
  uVar1 = func_0034A930__0038CFA0(param_2,((s32)((void *)"SO_icon_normal_hilite")));
  *(u32 *)(param_1 + 0x74) = uVar1;
  uVar1 = func_0034A930__0038CFA0(param_2,((s32)((void *)"SO_icon_easy_hilite")));
  *(u32 *)(param_1 + 0x78) = uVar1;
  return;
}

/* m2c --context */
extern "C" void func_00351328__0038D01C(void *) __asm__("func_00351328");
struct func_0038D01C_V1B { char pad[76]; };
struct func_0038D01C_V1 : func_0038D01C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0038D01C_V2B { char pad[76]; };
struct func_0038D01C_V2 : func_0038D01C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_0038D01C_V3B { char pad[76]; };
struct func_0038D01C_V3 : func_0038D01C_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0038D01C(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_00351328__0038D01C(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_0038D01C_V1 *)temp_3)->f();
    temp_3_2 = M2C_FIELD(arg0, void **, 0x64);
    temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x84);
    ((func_0038D01C_V2 *)temp_3_2)->f();
    temp_3_3 = M2C_FIELD(arg0, void **, 0x68);
    temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x84);
    ((func_0038D01C_V3 *)temp_3_3)->f();
}

/* m2c --context */
extern "C" void func_00351464__0038D088(void *, f32) __asm__("func_00351464");
extern "C" s32 func_003565F0__0038D088(void *) __asm__("func_003565F0");
extern "C" void *D_005E20C8__0038D088 __asm__("D_005E20C8");

extern "C" void func_0038D088(s32 arg0, f32 fparg0) {
    func_003565F0__0038D088(D_005E20C8__0038D088);
    func_00351464__0038D088((void *) arg0, fparg0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_00351594 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E20C8;
extern "C" void func_00351594__0038D0CC(s32) __asm__("func_00351594");
extern "C" void func_0035450C__0038D0CC(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__0038D0CC(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" void func_0038D320__0038D0CC(void *, s32) __asm__("func_0038D320");
extern "C" void * func_00457CF8__0038D0CC(void *, void *) __asm__("func_00457CF8");

extern "C" void func_0038D0CC(s32 param_1) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_20)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  func_00351594__0038D0CC(param_1);
  func_0038D320__0038D0CC(param_1,1);
  func_0035450C__0038D0CC(*(u32 *)(D_005E20C8 + 0x44),0,0,0);
  func_003545FC__0038D0CC(*(u32 *)(D_005E20C8 + 0x44),0,0x11,7);
  piVar1 = *(int **)(D_005E20C8 + 0x44);
  func_00457CF8__0038D0CC(auStack_20,piVar1 + 1);
  iVar2 = *piVar1;
  iVar3 = *(int *)(iVar2 + 0x4c);
  (**(code **)(iVar3 + 0xf4))(iVar2 + *(short *)(iVar3 + 0xf0),auStack_20);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038CFA0", func_0038D0CC);
#endif
