#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00227138", func_00227138);

extern "C" void func_00138CE0__0022725C(void *) __asm__("func_00138CE0");
extern "C" M2C_UNK D_0063D748__0022725C __asm__("D_0063D748");

extern "C" void *func_0022725C(void *arg0) {
    func_00138CE0__0022725C(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D748__0022725C;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    M2C_FIELD(arg0, f32 *, 8) = 1000.0f;
    return arg0;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");

extern "C" M2C_UNK func_00138D14__002272AC(void *, s32) __asm__("func_00138D14");
extern "C" M2C_UNK D_0063D748__002272AC __asm__("D_0063D748");

extern "C" void func_002272AC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D748__002272AC;
    func_00138D14__002272AC(arg0, arg1);
}

extern "C" M2C_UNK func_00138D44();

extern "C" void func_002272D4(void) {
    func_00138D44();
}

extern "C" M2C_UNK func_00138D60();

extern "C" void func_002272F0(void) {
    func_00138D60();
}

extern "C" M2C_UNK func_00138D7C();

extern "C" void func_0022730C(void *arg0, void *arg1) {
    u8 temp_3;
    u8 temp_5;

    func_00138D7C();
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_3 = M2C_FIELD(arg1, u8 *, 0xC);
    if (temp_3 != M2C_FIELD(arg0, u8 *, 0xC)) {
        M2C_FIELD(arg0, u8 *, 0xC) = temp_3;
    }
    temp_5 = M2C_FIELD(arg1, u8 *, 0xD);
    if (temp_5 != M2C_FIELD(arg0, u8 *, 0xD)) {
        M2C_FIELD(arg0, u8 *, 0xD) = temp_5;
    }
}

extern "C" void func_00227364(void) {
}
