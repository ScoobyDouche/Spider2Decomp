#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360A18);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360AB8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360B6C);

extern "C" void func_00360D28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x6ABC) = 4;
}

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360D34);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360DA8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360F18);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360F60);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361028);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003610E8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361224);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361348);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361410);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003614B8);

/* m2c --context */
extern "C" void func_00361410__0036173C(void *, s32, s32) __asm__("func_00361410");
extern "C" M2C_UNK func_0036214C__0036173C(void *) __asm__("func_0036214C");

extern "C" void func_0036173C(void *arg0) {
    func_00361410__0036173C(arg0, M2C_FIELD(arg0, s32 *, 0x6ABC), M2C_FIELD(arg0, s32 *, 0x6AB0));
    func_0036214C__0036173C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361770);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003617A4);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361984);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003619D8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361C34);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361ED8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00362064);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_0036214C);
