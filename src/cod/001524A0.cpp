#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001524A0);

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001527FC);

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_0015282C);

extern "C" M2C_UNK func_001522AC();

extern "C" void func_001528B4(void) {
    func_001522AC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_001528D0);

extern "C" M2C_UNK func_001523A8();

extern "C" void func_00152A64(void) {
    func_001523A8();
}

extern "C" M2C_UNK func_001523F8__00152A80(void *) __asm__("func_001523F8");
extern "C" M2C_UNK D_0062ECC8__00152A80 __asm__("D_0062ECC8");

extern "C" void *func_00152A80(void *arg0) {
    func_001523F8__00152A80(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062ECC8__00152A80;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001524A0", func_00152AB4);
