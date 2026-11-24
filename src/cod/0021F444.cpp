#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_0021F910__ext() __asm__("func_0021F910");

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F444);

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F5E0);

extern "C" void *func_0044B994__0021F910(s32, M2C_UNK) __asm__("func_0044B994");

extern "C" s32 func_0021F910(s32, s32 arg1) {
    return M2C_FIELD(func_0044B994__0021F910(arg1, 0), s32 *, 0x14);
}

extern "C" s32 func_0021F934(s32, s32, s32 arg2) {
    M2C_FIELD(func_0021F910__ext(), s32 *, 0xB4) = arg2;
    return 1;
}

extern "C" void *func_0021F910__ext() __asm__("func_0021F910");

extern "C" s32 func_0021F960(void) {
    return M2C_FIELD(func_0021F910__ext(), s32 *, 0xB4);
}

extern "C" void *func_0021F910__ext() __asm__("func_0021F910");

extern "C" s32 func_0021F980(void) {
    M2C_FIELD(func_0021F910__ext(), s32 *, 0xB8) = 1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F9A8);

extern "C" f32 func_0021FAE4(void) {
    return 1.0f;
}

extern "C" f32 func_0021FAF4(s32, s32 arg1, s32 arg2) {
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg1 != arg2) {
        var_f0 = 1.0f;
    }
    return var_f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_0044B078__0021FB10(void *) __asm__("func_0044B078");
extern "C" M2C_UNK D_0063E4A0__0021FB10 __asm__("D_0063E4A0");

extern "C" s32 *func_0021FB10(void *arg0, s32 arg1) {
    func_0044B078__0021FB10(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0063E4A0__0021FB10;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021FB10);
#endif

extern "C" M2C_UNK func_003C7EF0__0021FB58(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_0066AAE0__0021FB58 __asm__("D_0066AAE0");

extern "C" void func_0021FB58(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0__0021FB58;
    if (temp_5 != 0) {
        func_003C7EF0__0021FB58(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_0044B09C();

extern "C" void func_0021FB88(void) {
    func_0044B09C();
}

extern "C" M2C_UNK func_0044B090();

extern "C" void func_0021FBA4(void) {
    func_0044B090();
}

extern "C" void func_0021FBC0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
}

extern "C" void func_0021FBE4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0021F444", D_00639948);
