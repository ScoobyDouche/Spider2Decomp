#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00152EC8", func_00152EC8);

extern "C" M2C_UNK func_001523F8__001530C4(void *) __asm__("func_001523F8");
extern "C" M2C_UNK D_0062EBC0__001530C4 __asm__("D_0062EBC0");

extern "C" void *func_001530C4(void *arg0) {
    func_001523F8__001530C4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062EBC0__001530C4;
    return arg0;
}

extern "C" M2C_UNK func_001527FC();

extern "C" void func_001530F8(void) {
    func_001527FC();
}

extern "C" M2C_UNK func_0015282C();

extern "C" void func_00153114(void) {
    func_0015282C();
}

INCLUDE_ASM("asm/nonmatchings/cod/00152EC8", func_00153130);
