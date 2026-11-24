#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001523F8(...);
extern "C" u8 D_0062EDD0;
extern "C" s32 func_00152118__001523F8() __asm__("func_00152118");
extern "C" void func_003B239C__001523F8(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001523F8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001523F8(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629570;
extern "C" s64 func_001523F8(s64 param_1) {
  u8 *puVar1;
  u8 auStack_40 [32];
  
  func_00152118__001523F8();
  *(u8 **)((int)param_1 + 0x10) = &D_0062EDD0;
  func_003B239C__001523F8(auStack_40);
  func_003B2608__001523F8(auStack_40,((s32)&D_00629570),0x2f);
  puVar1 = (u8 *)((int)param_1 + 0x18);
  if (auStack_40 != puVar1) {
    func_003B23C4__001523F8(puVar1,auStack_40);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001523F8", func_001523F8);
#endif

extern "C" M2C_UNK func_001521DC();

extern "C" void func_00152468(void) {
    func_001521DC();
}

extern "C" M2C_UNK func_001521F8();

extern "C" void func_00152484(void) {
    func_001521F8();
}
