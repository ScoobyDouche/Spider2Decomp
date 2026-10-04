#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0020E980", func_0020E980);

extern "C" M2C_UNK func_003B23C4__0020F3A8(void *, s32) __asm__("func_003B23C4");

extern "C" void func_0020F3A8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_17;

    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x44) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x44) = 0;
    }
    temp_17 = arg0 + 0x50;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg3;
    if ((s32) (arg4) != (s32) (temp_17)) {
        func_003B23C4__0020F3A8(temp_17, arg4);
    }
    M2C_FIELD(temp_17, s8 *, 0x1F) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg5;
    if (arg6 != 0) {
        M2C_FIELD(arg0, s8 *, 0x72) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x72) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
}

struct Unk0020F438_0;
struct Unk0020F438_0 {
    char pad0[0x78];
    int f78;
};

extern "C" void func_0020F438(Unk0020F438_0* a4, int a5) {
    a4->f78 = a5;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0020E980", D_00638F68);

INCLUDE_RODATA("asm/nonmatchings/cod/0020E980", D_00638F70);

INCLUDE_RODATA("asm/nonmatchings/cod/0020E980", D_00638F74);

INCLUDE_RODATA("asm/nonmatchings/cod/0020E980", D_00638F78);
