#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EACF0);

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB6A4);

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB7D4);

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB8D0);

extern "C" M2C_UNK func_001E8910__001EBC44(void *) __asm__("func_001E8910");
extern "C" M2C_UNK D_00633AE0__001EBC44 __asm__("D_00633AE0");

extern "C" void func_001EBC44(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633AE0__001EBC44;
    func_001E8910__001EBC44(arg0);
}
