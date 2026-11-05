#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_00295B74);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_00299EFC);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A158);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A470);

/* m2c --context */
extern "C" void func_0029A4C4(void *arg0) {
    if (!(M2C_FIELD(arg0, f32 *, 0x69C) > 0.0f)) {
        M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
        M2C_FIELD(arg0, s32 *, 0x6A4) = 0;
        M2C_FIELD(arg0, s8 *, 0x6CC) = 0;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00295B74", D_00642C14);

INCLUDE_ASM("asm/nonmatchings/cod/00295B74", func_0029A4EC);

/* m2c --context */
extern "C" s32 func_0013E0E4__0029A814(void *) __asm__("func_0013E0E4");
extern "C" void func_0026033C__0029A814(s32, s32) __asm__("func_0026033C");
extern "C" M2C_UNK func_0029B5C0__0029A814(s32, s32, s32, M2C_UNK, s32, f32) __asm__("func_0029B5C0");

extern "C" void func_0029A814(s32 arg0, s32 arg1, f32 fparg0) {
    if (arg1 != 0) {
        func_0026033C__0029A814(arg0, 3);
    }
    func_0029B5C0__0029A814(arg0 + 0x185C, arg0, func_0013E0E4__0029A814((void *) arg0), 2, arg1, fparg0);
}

/* m2c --context */
extern "C" s32 func_0013E0E4__0029A888(void *) __asm__("func_0013E0E4");
extern "C" void func_0029C7BC__0029A888(void *, void *, s32, void *, f32) __asm__("func_0029C7BC");
extern "C" void func_0029A888(s32 arg0, s32 arg1, f32 fparg0) {
    func_0029C7BC__0029A888(arg0 + 0x185C, func_0013E0E4__0029A888((void *) arg0), 2, (void *) arg1, fparg0);
}
