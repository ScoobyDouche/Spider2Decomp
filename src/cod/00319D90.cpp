#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00319D90", func_00319D90);

INCLUDE_ASM("asm/nonmatchings/cod/00319D90", func_00319DEC);

struct Unk00319E18_0;
struct Unk00319E18_0 {
    char pad0[0xD0];
    int fD0;
    int fD4;
};

extern "C" void func_00319E18(Unk00319E18_0* a4) {
    a4->fD0 = 0;
    a4->fD4 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00319D90", func_00319E24);

INCLUDE_ASM("asm/nonmatchings/cod/00319D90", func_00319ED0);

struct Unk00319EDC_0;
struct Unk00319EDC_0 {
    char pad0[0xAE];
    short fAE;
};

extern "C" void func_00319EDC(Unk00319EDC_0* a4, int a5) {
    a4->fAE = a5;
}

extern "C" void func_00319EE4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00319D90", func_00319EEC);
