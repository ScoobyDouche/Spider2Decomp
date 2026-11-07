#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0036B964__0036B8B0(void *, M2C_UNK) __asm__("func_0036B964");
extern "C" M2C_UNK func_0036BBF8__0036B8B0(void *, M2C_UNK) __asm__("func_0036BBF8");
extern "C" M2C_UNK func_0036C100__0036B8B0(void *) __asm__("func_0036C100");

extern "C" void func_0036B8B0(void *arg0, u32 arg1) {
    switch (arg1) {
    case 4:
        func_0036B964__0036B8B0(arg0, 1);
        return;
    case 6:
        func_0036B964__0036B8B0(arg0, 0);
        return;
    case 1:
        func_0036C100__0036B8B0(arg0);
        return;
    case 0:
        if (M2C_FIELD(arg0, s8 *, 0x70) != 0) {
            M2C_FIELD(arg0, s8 *, 0x73) = 0;
            func_0036BBF8__0036B8B0(arg0, 0);
            M2C_FIELD(arg0, s8 *, 0x70) = 0;
            return;
        }
        if (M2C_FIELD(arg0, s8 *, 0x73) != 0) {
            M2C_FIELD(arg0, s8 *, 0x73) = 0;
            func_0036B964__0036B8B0(arg0, 0);
        }
    case 8:
        return;
    default:
        return;
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
