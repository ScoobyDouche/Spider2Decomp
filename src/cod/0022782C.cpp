#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0022782C", func_0022782C);

INCLUDE_ASM("asm/nonmatchings/cod/0022782C", func_002279A0);

INCLUDE_ASM("asm/nonmatchings/cod/0022782C", func_00227A04);

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_00227A34(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_00227A50(void) {
    func_0044B090();
}

struct Unk00227A6C_0;
struct Unk00227A6C_1;
struct Unk00227A6C_0 {
    char pad0[0x8];
    float f8;
    float fC;
    float f10;
};
struct Unk00227A6C_1 {
    char pad0[0x8];
    float f8;
    float fC;
    float f10;
};

extern "C" void func_00227A6C(Unk00227A6C_1* a4, Unk00227A6C_0* a5) {
    a4->f8 = a5->f8;
    a4->fC = a5->fC;
    a4->f10 = a5->f10;
}

extern "C" void func_00227A88(void) {
}
