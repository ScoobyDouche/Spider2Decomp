#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CE82C);

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CE890);

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CEDF0);

extern "C" void func_001CEE78(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CEE80);

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C10);

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CEF50);

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001CF028(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001CF044(void) {
    func_001C8BCC();
}

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CF060);

extern "C" M2C_UNK func_001C8888__001CF1C8(void *) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637420__001CF1C8 __asm__("D_00637420");

extern "C" void func_001CF1C8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637420__001CF1C8;
    func_001C8888__001CF1C8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001CE82C", func_001CF1F0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C40);

INCLUDE_RODATA("asm/nonmatchings/cod/001CE82C", D_00631C50);
