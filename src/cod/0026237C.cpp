#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_0026237C);

extern "C" void func_00263494(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1A6C) = arg1;
    if ((M2C_FIELD(arg0, s8 *, 0x1F14) == 0) && (arg2 != 0)) {
        M2C_FIELD(arg0, s8 *, 0x1F14) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_002634B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412D0);

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_002635D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_006412FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641300);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641304);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641308);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_0064130C);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641310);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", D_00641314);

INCLUDE_RODATA("asm/nonmatchings/cod/0026237C", jtbl_00641320);

/* m2c --context */
extern "C" void func_002684C4__00264D9C(void *, f32) __asm__("func_002684C4");
extern "C" void func_002705BC__00264D9C(void *) __asm__("func_002705BC");
extern "C" void func_0027FC1C__00264D9C(void *) __asm__("func_0027FC1C");
extern "C" void func_0028C05C__00264D9C(void *, f32) __asm__("func_0028C05C");
extern "C" void func_0028FBAC__00264D9C(void *, f32) __asm__("func_0028FBAC");
extern "C" M2C_UNK func_00265A04__00264D9C(void *, void *) __asm__("func_00265A04");
extern "C" M2C_UNK func_0026AA78__00264D9C(void *, void *) __asm__("func_0026AA78");
extern "C" M2C_UNK func_0026E01C__00264D9C(void *, void *) __asm__("func_0026E01C");
extern "C" M2C_UNK func_00293818__00264D9C(void *, void *) __asm__("func_00293818");

extern "C" void func_00264D9C(void *arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x18C4);
    switch (temp_2) {
    case 1:
        func_00265A04__00264D9C(arg0, arg0);
        return;
    case 2:
        func_002684C4__00264D9C(arg0, fparg0);
        return;
    case 3:
        func_00293818__00264D9C(arg0, arg0);
        return;
    case 4:
        func_0026AA78__00264D9C(arg0, arg0);
        return;
    case 5:
        func_0026E01C__00264D9C(arg0, arg0);
        return;
    case 6:
        func_0028C05C__00264D9C(arg0, fparg0);
        return;
    case 7:
        func_0028FBAC__00264D9C(arg0, fparg0);
        return;
    case 8:
        func_002705BC__00264D9C(arg0);
        return;
    case 9:
        func_0027FC1C__00264D9C(arg0);
        
    default:
        return;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_00264E68);

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_00265120);

INCLUDE_ASM("asm/nonmatchings/cod/0026237C", func_0026589C);
