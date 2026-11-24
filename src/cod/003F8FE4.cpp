#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" void func_003F8F90__003F8FE4(void *) __asm__("func_003F8F90");
extern "C" M2C_UNK D_00662478__003F8FE4 __asm__("D_00662478");

extern "C" void *func_003F8FE4(void *arg0, void *arg1, f32 fparg0, f32 fparg1) {
    s32 var_5;

    func_003F8F90__003F8FE4(arg0);
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x10) = fparg1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00662478__003F8FE4;
    var_5 = 0;
    if (arg1 != NULL) {
        var_5 = M2C_FIELD(arg1, s32 *, 0x38);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_5;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003F8FE4", func_003F8FE4);
#endif
