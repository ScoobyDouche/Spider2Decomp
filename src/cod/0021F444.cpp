#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F444);

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F5E0);

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F910);

extern "C" s32 func_0021F934(s32, s32, s32 arg2) {
    M2C_FIELD(func_0021F910(), s32 *, 0xB4) = arg2;
    return 1;
}

extern "C" void *func_0021F910();

extern "C" s32 func_0021F960(void) {
    return M2C_FIELD(func_0021F910(), s32 *, 0xB4);
}

extern "C" void *func_0021F910();

extern "C" s32 func_0021F980(void) {
    M2C_FIELD(func_0021F910(), s32 *, 0xB8) = 1;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021F9A8);

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021FAE4);

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021FAF4);

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021FB10);

INCLUDE_ASM("asm/nonmatchings/cod/0021F444", func_0021FB58);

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
