#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003D8F14__003E11C8(void *, s32) __asm__("func_003D8F14");
extern "C" M2C_UNK D_006630A0__003E11C8 __asm__("D_006630A0");

extern "C" void func_003E11C8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006630A0__003E11C8;
    func_003D8F14__003E11C8(arg0, arg1);
}

extern "C" int func_003E11F0(void) {
    return 0;
}
