#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 * func_003F8830__003F889C(void *) __asm__("func_003F8830");
extern "C" M2C_UNK D_00665A28__003F889C __asm__("D_00665A28");

extern "C" s32 *func_003F889C(void *arg0) {
    func_003F8830__003F889C(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665A28__003F889C;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_003F8858__003F88DC(void *, s32) __asm__("func_003F8858");
extern "C" M2C_UNK D_00665A28__003F88DC __asm__("D_00665A28");

extern "C" void func_003F88DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &D_00665A28__003F88DC;
    func_003F8858__003F88DC(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003F889C", func_003F8904);

/* m2c --context */
extern "C" void * func_003F889C__003F89E8(void *) __asm__("func_003F889C");
extern "C" void *func_003C7EA0__003F89E8(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void *func_003F89E8(void *arg0, s32 arg1) {
    u8 temp_3;
    void *temp_2;

    temp_2 = func_003F889C__003F89E8(func_003C7EA0__003F89E8(0x14));
    M2C_FIELD(temp_2, s32 *, 0) = arg1;
    temp_3 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_3 != M2C_FIELD(temp_2, u8 *, 4)) {
        M2C_FIELD(temp_2, u8 *, 4) = temp_3;
    }
    M2C_FIELD(temp_2, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    return temp_2;
}

extern "C" int func_003F8A48(void) {
    return 2;
}
