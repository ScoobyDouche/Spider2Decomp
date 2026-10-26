#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00241A94);

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_00241DF0);

extern "C" M2C_UNK func_001D3084();

extern "C" void func_00241FA8(void) {
    func_001D3084();
}

/* m2c --context */
extern "C" void func_001D30A0__00241FC4(void *) __asm__("func_001D30A0");
extern "C" void func_00241FC4(void *arg0) {
    func_001D30A0__00241FC4(arg0);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s8 *, 0xA1) = 1;
    M2C_FIELD(arg0, s8 *, 0xA2) = 1;
}

/* m2c --context */
extern "C" s32 * func_001D4240__00241FFC(void *, s32, s32) __asm__("func_001D4240");
extern "C" s32 D_005E1CB8__00241FFC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B490__00241FFC __asm__("D_0063B490");

extern "C" s32 *func_00241FFC(void *arg0, s32 arg1, s32 arg2) {
    func_001D4240__00241FFC(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B490__00241FFC;
    if (D_005E1CB8__00241FFC == 0) {
        M2C_SFIELD(arg0, s32 *, 0x68) = 0;
        M2C_SFIELD(arg0, s32 *, 0x6C) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001D42B4__00242044(void *) __asm__("func_001D42B4");
extern "C" M2C_UNK D_0063B490__00242044 __asm__("D_0063B490");

extern "C" void func_00242044(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B490__00242044;
    func_001D42B4__00242044(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00241A94", func_0024206C);

/* m2c --context */
extern "C" void func_001D48B0__00242148(void *, f32) __asm__("func_001D48B0");
extern "C" void func_0024206C__00242148(void *) __asm__("func_0024206C");
extern "C" void func_00242148(s32 arg0, f32 fparg0) {
    func_0024206C__00242148((void *) arg0);
    func_001D48B0__00242148((void *) arg0, fparg0);
}
