#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_0010922C);

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_001094C8);

extern "C" s32 func_001094C8();
extern "C" M2C_UNK func_0012CC84(s32, s32);

extern "C" void func_0010956C(s32, s32, s32 arg2) {
    s32 temp_2;

    temp_2 = func_001094C8();
    if (temp_2 != 0) {
        func_0012CC84(temp_2, arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_001095A0);

/* m2c --context */
extern "C" void func_001095A0__00109660(void *, void *, s32) __asm__("func_001095A0");
extern "C" void func_0010B3AC__00109660(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_00109660(s32 arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    if (arg1 != 0) {
        func_0010B3AC__00109660(sp, (void *) arg1, 1);
        func_001095A0__00109660((void *) arg0, sp, arg2);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_001096AC);

INCLUDE_ASM("asm/nonmatchings/cod/0010922C", func_00109710);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626368);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626378);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_00626398);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010922C", D_006263F0);
