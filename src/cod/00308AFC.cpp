#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00308AFC);

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_003099E4);

extern "C" M2C_UNK func_00306C20();
extern "C" M2C_UNK func_003099E4(s32);
extern "C" M2C_UNK func_003138CC(s32);
extern "C" M2C_UNK func_003390E4(s32);

extern "C" void func_00309A28(s32 arg0) {
    func_00306C20();
    func_003390E4(arg0 + 0x120);
    func_003099E4(arg0);
    func_003138CC(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_00648380);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_00648390);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A0);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A4);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483AC);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B4);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483B8);

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00309A64);

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00309F14);

INCLUDE_RODATA("asm/nonmatchings/cod/00308AFC", D_006483C4);

INCLUDE_ASM("asm/nonmatchings/cod/00308AFC", func_00309F60);

extern "C" int func_00309FBC(void) {
    return 0;
}

extern "C" void func_00309FC4(void) {
}
