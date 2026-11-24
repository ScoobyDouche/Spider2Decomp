#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D8B8);

INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D97C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0024DB60(void *arg0, s32 arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    void *temp_2;
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    temp_2 = arg0 + 0x3C;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    temp_3 = arg0 + 0x48;
    M2C_FIELD(arg0, s32 *, 0x38) = arg5;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (M2C_FIELD(arg0, s32 *, 0x30) << 2)), s32 *, 0x18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024DB60);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024DBC4);

/* m2c --context */
extern "C" void func_002432FC__0024E2C4(void *, s32) __asm__("func_002432FC");
extern "C" M2C_UNK D_0063B998__0024E2C4 __asm__("D_0063B998");

extern "C" void *func_0024E2C4(void *arg0, s32 arg1) {
    func_002432FC__0024E2C4(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B998__0024E2C4;
    return arg0;
}
