#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_00200040);

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_002001C8);

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_00200250);

struct Unk00200350_0;
struct Unk00200350_0 {
    char pad0[0x3C];
    int f3C;
    char pad40[0x8];
    int f48;
};

extern "C" void func_00200350(Unk00200350_0* a4) {
    a4->f3C = 0;
    a4->f48 = 0;
}

/* m2c --context */
extern "C" void * func_001FFD10__0020035C(void *, s32) __asm__("func_001FFD10");
extern "C" M2C_UNK D_0063F458__0020035C __asm__("D_0063F458");

extern "C" void *func_0020035C(void *arg0, s32 arg1) {
    func_001FFD10__0020035C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F458__0020035C;
    return arg0;
}

extern "C" M2C_UNK func_002001C8();

extern "C" void func_00200398(void) {
    func_002001C8();
}

INCLUDE_ASM("asm/nonmatchings/cod/00200040", func_002003B4);
