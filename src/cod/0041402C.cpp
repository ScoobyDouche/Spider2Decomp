#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0041402C(...);
extern "C" u32 D_005F2C60__0041402C __asm__("D_005F2C60");
extern "C" u8 D_00651C90__0041402C __asm__("D_00651C90");
extern "C" u8 D_00667EC0__0041402C __asm__("D_00667EC0");
extern "C" void func_003C7EF0__0041402C(s32) __asm__("func_003C7EF0");

extern "C" void func_0041402C(s32 param_1,u32 param_2) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 1;
  piVar4 = (int *)param_1;
  *piVar4 = (int)&D_00667EC0__0041402C;
  piVar2 = piVar4;
  do {
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code_0041402C **)(*(int *)(iVar1 + 4) + 0x5c))(iVar1 + *(short *)(*(int *)(iVar1 + 4) + 0x58),3);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  D_005F2C60__0041402C = 0;
  *piVar4 = (int)&D_00651C90__0041402C;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0041402C(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041402C", func_0041402C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* ghidra */
typedef s32 code__004140CC(...);
extern "C" int D_005F2C60__004140CC __asm__("D_005F2C60");
extern "C" int D_005F2C58__004140CC __asm__("D_005F2C58");
extern "C" int D_00608314__004140CC __asm__("D_00608314");
extern "C" void func_00447E3C__004140CC(int, int) __asm__("func_00447E3C");

extern "C" void func_004140CC(s32 param_1) {
  int iVar1;
  int iVar2;
  
  if (D_005F2C60__004140CC == 0) {
    iVar2 = 0;
    D_005F2C60__004140CC = 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      **(int **)(D_005F2C58__004140CC + iVar1 + 4) = iVar2;
      func_00447E3C__004140CC(param_1,*(u32 *)(D_005F2C58__004140CC + iVar1 + 4));
    } while (iVar2 < 2);
  }
  if ((D_00608314__004140CC != 0) && (iVar2 = *(int *)(D_005F2C58__004140CC + 4), *(int *)(iVar2 + 0x68) != 0)) {
    (**(code__004140CC **)(*(int *)(iVar2 + 4) + 100))(iVar2 + *(short *)(*(int *)(iVar2 + 4) + 0x60));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0041402C", func_004140CC);
#endif
