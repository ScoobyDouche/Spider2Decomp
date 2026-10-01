#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E4B7C);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5B10);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5DB4);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E5F9C);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E60F8);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6248);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E62C4);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6714);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E67C0);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6B18);

INCLUDE_ASM("asm/nonmatchings/cod/002E4B7C", func_002E6B6C);

extern "C" void func_002E6C10(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x100);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xFC) + fparg0;
    M2C_FIELD(arg0, f32 *, 0xFC) = temp_f0;
    if (temp_f1 < temp_f0) {
        M2C_FIELD(arg0, f32 *, 0xFC) = temp_f1;
    }
}
