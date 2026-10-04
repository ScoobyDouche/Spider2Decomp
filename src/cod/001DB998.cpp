#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DB998", func_001DB998);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DBAAC(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DBAC8(void *arg0) {
    func_001C8BCC();
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001DB998", func_001DBAF0);

extern "C" M2C_UNK func_001C8888__001DBB80(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00636358__001DBB80 __asm__("D_00636358");

extern "C" void func_001DBB80(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00636358__001DBB80;
    func_001C8888__001DBB80(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DB998", D_006321B8);
