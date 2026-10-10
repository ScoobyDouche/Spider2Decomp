#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD160);

extern "C" void func_001BD464__001BD40C(void *) __asm__("func_001BD464");
extern "C" void func_003C7EF0__001BD40C(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__001BD40C(void *) __asm__("func_003FC198");

extern "C" void func_001BD40C(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        func_001BD464__001BD40C(arg0);
    }
    func_003FC198__001BD40C(arg0 + 0xC);
    if (arg1 & 1) {
        func_003C7EF0__001BD40C(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD464);

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BD54C);

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BDA0C);

extern "C" M2C_UNK func_001BD54C();

extern "C" void func_001BE230(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x84) == 0) {
        func_001BD54C();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE25C);

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE558);

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE70C);

extern "C" M2C_UNK func_001596C4();

extern "C" s32 func_001BE840(void *arg0) {
    func_001596C4();
    return M2C_FIELD(arg0, s32 *, 0xC) == 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001BD160", func_001BE86C);

extern "C" M2C_UNK func_00159E28();

extern "C" void func_001BEC54(void *arg0) {
    func_00159E28();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001BD160", D_006314F8);
