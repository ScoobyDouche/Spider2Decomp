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

INCLUDE_ASM("asm/nonmatchings/cod/001DB998", func_001DBB80);

INCLUDE_RODATA("asm/nonmatchings/cod/001DB998", D_006321B8);
