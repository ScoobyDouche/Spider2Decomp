#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EBD5C", func_003EBD5C);

/* m2c --context */
extern "C" M2C_UNK func_0058C688__003EBDAC(void *, s32, s32) __asm__("func_0058C688");

extern "C" void func_003EBDAC(void *arg0, s32 arg1) {
    func_0058C688__003EBDAC(arg0 + 0x7FC, arg1, 0xC);
    M2C_FIELD(arg0, s8 *, 0x807) = 0;
}
