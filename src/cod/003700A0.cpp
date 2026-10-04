#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__003700A0(s32, M2C_UNK *) __asm__("func_0034A930");

extern "C" void func_003700A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034A930__003700A0(arg1, (void *)"btn_hlp_txt_box");
}

INCLUDE_ASM("asm/nonmatchings/cod/003700A0", func_003700D4);

INCLUDE_ASM("asm/nonmatchings/cod/003700A0", func_00370148);

INCLUDE_ASM("asm/nonmatchings/cod/003700A0", func_003701F0);
