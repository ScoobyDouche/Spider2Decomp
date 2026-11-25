#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/0027B884", func_0027B884);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0027FC1C(...);
extern "C" s32 func_0013E0E4__0027FC1C(...) __asm__("func_0013E0E4");
extern "C" void func_00256860__0027FC1C(float, s32) __asm__("func_00256860");
extern "C" s32 func_00302E54__0027FC1C(void *) __asm__("func_00302E54");
extern "C" void func_0030AD58__0027FC1C(s32) __asm__("func_0030AD58");

extern "C" void func_0027FC1C(s32 param_1) {
  int *piVar1;
  s32 uVar2;
  s32 lVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)func_0013E0E4__0027FC1C();
  uVar2 = (**(code__0027FC1C **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
  lVar3 = func_00302E54__0027FC1C(uVar2);
  iVar5 = (int)param_1;
  if (lVar3 != 0) {
    uVar2 = func_0013E0E4__0027FC1C(param_1);
    iVar4 = (int)uVar2;
    if ((*(u32 *)(iVar4 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    else {
      func_0030AD58__0027FC1C(uVar2);
      iVar4 = *(int *)(iVar4 + 0x30);
    }
    func_00256860__0027FC1C(*(float *)(iVar5 + 0x1c44) - *(float *)(iVar4 + 0x34),param_1);
    (**(code__0027FC1C **)(*(int *)(iVar5 + 0x150) + 0x234))
              (iVar5 + *(short *)(*(int *)(iVar5 + 0x150) + 0x230));
  }
  *(u32 *)(iVar5 + 0x18c0) = *(u32 *)(iVar5 + 0x18c4);
  *(u32 *)(iVar5 + 0x18c4) = 9;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0027B884", func_0027FC1C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641B60);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641B70);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641B88);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641B98);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641BD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641BE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641BF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641C10);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641C20);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641C30);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641C38);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641C50);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641C68);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641C80);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641C9C);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CA4);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CAC);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CB4);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CB8);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CBC);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CC4);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CCC);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CD4);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CDC);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CE4);

INCLUDE_RODATA("asm/nonmatchings/cod/0027B884", D_00641CE8);
