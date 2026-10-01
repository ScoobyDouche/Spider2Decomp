#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0042DD88", func_0042DD88);

INCLUDE_ASM("asm/nonmatchings/cod/0042DD88", func_0042DDB8);

INCLUDE_ASM("asm/nonmatchings/cod/0042DD88", func_0042DDE8);

INCLUDE_ASM("asm/nonmatchings/cod/0042DD88", func_0042DE18);

extern "C" M2C_UNK func_004D3514(s32);

extern "C" void func_0042DE58(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) - arg2);
    func_004D3514(arg1);
}

extern "C" int func_0042DE84(void) {
    return 1;
}

extern "C" int func_0042DE8C(void) {
    return 0;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0042DE94(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0042DEB0(void) {
    func_0041BFD0();
}

INCLUDE_ASM("asm/nonmatchings/cod/0042DD88", func_0042DECC);
