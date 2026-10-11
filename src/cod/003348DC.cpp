#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003348DC);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003352B8);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003366CC);

/* m2c --context */
extern "C" void func_0033256C__0033674C(void *) __asm__("func_0033256C");
extern "C" void func_00338AB4__0033674C(void *) __asm__("func_00338AB4");
extern "C" void func_0033674C(void *arg0) {
    void *temp_16;

    temp_16 = arg0 + 0x198;
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) & ~0x2000);
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(arg0, s16 *, 0x25E) = 0;
    M2C_FIELD(arg0, s16 *, 0x32E) = 0;
    func_0033256C__0033674C(arg0 + 0x344);
    func_00338AB4__0033674C(temp_16);
}

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_0033679C);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_0033765C);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003376BC);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_0033786C);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337A10);

extern "C" M2C_UNK func_0033200C__00337A68(void *, M2C_UNK, void *, void *, void *, M2C_UNK) __asm__("func_0033200C");
extern "C" M2C_UNK func_003376BC__00337A68(void *, void *) __asm__("func_003376BC");

extern "C" void func_00337A68(void *arg0) {
    s64 sp[2];
    if ((M2C_FIELD(arg0, s32 *, 0x118) != 0) && (M2C_FIELD(arg0, u8 *, 0x11D) & 1)) {
        func_003376BC__00337A68(sp, arg0);
        func_0033200C__00337A68(arg0 + 0x378, 1, sp, arg0 + 0x164, arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) | 0x400);
}

extern "C" void func_0033256C__00337AD4(s32) __asm__("func_0033256C");

extern "C" void func_00337AD4(void *arg0) {
    func_0033256C__00337AD4(arg0 + 0x378);
    M2C_FIELD(arg0, s32 *, 0x11C) = (s32) (M2C_FIELD(arg0, s32 *, 0x11C) & ~0x400);
}

extern "C" M2C_UNK func_003325AC__00337B0C(s32, void *, s32) __asm__("func_003325AC");
extern "C" M2C_UNK func_0033786C__00337B0C(void *, s32) __asm__("func_0033786C");

extern "C" void func_00337B0C(s32 arg0) {
    s64 sp[2];
    func_0033786C__00337B0C(sp, arg0);
    func_003325AC__00337B0C(arg0 + 0x378, sp, arg0 + 0x164);
}

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337B48);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337B88);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337BE4);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337C34);

extern "C" M2C_UNK func_0040FD8C(s32);

extern "C" void func_00337C84(s32 arg0) {
    func_0040FD8C(arg0 + 0x160);
}

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337CA0);

extern "C" M2C_UNK func_003331A0(s32);
extern "C" M2C_UNK func_00333468(s32);
extern "C" M2C_UNK func_0033A544(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_00337D20(s32 arg0) {
    func_00457DD0(arg0 + 0x188, 2);
    func_00333468(arg0);
    func_003331A0(arg0 + 0x344);
    func_003331A0(arg0 + 0x378);
    func_0033A544(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337D6C);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337EBC);

INCLUDE_RODATA("asm/nonmatchings/cod/003348DC", D_00649E08);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_00337F64);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003380A4);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_003380D8);

INCLUDE_ASM("asm/nonmatchings/cod/003348DC", func_0033812C);
