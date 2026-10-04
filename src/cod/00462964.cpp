#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00462964", func_00462964);

extern "C" void func_004629F0(void) {
}

extern "C" void func_004629F8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00462964", func_00462A00);

extern "C" M2C_UNK func_0030ED1C__00462A38(void *) __asm__("func_0030ED1C");
extern "C" M2C_UNK D_0066DB28__00462A38 __asm__("D_0066DB28");

extern "C" void func_00462A38(M2C_UNK **arg0) {
    *arg0 = &D_0066DB28__00462A38;
    func_0030ED1C__00462A38(arg0);
}
