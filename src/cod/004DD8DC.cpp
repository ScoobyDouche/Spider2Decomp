#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/004DD8DC", func_004DD8DC);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B286;

extern "C" void func_004DE0CC(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B286 = D_0060A530;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004DD8DC", func_004DE0F4);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677DB4);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677E58);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677E98);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677EF8);
