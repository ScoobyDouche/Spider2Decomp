#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_00419F60);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A1A8);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A614);

/* ghidra */
typedef s32 code(...);
extern "C" int * D_0060A524;
extern "C" s32 func_003B2AD8__0041A73C(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__0041A73C() __asm__("func_003B2C6C");
extern "C" s32 func_003B2D8C__0041A73C(s32) __asm__("func_003B2D8C");
extern "C" s32 func_003B366C__0041A73C(s32) __asm__("func_003B366C");
extern "C" s32 func_004D35A0__0041A73C(void *) __asm__("func_004D35A0");

extern "C" s32 func_0041A73C(s32 param_1) {
  int *piVar1;
  s32 lVar2;
  s32 lVar3;
  s32 uVar4;
  int iVar5;
  
  lVar2 = (**(code **)(*D_0060A524 + 0x1c))
                    ((int)D_0060A524 + (int)*(short *)(*D_0060A524 + 0x18),param_1);
  if (lVar2 == 0) {
    lVar3 = func_003B366C__0041A73C(3);
    if (lVar3 != 0) {
      piVar1 = *(int **)((int)lVar3 + 4);
      iVar5 = 0;
      if (piVar1 != *(int **)((int)lVar3 + 8)) {
        iVar5 = *piVar1;
      }
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x20) - 2U < 2)) {
        uVar4 = func_003B2D8C__0041A73C(3);
        func_003B2AD8__0041A73C(uVar4);
        lVar2 = (**(code **)(*D_0060A524 + 0x1c))
                          ((int)D_0060A524 + (int)*(short *)(*D_0060A524 + 0x18),param_1);
        func_003B2C6C__0041A73C();
      }
    }
    if (lVar2 == 0) {
      lVar3 = func_003B366C__0041A73C(4);
      if (lVar3 != 0) {
        piVar1 = *(int **)((int)lVar3 + 4);
        iVar5 = 0;
        if (piVar1 != *(int **)((int)lVar3 + 8)) {
          iVar5 = *piVar1;
        }
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x20) - 2U < 2)) {
          uVar4 = func_003B2D8C__0041A73C(4);
          func_003B2AD8__0041A73C(uVar4);
          lVar2 = (**(code **)(*D_0060A524 + 0x1c))
                            ((int)D_0060A524 + (int)*(short *)(*D_0060A524 + 0x18),param_1);
          func_003B2C6C__0041A73C();
        }
      }
      if (lVar2 == 0) {
        return 0;
      }
    }
  }
  uVar4 = func_004D35A0__0041A73C(lVar2);
  return uVar4;
}

extern "C" M2C_UNK func_00457E14(s32);

extern "C" void func_0041A8A4(s32 arg0) {
    func_00457E14(arg0 + 0x18);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00419F60", D_0066722C);

INCLUDE_RODATA("asm/nonmatchings/cod/00419F60", D_006673F0);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041A8C0);

INCLUDE_ASM("asm/nonmatchings/cod/00419F60", func_0041B0B8);

/* ghidra */

extern "C" void func_004F8D28__0041B284(void *) __asm__("func_004F8D28");

extern "C" void func_0041B284(int *param_1) {
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  (**(void (**)(int, f32))(piVar1[6] + 0x14))
            ((int)piVar1 + (int)*(short *)(piVar1[6] + 0x10), *(f32 *)(*piVar1 + 0x3c));
  func_004F8D28__0041B284((void *)*param_1);
  param_1[10] = 1;
  if ((*(u16 *)(param_1 + 9) & 8) != 0) {
    param_1[0xb] = 1;
  }
  return;
}

extern "C" M2C_UNK func_004F8D28__0041B2E4(void *) __asm__("func_004F8D28");

struct func_0041B2E4_V1B { char pad[24]; };
struct func_0041B2E4_V1 : func_0041B2E4_V1B { virtual void v0(); virtual void f(); };
extern "C" void func_0041B2E4(void **arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = *arg0;
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x18);
        ((func_0041B2E4_V1 *)temp_5)->f();
        func_004F8D28__0041B2E4(*arg0);
    }
}
