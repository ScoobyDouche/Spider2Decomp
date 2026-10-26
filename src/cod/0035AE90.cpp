#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0035AE90", func_0035AE90);

/* m2c --context */
extern "C" void func_0035AE90__0035AFF4(void *, s32) __asm__("func_0035AE90");
struct func_0035AFF4_V1B { char pad[60]; };
struct func_0035AFF4_V1 : func_0035AFF4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(s32); };
extern "C" void func_0035AFF4(void *arg0) {
    void *temp_2;
    void *temp_6;

    func_0035AE90__0035AFF4(arg0, M2C_FIELD(arg0, s32 *, 0x68));
    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
    ((func_0035AFF4_V1 *)temp_6)->f(2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0035AE90", func_0035B038);

/* ghidra */
typedef s32 code(...);
extern "C" void func_00355204__0035B1E0(void *, s32) __asm__("func_00355204");
extern "C" void func_0035B334__0035B1E0(void *, s32) __asm__("func_0035B334");

extern "C" void func_0035B1E0(s32 param_1) {
  int iVar1;
  int iVar2;
  s32 uVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x60);
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar3 = (**(code **)(iVar2 + 0xac))(iVar1 + *(short *)(iVar2 + 0xa8));
  func_00355204__0035B1E0(uVar3,0);
  func_0035B334__0035B1E0(param_1,1);
  return;
}
