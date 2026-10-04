#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001E34B4", func_001E34B4);

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E35E0(void) {
    func_001D8494();
}

INCLUDE_ASM("asm/nonmatchings/cod/001E34B4", func_001E35FC);

INCLUDE_ASM("asm/nonmatchings/cod/001E34B4", func_001E3644);

extern "C" M2C_UNK func_001C8888__001E367C(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00634F38__001E367C __asm__("D_00634F38");

extern "C" void func_001E367C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634F38__001E367C;
    func_001C8888__001E367C(arg0);
}
