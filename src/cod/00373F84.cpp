#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00373F84);

INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_0037418C);

INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00374290);

extern "C" M2C_UNK func_0030E600(s32, s32);
extern "C" s32 func_0030F1FC(s32, M2C_UNK);
extern "C" void *D_005E2710;

extern "C" void func_00374308(void *arg0) {
    s32 temp_4;

    if (M2C_FIELD(arg0, s8 *, 0x175) != 0) {
        M2C_FIELD(arg0, s8 *, 0x175) = 0;
        if (D_005E2710 != NULL) {
            temp_4 = M2C_FIELD(D_005E2710, s32 *, 0x1C8);
            if (temp_4 != 0) {
                func_0030E600(func_0030F1FC(temp_4, 0x14), M2C_FIELD(arg0, s32 *, 0x130));
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00374364);

INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00374464);
