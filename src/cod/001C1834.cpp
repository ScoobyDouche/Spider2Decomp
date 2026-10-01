#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C1834);

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C1F80(void) {
    func_001C0A84();
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_001C1F9C(void) {
    func_001C0AB0();
}

struct Unk001C1FB8_0;
struct Unk001C1FB8_0 {
    char pad0[0x2C];
    float f2C;
};

extern "C" void func_001C1FB8(Unk001C1FB8_0* a4, float f12) {
    a4->f2C = f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C1FC0);

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C20AC);

extern "C" M2C_UNK func_001C0A84();

extern "C" void func_001C2130(void) {
    func_001C0A84();
}

extern "C" M2C_UNK func_001C0AB0();

extern "C" void func_001C214C(void *arg0) {
    func_001C0AB0();
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C2174);

INCLUDE_ASM("asm/nonmatchings/cod/001C1834", func_001C21B4);
