#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A2AFC);

extern "C" int func_003A2B58(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A2B60);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A30F0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A314C);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A31DC);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3224);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A32C0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3358);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A33C0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3424);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3488);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A35AC);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3650);

extern "C" void func_003A368C(void) {
}

extern "C" M2C_UNK func_003A36B0();

extern "C" void func_003A3694(void) {
    func_003A36B0();
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A36B0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3734);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3808);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3B54);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3C6C);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3CFC);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3FC8);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4014);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A40A4);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4168);

extern "C" void func_003A41AC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFEF);
    return;
}

extern "C" void func_003A41D8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x20000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFDFFFF);
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4208);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4300);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4660);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A46E0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4720);

extern "C" void func_003A478C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4794);

extern "C" int func_003A4800(int a4) {
    return (a4 + 112);
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4808);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A48E8);

extern "C" void func_003A49E0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A49E8);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4C04);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4CCC);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5064);

extern "C" M2C_UNK func_0040FCB8(s32);

extern "C" void func_003A50C8(s32 arg0) {
    func_0040FCB8(arg0 + 0x70);
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A50E4);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5158);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A51F8);

extern "C" void func_003A5250(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5258);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A52D0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A533C);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5398);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A53D0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5420);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A543C);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5468);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5620);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5AC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A528);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A538);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6C0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6D0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A708);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A718);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A720);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A730);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A748);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A758);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A770);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A780);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A790);
