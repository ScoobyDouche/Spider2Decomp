#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123880);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123B60);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123D8C);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123E08);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123E98);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123F10);

/* m2c --context */
extern "C" s32 func_00123F88(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x80);
}

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00123F98);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124158);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_0012425C);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124310);

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_001244B4);

extern "C" M2C_UNK func_0011FAEC();
extern "C" M2C_UNK func_00159E50(s32);

extern "C" void func_0012464C(s32 arg0) {
    func_0011FAEC();
    func_00159E50(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00123880", func_00124678);
