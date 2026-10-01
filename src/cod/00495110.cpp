#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495110);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_004952F4);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495360);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495C90);

extern "C" s32 D_006092B8;

extern "C" void func_00495CFC(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_006092B8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724D0);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00495D24);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00496384);

extern "C" s32 D_006092C8;

extern "C" void func_004963F0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_006092C8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724E8);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00496418);

INCLUDE_ASM("asm/nonmatchings/cod/00495110", func_00496A48);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_006724F8);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672508);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672510);

INCLUDE_RODATA("asm/nonmatchings/cod/00495110", D_00672520);
