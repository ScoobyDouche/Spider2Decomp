#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036B964);

extern "C" M2C_UNK func_0035686C(s32, M2C_UNK);
extern "C" s32 D_005E20C8;

extern "C" void func_0036BB34(void) {
    func_0035686C(D_005E20C8, -1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BB58);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BBF8);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BDE0);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BF90);

extern "C" void func_0036C0F8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C100);

INCLUDE_RODATA("asm/nonmatchings/cod/0036B964", D_00654458);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C160);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C418);

/* m2c --context */
extern "C" void func_0036D0B8__0036C5B8(void *) __asm__("func_0036D0B8");
extern "C" void *D_005E20C4__0036C5B8 __asm__("D_005E20C4");

extern "C" void func_0036C5B8(void *arg0) {
    M2C_SFIELD(arg0, s8 *, 0x276) = 0;
    M2C_SFIELD(arg0, s32 *, 0x26C) = -1;
    func_0036D0B8__0036C5B8(M2C_SFIELD(M2C_SFIELD(D_005E20C4__0036C5B8, void **, 0xC), void **, 0x34));
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C5EC);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C634);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C6FC);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C7D0);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C87C);

extern "C" void func_0036C9AC(void *arg0, s32 arg1) {
    if (arg1 == 2) {
        M2C_FIELD(arg0, s8 *, 0x274) = 0;
        return;
    }
    if (arg1 == 3) {
        M2C_FIELD(arg0, s8 *, 0x275) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C9D0);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036CC88);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036CD1C);

extern "C" M2C_UNK func_0036C5B8__ext(void *) __asm__("func_0036C5B8");
extern "C" M2C_UNK func_0036D0F0(void *);

extern "C" void func_0036CE08(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_4, s8 *, 0x276) != 0) {
        func_0036C5B8__ext(temp_4);
        return;
    }
    func_0036D0F0(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0036B964", D_006544E8);
