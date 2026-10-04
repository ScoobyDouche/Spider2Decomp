#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016F168);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016F788);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_0016FA94);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_00170230);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_00170494);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_00170644);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_001714C0);

INCLUDE_ASM("asm/nonmatchings/cod/0016F168", func_001719A0);

extern "C" M2C_UNK func_00212F88__00171B74(void *) __asm__("func_00212F88");
extern "C" M2C_UNK D_0062D7F0__00171B74 __asm__("D_0062D7F0");

extern "C" void *func_00171B74(void *arg0) {
    func_00212F88__00171B74(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D7F0__00171B74;
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0016F168", D_0062AAB0);

INCLUDE_RODATA("asm/nonmatchings/cod/0016F168", D_0062AAC0);
