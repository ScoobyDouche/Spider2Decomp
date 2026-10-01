#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00159EC8", func_00159EC8);

extern "C" M2C_UNK func_001C09C8();
extern "C" M2C_UNK func_003B239C(void *);
extern "C" M2C_UNK D_0062E1A8;

extern "C" void *func_00159FDC(void *arg0) {
    func_001C09C8();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E1A8;
    func_003B239C(arg0 + 0x30);
    func_003B239C(arg0 + 0x50);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 4;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC9) = 0;
    M2C_FIELD(arg0, s8 *, 0xCA) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00159EC8", D_00629F98);

INCLUDE_RODATA("asm/nonmatchings/cod/00159EC8", D_00629FA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00159EC8", D_00629FB0);
