#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F6D04);

INCLUDE_RODATA("asm/nonmatchings/cod/003F6D04", D_00661E54);

INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F6F68);

INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F7224);

/* m2c --context */
extern "C" s32 *func_003F7C40(void *arg0) {
    char sm2_pad[4];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_003F7C5C(s32, s32 arg1) {
    func_00457DD0(arg1, 2);
}

extern "C" void func_003F7C7C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003F7DC8__003F7C84(void *) __asm__("func_003F7DC8");
extern "C" void func_003F8830__003F7C84(void *) __asm__("func_003F8830");
extern "C" M2C_UNK D_00665AB0__003F7C84 __asm__("D_00665AB0");

extern "C" void *func_003F7C84(void *arg0, s32 arg1) {
    func_003F8830__003F7C84(arg0);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665AB0__003F7C84;
    func_003F7DC8__003F7C84(arg0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x80000 | 0x100000);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F7C84);
#endif

extern "C" M2C_UNK func_003F8858__003F7CE8(void *) __asm__("func_003F8858");
extern "C" M2C_UNK D_00665AB0__003F7CE8 __asm__("D_00665AB0");

extern "C" void func_003F7CE8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665AB0__003F7CE8;
    func_003F8858__003F7CE8(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 * func_003F7C84__003F7D10(void *, s32) __asm__("func_003F7C84");
extern "C" void *func_003C7EA0__003F7D10(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 *func_003F7D10(void *arg0, s32 arg1) {
    s32 *temp_5;

    temp_5 = func_003F7C84__003F7D10(func_003C7EA0__003F7D10(0x2C), arg1);
    if (((s32) M2C_FIELD(arg0, s32 *, 8) >> 0x13) & 1) {
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) | 0x80000);
    } else {
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) & 0xFFF7FFFF);
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 8) >> 0x14) & 1) {
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) | 0x100000);
    } else {
        M2C_FIELD(temp_5, s32 *, 8) = (s32) (M2C_FIELD(temp_5, s32 *, 8) & 0xFFEFFFFF);
    }
    return temp_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F7D10);
#endif
