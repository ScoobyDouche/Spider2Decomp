#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C7F40__0024C980(void *, s32) __asm__("func_001C7F40");
extern "C" s32 func_002380B4__0024C980(s32, s32) __asm__("func_002380B4");
extern "C" void func_0030AD58__0024C980(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0024C980(void *) __asm__("func_0040FCB8");
extern "C" void *func_003C7EA0__0024C980(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0063BC10__0024C980 __asm__("D_0063BC10");
extern "C" M2C_UNK D_0063F6B8__0024C980 __asm__("D_0063F6B8");
extern "C" M2C_UNK D_006829A0__0024C980 __asm__("D_006829A0");

extern "C" void func_0024C980(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4) {
    M2C_UNK *var_3;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_2_4;
    void *temp_3;

    temp_2 = func_003C7EA0__0024C980(0x58);
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(&D_006829A0__0024C980, f32 *, 0);
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063F6B8__0024C980;
    M2C_FIELD(temp_2, s32 *, 0) = 1;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    temp_3 = temp_2 + 0xC;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0024C980, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0024C980, f32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0x30) = 4;
    M2C_FIELD(temp_2, s32 *, 0x2C) = 4;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063BC10__0024C980;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2, f32 *, 0x38) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x40) = 0;
    M2C_FIELD(temp_2, s32 *, 0x44) = 0;
    M2C_FIELD(temp_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_2, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    M2C_FIELD(temp_2, s8 *, 0x52) = 0;
    M2C_FIELD(temp_2, s8 *, 0x53) = 0;
    M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    temp_2_2 = func_002380B4__0024C980(M2C_FIELD(arg0, s32 *, 0x38), arg2);
    M2C_FIELD(temp_2, s32 *, 8) = arg3;
    M2C_FIELD(temp_2, s32 *, 0x2C) = temp_2_2;
    temp_2_3 = func_0040FCB8__0024C980(temp_2 + 8);
    if (temp_2_3 != 0) {
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__0024C980((void *) temp_2_3);
        }
        var_3 = M2C_FIELD(temp_2_3, s32 *, 0x30) + 0x30;
    } else {
        var_3 = &D_006829A0__0024C980;
    }
    temp_2_4 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(var_3, f32 *, 0);
    M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(var_3, f32 *, 4);
    M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(var_3, f32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_2, f32 *, 0x38) = fparg0;
    M2C_FIELD(temp_2, f32 *, 0x3C) = fparg1;
    if (arg4 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x51) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    }
    M2C_FIELD(temp_2, f32 *, 0x4C) = fparg2;
    M2C_FIELD(temp_2, f32 *, 0x18) = fparg3;
    M2C_FIELD(temp_2, f32 *, 0x1C) = fparg4;
    if (arg5 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x50) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    }
    var_3_2 = 0;
    if ((M2C_FIELD(temp_2, s8 *, 0x50) != 0) || (arg6 != 0)) {
        var_3_2 = 1;
    }
    if (var_3_2 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x24) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    }
    func_001C7F40__0024C980(arg0, (s32) temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024C980", func_0024C980);
#endif
