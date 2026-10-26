#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00171EC8);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00172C44);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00172D70);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00172DF8);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00172E80);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00172FE8);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00173070);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_001730F8);

/* m2c --context */
extern "C" s32 * func_001FD8BC__001732BC(void *, s32) __asm__("func_001FD8BC");
extern "C" M2C_UNK D_0062D720__001732BC __asm__("D_0062D720");

extern "C" s32 *func_001732BC(void *arg0, s32 arg1) {
    func_001FD8BC__001732BC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s8 *, 0xE0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D720__001732BC;
    M2C_FIELD(arg0, s8 *, 0xE1) = 0;
    M2C_FIELD(arg0, s8 *, 0xE2) = 0;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00173304);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_0017360C);

extern "C" M2C_UNK func_001FEE54();

extern "C" void func_00173C7C(void) {
    func_001FEE54();
}

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABD8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABE8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABF4);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABF8);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062ABFC);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC00);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC04);

INCLUDE_RODATA("asm/nonmatchings/cod/00171EC8", D_0062AC08);

INCLUDE_ASM("asm/nonmatchings/cod/00171EC8", func_00173C98);
