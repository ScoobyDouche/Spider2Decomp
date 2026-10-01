#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_006428C0);

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00291978);

extern "C" M2C_UNK func_003C2238(s32);
extern "C" M2C_UNK func_003C2D54(s32, s32);

extern "C" void func_00291E38(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xC) != 0) {
        func_003C2238(M2C_FIELD(arg0, s32 *, 4));
        func_003C2D54(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00291E78);

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00291F44);

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_002921D4);

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_00642900);

INCLUDE_RODATA("asm/nonmatchings/cod/00291978", D_00642910);

INCLUDE_ASM("asm/nonmatchings/cod/00291978", func_00292234);
