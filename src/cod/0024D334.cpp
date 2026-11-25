#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C7F40__0024D334(void *, s32) __asm__("func_001C7F40");
extern "C" s32 func_002380B4__0024D334(s32, s32) __asm__("func_002380B4");
extern "C" void *func_003C7EA0__0024D334(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0063BC10__0024D334 __asm__("D_0063BC10");
extern "C" M2C_UNK D_0063F6B8__0024D334 __asm__("D_0063F6B8");
extern "C" M2C_UNK D_006829A0__0024D334 __asm__("D_006829A0");

extern "C" void func_0024D334(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 var_3;
    void *temp_16;
    void *temp_2;

    temp_2 = func_003C7EA0__0024D334(0x58);
    temp_16 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(&D_006829A0__0024D334, f32 *, 0);
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063F6B8__0024D334;
    M2C_FIELD(temp_2, s32 *, 0) = 4;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0024D334, f32 *, 8);
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0024D334, f32 *, 4);
    M2C_FIELD(temp_2, s32 *, 0x30) = 4;
    M2C_FIELD(temp_2, s32 *, 0x2C) = 4;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063BC10__0024D334;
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
    M2C_FIELD(temp_2, s32 *, 0x2C) = func_002380B4__0024D334(M2C_FIELD(arg0, s32 *, 0x38), arg1);
    M2C_FIELD(temp_2, s32 *, 8) = arg2;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(temp_2, f32 *, 0x38) = fparg0;
    M2C_FIELD(temp_2, f32 *, 0x18) = fparg1;
    M2C_FIELD(temp_2, f32 *, 0x1C) = fparg2;
    M2C_FIELD(temp_2, s8 *, 0x53) = 1;
    M2C_FIELD(temp_2, s8 *, 0x52) = 0;
    if (arg4 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x50) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    }
    var_3 = 0;
    if ((M2C_FIELD(temp_2, s8 *, 0x50) != 0) || (arg5 != 0)) {
        var_3 = 1;
    }
    if (var_3 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x24) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    }
    func_001C7F40__0024D334(arg0, (s32) temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024D334", func_0024D334);
#endif
