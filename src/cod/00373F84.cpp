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

#ifdef NON_MATCHING
/* equivalent: eq 89/89 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00374364__00374464(s32) __asm__("func_00374364");
extern "C" s8 D_005E20E8__00374464 __asm__("D_005E20E8");
extern "C" void *D_00608D28__00374464 __asm__("D_00608D28");

extern "C" s32 func_00374464() {
    s32 temp_19;
    s32 temp_4;
    s32 var_16;

    temp_4 = M2C_FIELD(D_00608D28__00374464, s32 *, 0x60);
    temp_19 = D_005E20E8__00374464 != 0;
    if (temp_4 < 0) {
        D_005E20E8__00374464 = 0;
        var_16 = 1;
        do {
            if (func_00374364__00374464(var_16) != 0) {
                D_005E20E8__00374464 = 1;
            }
            var_16 += 1;
        } while (var_16 < 9);
    } else if (func_00374364__00374464(temp_4) != 0) {
        D_005E20E8__00374464 = 1;
    } else {
        D_005E20E8__00374464 = 0;
    }
    return (D_005E20E8__00374464 != 0) ^ temp_19;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373F84", func_00374464);
#endif
