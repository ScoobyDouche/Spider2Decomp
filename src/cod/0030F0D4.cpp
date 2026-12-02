#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0030F0D4(...);
extern "C" void * D_005E1AC0__0030F0D4 __asm__("D_005E1AC0");
extern "C" s32 func_0030F508__0030F0D4(s32, void *, s32) __asm__("func_0030F508");
extern "C" s32 func_00457AD8__0030F0D4(s32, ...) __asm__("func_00457AD8");
extern "C" void * func_00457CF8__0030F0D4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0030F0D4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457FF4__0030F0D4(s32, s32) __asm__("func_00457FF4");

extern "C" u8 D_006489E0__0030F0D4 __asm__("D_006489E0");
extern "C" void func_0030F0D4(void *param_1,s32 param_2,void *param_3) {
  u32 uVar1;
  s32 uVar2;
  s32 lVar3;
  u8 auStack_60 [16];
  u8 auStack_50 [16];
  u32 auStack_40 [4];
  
  func_00457CF8__0030F0D4(auStack_60,param_3);
  uVar1 = (**(code_0030F0D4 **)(*(int *)param_1 + 0x2b4))
                    ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x2b0));
  if (uVar1 <= (u32)param_2) {
    lVar3 = (s32)(int)auStack_50;
    uVar2 = (**(code_0030F0D4 **)(*(int *)param_1 + 0x2b4))
                      ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x2b0));
    func_0030F508__0030F0D4((s32)(int)auStack_40,D_005E1AC0__0030F0D4,param_2 & 0xffff);
    func_00457AD8__0030F0D4(lVar3,0,((s32)&D_006489E0__0030F0D4),param_2,uVar2,param_2,auStack_40[0]);
    func_00457FF4__0030F0D4((s32)(int)auStack_60,lVar3);
    func_00457DD0__0030F0D4(lVar3,2);
    func_00457DD0__0030F0D4((s32)(int)auStack_40,2);
  }
  func_00457DD0__0030F0D4((s32)(int)auStack_60,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F0D4);
#endif

extern "C" M2C_UNK func_0030C7CC();
extern "C" M2C_UNK func_0030ED90(s32);

extern "C" void func_0030F1D0(s32 arg0) {
    func_0030C7CC();
    func_0030ED90(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F1FC);

INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F300);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__0030F3C0(s32) __asm__("func_00139810");
extern "C" void func_0033D018__0030F3C0(void *, s32) __asm__("func_0033D018");
extern "C" void func_0033D180__0030F3C0(void *, s32) __asm__("func_0033D180");
extern "C" M2C_UNK D_006512D0__0030F3C0 __asm__("D_006512D0");

extern "C" s32 *func_0030F3C0(void *arg0) {
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_3;
    void *temp_16;
    void *temp_18;
    void *temp_6;

    temp_16 = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_006512D0__0030F3C0;
    temp_18 = arg0 + 0x24;
    M2C_FIELD(temp_16, s32 **, 4) = NULL;
    temp_2 = func_00139810__0030F3C0(0x18);
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    temp_6 = arg0 + 0x14;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2;
    M2C_FIELD(temp_16, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(temp_16, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_0033D018__0030F3C0(temp_6, 0x80);
    func_0033D180__0030F3C0(temp_18, 0x80);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F3C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 143/143 seeds, cover 0.95 */
/* ghidra */
typedef void code__0030F470(...);
extern "C" s32 func_0058BF5C__0030F470(s32, s32) __asm__("func_0058BF5C");

extern "C" u16 func_0030F470(int param_1,u32 param_2) {
  u32 uVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar4 + 4);
  if (iVar3 != 0) {
    uVar1 = *(u32 *)(iVar3 + 0x10);
    while( true ) {
      lVar2 = func_0058BF5C__0030F470(uVar1,param_2);
      if (lVar2 < 0) {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      else {
        iVar4 = iVar3;
        iVar3 = *(int *)(iVar3 + 8);
      }
      if (iVar3 == 0) break;
      uVar1 = *(u32 *)(iVar3 + 0x10);
    }
  }
  if (iVar4 == *(int *)(param_1 + 8)) {
    iVar4 = *(int *)(param_1 + 8);
  }
  else {
    lVar2 = func_0058BF5C__0030F470(param_2,*(u32 *)(iVar4 + 0x10));
    if (-1 < lVar2) {
      return *(u16 *)(iVar4 + 0x14);
    }
    iVar4 = *(int *)(param_1 + 8);
  }
  return *(u16 *)(iVar4 + 0x14);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0030F0D4", func_0030F470);
#endif
