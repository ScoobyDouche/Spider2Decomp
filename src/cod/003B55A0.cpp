#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_003B2514__003B55A0(void *, s32) __asm__("func_003B2514");
extern "C" void func_003B576C__003B55A0(void *) __asm__("func_003B576C");
extern "C" M2C_UNK D_00659BD8__003B55A0 __asm__("D_00659BD8");

extern "C" void func_003B55A0(void *arg0) {
    func_003B2514__003B55A0(arg0, (s32) &D_00659BD8__003B55A0);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_003B576C__003B55A0(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}

struct Unk003B55E4_0;
struct Unk003B55E4_0 {
    char pad0[0x24];
    int f24;
    char pad28[0x4];
    int f2C;
};

extern "C" void func_003B55E4(Unk003B55E4_0* a4, int a5, int a6) {
    a4->f2C = a5;
    a4->f24 = a6;
}

extern "C" int func_003B55F0(void) {
    return 0;
}

/* m2c --context */
extern "C" void func_003B6104__003B55F8(s32) __asm__("func_003B6104");
extern "C" s32 func_003B55F8(void *arg0, s32 arg1) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (!((temp_3 ^ 2) != 0)) {
        return 0;
    }
    if (temp_3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x7C) ^ 2) != 0) {
        func_003B6104__003B55F8(M2C_FIELD(arg0, s32 *, 0x30));
        M2C_FIELD(arg0, s32 *, 0x7C) = 2;
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003B565C(...);
extern "C" u8 D_0065F780__003B565C __asm__("D_0065F780");
extern "C" u8 D_0065F7D8__003B565C __asm__("D_0065F7D8");
extern "C" u8 D_0065F888__003B565C __asm__("D_0065F888");
extern "C" u8 D_0065F938__003B565C __asm__("D_0065F938");
extern "C" u8 D_0065F9E8__003B565C __asm__("D_0065F9E8");
extern "C" u8 D_0065FA98__003B565C __asm__("D_0065FA98");
extern "C" u8 D_0065FB48__003B565C __asm__("D_0065FB48");
extern "C" u8 D_0065FBF8__003B565C __asm__("D_0065FBF8");

extern "C" s32 * func_003B565C(void *param_1) {
  *(u32 *)((int)param_1 + 8) = 0;
  *(u32 *)((int)param_1 + 0x10) = 0;
  *(u8 **)((int)param_1 + 4) = &D_0065FBF8__003B565C;
  *(u32 *)((int)param_1 + 0x18) = 0;
  *(u8 **)((int)param_1 + 0xc) = &D_0065FB48__003B565C;
  *(u32 *)((int)param_1 + 0x20) = 0;
  *(u8 **)((int)param_1 + 0x14) = &D_0065FA98__003B565C;
  *(u32 *)((int)param_1 + 0x28) = 0;
  *(u8 **)((int)param_1 + 0x1c) = &D_0065F9E8__003B565C;
  *(u32 *)((int)param_1 + 0x30) = 0;
  *(u8 **)((int)param_1 + 0x24) = &D_0065F938__003B565C;
  *(u32 *)((int)param_1 + 0x38) = 0;
  *(u8 **)((int)param_1 + 0x2c) = &D_0065F888__003B565C;
  *(u32 *)((int)param_1 + 0x40) = 0;
  *(u32 *)param_1 = 0;
  *(u8 **)((int)param_1 + 0x34) = &D_0065F7D8__003B565C;
  *(u8 **)((int)param_1 + 0x3c) = &D_0065F780__003B565C;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003B55A0", func_003B565C);
#endif
