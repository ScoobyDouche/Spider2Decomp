#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024A630);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024A93C);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024AA18);

/* m2c --context */
extern "C" s32 * func_00139810__0024AF84(s32) __asm__("func_00139810");
extern "C" s32 * func_001C7D78__0024AF84(void *, s32) __asm__("func_001C7D78");
extern "C" M2C_UNK D_0063BB30__0024AF84 __asm__("D_0063BB30");

extern "C" s32 *func_0024AF84(void *arg0, s32 arg1) {
    char sm2_pad[56];
    s32 *temp_2;
    s32 *temp_2_2;
    void *temp_17;
    void *temp_18;

    temp_17 = arg0 + 0x3C;
    temp_18 = arg0 + 0x44;
    func_001C7D78__0024AF84(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063BB30__0024AF84;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2 = func_00139810__0024AF84(0x10);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2;
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__0024AF84(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2_2;
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B004);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B0A4);

extern "C" M2C_UNK func_001C81FC();

extern "C" void func_0024B124(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_001C81FC();
}

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B140);

extern "C" M2C_UNK func_001C7E70();

extern "C" void func_0024B378(void) {
    func_001C7E70();
}

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B394);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B504);

INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024B7C4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C7F40__0024C6B8(void *, s32) __asm__("func_001C7F40");
extern "C" s32 func_002380B4__0024C6B8(s32, s32) __asm__("func_002380B4");
extern "C" void func_0030AD58__0024C6B8(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__0024C6B8(void *) __asm__("func_0040FCB8");
extern "C" void *func_003C7EA0__0024C6B8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0063BC10__0024C6B8 __asm__("D_0063BC10");
extern "C" M2C_UNK D_0063F6B8__0024C6B8 __asm__("D_0063F6B8");
extern "C" M2C_UNK D_006829A0__0024C6B8 __asm__("D_006829A0");

extern "C" void func_0024C6B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, s32 arg_sp0) {
    s32 sp0;
    M2C_UNK *var_4;
    s32 temp_2_2;
    s32 temp_4;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;

    sp0 = arg7;
    temp_2 = func_003C7EA0__0024C6B8(0x58);
    M2C_FIELD(temp_2, s32 *, 0) = 2;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063F6B8__0024C6B8;
    temp_3 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 0);
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 8) = 0;
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 8);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_006829A0__0024C6B8, f32 *, 4);
    M2C_FIELD(temp_2, M2C_UNK **, 0x28) = &D_0063BC10__0024C6B8;
    M2C_FIELD(temp_2, s32 *, 0x30) = 4;
    M2C_FIELD(temp_2, f32 *, 0x18) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x1C) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    M2C_FIELD(temp_2, s8 *, 0x25) = 0;
    M2C_FIELD(temp_2, s32 *, 0x2C) = 4;
    M2C_FIELD(temp_2, s32 *, 0x34) = 0;
    M2C_FIELD(temp_2, f32 *, 0x38) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x40) = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x44) = 0.0f;
    M2C_FIELD(temp_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_2, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    M2C_FIELD(temp_2, s8 *, 0x52) = 0;
    M2C_FIELD(temp_2, s8 *, 0x53) = 0;
    M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    if (arg2 != 0) {
        var_2 = func_002380B4__0024C6B8(M2C_FIELD(arg0, s32 *, 0x38), arg2);
    } else {
        var_2 = 4;
    }
    M2C_FIELD(temp_2, s32 *, 0x2C) = var_2;
    var_3 = 4;
    if (arg3 != 0) {
        var_3 = func_002380B4__0024C6B8(M2C_FIELD(arg0, s32 *, 0x38), arg3);
    }
    M2C_FIELD(temp_2, s32 *, 0x30) = var_3;
    temp_4 = M2C_FIELD(temp_2, s32 *, 0x2C);
    if (temp_4 == 4) {
        M2C_FIELD(temp_2, s32 *, 0x2C) = var_3;
        M2C_FIELD(temp_2, s32 *, 0x30) = temp_4;
    }
    M2C_FIELD(temp_2, s32 *, 8) = arg4;
    temp_2_2 = func_0040FCB8__0024C6B8(temp_2 + 8);
    if (temp_2_2 != 0) {
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0024C6B8((void *) temp_2_2);
        }
        var_4 = M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30;
    } else {
        var_4 = &D_006829A0__0024C6B8;
    }
    temp_2_3 = temp_2 + 0xC;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(var_4, f32 *, 0);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
    M2C_FIELD(temp_2, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_2, f32 *, 0x38) = fparg0;
    M2C_FIELD(temp_2, f32 *, 0x3C) = fparg1;
    M2C_FIELD(temp_2, f32 *, 0x40) = fparg2;
    M2C_FIELD(temp_2, f32 *, 0x44) = fparg3;
    if (arg5 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x54) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x54) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x51) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x51) = 0;
    }
    M2C_FIELD(temp_2, f32 *, 0x18) = fparg4;
    M2C_FIELD(temp_2, f32 *, 0x1C) = fparg5;
    if (sp0 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x50) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x50) = 0;
    }
    var_3_2 = 0;
    if ((M2C_FIELD(temp_2, s8 *, 0x50) != 0) || (arg_sp0 != 0)) {
        var_3_2 = 1;
    }
    if (var_3_2 != 0) {
        M2C_FIELD(temp_2, s8 *, 0x24) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0x24) = 0;
    }
    func_001C7F40__0024C6B8(arg0, (s32) temp_2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0024A630", func_0024C6B8);
#endif
