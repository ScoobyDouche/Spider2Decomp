#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036B3BC", func_0036B3BC);

INCLUDE_ASM("asm/nonmatchings/cod/0036B3BC", func_0036B518);

INCLUDE_ASM("asm/nonmatchings/cod/0036B3BC", func_0036B630);

INCLUDE_ASM("asm/nonmatchings/cod/0036B3BC", func_0036B738);

extern "C" M2C_UNK func_0036BBF8(void *, M2C_UNK);
extern "C" s32 func_003EBAEC(s32);
extern "C" M2C_UNK func_0055B0F4();
extern "C" void *D_00608314;

extern "C" void func_0036B7C8(void *arg0) {
    func_0055B0F4();
    if (M2C_FIELD(arg0, s8 *, 0x72) != 0) {
        if ((func_003EBAEC(M2C_FIELD(D_00608314, s32 *, 0x138)) ^ 1) != 0) {
            M2C_FIELD(arg0, s8 *, 0x72) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x72) = 0;
        }
        if (M2C_FIELD(arg0, s8 *, 0x72) == 0) {
            func_0036BBF8(arg0, 0);
        }
    }
}

extern "C" M2C_UNK func_0036BBF8__0036B834(void *, M2C_UNK) __asm__("func_0036BBF8");

extern "C" void func_0036B834(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x6C) >= 0) {
        func_0036BBF8__0036B834(arg0, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B3BC", func_0036B85C);
