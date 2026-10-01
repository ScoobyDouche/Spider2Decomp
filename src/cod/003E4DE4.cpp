#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E4DE4);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E4FF8);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E501C);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E518C);

extern "C" f32 D_005E50F8;

extern "C" void func_003E5724(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) D_005E50F8;
}

extern "C" f32 D_005E50F4;

extern "C" void func_003E5734(f32 fparg0) {
    D_005E50F4 = fparg0 * fparg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E5744);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E57B4);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E5868);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E5A6C);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E6000);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E60EC);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E635C);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E63E4);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E650C);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E65A0);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E6630);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E66D8);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E6744);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E67B0);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E6810);

extern "C" M2C_UNK func_003E33AC(s32);

extern "C" void func_003E6880(s32, s32 arg1) {
    func_003E33AC(arg1);
}

extern "C" s32 func_003E689C(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x10) + (arg1 * 0x28);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E68B0);

INCLUDE_ASM("asm/nonmatchings/cod/003E4DE4", func_003E68FC);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_006614B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661600);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661610);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661620);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661630);

INCLUDE_RODATA("asm/nonmatchings/cod/003E4DE4", D_00661648);
