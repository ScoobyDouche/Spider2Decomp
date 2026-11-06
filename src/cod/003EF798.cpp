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

extern "C" void func_003F042C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x20C;
    M2C_FIELD(arg0, f32 *, 0x20C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

struct Unk003F044C_0;
struct Unk003F044C_0 {
    char pad0[0x218];
    float f218;
};

extern "C" void func_003F044C(Unk003F044C_0* a4, float f12) {
    a4->f218 = f12;
}

struct V3_003F0454 { f32 x, y, z; };
extern "C" void func_003F0454(char *arg0, s32 arg1, V3_003F0454 *arg2) {
    if (arg1 != 0) arg0[0x21D] = 1; else arg0[0x21D] = 0;
    if (arg0[0x21D] != 0) {
        V3_003F0454 *d = (V3_003F0454 *)(arg0 + 0x220);
        d->x = arg2->x; d->y = arg2->y; d->z = arg2->z;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0494);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0830);

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F09B0);

extern "C" void *func_003F0B68(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x20C);
    temp_5 = arg1 + 0x20C;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

extern "C" M2C_UNK func_003ECF80__003F0B8C(void *) __asm__("func_003ECF80");
extern "C" M2C_UNK D_00664378__003F0B8C __asm__("D_00664378");

extern "C" M2C_UNK **func_003F0B8C(M2C_UNK **arg0) {
    func_003ECF80__003F0B8C(arg0);
    *arg0 = &D_00664378__003F0B8C;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F0BC0);
