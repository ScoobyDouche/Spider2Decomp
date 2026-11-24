#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0025FB1C__002A4070(s32, f32) __asm__("func_0025FB1C");
extern "C" void func_002A4A54__002A4070(void *, s32) __asm__("func_002A4A54");
extern "C" void func_002A4070(void *arg0, s32 arg1) {
    func_002A4A54__002A4070(arg0, (arg1 != 0) ? 2 : 1);
    s32 x = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0xE0) = func_0025FB1C__002A4070(x, 0.7853982f);
}

INCLUDE_RODATA("asm/nonmatchings/cod/002A4070", D_00643D20);

INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A40BC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" int func_002A4360(int param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(param_1 + 0x2c);
  iVar3 = 0;
  iVar4 = 3;
  do {
    iVar1 = *piVar2;
    iVar4 = iVar4 + -1;
    piVar2 = piVar2 + 1;
    if (iVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
  } while (-1 < iVar4);
  return iVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A4360);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002A4070", D_00643D30);

INCLUDE_ASM("asm/nonmatchings/cod/002A4070", func_002A4394);
