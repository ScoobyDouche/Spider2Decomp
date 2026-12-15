#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00234B28", func_00234B28);

extern "C" M2C_UNK func_00233200__002351E0(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F810__002351E0 __asm__("D_0063F810");

extern "C" void *func_002351E0(void *arg0, s32 arg1) {
    func_00233200__002351E0(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F810__002351E0;
    return arg0;
}

extern "C" M2C_UNK func_0023324C__00235214(void *, s32) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F810__00235214 __asm__("D_0063F810");

extern "C" void func_00235214(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F810__00235214;
    func_0023324C__00235214(arg0, arg1);
}
