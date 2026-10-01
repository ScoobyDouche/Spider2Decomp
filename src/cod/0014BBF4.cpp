#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014BBF4", func_0014BBF4);

extern "C" M2C_UNK func_001596C4();

extern "C" s32 func_0014BCA8(void) {
    func_001596C4();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0014BBF4", func_0014BCC8);

extern "C" M2C_UNK func_00159E28();

extern "C" void func_0014BD54(void *arg0) {
    func_00159E28();
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0014BBF4", func_0014BD7C);

INCLUDE_RODATA("asm/nonmatchings/cod/0014BBF4", D_00629AC8);
