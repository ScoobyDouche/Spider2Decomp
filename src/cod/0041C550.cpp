#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0041C550", func_0041C550);

/* m2c --context */
extern "C" void * func_0041BF48__0041C600(void *, s32, s32, void *, s32) __asm__("func_0041BF48");
extern "C" M2C_UNK D_00668118__0041C600 __asm__("D_00668118");

extern "C" void *func_0041C600(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0041BF48__0041C600(arg0, arg1, arg2, arg3, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_00668118__0041C600;
    return arg0;
}
