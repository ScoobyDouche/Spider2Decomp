#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004DD8DC", func_004DD8DC);

extern "C" u8 D_0060A530;
extern "C" u8 D_0069B286;

extern "C" void func_004DE0CC(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_0069B286 = D_0060A530;
    }
}

extern "C" M2C_UNK func_004D3514__004DE0F4(void *, s32) __asm__("func_004D3514");
extern "C" M2C_UNK D_00677EF8__004DE0F4 __asm__("D_00677EF8");

extern "C" void func_004DE0F4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00677EF8__004DE0F4;
    if (temp_5 != 0) {
        func_004D3514__004DE0F4(arg0, temp_5);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677DB4);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677E58);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677E98);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677EE0);

INCLUDE_RODATA("asm/nonmatchings/cod/004DD8DC", D_00677EF8);
