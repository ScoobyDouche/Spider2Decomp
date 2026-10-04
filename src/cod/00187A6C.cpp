#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187A6C);

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187EDC);

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187FB4);

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001882C0);

extern "C" s32 func_0018A0EC__00188460(void *, s32) __asm__("func_0018A0EC");
extern "C" M2C_UNK func_0018C938__00188460(void *, M2C_UNK, M2C_UNK) __asm__("func_0018C938");

extern "C" void func_00188460(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xCC);
    if ((temp_5 != 0) && (func_0018A0EC__00188460(arg0, temp_5) == 0)) {
        func_0018C938__00188460(arg0, 0x1001, 1);
    }
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006815E8;

extern "C" void func_001884AC(void) {
    func_00457DD0(&D_006815E8, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001884D0);

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001886C4);
