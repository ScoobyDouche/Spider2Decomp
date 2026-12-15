#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00233200__0023338C(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F8F0__0023338C __asm__("D_0063F8F0");

extern "C" void *func_0023338C(void *arg0, s32 arg1) {
    func_00233200__0023338C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8F0__0023338C;
    return arg0;
}

extern "C" M2C_UNK func_0023324C__002333C0(void *, s32) __asm__("func_0023324C");
extern "C" M2C_UNK D_0063F8F0__002333C0 __asm__("D_0063F8F0");

extern "C" void func_002333C0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F8F0__002333C0;
    func_0023324C__002333C0(arg0, arg1);
}
