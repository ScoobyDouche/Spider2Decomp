#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00338BBC);

extern "C" M2C_UNK func_00338EE4(s32);

extern "C" void func_00338EBC(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_4 != 0) {
        func_00338EE4(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00338EE4);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_003390E4);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339178);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339238);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339290);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_003392EC);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033930C);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339328);

extern "C" M2C_UNK func_00410200(s32);

extern "C" void func_00339458(s32 arg0) {
    func_00410200(arg0 + 0x114);
}

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339474);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339484);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339494);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_003394A4);

struct Unk003394B4_0;
struct Unk003394B4_0 {
    char pad0[0x118];
    int f118;
};

extern "C" int func_003394B4(Unk003394B4_0* a4) {
    return a4->f118;
}

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_003394BC);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_003394F8);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339724);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339958);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_003399B4);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339A14);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339A88);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_00339AEC);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A000);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A458);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A544);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A5C4);

INCLUDE_RODATA("asm/nonmatchings/cod/00338BBC", D_00649ECC);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A688);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A7FC);

extern "C" void func_0033A820(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xC6) = (u16) (M2C_FIELD(arg0, u16 *, 0xC6) & 0x7FFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A830);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A8AC);

INCLUDE_RODATA("asm/nonmatchings/cod/00338BBC", D_00649EF4);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033A910);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033AC28);

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033AC98);

extern "C" int func_0033AD00(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033AD08);

extern "C" M2C_UNK func_0033B500();

extern "C" void func_0033ADCC(void) {
    func_0033B500();
}

INCLUDE_ASM("asm/nonmatchings/cod/00338BBC", func_0033ADE8);

extern "C" M2C_UNK func_00315ED4();

extern "C" void func_0033AE58(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xF0) > 0) {
        func_00315ED4();
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00338BBC", D_00649F90);
