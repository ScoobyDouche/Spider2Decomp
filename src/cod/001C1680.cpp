#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C1680", func_001C1680);

extern "C" M2C_UNK func_001C09C8__001C1800(void *) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00634658__001C1800 __asm__("D_00634658");

extern "C" void *func_001C1800(void *arg0) {
    func_001C09C8__001C1800(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634658__001C1800;
    return arg0;
}
