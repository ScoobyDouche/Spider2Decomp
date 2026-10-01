#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036DE20);

extern "C" M2C_UNK func_00328A90(s32);
extern "C" s32 func_00328AAC(s32);
extern "C" M2C_UNK func_0034B09C(s32);
extern "C" M2C_UNK func_0036E264(void *);
extern "C" M2C_UNK func_003C7F78(s32);

extern "C" void func_0036DFAC(void *arg0) {
    func_0034B09C(M2C_FIELD(arg0, s32 *, 8));
    if (func_00328AAC(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_003C7F78(M2C_FIELD(arg0, s32 *, 8));
    } else {
        func_00328A90(M2C_FIELD(arg0, s32 *, 8));
    }
    func_0036E264(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E004);

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E1D8);

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E230);

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E264);

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E2B8);

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E3A0);

INCLUDE_ASM("asm/nonmatchings/cod/0036DE20", func_0036E4A8);
