#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_002289C4);

extern "C" M2C_UNK func_00228274();

extern "C" void func_00228B18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_00228274();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228B40);

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228BB8);

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228EC8);

INCLUDE_ASM("asm/nonmatchings/cod/002289C4", func_00228FE4);
