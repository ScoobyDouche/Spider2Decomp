#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235D50);

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235E80);

/* m2c --context */
extern "C" void * func_00235CF4__00235F88(void *, s32) __asm__("func_00235CF4");
extern "C" M2C_UNK D_0063F718__00235F88 __asm__("D_0063F718");

extern "C" void *func_00235F88(void *arg0, s32 arg1) {
    func_00235CF4__00235F88(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F718__00235F88;
    return arg0;
}

extern "C" M2C_UNK func_00235D28__00235FC0(void *) __asm__("func_00235D28");
extern "C" M2C_UNK D_0063F718__00235FC0 __asm__("D_0063F718");

extern "C" void func_00235FC0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &D_0063F718__00235FC0;
    func_00235D28__00235FC0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00235FE8);

struct Unk00236030_0;
struct Unk00236030_0 {
    char pad0[0x30];
    float f30;
};

extern "C" void func_00236030(Unk00236030_0* a4, float f12) {
    a4->f30 = f12;
}

struct Unk00236038_0;
struct Unk00236038_0 {
    char pad0[0x30];
    float f30;
};

extern "C" float func_00236038(Unk00236038_0* a4) {
    return a4->f30;
}

INCLUDE_ASM("asm/nonmatchings/cod/00235D50", func_00236040);
