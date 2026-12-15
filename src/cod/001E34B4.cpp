#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E34B4", func_001E34B4);

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E35E0(void) {
    func_001D8494();
}

/* m2c --context */
extern "C" void func_001D84B0__001E35FC(void *, s32, s32) __asm__("func_001D84B0");
extern "C" void func_001E35FC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_2;
    s8 *var_16;

    func_001D84B0__001E35FC((void *) arg0, arg1, arg2);
    var_16 = arg0 + 0xC8;
    var_2 = 1;
    do {
        *var_16 = 0;
        var_2 -= 1;
        var_16 += 0x14;
    } while (var_2 >= 0);
}

/* m2c --context */
extern "C" void func_001C87AC__001E3644(void *, s32, s32) __asm__("func_001C87AC");
extern "C" M2C_UNK D_00634F38__001E3644 __asm__("D_00634F38");

extern "C" void *func_001E3644(void *arg0, s32 arg1, s32 arg2) {
    func_001C87AC__001E3644(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634F38__001E3644;
    return arg0;
}

extern "C" M2C_UNK func_001C8888__001E367C(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00634F38__001E367C __asm__("D_00634F38");

extern "C" void func_001E367C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634F38__001E367C;
    func_001C8888__001E367C(arg0, arg1);
}
