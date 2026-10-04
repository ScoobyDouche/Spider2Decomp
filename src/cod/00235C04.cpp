#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00235C04", func_00235C04);

extern "C" M2C_UNK func_00235864__00235CF4(void *) __asm__("func_00235864");
extern "C" M2C_UNK D_0063F770__00235CF4 __asm__("D_0063F770");

extern "C" void *func_00235CF4(void *arg0) {
    func_00235864__00235CF4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F770__00235CF4;
    return arg0;
}

extern "C" M2C_UNK func_002358A8__00235D28(void *) __asm__("func_002358A8");
extern "C" M2C_UNK D_0063F770__00235D28 __asm__("D_0063F770");

extern "C" void func_00235D28(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F770__00235D28;
    func_002358A8__00235D28(arg0);
}
