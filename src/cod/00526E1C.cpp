#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00526E1C", func_00526E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00526E1C", func_00526FCC);

extern "C" M2C_UNK func_003C7EF0__00527200(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527200 __asm__("D_0067B520");

extern "C" void func_00527200(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527200;
    if (temp_5 != 0) {
        func_003C7EF0__00527200(arg0, temp_5);
    }
}

extern "C" int func_00527230(void) {
    return 1145981264;
}

extern "C" M2C_UNK func_003C7EF0__0052723C(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__0052723C __asm__("D_0067B520");

extern "C" void func_0052723C(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__0052723C;
    if (temp_5 != 0) {
        func_003C7EF0__0052723C(arg0, temp_5);
    }
}

extern "C" void func_0052726C(void) {
}

extern "C" M2C_UNK func_003C7EF0__00527274(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0067B520__00527274 __asm__("D_0067B520");

extern "C" void func_00527274(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_0067B520__00527274;
    if (temp_5 != 0) {
        func_003C7EF0__00527274(arg0, temp_5);
    }
}

extern "C" int func_005272A4(void) {
    return 1229210960;
}

extern "C" void func_005272B0(void) {
}
