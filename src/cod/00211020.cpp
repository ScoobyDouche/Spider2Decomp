#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211020);

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211530);

INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_0021165C);

/* m2c --context */
extern "C" void * func_001C09C8__00211EE8(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063E7C8__00211EE8 __asm__("D_0063E7C8");

extern "C" s32 *func_00211EE8(void *arg0, s32 arg1) {
    func_001C09C8__00211EE8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063E7C8__00211EE8;
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
    M2C_FIELD(arg0, s8 *, 0x56) = 0;
    M2C_FIELD(arg0, s8 *, 0x57) = 0;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* ghidra */
typedef s32 code__00211F34(...);
extern "C" int D_005E20C0__00211F34 __asm__("D_005E20C0");
extern "C" void func_001C0A84__00211F34(void *) __asm__("func_001C0A84");
extern "C" void func_0037F7AC__00211F34(void *, void *) __asm__("func_0037F7AC");

extern "C" void func_00211F34(s32 param_1) {
  int iVar1;
  int *piVar2;
  s32 uVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  piVar2 = (int *)(**(code__00211F34 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                            (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
  (**(code__00211F34 **)(*piVar2 + 0x474))((int)piVar2 + (int)*(short *)(*piVar2 + 0x470),7);
  iVar1 = D_005E20C0__00211F34;
  uVar3 = (**(code__00211F34 **)(*(int *)(iVar4 + 0x10) + 0x6c))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
  func_0037F7AC__00211F34(*(u32 *)(iVar1 + 0x14),uVar3);
  func_001C0A84__00211F34(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00211020", func_00211F34);
#endif
