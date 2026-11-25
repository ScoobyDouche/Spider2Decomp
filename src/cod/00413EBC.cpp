#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00413EBC(...);
extern "C" int D_005F2C5C__00413EBC __asm__("D_005F2C5C");
extern "C" u8 D_00667EC0__00413EBC __asm__("D_00667EC0");
extern "C" s32 func_003C7EA0__00413EBC(s32) __asm__("func_003C7EA0");
extern "C" s32 func_00412F98__00413EBC(s32, s32) __asm__("func_00412F98");
extern "C" s32 * func_004130D4__00413EBC(void *, s32, s32) __asm__("func_004130D4");
extern "C" s32 func_005796E8__00413EBC(s32) __asm__("func_005796E8");
extern "C" s32 func_0057A688__00413EBC(s32) __asm__("func_0057A688");
extern "C" s32 func_0057B410__00413EBC(s32) __asm__("func_0057B410");

extern "C" u8 D_00666A50__00413EBC __asm__("D_00666A50");
extern "C" u8 D_00666F08__00413EBC __asm__("D_00666F08");
extern "C" void * func_00413EBC(void *param_1) {
  int iVar1;
  void *pvVar2;
  u32 *puVar3;
  s64 lVar4;
  int *piVar5;
  s64 lVar6;
  s64 lVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 1;
  *(u8 **)param_1 = &D_00667EC0__00413EBC;
  func_0057B410__00413EBC(0);
  func_00412F98__00413EBC(((s32)&D_00666A50__00413EBC),0);
  func_00412F98__00413EBC(((s32)&D_00666F08__00413EBC),0);
  func_005796E8__00413EBC(0);
  func_0057A688__00413EBC(0);
  D_005F2C5C__00413EBC = 0;
  iVar1 = 0;
  lVar7 = 0;
  do {
    lVar6 = 0;
    piVar5 = (int *)((int)param_1 + iVar1 + 4);
    iVar9 = (int)lVar7 + 1;
    do {
      pvVar2 = (void *)func_003C7EA0__00413EBC(0xe0);
      pvVar2 = func_004130D4__00413EBC(pvVar2,lVar7,lVar6);
      *piVar5 = (int)pvVar2;
      if (*(int *)((int)pvVar2 + 0x68) == 0) {
        puVar3 = (u32 *)*piVar5;
LAB_00413fc4:
        *puVar3 = 0xffffffff;
      }
      else {
        lVar4 = (**(code_00413EBC **)(*(int *)((int)pvVar2 + 4) + 100))
                          ((int)pvVar2 + (int)*(short *)(*(int *)((int)pvVar2 + 4) + 0x60));
        iVar1 = D_005F2C5C__00413EBC;
        if (lVar4 == 0) {
          puVar3 = (u32 *)*piVar5;
          goto LAB_00413fc4;
        }
        *(int *)*piVar5 = iVar8;
        iVar8 = iVar8 + 1;
        if (iVar1 == 0) {
          D_005F2C5C__00413EBC = *piVar5;
        }
      }
      lVar6 = (s64)((int)lVar6 + 1);
      piVar5 = piVar5 + 1;
    } while (lVar6 < 1);
    iVar1 = iVar9 * 4;
    lVar7 = (s64)iVar9;
    if (1 < (s64)iVar9) {
      if (D_005F2C5C__00413EBC == 0) {
        D_005F2C5C__00413EBC = *(int *)((int)param_1 + 4);
      }
      return param_1;
    }
  } while( true );
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00413EBC", func_00413EBC);
#endif
