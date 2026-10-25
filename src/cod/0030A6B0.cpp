#include "common.h"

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

INCLUDE_ASM("asm/nonmatchings/cod/0030A6B0", func_0030A900);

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
