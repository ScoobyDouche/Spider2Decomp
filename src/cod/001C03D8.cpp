#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C03D8);

INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C04EC);

INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C0564);

extern "C" M2C_UNK func_0014BCC8();

extern "C" void func_001C076C(void) {
    func_0014BCC8();
}

extern "C" M2C_UNK func_0014BD54();

extern "C" void func_001C0788(void) {
    func_0014BD54();
}

INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C07A4);

extern "C" void func_001C09C0(void) {
}

/* m2c --context */
extern "C" s32 * func_00159608__001C09C8(void *, s32) __asm__("func_00159608");
extern "C" s32 D_005DFC50__001C09C8 __asm__("D_005DFC50");
extern "C" M2C_UNK D_006348B0__001C09C8 __asm__("D_006348B0");

extern "C" s32 *func_001C09C8(void *arg0, s32 arg1) {
    s32 temp_3;

    func_00159608__001C09C8(arg0, 0);
    M2C_SFIELD(arg0, s32 *, 0x28) = 0;
    temp_3 = D_005DFC50__001C09C8 + 1;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_006348B0__001C09C8;
    D_005DFC50__001C09C8 = temp_3;
    M2C_SFIELD(arg0, s32 *, 0x24) = temp_3;
    if (temp_3 == 0) {
        D_005DFC50__001C09C8 = 1;
        M2C_SFIELD(arg0, s32 *, 0x24) = 1;
    }
    M2C_SFIELD(arg0, s32 *, 0x14) = arg1;
    M2C_SFIELD(arg0, s32 *, 0x18) = 0;
    M2C_SFIELD(arg0, s32 *, 0x1C) = 0;
    M2C_SFIELD(arg0, s32 *, 0x20) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00159650__001C0A44(void *) __asm__("func_00159650");
extern "C" M2C_UNK D_006348B0__001C0A44 __asm__("D_006348B0");

extern "C" void func_001C0A44(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006348B0__001C0A44;
    func_00159650__001C0A44(arg0);
}

struct Unk001C0A6C_0;
struct Unk001C0A6C_0 {
    char pad0[0x18];
    int f18;
    int f1C;
    int f20;
};

extern "C" void func_001C0A6C(Unk001C0A6C_0* a4) {
    a4->f18 = 0;
    a4->f1C = 0;
    a4->f20 = 0;
}

extern "C" void func_001C0A7C(void) {
}

/* m2c --context */
extern "C" void func_00159E28__001C0A84(void *) __asm__("func_00159E28");
extern "C" void func_001C0A84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & ~1);
    func_00159E28__001C0A84(arg0);
}

extern "C" M2C_UNK func_00159E20__001C0AB0(void *) __asm__("func_00159E20");

extern "C" void func_001C0AB0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 1);
    func_00159E20__001C0AB0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001C03D8", func_001C0AD8);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_0063155C);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001C03D8", D_006315F0);
