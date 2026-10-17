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

INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F7C84);

extern "C" M2C_UNK func_003F8858__003F7CE8(void *) __asm__("func_003F8858");
extern "C" M2C_UNK D_00665AB0__003F7CE8 __asm__("D_00665AB0");

extern "C" void func_003F7CE8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665AB0__003F7CE8;
    func_003F8858__003F7CE8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003F6D04", func_003F7D10);
