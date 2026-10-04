#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00227480", func_00227480);

INCLUDE_ASM("asm/nonmatchings/cod/00227480", func_002275B4);

extern "C" M2C_UNK func_002272AC__00227630(void *) __asm__("func_002272AC");
extern "C" M2C_UNK D_0063D6E0__00227630 __asm__("D_0063D6E0");

extern "C" void func_00227630(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063D6E0__00227630;
    func_002272AC__00227630(arg0);
}

extern "C" M2C_UNK func_002272D4();

extern "C" void func_00227658(void) {
    func_002272D4();
}

extern "C" M2C_UNK func_002272F0();

extern "C" void func_00227674(void) {
    func_002272F0();
}

INCLUDE_ASM("asm/nonmatchings/cod/00227480", func_00227690);

extern "C" void func_00227710(void) {
}
