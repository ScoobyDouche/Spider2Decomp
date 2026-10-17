#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001621C4);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016317C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001636FC);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00163D20);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164370);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164418);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00164598);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001646D0);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001647F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7CC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D4);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7DC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E4);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7EC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7F0);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A7F4);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00165580);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A800);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00165688);

/* m2c --context */
extern "C" void * func_001C09C8__001657FC(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_0062D908__001657FC __asm__("D_0062D908");

extern "C" void *func_001657FC(void *arg0, s32 arg1) {
    func_001C09C8__001657FC(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062D908__001657FC;
    return arg0;
}

struct Unk00165838_0;
struct Unk00165838_0 {
    char pad0[0x30];
    int f30;
    float f34;
    char pad38[0x4];
    int f3C;
    char pad40[0x4];
    int f44;
};

extern "C" void func_00165838(Unk00165838_0* a4, int a5, int a6, int a7, float f12) {
    a4->f30 = a5;
    a4->f34 = f12;
    a4->f3C = a6;
    a4->f44 = a7;
}

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016584C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001663FC);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001664A4);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166590);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001665BC);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A868);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A870);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A878);

INCLUDE_RODATA("asm/nonmatchings/cod/001621C4", D_0062A880);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001665E8);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166854);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_001668F0);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166B94);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00166ED8);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016708C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_0016728C);

INCLUDE_ASM("asm/nonmatchings/cod/001621C4", func_00167440);
