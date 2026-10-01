#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D308);

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036D94C(void *);
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036D6B4(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036D94C(arg0);
}

extern "C" M2C_UNK func_0036D9A0();

extern "C" void func_0036D70C(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            func_0036D9A0();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D73C);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D870);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D94C);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036D9A0);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036DD44);

INCLUDE_ASM("asm/nonmatchings/cod/0036D308", func_0036DDAC);
