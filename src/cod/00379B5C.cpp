#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__00379B5C(s32, M2C_UNK *) __asm__("func_0034A930");

extern "C" void func_00379B5C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00379B5C(arg1, ((void *)"map_icon_spidey"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00379B5C(arg1, ((void *)"map_icon_others"));
}

extern "C" M2C_UNK func_0037A2E8();
extern "C" M2C_UNK func_0037A408(s32);

extern "C" void func_00379BB0(s32 arg0) {
    func_0037A2E8();
    func_0037A408(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379BDC);

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_00379EF8);

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A2E8);

INCLUDE_ASM("asm/nonmatchings/cod/00379B5C", func_0037A408);
