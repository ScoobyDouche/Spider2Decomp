#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001546B8(...);
extern "C" u8 D_0062EAC0;
extern "C" s32 func_00152118__001546B8(s32, s32) __asm__("func_00152118");
extern "C" void func_003B239C__001546B8(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001546B8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001546B8(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_006295A8;
extern "C" s64 func_001546B8(s64 param_1, s32 param_2) {
  int iVar1;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_00152118__001546B8((s32)param_1, param_2);
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x50) = 0;
  *(u8 *)(iVar1 + 0x51) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_0062EAC0;
  *(u8 *)(iVar1 + 0x52) = 0;
  *(u8 *)(iVar1 + 0x53) = 0;
  func_003B239C__001546B8(auStack_40);
  func_003B2608__001546B8(auStack_40,((s32)&D_006295A8),0x2f);
  if (auStack_40 != (u8 *)(iVar1 + 0x18)) {
    func_003B23C4__001546B8((u8 *)(iVar1 + 0x18),auStack_40);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001546B8", func_001546B8);
#endif

struct Unk00154738_0;
struct Unk00154738_0 {
    char pad0[0x58];
    float f58;
    float f5C;
};

extern "C" void func_00154738(Unk00154738_0* a4, float f12, float f13) {
    a4->f58 = f12;
    a4->f5C = f13;
}

struct Unk00154744_0;
struct Unk00154744_0 {
    char pad0[0x58];
    float f58;
    float f5C;
};

extern "C" void func_00154744(Unk00154744_0* a4, float f12, float f13) {
    a4->f58 = f12;
    a4->f5C = f13;
}

extern "C" void *func_0014BB68();

extern "C" void func_00154750(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x54) = (f32) M2C_FIELD(func_0014BB68(), f32 *, 4);
}
