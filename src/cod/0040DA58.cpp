#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0040DA58", func_0040DA58);

extern "C" int func_0040DA80(void) {
    return 21;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040DA58", func_0040DA88);

extern "C" int func_0040DAB0(void) {
    return 1;
}

extern "C" int func_0040DAB8(void) {
    return 512;
}

INCLUDE_ASM("asm/nonmatchings/cod/0040DA58", func_0040DAC0);

extern "C" int func_0040DAE8(void) {
    return 1;
}

extern "C" int func_0040DAF0(void) {
    return 23;
}

extern "C" void func_0040DAF8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x21C) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x21C) = 0;
}
