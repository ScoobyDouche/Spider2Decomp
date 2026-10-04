#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_003748E4);

extern "C" M2C_UNK func_00373F84(s32);

extern "C" void func_00374C0C(s32, s32 arg1) {
    func_00373F84(arg1);
}

extern "C" f32 func_00374C28(void) {
    return 50.0f;
}

extern "C" f32 func_00374C38(void) {
    return 590.0f;
}

extern "C" f32 func_00374C48(void) {
    return 40.0f;
}

extern "C" f32 func_00374C58(void) {
    return 440.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_00374C68);

INCLUDE_ASM("asm/nonmatchings/cod/003748E4", func_00374EF8);

extern "C" M2C_UNK func_00375A9C();

extern "C" void func_00374F6C(void) {
    func_00375A9C();
}
