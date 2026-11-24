#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_001DCDA8(...);
extern "C" float D_00632250;
extern "C" float D_00632254;
extern "C" s32 func_00103540__001DCDA8(void *, void *) __asm__("func_00103540");
extern "C" s32 func_001037B4__001DCDA8(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_001050B4__001DCDA8(void *, s32, f32) __asm__("func_001050B4");
extern "C" f32 func_001C88E0__001DCDA8(void *, f32) __asm__("func_001C88E0");

extern "C" void func_001DCDA8(float param_1,void *param_2) {
  void *pvVar1;
  s32 lVar2;
  
  if (*(char *)((int)param_2 + 0x72) != '\0') {
    pvVar1 = (void *)(**(code_001DCDA8 **)(*(int *)((int)param_2 + 0x10) + 100))
                               ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x60)
                               );
    func_001037B4__001DCDA8(pvVar1,(void *)((int)param_2 + 0x58),1,1,0,D_00632250);
    *(u8 *)((int)param_2 + 0x72) = 0;
    *(u8 *)((int)param_2 + 0x71) = 1;
  }
  if (*(char *)((int)param_2 + 0x71) != '\0') {
    pvVar1 = (void *)(**(code_001DCDA8 **)(*(int *)((int)param_2 + 0x10) + 100))
                               ((int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x60)
                               );
    lVar2 = func_00103540__001DCDA8(pvVar1,(void *)0x0);
    if (lVar2 != 0) {
      pvVar1 = (void *)(**(code_001DCDA8 **)(*(int *)((int)param_2 + 0x10) + 100))
                                 ((int)param_2 +
                                  (int)*(short *)(*(int *)((int)param_2 + 0x10) + 0x60));
      func_001050B4__001DCDA8(pvVar1,(s32)((int)param_2 + 100),D_00632254);
      *(u8 *)((int)param_2 + 0x71) = 0;
    }
  }
  func_001C88E0__001DCDA8(param_2,param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DCDA8", func_001DCDA8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001DCDA8", func_001DCE90);
