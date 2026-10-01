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

INCLUDE_ASM("asm/nonmatchings/cod/00344B60", func_00344BD8);
