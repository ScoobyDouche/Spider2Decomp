#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00174E40);

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00174F98);

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_001750D4);

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00175124);

extern "C" M2C_UNK func_00175124(s32);
extern "C" s32 D_005DF970;

extern "C" void func_001751BC(void) {
    func_00175124(D_005DF970);
}

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_001751DC);

extern "C" s32 func_00175250__00175230(void *, M2C_UNK) __asm__("func_00175250");

extern "C" s32 func_00175230(void *arg0) {
    return func_00175250__00175230(arg0, 1) ^ 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_00175250);

INCLUDE_ASM("asm/nonmatchings/cod/00174E40", func_001754CC);

extern "C" M2C_UNK func_00175CD8();
extern "C" M2C_UNK func_0018E9DC(void *, s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_0062F8B8;

extern "C" void func_00175648(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F8B8;
    if (D_005E1CB8 == 0) {
        func_00175CD8();
    }
    func_0018E9DC(arg0, arg1);
}

struct Unk001756A0_0;
struct Unk001756A0_0 {
    char pad0[0xB0];
    float fB0;
};

extern "C" void func_001756A0(Unk001756A0_0* a4, float f12) {
    a4->fB0 = f12;
}
