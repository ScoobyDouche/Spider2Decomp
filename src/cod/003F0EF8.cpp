#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_003EDB7C__003F0EF8(void *, s32, s32) __asm__("func_003EDB7C");
extern "C" f32 D_005E5400__003F0EF8 __asm__("D_005E5400");
extern "C" f32 D_00661CA0__003F0EF8 __asm__("D_00661CA0");
extern "C" M2C_UNK D_00663840__003F0EF8 __asm__("D_00663840");

extern "C" s32 *func_003F0EF8(void *arg0, s32 arg1, s32 arg2) {
    func_003EDB7C__003F0EF8(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00663840__003F0EF8;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    D_005E5400__003F0EF8 = D_00661CA0__003F0EF8;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F0EF8", func_003F0EF8);
#endif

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
