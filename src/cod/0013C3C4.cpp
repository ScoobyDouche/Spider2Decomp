#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__0013C3C4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006289A8__0013C3C4 __asm__("D_006289A8");

extern "C" void func_0013C3C4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006289A8__0013C3C4;
    if (temp_5 != 0) {
        func_003C7EF0__0013C3C4(arg0, temp_5);
    }
}

extern "C" int func_0013C3F4(void) {
    return 0;
}

extern "C" int func_0013C3FC(void) {
    return 0;
}

extern "C" int func_0013C404(void) {
    return 0;
}

extern "C" int func_0013C40C(void) {
    return 0;
}

extern "C" int func_0013C414(void) {
    return 0;
}

extern "C" int func_0013C41C(void) {
    return 0;
}

extern "C" void func_0013C424(void) {
}

extern "C" M2C_UNK func_0030ED1C();

extern "C" void func_0013C42C(void) {
    func_0030ED1C();
}

extern "C" int func_0013C448(void) {
    return 112;
}

extern "C" int func_0013C450(void) {
    return 17;
}

INCLUDE_ASM("asm/nonmatchings/cod/0013C3C4", func_0013C458);

INCLUDE_RODATA("asm/nonmatchings/cod/0013C3C4", D_00628D64);
