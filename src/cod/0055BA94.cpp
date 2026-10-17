#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0055C364__ext() __asm__("func_0055C364");

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BA94);

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BBE4);

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BC5C);

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BDE8);

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055BF34);

extern "C" int func_0055C040(int a4) {
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C048);

INCLUDE_RODATA("asm/nonmatchings/cod/0055BA94", D_0067CAB0);

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C0F0);

extern "C" s32 func_0055C238(s32 arg0) {
    return (s32) ((((s64) arg0 + 1023) << 22) >> 32);
}

extern "C" u64 func_0055C248(s32 arg0) {
    return (u32) (arg0 << 0xA);
}

extern "C" u8 D_00619518;
extern "C" u8 D_006A1440;

extern "C" void func_0055C258(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        D_006A1440 = D_00619518;
    }
}

extern "C" void func_0055C280(void) {
    func_0055C258(1, 0xFFFF);
}

struct Unk0055C2A0_0;
struct Unk0055C2A0_0 {
    int f0;
};
extern "C" Unk0055C2A0_0 D_0061951C;

extern "C" int func_0055C2A0(void) {
    return (&D_0061951C)->f0;
}

extern "C" s32 D_0061951C__0055C2AC __asm__("D_0061951C");
extern "C" void func_0055C2AC(s32 arg0)
{
  D_0061951C__0055C2AC = arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C2B8);

extern "C" char D_00619528;

extern "C" void* func_0055C2DC(void) {
    return &D_00619528;
}

extern "C" s32 D_00619520__0055C2E8 __asm__("D_00619520");
extern "C" void func_0055C2E8(s32 arg0)
{
  D_00619520__0055C2E8 = arg0;
}

struct Unk0055C2F4_0;
struct Unk0055C2F4_0 {
    int f0;
};
extern "C" Unk0055C2F4_0 D_00619520;

extern "C" int func_0055C2F4(void) {
    return (&D_00619520)->f0;
}

extern "C" s32 D_00619570__0055C300 __asm__("D_00619570");
extern "C" void func_0055C300(s32 arg0)
{
  D_00619570__0055C300 = arg0;
}

extern "C" s32 D_00619804;

extern "C" void func_0055C30C(s32 arg0) {
    D_00619804 = arg0;
}

struct Unk0055C318_0;
struct Unk0055C318_0 {
    int f0;
};
extern "C" Unk0055C318_0 D_00619570;

extern "C" int func_0055C318(void) {
    return (&D_00619570)->f0;
}

struct Unk0055C324_0;
struct Unk0055C324_0 {
    int f0;
};
extern "C" Unk0055C324_0 D_00619568;

extern "C" int func_0055C324(void) {
    return (&D_00619568)->f0;
}

struct Unk0055C330_0;
struct Unk0055C330_0 {
    int f0;
};
extern "C" Unk0055C330_0 D_0061956C;

extern "C" int func_0055C330(void) {
    return (&D_0061956C)->f0;
}

extern "C" M2C_UNK func_0055C364__ext() __asm__("func_0055C364");

extern "C" s32 func_0055C33C(s32 arg0) {
    func_0055C364__ext();
    return arg0;
}

extern "C" M2C_UNK func_0058C0A8__0055C364(s32) __asm__("func_0058C0A8");
extern "C" void func_0055C364(void *arg0)
{
  func_0058C0A8__0055C364(arg0 + 0x248);
  *((s32 *) (((s8 *) arg0) + 0x240)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x244)) = 0;
}

/* m2c --context */
extern "C" M2C_UNK func_0058C0A8__0055C394(void *) __asm__("func_0058C0A8");

extern "C" s32 func_0055C394(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_4;

    temp_4 = M2C_FIELD(arg0, u32 *, 0x244);
    if (temp_4 < 8U) {
        func_0058C0A8__0055C394(arg0 + (temp_4 << 6));
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x244) << 2)), s32 *, 0x200) = arg2;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x244) << 2)), s32 *, 0x220) = arg3;
        M2C_FIELD(arg0, u32 *, 0x244) = (u32) (M2C_FIELD(arg0, u32 *, 0x244) + 1);
        return 1;
    }
    return 0;
}

extern "C" M2C_UNK func_0058C0A8__0055C41C(s32, void *) __asm__("func_0058C0A8");

extern "C" s32 func_0055C41C(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    u32 temp_5;

    temp_5 = M2C_FIELD(arg0, u32 *, 0x240);
    if (temp_5 < (u32) M2C_FIELD(arg0, u32 *, 0x244)) {
        func_0058C0A8__0055C41C(arg1, arg0 + (temp_5 << 6));
        *arg2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x240) << 2)), s32 *, 0x200);
        *arg3 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u32 *, 0x240) << 2)), s32 *, 0x220);
        M2C_FIELD(arg0, u32 *, 0x240) = (u32) (M2C_FIELD(arg0, u32 *, 0x240) + 1);
        return 1;
    }
    return 0;
}

extern "C" int func_0055C4B4(int a4) {
    return (a4 + 584);
}

struct Unk0055C4BC_0;
struct Unk0055C4BC_0 {
    int f0;
};
extern "C" Unk0055C4BC_0 D_00619800;

extern "C" int func_0055C4BC(void) {
    return (&D_00619800)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C4C8);

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C540);

extern "C" s32 func_0055B0F4();
extern "C" s32 func_0055B9C8();

extern "C" void func_0055C568(void) {
    if (func_0055B9C8() == 0) {
        do {

        } while (func_0055B0F4() != 0);
    }
    func_0055C2A0();
}

INCLUDE_RODATA("asm/nonmatchings/cod/0055BA94", D_0067CAC8);

INCLUDE_RODATA("asm/nonmatchings/cod/0055BA94", D_0067CD10);

INCLUDE_RODATA("asm/nonmatchings/cod/0055BA94", D_0067CD18);

INCLUDE_ASM("asm/nonmatchings/cod/0055BA94", func_0055C5A4);
