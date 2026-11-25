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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030B168__003F09B0(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__003F09B0(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__003F09B0(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_0030AD58__003F09B0(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_004141F0__003F09B0(f32 *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_003F09B0(void *arg0, void *arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_2 = arg0 + 0x20C;
    M2C_FIELD(arg0, f32 *, 0x20C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_16 = M2C_FIELD(arg0, void **, 0x3C);
    if (temp_16 != NULL) {
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__003F09B0(temp_16);
        }
        temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        temp_f2 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
        temp_f1 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_f0 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
        sp8 = temp_f2;
        sp18 = temp_f2;
        sp0 = temp_f1;
        sp4 = temp_f0;
        sp10 = temp_f1;
        sp14 = temp_f0;
    } else {
        sp0 = M2C_FIELD(arg1, f32 *, 0);
        sp4 = M2C_FIELD(arg1, f32 *, 4);
        sp8 = M2C_FIELD(arg1, f32 *, 8);
    }
    func_004141F0__003F09B0(&sp20, &sp24, fparg1);
    func_004141F0__003F09B0(&sp28, &sp2C, fparg2);
    temp_f4 = fparg0 * sp28;
    temp_f0_2 = fparg0 * sp24;
    temp_f2_2 = fparg0 * sp20;
    sp10 = temp_f0_2;
    sp14 = temp_f4;
    sp18 = temp_f2_2;
    sp4 += temp_f4;
    sp0 += temp_f0_2;
    sp8 += temp_f2_2;
    if (M2C_FIELD(arg0, u8 *, 0x5A) & 1) {
        func_0030B3C0__003F09B0(arg0);
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_2_4, f32 *, 0x30) = sp0;
    M2C_FIELD(temp_2_4, f32 *, 0x34) = sp4;
    M2C_FIELD(temp_2_4, f32 *, 0x38) = sp8;
    func_0030B168__003F09B0(arg0, 0);
    func_0030B1E4__003F09B0(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x5C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x58));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EF798", func_003F09B0);
#endif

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
