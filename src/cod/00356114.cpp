#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00356114", func_00356114);

INCLUDE_ASM("asm/nonmatchings/cod/00356114", func_00356480);

INCLUDE_ASM("asm/nonmatchings/cod/00356114", func_003565F0);

/* m2c --context */
extern "C" void func_003573A8__00356808(void *, s32, s32, s32, s32) __asm__("func_003573A8");
extern "C" void func_00356808(void *arg0) {
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x54) == 2) {
        func_003573A8__00356808(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 8), M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x68), M2C_FIELD(arg0, s32 *, 0x6C), 0);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x3C);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0x24)(arg0 + M2C_FIELD(temp_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x54));
}

INCLUDE_RODATA("asm/nonmatchings/cod/00356114", D_006525E8);
