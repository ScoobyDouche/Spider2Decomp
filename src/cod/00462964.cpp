#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058C4C0__00462964(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" void *D_00608F08__00462964 __asm__("D_00608F08");
extern "C" M2C_UNK D_0066AF68__00462964 __asm__("D_0066AF68");

extern "C" s32 func_00462964(s32, s32 *arg1) {
    if (func_0058C4C0__00462964(*arg1, &D_0066AF68__00462964, 0x400) == 0) {
        goto block_6;
    }
    if (func_0058C4C0__00462964(*arg1, ((void *)"CONTROLLER_1"), 0x400) == 0) {
        goto block_3;
    }
    goto block_5;
block_3:
    return M2C_FIELD(D_00608F08__00462964, s32 *, 0x38);
block_5:
    if (func_0058C4C0__00462964(*arg1, ((void *)"CONTROLLER_2"), 0x400) == 0) {
        goto block_7;
    }
block_6:
    return 0;
block_7:
    return M2C_FIELD(D_00608F08__00462964, s32 *, 0xA8);
}
__asm__(".section .rodata\n\t.align 2\n\t.section .text");

extern "C" void func_004629F0(void) {
}

extern "C" void func_004629F8(void) {
}

extern "C" M2C_UNK func_0030ECA4__00462A00(void *, M2C_UNK) __asm__("func_0030ECA4");
extern "C" M2C_UNK D_0066DB28__00462A00 __asm__("D_0066DB28");

extern "C" M2C_UNK **func_00462A00(M2C_UNK **arg0) {
    func_0030ECA4__00462A00(arg0, 0);
    *arg0 = &D_0066DB28__00462A00;
    return arg0;
}

extern "C" M2C_UNK func_0030ED1C__00462A38(void *, s32) __asm__("func_0030ED1C");
extern "C" M2C_UNK D_0066DB28__00462A38 __asm__("D_0066DB28");

extern "C" void func_00462A38(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0066DB28__00462A38;
    func_0030ED1C__00462A38(arg0, arg1);
}
