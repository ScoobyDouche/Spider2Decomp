#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0033822C", func_0033822C);

/* ghidra */
typedef void code_00338AB4(...);
extern "C" int D_005E2710;
extern "C" s32 func_003BABC0__00338AB4(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__00338AB4(void *) __asm__("func_003BC34C");
extern "C" s32 func_0040FD8C__00338AB4(void *) __asm__("func_0040FD8C");
extern "C" void func_004314D8__00338AB4(void *, void *, f32) __asm__("func_004314D8");

extern "C" void func_00338AB4(void *param_1) {
  s32 lVar1;
  void *pvVar2;
  
  lVar1 = func_003BABC0__00338AB4((void *)((int)param_1 + 0x50));
  if (lVar1 == 0) {
    *(u32 *)((int)param_1 + 0x50) = 0;
  }
  else {
    lVar1 = func_003BABC0__00338AB4((void *)((int)param_1 + 0x50));
    func_003BC34C__00338AB4((void *)lVar1);
    *(u32 *)((int)param_1 + 0x50) = 0;
  }
  lVar1 = func_0040FD8C__00338AB4((void *)((int)param_1 + 0x54));
  if (lVar1 != 0) {
    pvVar2 = (void *)(D_005E2710 + 0xa8);
    lVar1 = func_0040FD8C__00338AB4((void *)((int)param_1 + 0x54));
    func_004314D8__00338AB4(pvVar2,(void *)lVar1,0.0);
    *(u32 *)((int)param_1 + 0x54) = 0;
  }
  return;
}

extern "C" void **func_0040FD8C__00338B3C(s32) __asm__("func_0040FD8C");
extern "C" void func_00338B3C(s32 arg0, s32 arg1)
{
  M2C_UNK (*temp_5)(void *);
  M2C_UNK (*temp_6)(void *, s32);
  s32 temp_16;
  void **temp_2;
  void **temp_2_2;
  void *temp_3;
  void *temp_3_2;
  temp_16 = arg0 + 0x54;
  if ((func_0040FD8C__00338B3C(temp_16) != NULL) && (arg1 != 0))
  {
    temp_2 = func_0040FD8C__00338B3C(temp_16);
    temp_3 = *temp_2;
    (*((M2C_UNK (**)(void *)) (0x2F4 + ((s8 *) temp_3))))(((void *) temp_2) + (*((s16 *) (((s8 *) temp_3) + 0x2F0))));
    temp_2_2 = func_0040FD8C__00338B3C(temp_16);
    temp_3_2 = *temp_2_2;
    temp_6 = *((M2C_UNK (**)(void *, s32)) (((s8 *) temp_3_2) + 0x2FC));
    temp_6(((void *) temp_2_2) + (*((s16 *) (((s8 *) temp_3_2) + 0x2F8))), arg1);
  }
}
