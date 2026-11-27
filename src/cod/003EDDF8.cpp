#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EDDF8);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE158);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE284);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE8B8);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF1F4);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF448);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003EF6A0__003EF554(void *, s32) __asm__("func_003EF6A0");
extern "C" s32 func_003EF6B4__003EF554(void *, s32) __asm__("func_003EF6B4");
extern "C" void func_003EF554(s32 arg0, s32 arg1) {
    s32 temp_16;
    void *temp_17;

    temp_16 = arg1 & 0xFFFF;
    temp_17 = arg0 + (((temp_16 & 7) * 0x1C) + 0x184);
    if (func_003EF6B4__003EF554(temp_17, temp_16) != 0) {
        func_003EF6A0__003EF554(temp_17, temp_16);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF554);
#endif

extern "C" s32 func_003EF6B4__003EF5AC(void *, s32) __asm__("func_003EF6B4");

extern "C" void func_003EF5AC(s32 arg0, s32 arg1)
{
  u16 temp_5;
  temp_5 = arg1 & 0xFFFF;
  func_003EF6B4__003EF5AC((void *) ((arg0 + 0x184) + (0x1C * (7 & temp_5))), temp_5);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_003EF684__003EF5DC(void *, s32) __asm__("func_003EF684");
extern "C" s32 func_0058BBD4__003EF5DC(s32, s32, s32) __asm__("func_0058BBD4");

extern "C" void func_003EF5DC(int param_1) {
  u32 uVar1;
  u32 uVar2;
  int iVar3;
  
  uVar2 = 0;
  func_0058BBD4__003EF5DC(param_1 + 0x184,0,0x70);
  iVar3 = param_1 + 0x184;
  do {
    uVar1 = uVar2 & 0xffff;
    uVar2 = uVar2 + 1;
    func_003EF684__003EF5DC(iVar3,uVar1);
    iVar3 = iVar3 + 0x1c;
  } while ((int)uVar2 < 4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF5DC);
#endif

extern "C" M2C_UNK func_003EF664__ext() __asm__("func_003EF664");

extern "C" void *func_003EF638(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1A) = 0;
    func_003EF664__ext();
    return arg0;
}

/* ghidra */
typedef void code(...);

extern "C" void func_003EF664(u32 *param_1) {
  *(u16 *)(param_1 + 6) = 0xffff;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(u8 *)((int)param_1 + 0x1a) = 0;
  return;
}

extern "C" void func_003EF684(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (arg1 | 8);
}

struct Unk003EF690_0;
struct Unk003EF690_0 {
    char pad0[0x18];
    unsigned short f18;
    char f1A;
};

extern "C" int func_003EF690(Unk003EF690_0* a4) {
    a4->f1A = 1;
    return a4->f18;
}

extern "C" void func_003EF6A0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1A) = 0;
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) (M2C_FIELD(arg0, u16 *, 0x18) + 8);
}

extern "C" s32 func_003EF6B4(void *arg0, s32 arg1) {
    s32 var_3;

    var_3 = 0;
    if ((arg1 & 0xFFFF) == M2C_FIELD(arg0, u16 *, 0x18)) {
        var_3 = M2C_FIELD(arg0, s8 *, 0x1A) != 0;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003EF6D4(...);
extern "C" u32 D_00686500__003EF6D4 __asm__("D_00686500");
extern "C" u32 D_00686504__003EF6D4 __asm__("D_00686504");
extern "C" u32 D_00661C74__003EF6D4 __asm__("D_00661C74");
extern "C" u32 D_00686508__003EF6D4 __asm__("D_00686508");
extern "C" u8 D_006648D0__003EF6D4 __asm__("D_006648D0");
extern "C" s32 func_003EDB7C__003EF6D4(s32, s32, int) __asm__("func_003EDB7C");

extern "C" s32 func_003EF6D4(s32 param_1,s32 param_2) {
  u32 uVar1;
  u32 *puVar2;
  
  func_003EDB7C__003EF6D4(param_1,param_2,0);
  puVar2 = (u32 *)param_1;
  *(u8 *)(puVar2 + 0x87) = 0;
  *(u8 *)((int)puVar2 + 0x21d) = 0;
  *puVar2 = &D_006648D0__003EF6D4;
  puVar2[0x80] = D_00686500__003EF6D4;
  uVar1 = D_00661C74__003EF6D4;
  puVar2[0x81] = D_00686504__003EF6D4;
  puVar2[0x82] = D_00686508__003EF6D4;
  puVar2[0x83] = D_00686500__003EF6D4;
  puVar2[0x84] = D_00686504__003EF6D4;
  puVar2[0x85] = D_00686508__003EF6D4;
  *(u8 *)(puVar2 + 0x87) = 0;
  *(u8 *)((int)puVar2 + 0x21d) = 0;
  puVar2[0x88] = 0;
  puVar2[0x89] = 0;
  puVar2[0x8a] = 0;
  puVar2[0x8f] = 0;
  puVar2[0x8e] = uVar1;
  puVar2[0x86] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF6D4);
#endif
