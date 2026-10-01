#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002411E4);

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_00241558);

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002415A0);

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002415C8);

INCLUDE_ASM("asm/nonmatchings/cod/002411E4", func_002416A4);

extern "C" M2C_UNK func_001C9C50();
extern "C" M2C_UNK func_0023850C(s32);

extern "C" void func_002416E0(void *arg0) {
    s32 temp_4;

    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    func_001C9C50();
    temp_4 = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp_4 != 0) {
        func_0023850C(temp_4);
    }
}
