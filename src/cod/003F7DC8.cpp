#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F7DC8);

extern "C" void func_003F7F8C(void) {
}

extern "C" void func_003F7F94(void *arg0) {
    func_003F8894();
    M2C_FIELD(arg0, s8 *, 5) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F7FBC);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8030);

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661ED0);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F809C);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F82B4);

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661F30);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F83DC);

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661F70);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F84C0);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F85BC);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8658);

INCLUDE_ASM("asm/nonmatchings/cod/003F7DC8", func_003F8830);

extern "C" M2C_UNK func_003C7EF0__003F8858(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00665B40__003F8858 __asm__("D_00665B40");

extern "C" void func_003F8858(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665B40__003F8858;
    if (temp_5 != 0) {
        func_003C7EF0__003F8858(arg0, temp_5);
    }
}

extern "C" void func_003F8888(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4) = 1;
}

struct Unk003F8894_0;
struct Unk003F8894_0 {
    int f0;
};

extern "C" void func_003F8894(Unk003F8894_0* a4) {
    a4->f0 = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003F7DC8", D_00661FB8);
