#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AEAD4);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF2B0);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF514);

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF7B4);

/* m2c --context */
extern "C" void * func_001C09C8__002AFA2C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00646A00__002AFA2C __asm__("D_00646A00");

extern "C" void *func_002AFA2C(void *arg0, s32 arg1) {
    func_001C09C8__002AFA2C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646A00__002AFA2C;
    return arg0;
}

struct Unk002AFA64_0;
struct Unk002AFA64_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" void func_002AFA64(Unk002AFA64_0* a4, int a5) {
    a4->f2C = a5;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AEAD4", D_006442C0);
