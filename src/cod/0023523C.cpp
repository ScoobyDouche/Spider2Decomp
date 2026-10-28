#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_0023523C);

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235374);

/* m2c --context */
extern "C" s32 * func_00233200__00235864(void *, s32) __asm__("func_00233200");
extern "C" M2C_UNK D_0063F7C8__00235864 __asm__("D_0063F7C8");

extern "C" s32 *func_00235864(void *arg0, s32 arg1) {
    func_00233200__00235864(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F7C8__00235864;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_0023324C(void *, s32);
extern "C" M2C_UNK func_003C13F0(s32, M2C_UNK);
extern "C" M2C_UNK D_0063F7C8;

extern "C" void func_002358A8(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F7C8;
    if (temp_4 != 0) {
        func_003C13F0(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_0023324C(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235900);

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235A10);

INCLUDE_ASM("asm/nonmatchings/cod/0023523C", func_00235B50);
