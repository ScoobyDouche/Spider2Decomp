#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FEF70);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF1A4);

extern "C" s32 D_00680660;
extern "C" s32 D_00680664;

extern "C" void func_003FF25C(void) {
    D_00680660 = 0;
    D_00680664 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF270);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662120);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662130);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662140);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662150);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF740);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFBB0);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662178);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFBFC);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFE0C);

extern "C" M2C_UNK func_003FEF70(s32);

extern "C" void func_004008C0(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_003FEF70(temp_4);
    }
}

extern "C" M2C_UNK func_00400904();

extern "C" void func_004008E8(void) {
    func_00400904();
}

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_00400904);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_006621AC);
