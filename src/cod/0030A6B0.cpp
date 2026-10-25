#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0030A6B0", func_0030A6B0);

/* ghidra */
typedef void code(...);
extern "C" u8 D_006513D8;
extern "C" u8 D_00651680;
extern "C" void func_0030A948__0030A810() __asm__("func_0030A948");
extern "C" void func_003C7EF0__0030A810(s32) __asm__("func_003C7EF0");

extern "C" void func_0030A810(u32 *param_1,u32 param_2) {
  *param_1 = &D_006513D8;
  func_0030A948__0030A810();
  if (((param_1[1] & 0x8000) == 0) && (param_1[3] != 0)) {
    func_003C7EF0__0030A810(param_1[3]);
    param_1[3] = 0;
  }
  *param_1 = &D_00651680;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0030A810((int)param_1);
  }
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030A6B0", func_0030A890);

/* m2c --context */
extern "C" void func_0030A900(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s8 *, 0x5A) = 2;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x5F) = 0;
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x40);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030A6B0", func_0030A948);

extern "C" void func_0030AA40(void) {
}

extern "C" int func_0030AA48(void) {
    return 0;
}

extern "C" void func_0030AA50(void) {
}

extern "C" int func_0030AA58(void) {
    return 0;
}
