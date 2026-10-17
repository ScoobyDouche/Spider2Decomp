#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_003C7EF0__003F4CDC(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F78__003F4CDC(s32) __asm__("func_003C7F78");
extern "C" M2C_UNK D_00651C90__003F4CDC __asm__("D_00651C90");
extern "C" M2C_UNK D_00663628__003F4CDC __asm__("D_00663628");

extern "C" void func_003F4CDC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00663628__003F4CDC;
    func_003C7F78__003F4CDC(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00651C90__003F4CDC;
    if (arg1 & 1) {
        func_003C7EF0__003F4CDC((s32) arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003F4CDC", func_003F4D3C);
