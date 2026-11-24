#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_001249E8);

INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00124B70);

/* m2c --context */
extern "C" s32 func_00124B70__00124E14(void *, void *, void *, f32) __asm__("func_00124B70");
extern "C" void func_0030AD58__00124E14(void *) __asm__("func_0030AD58");
extern "C" s32 func_00124E14(s32 arg0, void *arg1, f32 fparg0) {
    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 4) & 0x200)) {
        if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
            func_0030AD58__00124E14(arg1);
        }
        return func_00124B70__00124E14((void *) arg0, M2C_FIELD(arg1, s32 *, 0x30) + 0x30, arg1, fparg0);
    }
    return 0;
}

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

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0012484C__00125454(void *) __asm__("func_0012484C");
extern "C" M2C_UNK D_00627930__00125454 __asm__("D_00627930");

extern "C" void *func_00125454(void *arg0) {
    func_0012484C__00125454(arg0);
    M2C_FIELD(arg0, s8 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = 2.0943952f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.7853982f;
    M2C_FIELD(arg0, f32 *, 0x54) = 1.5f;
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__00125454;
    M2C_FIELD(arg0, f32 *, 0x58) = 20.0f;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001249E8", func_00125454);
#endif

extern "C" M2C_UNK func_001249B8__001254CC(void *) __asm__("func_001249B8");
extern "C" M2C_UNK D_00627930__001254CC __asm__("D_00627930");

extern "C" void func_001254CC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x7C) = &D_00627930__001254CC;
    func_001249B8__001254CC(arg0);
}

extern "C" void func_001254F4(void) {
}
