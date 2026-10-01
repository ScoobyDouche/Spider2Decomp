#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003EF798);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003EFDC0);

extern "C" M2C_UNK func_003EDD10();

extern "C" void func_003F03FC(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x400000)) {
        func_003EDD10();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F042C);

struct Unk003F044C_0;
struct Unk003F044C_0 {
    char pad0[0x218];
    float f218;
};

extern "C" void func_003F044C(Unk003F044C_0* a4, float f12) {
    a4->f218 = f12;
}

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0454);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0494);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0830);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F09B0);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0B68);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0B8C);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0BC0);
