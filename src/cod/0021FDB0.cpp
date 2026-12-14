#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_0044B078 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0021FDB0(...);
extern "C" u32 D_00639978__0021FDB0 __asm__("D_00639978");
extern "C" u32 D_0063997C__0021FDB0 __asm__("D_0063997C");
extern "C" u32 D_006829A0__0021FDB0 __asm__("D_006829A0");
extern "C" u32 D_006829A4__0021FDB0 __asm__("D_006829A4");
extern "C" u32 D_006829A8__0021FDB0 __asm__("D_006829A8");
extern "C" u8 D_0063E508__0021FDB0 __asm__("D_0063E508");
extern "C" void func_003B2608__0021FDB0(s32, s32, u8) __asm__("func_003B2608");
extern "C" void * func_0044B078__0021FDB0(s32) __asm__("func_0044B078");

extern "C" u8 D_006385A0__0021FDB0 __asm__("D_006385A0");
extern "C" s32 func_0021FDB0(s32 param_1) {
  u32 uVar1;
  u32 *puVar2;
  int iVar3;
  int iVar4;
  
  func_0044B078__0021FDB0(param_1);
  iVar4 = (int)param_1;
  *(u8 **)(iVar4 + 4) = &D_0063E508__0021FDB0;
  func_003B2608__0021FDB0(iVar4 + 8,((s32)&D_006385A0__0021FDB0),0x2f);
  uVar1 = D_00639978__0021FDB0;
  *(u32 *)(iVar4 + 0x28) = D_00639978__0021FDB0;
  iVar3 = 0x17;
  puVar2 = (u32 *)(iVar4 + 0x9c);
  *(u32 *)(iVar4 + 0x30) = uVar1;
  *(u32 *)(iVar4 + 0x2c) = uVar1;
  uVar1 = D_0063997C__0021FDB0;
  *(u32 *)(iVar4 + 0x34) = D_0063997C__0021FDB0;
  *(u32 *)(iVar4 + 0x3c) = uVar1;
  *(u32 *)(iVar4 + 0x38) = uVar1;
  do {
    *puVar2 = 0xffffffff;
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + -1;
  } while (-1 < iVar3);
  *(u32 *)(iVar4 + 0xa0) = 0;
  *(u32 *)(iVar4 + 0x28) = D_006829A0__0021FDB0;
  *(u32 *)(iVar4 + 0x2c) = D_006829A4__0021FDB0;
  *(u32 *)(iVar4 + 0x30) = D_006829A8__0021FDB0;
  *(u32 *)(iVar4 + 0x34) = D_006829A0__0021FDB0;
  *(u32 *)(iVar4 + 0x38) = D_006829A4__0021FDB0;
  *(u32 *)(iVar4 + 0x3c) = D_006829A8__0021FDB0;
  *(u32 *)(iVar4 + 0xb4) = 0;
  *(u32 *)(iVar4 + 0xa4) = 0;
  func_003B2608__0021FDB0(iVar4 + 8,((s32)&D_006385A0__0021FDB0),0x2f);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021FDB0", func_0021FDB0);
#endif

extern "C" M2C_UNK func_003C7EF0__0021FEB4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__0021FEB4 __asm__("D_0066AAE0");

extern "C" void func_0021FEB4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__0021FEB4;
    if (temp_5 != 0) {
        func_003C7EF0__0021FEB4(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_0021FEE4(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_0021FF00(void) {
    func_0044B090();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0021FF1C(...);
extern "C" void func_003B23C4__0021FF1C(void *, void *) __asm__("func_003B23C4");

extern "C" void func_0021FF1C(int param_1,int param_2) {
  u32 *puVar1;
  u32 *puVar2;
  int iVar3;
  
  iVar3 = 0x17;
  puVar1 = (u32 *)(param_2 + 0x40);
  puVar2 = (u32 *)(param_1 + 0x40);
  do {
    iVar3 = iVar3 + -1;
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (-1 < iVar3);
  *(u32 *)(param_1 + 0xa0) = *(u32 *)(param_2 + 0xa0);
  *(u32 *)(param_1 + 0x28) = *(u32 *)(param_2 + 0x28);
  *(u32 *)(param_1 + 0x2c) = *(u32 *)(param_2 + 0x2c);
  *(u32 *)(param_1 + 0x30) = *(u32 *)(param_2 + 0x30);
  *(u32 *)(param_1 + 0x34) = *(u32 *)(param_2 + 0x34);
  *(u32 *)(param_1 + 0x38) = *(u32 *)(param_2 + 0x38);
  *(u32 *)(param_1 + 0x3c) = *(u32 *)(param_2 + 0x3c);
  *(u32 *)(param_1 + 0xb4) = *(u32 *)(param_2 + 0xb4);
  *(u32 *)(param_1 + 0xa4) = *(u32 *)(param_2 + 0xa4);
  if (param_2 + 8 != param_1 + 8) {
    func_003B23C4__0021FF1C(param_1 + 8,param_2 + 8);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021FDB0", func_0021FF1C);
#endif

extern "C" void func_0021FFD0(void) {
}
