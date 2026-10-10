#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8688);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8A5C);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006617B4);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8A98);

extern "C" void func_003BE138__003E8AF0(f32) __asm__("func_003BE138");
extern "C" void func_003BFC24__003E8AF0(f32) __asm__("func_003BFC24");
extern "C" void func_003C0F14__003E8AF0(f32) __asm__("func_003C0F14");
extern "C" s32 func_004326D8__003E8AF0(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" void func_00461A10__003E8AF0(void *, f32) __asm__("func_00461A10");
extern "C" s32 D_00608940__003E8AF0 __asm__("D_00608940");

extern "C" void func_003E8AF0(void *arg0, f32 *arg1) {
    func_00461A10__003E8AF0(arg0, *arg1);
    if (func_004326D8__003E8AF0(D_00608940__003E8AF0, 0x70) == 0) {
        func_003BFC24__003E8AF0(*arg1);
    }
    func_003C0F14__003E8AF0(*arg1);
    func_003BE138__003E8AF0(*arg1);
}

extern "C" M2C_UNK func_00447C78(s32);
extern "C" s32 D_00608D28;

extern "C" void func_003E8B48(void) {
    func_00447C78(D_00608D28);
}

extern "C" M2C_UNK func_003E8688();

extern "C" void func_003E8B68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x214) != 0) {
        func_003E8688();
    }
}

extern "C" s32 func_003C7EA0(M2C_UNK);
extern "C" s32 func_003F7C40(s32);

extern "C" void func_003E8B90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x78) = func_003F7C40(func_003C7EA0(0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8BC4);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8C7C);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8DDC);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006617F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661808);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661814);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661824);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9408);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E95E8);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E97B8);

struct Unk003E9898_0;
struct Unk003E9898_1;
struct Unk003E9898_0 {
    char pad0[0xA4];
    int fA4;
};
struct Unk003E9898_1 {
    char pad0[0x60];
    Unk003E9898_0* f60;
};

extern "C" int func_003E9898(Unk003E9898_1* a4) {
    return a4->f60->fA4;
}

extern "C" M2C_UNK (*D_005E5200)();

extern "C" void func_003E98A4(void) {
    D_005E5200();
}

extern "C" M2C_UNK (*D_005E5204)();

extern "C" void func_003E98C8(void) {
    D_005E5204();
}

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E98EC);

extern "C" void func_003E9A34(void *arg0, void *arg1, s32 arg2) {
    void *temp_3;

    M2C_FIELD(arg0, void **, 0x6C) = arg1;
    if (arg2 != 0) {
        temp_3 = M2C_FIELD(arg1, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(arg1 + M2C_FIELD(temp_3, s16 *, 0xD8)) != 0) {
            M2C_FIELD(arg1, s8 *, 0x180) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0xD0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9A90);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661848);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9AF0);

extern "C" M2C_UNK func_003E98C8__003E9B8C(s32) __asm__("func_003E98C8");
extern "C" M2C_UNK func_004140CC__003E9B8C(s32) __asm__("func_004140CC");
extern "C" M2C_UNK func_004483E4__003E9B8C(s32) __asm__("func_004483E4");
extern "C" s32 D_00608D28__003E9B8C __asm__("D_00608D28");

extern "C" void func_003E9B8C(s32 arg0) {
    func_004483E4__003E9B8C(D_00608D28__003E9B8C);
    func_004140CC__003E9B8C(D_00608D28__003E9B8C);
    func_003E98C8__003E9B8C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9BD0);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9CBC);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006618E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661900);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9D14);
