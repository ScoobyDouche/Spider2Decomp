#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029C7BC);

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029CE2C);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0029CFFC(void *) __asm__("func_0013E0E4");
extern "C" void func_00302A60__0029CFFC(void *, void *, s32) __asm__("func_00302A60");
extern "C" void func_00302DFC__0029CFFC(void *, void *) __asm__("func_00302DFC");
extern "C" M2C_UNK D_006830A0__0029CFFC __asm__("D_006830A0");

extern "C" void func_0029CFFC(s32 arg0) {
    M2C_UNK (*temp_5_2)(void *);
    void *(*temp_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_2 = func_0013E0E4__0029CFFC((void *) arg0);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK), 0x234);
    temp_2_2 = temp_5((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x230), temp_5);
    func_00302A60__0029CFFC(temp_2_2, &D_006830A0__0029CFFC, 0);
    func_00302DFC__0029CFFC(temp_2_2, &D_006830A0__0029CFFC);
    temp_2_3 = temp_2_2 + 0x44;
    temp_3_2 = temp_2_2 + 0x50;
    M2C_FIELD(temp_2_2, f32 *, 0x44) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 8);
    M2C_FIELD(temp_2_2, f32 *, 0x50) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 0);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0029CFFC, f32 *, 8);
    temp_2_4 = func_0013E0E4__0029CFFC((void *) arg0);
    temp_3_3 = *temp_2_4;
    temp_5_2 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *), 0x524);
    temp_5_2((void *)temp_2_4 + M2C_FIELD(temp_3_3, s16 *, 0x520));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029CFFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0029D0C8(...);
extern "C" s32 func_0013E0E4__0029D0C8(void *) __asm__("func_0013E0E4");

extern "C" u8 D_006833B8;
extern "C" void func_0029D0C8(void *param_1,float param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  
  if ((*(char *)((int)param_1 + 0x1ec4) != '\0') && (*(char *)((int)param_1 + 0x1ed1) == '\0')) {
    *(u8 *)((int)param_1 + 0x1ec4) = 0;
    lVar3 = func_0013E0E4__0029D0C8(param_1);
    iVar1 = *(int *)lVar3;
    piVar2 = (int *)(**(code_0029D0C8 **)(iVar1 + 0x234))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x230))
    ;
    (**(code_0029D0C8 **)(*piVar2 + 100))
              ((int)piVar2 + (int)*(short *)(*piVar2 + 0x60),(int)param_1 + 0x1d1c,1,((s32)&D_006833B8),0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029D0C8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029C7BC", func_0029D144);
