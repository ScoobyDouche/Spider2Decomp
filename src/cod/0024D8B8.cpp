#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_0063B25C__0024D8B8 __asm__("D_0063B25C");
extern "C" void func_001C0A84__0024D8B8(void *) __asm__("func_001C0A84");
extern "C" void func_0022E5C8__0024D8B8(s32, u8 *) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__0024D8B8(s32, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__0024D8B8(s32, s32) __asm__("func_00232520");
extern "C" s32 func_00238174__0024D8B8(s32, s32) __asm__("func_00238174");
extern "C" void func_002384AC__0024D8B8(s32, s32) __asm__("func_002384AC");
extern "C" void func_002388E8__0024D8B8(s32, f32) __asm__("func_002388E8");

extern "C" void func_0024D8B8(u8 *self) {
    u8 col[4];
    u8 v = 0xFF;
    f32 zero = 0.0f;

    func_002388E8__0024D8B8(*(s32 *)(self + 0x2C), zero);
    if (func_00238174__0024D8B8(*(s32 *)(self + 0x2C), *(s32 *)(self + 0x30)) == 0) {
        func_002384AC__0024D8B8(*(s32 *)(self + 0x2C), *(s32 *)(self + 0x30));
        *(u32 *)(*(s32 *)(self + 0x34) + 0xC0) &= 0xFFFFFFFE;
        func_00230EA0__0024D8B8(*(s32 *)(self + 0x34), zero, D_0063B25C__0024D8B8);
    }
    col[3] = 0;
    col[2] = v;
    col[0] = v;
    col[1] = v;
    func_0022E5C8__0024D8B8(*(s32 *)(self + 0x34), col);
    if (*(s32 *)(self + 0x58) != 0) {
        func_00232520__0024D8B8(*(s32 *)(self + 0x34), *(s32 *)(self + 0x58));
    }
    func_001C0A84__0024D8B8(self);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D8B8", func_0024D8B8);
#endif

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
