#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EDDF8);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE158);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE284);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EE8B8);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF1F4);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF448);

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF554);

extern "C" void func_003EF5AC(s32 arg0, s32 arg1)
{
  u16 temp_5;
  temp_5 = arg1 & 0xFFFF;
  func_003EF6B4((arg0 + 0x184) + (0x1C * (7 & temp_5)), temp_5);
}

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF5DC);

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

INCLUDE_ASM("asm/nonmatchings/cod/003EDDF8", func_003EF6D4);
