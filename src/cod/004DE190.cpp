#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef void code(...);
extern "C" u8 D_00677E98;
extern "C" u8 D_00677EF8;
extern "C" void func_004D3514__004DE190(s32) __asm__("func_004D3514");

extern "C" void func_004DE190(s32 param_1,u32 param_2) {
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  piVar1 = *(int **)(iVar3 + 8);
  *(u8 **)(iVar3 + 4) = &D_00677E98;
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (piVar1 != (int *)0x0)) {
    (**(code **)(piVar1[1] + 0xc))((int)piVar1 + (int)*(short *)(piVar1[1] + 8),3);
  }
  *(u8 **)(iVar3 + 4) = &D_00677EF8;
  if ((param_2 & 1) != 0) {
    func_004D3514__004DE190(param_1);
  }
  return;
}

extern "C" void func_004DE214(void *arg0, void *arg1) {
    s32 *temp_3;

    temp_3 = M2C_FIELD(arg1, s32 **, 8);
    M2C_FIELD(arg0, s32 **, 8) = temp_3;
    *temp_3 += 1;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}

extern "C" int func_004DE234(void) {
    return 1;
}

extern "C" int func_004DE23C(int a4) {
    return a4;
}

/* m2c --context */

extern "C" f32 func_004DE244() {
    return 1.0f;
}

__asm__(".section .rodata\n"
        "    .float 0\n"
        "    .float 0\n"
        "    .float 0\n"
        "    .float 1.645654227e+19\n"
        "    .float 7.316948438e+28\n"
        "    .float 1.38728548e-43\n"
        "    .float 0\n"
        "    .float 1.844011859e+28\n"
        "    .float 1.692874389e+22\n"
        "    .float 8.688050479e-44\n"
        "    .float 0\n"
        ".section .text");
