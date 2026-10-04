#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_001249E8);

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124B70);

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124E14);

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124E9C);

struct Unk00124FD8_0;
struct Unk00124FD8_1;
struct Unk00124FD8_0 {
    char pad0[0x4];
    int f4;
};
struct Unk00124FD8_1 {
    char pad0[0x50];
    Unk00124FD8_0* f50;
};

extern "C" int func_00124FD8(Unk00124FD8_1* a4) {
    return a4->f50->f4;
}

extern "C" void func_00124FE4(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124FEC);

extern "C" void func_0012526C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125274);

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125454);

extern "C" M2C_UNK func_001249B8__001254CC(void *) __asm__("func_001249B8");
extern "C" M2C_UNK D_00627930__001254CC __asm__("D_00627930");

extern "C" void func_001254CC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__001254CC;
    func_001249B8__001254CC(arg0);
}

extern "C" void func_001254F4(void) {
}
