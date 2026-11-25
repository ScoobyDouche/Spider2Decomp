#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C7F40__0024D124(void *, s32) __asm__("func_001C7F40");
extern "C" s32 func_002380B4__0024D124(s32, s32) __asm__("func_002380B4");
extern "C" void *func_003C7EA0__0024D124(M2C_UNK) __asm__("func_003C7EA0");
extern "C" f32 D_0063B250__0024D124 __asm__("D_0063B250");
extern "C" M2C_UNK D_0063BC10__0024D124 __asm__("D_0063BC10");
extern "C" M2C_UNK D_0063F6B8__0024D124 __asm__("D_0063F6B8");
extern "C" M2C_UNK D_006829A0__0024D124 __asm__("D_006829A0");

extern "C" void func_0024D124(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_003C7EA0__0024D124(0x58);
    temp_16 = temp_2 + 0xC;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063F6B8__0024D124;
    M2C_FIELD(temp_2, s32 *, 0) = 6;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(&D_006829A0__0024D124, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0024D124, f32 *, 8);
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0024D124, f32 *, 4);
    M2C_FIELD(temp_2, s32 *, 0x30) = 4;
    M2C_FIELD(temp_2, s32 *, 0x2C) = 4;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063BC10__0024D124;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2, f32 *, 0x38) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_2, s32 *, 0x40) = 0;
    M2C_FIELD(temp_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    M2C_FIELD(temp_2, s8 *, 0x52) = 0;
    M2C_FIELD(temp_2, s8 *, 0x53) = 0;
    M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    M2C_FIELD(temp_2, s32 *, 0x2C) = func_002380B4__0024D124(M2C_FIELD(arg0, s32 *, 0x38), arg1);
    M2C_FIELD(temp_2, s32 *, 8) = arg2;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(temp_2, s8 *, 0x52) = 1;
    if (arg4 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x53) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x53) = 0;
    }
    temp_2_2 = temp_2 + 0xC;
    temp_f3 = M2C_FIELD(temp_2, f32 *, 0xC);
    temp_f0 = M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f2 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f0_2 = (temp_f3 * temp_f3) + (temp_f0 * temp_f0) + (temp_f2 * temp_f2);
    if (temp_f0_2 > 9.9999994e-11f) {
        temp_f2_2 = D_0063B250__0024D124 / sqrtf(temp_f0_2);
        M2C_FIELD(temp_2, f32 *, 0xC) = (f32) (temp_f3 * temp_f2_2);
        M2C_FIELD(temp_2_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2_2, f32 *, 4) * temp_f2_2);
        M2C_FIELD(temp_2_2, f32 *, 8) = (f32) (M2C_FIELD(temp_2_2, f32 *, 8) * temp_f2_2);
    }
    M2C_FIELD(temp_2, f32 *, 0x38) = fparg0;
    M2C_FIELD(temp_2, f32 *, 0x18) = fparg1;
    M2C_FIELD(temp_2, f32 *, 0x1C) = fparg2;
    M2C_FIELD(temp_2, s8 *, 0x24) = 1;
    M2C_FIELD(temp_2, s8 *, 0x50) = 1;
    func_001C7F40__0024D124(arg0, (s32) temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D124", func_0024D124);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0024D124", D_0063B250);
