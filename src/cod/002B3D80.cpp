#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B3D80);

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B51A4);

extern "C" s32 func_002B53C4(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if ((M2C_FIELD(arg0, s8 *, 0x9E) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) > 0)) {
        var_3 = 1;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B53E8);

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B5670);

INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B57E0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
/* ghidra */
typedef s32 code_002B5E30(...);
extern "C" s64 D_00684030__002B5E30 __asm__("D_00684030");
extern "C" s32 func_003244C0__002B5E30(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B23C4__002B5E30(void *, void *) __asm__("func_003B23C4");

extern "C" s64 * func_002B5E30(void *param_1) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s64 lVar4;
  int iVar5;
  s64 *plVar6;
  s64 *plVar7;
  u32 uVar8;
  void *pvVar9;
  
  uVar8 = 0;
  plVar6 = (s64 *)((int)param_1 + 200);
  plVar7 = &D_00684030__002B5E30;
  do {
    uVar8 = uVar8 + 1;
    if (*plVar6 != *plVar7) {
      bVar1 = false;
      goto LAB_002b5e84;
    }
    plVar7 = plVar7 + 1;
    plVar6 = plVar6 + 1;
  } while (uVar8 < 4);
  bVar1 = true;
LAB_002b5e84:
  iVar5 = *(int *)((int)param_1 + 0x10);
  if (!bVar1) {
    iVar2 = (**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
    iVar5 = *(int *)((int)param_1 + 0x10);
    if ((*(u32 *)(iVar2 + 4) & 4) != 0) {
      pvVar9 = (void *)((int)param_1 + 200);
      pvVar3 = (void *)(**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
      lVar4 = func_003244C0__002B5E30(pvVar3,(s64)(int)pvVar9,1);
      if ((lVar4 == 0) &&
         (lVar4 = (**(code_002B5E30 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)),
         (s64)(int)pvVar9 != ((s32)&D_00684030__002B5E30))) {
        func_003B23C4__002B5E30(pvVar9,&D_00684030__002B5E30);
      }
      return (s64 *)lVar4;
    }
  }
  plVar6 = (s64 *)(**(code_002B5E30 **)(iVar5 + 0x6c))((int)param_1 + (int)*(short *)(iVar5 + 0x68));
  return plVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3D80", func_002B5E30);
#endif

extern "C" void func_002B5F44(void) {
}

extern "C" M2C_UNK func_001D3084();

extern "C" void func_002B5F4C(void) {
    func_001D3084();
}

/* m2c --context */
extern "C" void func_001D30A0__002B5F68(void *) __asm__("func_001D30A0");
extern "C" void func_002B5F68(void *arg0) {
    func_001D30A0__002B5F68(arg0);
    M2C_FIELD(arg0, s8 *, 0x114) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
    M2C_FIELD(arg0, s8 *, 0x115) = 0;
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
}
