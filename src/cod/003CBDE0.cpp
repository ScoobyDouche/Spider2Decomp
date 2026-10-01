#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBDE0);

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBE30);

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBE60);

extern "C" M2C_UNK func_003919FC(s32, f32);

extern "C" void func_003CBEF4(void *arg0, s32, s32 arg2) {
    func_003919FC(arg2, M2C_FIELD(arg0, f32 *, 8));
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBF14);

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBF40);
