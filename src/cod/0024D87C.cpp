#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void * func_001C09C8__0024D87C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0063BA68__0024D87C __asm__("D_0063BA68");

extern "C" void *func_0024D87C(void *arg0, s32 arg1) {
    func_001C09C8__0024D87C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BA68__0024D87C;
    return arg0;
}
