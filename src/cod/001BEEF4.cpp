#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001BEEF4", func_001BEEF4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00159E20__001C01EC(void) __asm__("func_00159E20");
extern "C" void func_00230EA0__001C01EC(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__001C01EC(void *, void *) __asm__("func_00231074");
extern "C" s32 func_00232450__001C01EC(void *, void *) __asm__("func_00232450");
extern "C" void * func_00233C44__001C01EC(void *, s32) __asm__("func_00233C44");
extern "C" s32 func_002380B4__001C01EC(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_0023828C__001C01EC(s32, f32, f32, f32, f32) __asm__("func_0023828C");
extern "C" void func_00238434__001C01EC(void *, s32) __asm__("func_00238434");
extern "C" void func_002388E8__001C01EC(void *, f32) __asm__("func_002388E8");
extern "C" M2C_UNK func_00233CA0__001C01EC(void *, void *, M2C_UNK, f32) __asm__("func_00233CA0");
extern "C" void *func_003C7EA0__001C01EC(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_001C01EC(void *arg0) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_3_3;
    void **temp_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    func_00159E20__001C01EC();
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_2_2 = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x78), 2);
    M2C_FIELD(arg0, s32 *, 0xB8) = temp_2_2;
    M2C_FIELD(arg0, s32 *, 0xBC) = func_0023828C__001C01EC(temp_2_2, 1.0f, 1.0f, 0.01f, 0.01f);
    func_002388E8__001C01EC((void *) M2C_FIELD(arg0, s32 *, 0xB8), 0.0f);
    temp_17 = M2C_FIELD(arg0, s32 *, 0xB8);
    func_00238434__001C01EC((void *) temp_17, func_002380B4__001C01EC(temp_17, M2C_FIELD(arg0, s32 *, 0xBC)));
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0xBC);
    M2C_FIELD(temp_3_3, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0xC0) | 1);
    func_00231074__001C01EC((void *) M2C_FIELD(arg0, s32 *, 0xBC), (void *)1);
    func_00230EA0__001C01EC((void *) M2C_FIELD(arg0, s32 *, 0xBC), 1.0f, 0.1f);
    temp_2_3 = func_00233C44__001C01EC(func_003C7EA0__001C01EC(0x30), M2C_FIELD(arg0, s32 *, 0xBC));
    func_00233CA0__001C01EC(temp_2_3, arg0 + 0xA4, -1, 50.0f);
    temp_2_4 = func_00232450__001C01EC((void *) M2C_FIELD(arg0, s32 *, 0xBC), temp_2_3);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = temp_2_4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BEEF4", func_001C01EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001C032C(...);
extern "C" float D_00631540;
extern "C" void func_00159E28__001C032C(void *) __asm__("func_00159E28");
extern "C" void func_00230EA0__001C032C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001C032C(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__001C032C(s32, s32) __asm__("func_002380B4");
extern "C" void func_002384AC__001C032C(s32, s32) __asm__("func_002384AC");
extern "C" void func_002388E8__001C032C(void *, f32) __asm__("func_002388E8");

extern "C" void func_001C032C(void *param_1) {
  int iVar1;
  float fVar2;
  s32 lVar3;
  
  func_002388E8__001C032C(*(void **)((int)param_1 + 0xb8),0.0);
  iVar1 = *(int *)((int)param_1 + 0xb8);
  lVar3 = func_002380B4__001C032C((s32)iVar1,(s32)*(int *)((int)param_1 + 0xbc));
  func_002384AC__001C032C((s32)iVar1,lVar3);
  fVar2 = D_00631540;
  *(u32 *)(*(int *)((int)param_1 + 0xbc) + 0xc0) =
       *(u32 *)(*(int *)((int)param_1 + 0xbc) + 0xc0) & 0xfffffffe;
  func_00230EA0__001C032C(*(void **)((int)param_1 + 0xbc),0.0,fVar2);
  if ((s32)*(int *)((int)param_1 + 0xc0) != 0) {
    func_00232520__001C032C((s32)*(int *)((int)param_1 + 0xbc),(s32)*(int *)((int)param_1 + 0xc0));
  }
  func_00159E28__001C032C(param_1);
  *(u8 *)((int)param_1 + 0x44) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001BEEF4", func_001C032C);
#endif
