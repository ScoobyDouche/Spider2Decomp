#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039B030);

/* m2c --context */
extern "C" s32 func_0039C494(void *arg0, void *arg1) {
    s32 temp_16;
    void *temp_2;
    void *temp_4;

    temp_2 = M2C_FIELD(arg0, void **, 0x41C);
    temp_16 = (s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 2;
    if (arg1 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x400);
        if (temp_4 != NULL) {
            return temp_16 + func_0039C494(temp_4, arg1);
        }
    }
    return temp_16;
}

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C4EC);

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C564);

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039C9A4);

INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039CC9C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
/* ghidra */
typedef s32 code_0039CD68(...);
extern "C" void func_00338EBC__0039CD68(void *, f32) __asm__("func_00338EBC");
extern "C" void func_0033A000__0039CD68(void *, f32) __asm__("func_0033A000");

extern "C" void func_0039CD68(void *param_1,float param_2) {
  int iVar1;
  s32 lVar2;
  
  lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5e4))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5e0));
  if ((((lVar2 != 0) &&
       (lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x54c))
                          ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x548)), lVar2 == 0)) &&
      (lVar2 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5f4))
                         ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0)), lVar2 != 0)) &&
     (iVar1 = (**(code_0039CD68 **)(*(int *)param_1 + 0x5f4))
                        ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5f0)),
     (*(u32 *)(iVar1 + 8) & 0x200) != 0)) {
    (**(code_0039CD68 **)(*(int *)param_1 + 0x5b4))
              ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5b0),1);
    (**(code_0039CD68 **)(*(int *)param_1 + 0x5c4))((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x5c0));
  }
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x158),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x1c0),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x228),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x290),param_2);
  func_00338EBC__0039CD68((void *)((int)param_1 + 0x2f8),param_2);
  func_0033A000__0039CD68(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039B030", func_0039CD68);
#endif
