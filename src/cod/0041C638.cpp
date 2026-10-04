#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0041C638", func_0041C638);

extern "C" M2C_UNK func_0041BFD0__0041C670(void *) __asm__("func_0041BFD0");
extern "C" M2C_UNK D_006680F8__0041C670 __asm__("D_006680F8");

extern "C" void func_0041C670(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &D_006680F8__0041C670;
    func_0041BFD0__0041C670(arg0);
}
