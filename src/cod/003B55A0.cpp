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

INCLUDE_ASM("asm/nonmatchings/cod/003B55A0", func_003B565C);
