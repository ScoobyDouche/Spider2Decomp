#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0034FA44", func_0034FA44);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0034DF14__0034FD54(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" s32 D_005E2088__0034FD54 __asm__("D_005E2088");
extern "C" M2C_UNK D_00659150__0034FD54 __asm__("D_00659150");
extern "C" M2C_UNK D_00685698__0034FD54 __asm__("D_00685698");

extern "C" s32 *func_0034FD54(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_3;

    func_0034DF14__0034FD54(arg0, arg1, 0, arg3, arg4, arg5, 0.0f, 0.0f, 1.0f);
    M2C_FIELD(arg0, s8 *, 0x108) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_00659150__0034FD54;
    if (D_005E2088__0034FD54 == 0) {
        temp_3 = arg0 + 0xF0;
        M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 0);
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00685698__0034FD54, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xFC) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x100) = 0.0f;
        M2C_FIELD(arg0, s8 *, 0x108) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FA44", func_0034FD54);
#endif

extern "C" void func_0034FDFC(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0xF0;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}
