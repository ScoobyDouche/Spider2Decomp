#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0015E29C", func_0015E29C);

INCLUDE_ASM("asm/nonmatchings/cod/0015E29C", func_0015E348);

INCLUDE_ASM("asm/nonmatchings/cod/0015E29C", func_0015E470);

extern "C" M2C_UNK func_0013A79C(void *);

extern "C" void func_0015E4EC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    func_0013A79C(arg0 + 0x3C);
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
}
