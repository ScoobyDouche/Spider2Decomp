#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E504);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E590);

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036EAD0(void *);
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036E610(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036EAD0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E668);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E7FC);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E8AC);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036E9F8);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036EA34);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036EAD0);

INCLUDE_ASM("asm/nonmatchings/cod/0036E504", func_0036EAEC);
