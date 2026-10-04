#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003ED044__0040DA58(void *) __asm__("func_003ED044");
extern "C" M2C_UNK D_00664E90__0040DA58 __asm__("D_00664E90");

extern "C" void func_0040DA58(M2C_UNK **arg0) {
    *arg0 = &D_00664E90__0040DA58;
    func_003ED044__0040DA58(arg0);
}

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

extern "C" M2C_UNK func_003ED044__0040DAC0(void *) __asm__("func_003ED044");
extern "C" M2C_UNK D_00664E90__0040DAC0 __asm__("D_00664E90");

extern "C" void func_0040DAC0(M2C_UNK **arg0) {
    *arg0 = &D_00664E90__0040DAC0;
    func_003ED044__0040DAC0(arg0);
}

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
