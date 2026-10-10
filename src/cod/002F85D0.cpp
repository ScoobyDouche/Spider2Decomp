#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002F85D0", func_002F85D0);

extern "C" void func_002F88E4__002F86D8(void *) __asm__("func_002F88E4");
extern "C" void func_003390E4__002F86D8(void *) __asm__("func_003390E4");
extern "C" void func_003C7F0C__002F86D8(s32) __asm__("func_003C7F0C");

extern "C" void func_002F86D8(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    func_002F88E4__002F86D8(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x1AC) != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x19C);
        if (temp_4 != 0) {
            func_003C7F0C__002F86D8(temp_4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1AD) != 0) {
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x1A0);
        if (temp_4_2 != 0) {
            func_003C7F0C__002F86D8(temp_4_2);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1A0) = 0;
    func_003390E4__002F86D8(arg0 + 0x110);
}

INCLUDE_ASM("asm/nonmatchings/cod/002F85D0", func_002F874C);

INCLUDE_ASM("asm/nonmatchings/cod/002F85D0", func_002F88E4);
