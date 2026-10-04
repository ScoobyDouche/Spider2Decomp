#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__003CCA60(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0065DE58__003CCA60 __asm__("D_0065DE58");

extern "C" void func_003CCA60(void *arg0, s32 arg1) {
    s32 temp_5;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_0065DE58__003CCA60;
    if (temp_5 != 0) {
        func_003C7EF0__003CCA60(arg0, temp_5);
    }
}

extern "C" int func_003CCA94(void) {
    return 0;
}

extern "C" void func_003CCA9C(void) {
}

extern "C" int func_003CCAA4(void) {
    return 1;
}

extern "C" int func_003CCAAC(void) {
    return 15;
}

extern "C" int func_003CCAB4(void) {
    return 1;
}

extern "C" int func_003CCABC(void) {
    return 240;
}
