#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A0794);

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A2CC4);

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A2D30);

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A3144);

extern "C" s32 D_00609D98;

extern "C" void func_004A31B0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_00609D98 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A31D8);

INCLUDE_ASM("asm/nonmatchings/cod/004A0794", func_004A39BC);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672948);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672958);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672968);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672970);

INCLUDE_RODATA("asm/nonmatchings/cod/004A0794", D_00672980);
