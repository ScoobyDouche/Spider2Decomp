#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00373F84);

INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_0037418C);

/* m2c --context */
extern "C" s32 func_0030E51C__00374290(void *, s32, s32, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__00374290(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_00374C0C__00374290(s32, s32) __asm__("func_00374C0C");
extern "C" void *D_005E2710__00374290 __asm__("D_005E2710");

extern "C" void func_00374290(void *arg0) {
    if ((M2C_FIELD(arg0, s8 *, 0x175) == 0) && (D_005E2710__00374290 != NULL) && (M2C_FIELD(D_005E2710__00374290, void **, 0x1C8) != NULL)) {
        M2C_FIELD(arg0, s8 *, 0x175) = 1;
        M2C_FIELD(arg0, s32 *, 0x130) = func_0030E51C__00374290(func_0030F1FC__00374290(M2C_FIELD(D_005E2710__00374290, void **, 0x1C8), 0x14), (s32) func_00374C0C__00374290, (s32) arg0, 0);
    }
}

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
