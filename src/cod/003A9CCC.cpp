#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003A9CCC);

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003A9F88);

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA0FC);

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA1C4);

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA2A4);

extern "C" void *D_00608D28;

extern "C" s32 func_003AA328(void) {
    return M2C_FIELD(D_00608D28, s8 *, 0x2C) != 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA33C);

extern "C" s32 func_003AA398(void *arg0) {
    s32 var_3;

    var_3 = 1;
    if (*M2C_FIELD(arg0, f32 **, 0x3C) == 0.0f) {
        var_3 = 0;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A9CCC", func_003AA3C0);

struct Unk003AA4C0_0;
struct Unk003AA4C0_0 {
    char pad0[0x22C];
    int f22C;
};

extern "C" int func_003AA4C0(Unk003AA4C0_0* a4) {
    return a4->f22C;
}
