#include "common.h"
#include "m2c_macros.h"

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0010B8E4__001DCE90(void *, s32) __asm__("func_0010B8E4");
extern "C" s32 * func_00126DF8__001DCE90(s32, s32) __asm__("func_00126DF8");
extern "C" void func_001DCE90(void *arg0) {
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    s32 *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (func_0010B8E4__001DCE90(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0x12) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = func_00126DF8__001DCE90(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), s32 *, 0x34), 0x12);
        temp_3_3 = temp_2 + 4;
        temp_4 = arg0 + 0x58;
        temp_5 = temp_2 + 7;
        temp_6 = arg0 + 0x64;
        temp_f0 = M2C_FIELD(temp_3_3, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) M2C_FIELD(temp_2, f32 *, 0x10);
        sp8 = temp_f0;
        M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_3_3, f32 *, 4);
        M2C_FIELD(temp_4, f32 *, 8) = temp_f0;
        temp_f0_2 = M2C_FIELD(temp_5, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(temp_2, f32 *, 0x1C);
        sp8 = temp_f0_2;
        M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
        M2C_FIELD(temp_6, f32 *, 8) = temp_f0_2;
        M2C_FIELD(arg0, s8 *, 0x72) = 1;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.015f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DCDA8", func_001DCE90);
#endif
