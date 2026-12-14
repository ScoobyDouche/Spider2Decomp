#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001C87AC(...);
extern "C" int D_005E1CB8__001C87AC __asm__("D_005E1CB8");
extern "C" u32 D_006318D0__001C87AC __asm__("D_006318D0");
extern "C" u8 D_00637AC0__001C87AC __asm__("D_00637AC0");
extern "C" s32 func_00159608__001C87AC(s32, s32) __asm__("func_00159608");
extern "C" void func_001C8338__001C87AC(int) __asm__("func_001C8338");
extern "C" void func_003B239C__001C87AC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001C87AC(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001C87AC(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_006307B8__001C87AC __asm__("D_006307B8");
extern "C" u8 D_006318C8__001C87AC __asm__("D_006318C8");
extern "C" s64 func_001C87AC(s32 param_1,s32 param_2,u32 param_3) {
  int iVar1;
  u8 *puVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  iVar1 = (int)param_1;
  puVar2 = (u8 *)(iVar1 + 0x20);
  func_00159608__001C87AC(param_1, param_2);   /* the original hands on its own $a0/$a1 */
  *(u8 **)(iVar1 + 0x10) = &D_00637AC0__001C87AC;
  func_003B2608__001C87AC(puVar2,((s32)&D_006307B8__001C87AC),0x2f);
  if (D_005E1CB8__001C87AC == 0) {
    *(u32 *)(iVar1 + 0x4c) = 0;
    *(u32 *)(iVar1 + 0x50) = D_006318D0__001C87AC;
    *(u32 *)(iVar1 + 0x18) = 2;
    func_003B239C__001C87AC(auStack_50);
    func_003B2608__001C87AC(auStack_50,((s32)&D_006318C8__001C87AC),0x2f);
    if (auStack_50 != puVar2) {
      func_003B23C4__001C87AC(puVar2,auStack_50);
    }
    *(u32 *)(iVar1 + 0x14) = param_3;
    *(u32 *)(iVar1 + 0x40) = 0;
    *(u32 *)(iVar1 + 0x44) = 0;
    *(u32 *)(iVar1 + 0x48) = 0;
    func_001C8338__001C87AC(param_1);
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001C87AC", func_001C87AC);
#endif

extern "C" M2C_UNK func_00159650(void *, s32);
extern "C" M2C_UNK func_001C83D4();
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00637AC0;

extern "C" void func_001C8888(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637AC0;
    if (D_005E1CB8 == 0) {
        func_001C83D4();
    }
    func_00159650(arg0, arg1);
}

extern "C" M2C_UNK func_001596C4();

extern "C" f32 func_001C88E0(void *arg0) {
    func_001596C4();
    return M2C_FIELD(arg0, f32 *, 0x4C);
}

struct Unk001C8908_0;
struct Unk001C8908_0 {
    char pad0[0x4C];
    float f4C;
};

extern "C" float func_001C8908(Unk001C8908_0* a4) {
    return a4->f4C;
}

/* m2c --context */
extern "C" void func_00159E20__001C8910(void) __asm__("func_00159E20");
extern "C" void func_001C8338__001C8910(void *) __asm__("func_001C8338");
extern "C" void func_001C8910(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 8);
    func_00159E20__001C8910();
    if ((s32) (arg1) != (s32) (arg0)) {
        func_001C8338__001C8910(arg0);
    }
}

/* m2c --context */
extern "C" void func_00159E28__001C895C(void *) __asm__("func_00159E28");
extern "C" void func_001C8338__001C895C(void *) __asm__("func_001C8338");
extern "C" void func_001C895C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFFFFF7);
    func_00159E28__001C895C(arg0);
    if ((s32) (arg1) != (s32) (arg0)) {
        func_001C8338__001C895C(arg0);
    }
}

extern "C" void func_001C89B0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/001C87AC", D_006318D8);
