#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001D1530", D_00631D60);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D1530);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D2C8C);

extern "C" void func_001D307C(void) {
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D3084(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D30A0(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x9C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D30C8);

INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D3390);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_001D35B0(...);
extern "C" s32 func_00106CC4__001D35B0(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C8910__001D35B0() __asm__("func_001C8910");
extern "C" void func_003B2608__001D35B0(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00631DA8;
extern "C" void func_001D35B0(int param_1) {
  s32 uVar1;
  u8 auStack_40 [32];
  
  func_001C8910__001D35B0();
  *(u32 *)(param_1 + 0x58) = 0;
  uVar1 = (**(code_001D35B0 **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_003B2608__001D35B0(auStack_40,((s32)&D_00631DA8),1);
  func_00106CC4__001D35B0(uVar1,auStack_40,9,0x209,0,0,0,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D35B0);
#endif

extern "C" M2C_UNK func_001C895C();

extern "C" void func_001D3638(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    func_001C895C();
}

extern "C" void func_001D3658(void) {
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001D3660(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001D367C(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001C87AC__001D3698(void *, s32, s32) __asm__("func_001C87AC");
extern "C" s32 D_005E1CB8__001D3698 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00637280__001D3698 __asm__("D_00637280");

extern "C" s32 *func_001D3698(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001D3698(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x64) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637280__001D3698;
    if (D_005E1CB8__001D3698 == 0) {
        M2C_FIELD(arg0, M2C_UNK32 *, 0x64) = 0x3F000000;
        M2C_FIELD(arg0, s32 *, 0x58) = 3;
        M2C_FIELD(arg0, f32 *, 0x60) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x5C) = 0.5f;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D1530", func_001D3698);
#endif

extern "C" M2C_UNK func_001C8888__001D3708(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637280__001D3708 __asm__("D_00637280");

extern "C" void func_001D3708(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637280__001D3708;
    func_001C8888__001D3708(arg0);
}
