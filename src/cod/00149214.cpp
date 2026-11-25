#include "common.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__00149214(...);
extern "C" int D_005E1CB8__00149214 __asm__("D_005E1CB8");
extern "C" u8 D_0062F7B8__00149214 __asm__("D_0062F7B8");
extern "C" void func_001B0B9C__00149214(void *, s32) __asm__("func_001B0B9C");
extern "C" void func_00328B3C__00149214(s32) __asm__("func_00328B3C");
extern "C" void func_003C7F0C__00149214(s32) __asm__("func_003C7F0C");

extern "C" u8 D_00629958__00149214 __asm__("D_00629958");
extern "C" void func_00149214(void *param_1,s32 param_2) {
  *(u8 **)((int)param_1 + 0x14) = &D_0062F7B8__00149214;
  if (D_005E1CB8__00149214 == 0) {
    func_00328B3C__00149214(((s32)&D_00629958__00149214));
  }
  if (*(char *)((int)param_1 + 0x27) == '\0') {
    if ((s32)*(int *)((int)param_1 + 0x20) != 0) {
      func_003C7F0C__00149214((s32)*(int *)((int)param_1 + 0x20));
      goto LAB_00149278;
    }
    *(u16 *)((int)param_1 + 0x24) = 0;
  }
  else {
LAB_00149278:
    *(u16 *)((int)param_1 + 0x24) = 0;
  }
  *(u32 *)((int)param_1 + 0x20) = 0;
  if (*(char *)((int)param_1 + 0x1f) == '\0') {
    if ((s32)*(int *)((int)param_1 + 0x18) == 0) {
      *(u16 *)((int)param_1 + 0x1c) = 0;
      goto LAB_001492a4;
    }
    func_003C7F0C__00149214((s32)*(int *)((int)param_1 + 0x18));
  }
  *(u16 *)((int)param_1 + 0x1c) = 0;
LAB_001492a4:
  *(u32 *)((int)param_1 + 0x18) = 0;
  func_001B0B9C__00149214(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00149214", func_00149214);
#endif
