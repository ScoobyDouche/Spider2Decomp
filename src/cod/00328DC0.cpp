#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00328DC0);

INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_0032905C);

#ifdef NON_MATCHING
/* equivalent: eq 72/72 seeds, cover 1.00 */
/* ghidra */
typedef void code__00329180(...);
extern "C" int D_005E1CCC__00329180 __asm__("D_005E1CCC");
extern "C" int D_005E1CD0__00329180 __asm__("D_005E1CD0");
extern "C" s32 D_006853F0__00329180 __asm__("D_006853F0");
extern "C" void func_001395AC__00329180(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_0033F2D0__00329180(void *, void *, void *, void *) __asm__("func_0033F2D0");

extern "C" void func_00329180(int param_1) {
  bool bVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  u32 *puVar5;
  s32 *plVar6;
  u32 *puVar7;
  u32 *puVar8;
  u32 uVar9;
  s32 *plVar10;
  int iVar11;
  
  uVar9 = 0;
  plVar10 = &D_006853F0__00329180;
  plVar6 = (s32 *)(param_1 + 0x10);
  do {
    bVar1 = false;
    if (*plVar6 != *plVar10) goto LAB_003291c4;
    uVar9 = uVar9 + 1;
    plVar10 = plVar10 + 1;
    plVar6 = plVar6 + 1;
  } while (uVar9 < 4);
  bVar1 = true;
LAB_003291c4:
  if (!bVar1) {
    puVar5 = (u32 *)(param_1 + 0x10);
    iVar11 = *(int *)(D_005E1CCC__00329180 + 4);
    iVar3 = D_005E1CCC__00329180;
    while (iVar2 = iVar11, iVar2 != 0) {
      uVar9 = 0;
      puVar7 = (u32 *)(iVar2 + 0x10);
      puVar8 = puVar5;
      do {
        uVar9 = uVar9 + 1;
        if (*puVar7 != *puVar8) {
          bVar1 = *puVar7 < *puVar8;
          goto LAB_00329218;
        }
        puVar8 = puVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar9 < 4);
      bVar1 = false;
LAB_00329218:
      if (bVar1) {
        iVar11 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar11 = *(int *)(iVar2 + 8);
        iVar3 = iVar2;
      }
    }
    uVar9 = 0;
    iVar11 = D_005E1CCC__00329180;
    if (iVar3 != D_005E1CCC__00329180) {
      puVar8 = (u32 *)(iVar3 + 0x10);
      do {
        bVar1 = *puVar5 < *puVar8;
        if (*puVar5 != *puVar8) goto LAB_00329288;
        uVar9 = uVar9 + 1;
        puVar8 = puVar8 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar9 < 4);
      bVar1 = false;
LAB_00329288:
      if (!bVar1) {
        iVar11 = iVar3;
      }
    }
    if (iVar11 != D_005E1CCC__00329180) {
      lVar4 = func_0033F2D0__00329180(iVar11,D_005E1CCC__00329180 + 4,D_005E1CCC__00329180 + 8,D_005E1CCC__00329180 + 0xc);
      if (lVar4 != 0) {
        func_001395AC__00329180(lVar4,0x38);
      }
      D_005E1CD0__00329180 = D_005E1CD0__00329180 + -1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00329180);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_003292F0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00329558(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_5;

    temp_5 = arg1 * 2;
    return (s32) (M2C_FIELD(arg0, u8 *, 0x1B) & ((3 << temp_5) & 0xFF)) >> temp_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00328DC0", func_00329558);
#endif

extern "C" M2C_UNK func_0051F324();

extern "C" void func_00329578(void) {
    func_0051F324();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00328DC0", D_00649BB4);
