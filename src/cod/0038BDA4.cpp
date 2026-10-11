#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038BDA4);

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038BF2C);

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038BFD4);

extern "C" void func_0034BE34__0038C058(s32, M2C_UNK, M2C_UNK) __asm__("func_0034BE34");
extern "C" void func_0036B630__0038C058(s32, M2C_UNK, void *) __asm__("func_0036B630");
extern "C" void *D_005E20C8__0038C058 __asm__("D_005E20C8");

extern "C" void func_0038C058(void *arg0) {
    void *temp_6;

    func_0034BE34__0038C058(M2C_FIELD(arg0, s32 *, 0x10), 1, 0);
    temp_6 = M2C_FIELD(D_005E20C8__0038C058, void **, 0xC);
    func_0036B630__0038C058(M2C_FIELD(temp_6, s32 *, 4), 0, temp_6);
}

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038C094);

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038C130);

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038C254);

/* m2c --context */
extern "C" s32 func_00356B90__0038C3BC(void *) __asm__("func_00356B90");
extern "C" void func_0038C130__0038C3BC(void *, s32, s32, f32) __asm__("func_0038C130");
extern "C" void *D_005E20C8__0038C3BC __asm__("D_005E20C8");

extern "C" void func_0038C3BC(void *arg0) {
    if ((D_005E20C8__0038C3BC != NULL) && (func_00356B90__0038C3BC(D_005E20C8__0038C3BC) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x21) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    func_0038C130__0038C3BC(arg0, 0, 1, 0.0f);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656410);

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038C41C);

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038CAA8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656460);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656468);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656470);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656480);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656490);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564B4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564BC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564C4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", jtbl_00656500);

extern "C" M2C_UNK func_0035686C__0038CB00(s32, M2C_UNK) __asm__("func_0035686C");
extern "C" s32 D_005E20C8__0038CB00 __asm__("D_005E20C8");

extern "C" void func_0038CB00(void *arg0, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 4) + fparg0;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    if (temp_f0 >= 5.0f) {
        func_0035686C__0038CB00(D_005E20C8__0038CB00, -1);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038CB48);

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038CEFC);
