#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CE474", func_001CE474);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001CE768(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001CE784(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001CE474", func_001CE7A0);

extern "C" M2C_UNK func_001C8888__001CE7E8(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_006375D0__001CE7E8 __asm__("D_006375D0");

extern "C" void func_001CE7E8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006375D0__001CE7E8;
    func_001C8888__001CE7E8(arg0);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001CE810(void) {
    func_001C88E0();
}
