#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBDE0);

extern "C" M2C_UNK func_003C7EF0__003CBE30(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CBE30 __asm__("D_00660DD8");

extern "C" void func_003CBE30(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CBE30;
    if (temp_5 != 0) {
        func_003C7EF0__003CBE30(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBE60);

extern "C" M2C_UNK func_003919FC(s32, f32);

extern "C" void func_003CBEF4(void *arg0, s32, s32 arg2) {
    func_003919FC(arg2, M2C_FIELD(arg0, f32 *, 8));
}

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBF14);

INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBF40);
