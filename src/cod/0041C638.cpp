#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void * func_0041BF48__0041C638(void *, s32, s32, void *, s32) __asm__("func_0041BF48");
extern "C" M2C_UNK D_006680F8__0041C638 __asm__("D_006680F8");

extern "C" void *func_0041C638(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0041BF48__0041C638(arg0, arg1, arg2, arg3, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_006680F8__0041C638;
    return arg0;
}

extern "C" M2C_UNK func_0041BFD0__0041C670(void *, s32) __asm__("func_0041BFD0");
extern "C" M2C_UNK D_006680F8__0041C670 __asm__("D_006680F8");

extern "C" void func_0041C670(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_006680F8__0041C670;
    func_0041BFD0__0041C670(arg0, arg1);
}
