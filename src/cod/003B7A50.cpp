#include "common.h"
#include "m2c_macros.h"

extern "C" void func_003B2514__003B7A50(void *, M2C_UNK *) __asm__("func_003B2514");
extern "C" void func_003CA080__003B7A50(void *) __asm__("func_003CA080");
extern "C" M2C_UNK D_00659BD8__003B7A50 __asm__("D_00659BD8");

extern "C" void func_003B7A50(void *arg0) {
    func_003B2514__003B7A50(arg0, &D_00659BD8__003B7A50);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_003CA080__003B7A50(arg0 + 0x2C);
    func_003CA080__003B7A50(arg0 + 0x34);
}

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7A9C);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7B64);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7C00);

struct Unk003B7C9C_0;
struct Unk003B7C9C_0 {
    int f0;
    int f4;
    int f8;
};

extern "C" Unk003B7C9C_0* func_003B7C9C(Unk003B7C9C_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    return a4;
}

extern "C" M2C_UNK func_003B7CF4();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_003B7CB0(s32 arg0, s32 arg1) {
    func_003B7CF4();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7CF4);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7D34);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7DBC);

extern "C" M2C_UNK func_003B5514(void *, s32);
extern "C" M2C_UNK func_003B7E80();
extern "C" M2C_UNK D_0065E010;

extern "C" void func_003B7E38(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &D_0065E010;
    func_003B7E80();
    func_003B5514(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7E80);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7EB8);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B7F28);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B8078);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B81C8);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B8370);

INCLUDE_ASM("asm/nonmatchings/cod/003B7A50", func_003B8518);

extern "C" int func_003B8560(void) {
    return 0;
}
