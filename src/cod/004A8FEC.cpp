#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A8FEC);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A92C0);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A93DC);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A94C4);

struct Unk004A9530_0;
struct Unk004A9530_0 {
    int f0;
    int f4;
};

extern "C" int func_004A9530(int, Unk004A9530_0* a5) {
    a5->f0 = 0;
    a5->f4 = 1005;
    return 1005;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A8FEC", D_006729F8);

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A9540);

extern "C" void func_004A9C04(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x1C) + 0x3E8);
}

INCLUDE_ASM("asm/nonmatchings/cod/004A8FEC", func_004A9C1C);

INCLUDE_RODATA("asm/nonmatchings/cod/004A8FEC", D_00672A10);
