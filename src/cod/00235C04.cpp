#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00235C04", func_00235C04);

INCLUDE_ASM("asm/nonmatchings/cod/00235C04", func_00235CF4);

extern "C" M2C_UNK func_002358A8__00235D28(void *) __asm__("func_002358A8");
extern "C" M2C_UNK D_0063F770__00235D28 __asm__("D_0063F770");

extern "C" void func_00235D28(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F770__00235D28;
    func_002358A8__00235D28(arg0);
}
