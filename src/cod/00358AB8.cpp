#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00358AB8);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359660);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_003596EC);

extern "C" void func_00351464__00359758(void *) __asm__("func_00351464");
extern "C" void func_0035AC14__00359758(void *) __asm__("func_0035AC14");

extern "C" void func_00359758(void *arg0) {
    func_00351464__00359758(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x1E7) != 0) {
        func_0035AC14__00359758(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359790);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_003597C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A30);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359AA4);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359B0C);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359B74);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359C2C);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A0A8);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A3AC);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A664);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A6C4);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A724);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A794);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A854);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A8C4);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A934);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A9A4);

extern "C" void func_0035A6C4__0035A9E8(void *) __asm__("func_0035A6C4");
extern "C" void func_0043C304__0035A9E8(s32) __asm__("func_0043C304");
extern "C" void func_0043C324__0035A9E8(s32) __asm__("func_0043C324");
extern "C" void *D_00608D28__0035A9E8 __asm__("D_00608D28");

extern "C" void func_0035A9E8(void *arg0, s32 arg1) {
    s32 temp_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1E6) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1E6) = 0;
    }
    func_0035A6C4__0035A9E8(arg0);
    temp_2 = M2C_FIELD(D_00608D28__0035A9E8, s32 *, 4);
    if (M2C_FIELD(arg0, s8 *, 0x1E6) != 0) {
        func_0043C304__0035A9E8(temp_2);
        return;
    }
    func_0043C324__0035A9E8(temp_2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035AA50);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A88);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A94);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A98);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A9C);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652AA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", jtbl_00652AB0);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035AAA0);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035AB6C);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035ABAC);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035ABEC);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035AC14);

extern "C" s32 D_005E244C;

extern "C" s32 func_0035AC90(void) {
    return D_005E244C == 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035ACA0);
