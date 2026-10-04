#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00309F14();
extern "C" M2C_UNK func_00313884(M2C_UNK **, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0064B480;

extern "C" void func_00344B60(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0064B480;
    if (D_005E1CB8 == 0) {
        func_00309F14();
    }
    func_00313884(arg0, arg1);
}

extern "C" int func_00344BB8(void) {
    return 17;
}

extern "C" int func_00344BC0(void) {
    return 1;
}

extern "C" int func_00344BC8(void) {
    return 264;
}

extern "C" int func_00344BD0(void) {
    return 46;
}

extern "C" M2C_UNK func_003C7EF0__00344BD8(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00651738__00344BD8 __asm__("D_00651738");

extern "C" void func_00344BD8(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00651738__00344BD8;
    if (temp_5 != 0) {
        func_003C7EF0__00344BD8(arg0, temp_5);
    }
}
