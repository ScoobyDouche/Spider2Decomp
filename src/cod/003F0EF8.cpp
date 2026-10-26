#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F0EF8);

extern "C" void func_003F0F54(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/003F0EF8", D_00661CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003F0EF8", D_00661CA8);

INCLUDE_RODATA("asm/nonmatchings/cod/003F0EF8", D_00661CB8);

INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F0F5C);

INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F10D4);

INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F124C);

/* m2c --context */
extern "C" s32 D_005E5404__003F29D8 __asm__("D_005E5404");
extern "C" s32 D_005E5408__003F29D8 __asm__("D_005E5408");
extern "C" s32 D_005E540C__003F29D8 __asm__("D_005E540C");

extern "C" s32 func_003F29D8() {
    D_005E5404__003F29D8 = 0;
    D_005E5408__003F29D8 = 0;
    D_005E540C__003F29D8 = 0;
    return 1;
}

extern "C" int func_003F29F8(void) {
    return 1;
}

extern "C" M2C_UNK func_003C7EF0__003F2A00(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00663700__003F2A00 __asm__("D_00663700");

extern "C" void func_003F2A00(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00663700__003F2A00;
    if (temp_5 != 0) {
        func_003C7EF0__003F2A00(arg0, temp_5);
    }
}

extern "C" void func_003F2A30(void) {
}

extern "C" void func_003F2A38(void) {
}

extern "C" void func_003F2A40(void) {
}
