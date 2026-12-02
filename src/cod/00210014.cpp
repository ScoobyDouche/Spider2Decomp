#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001C0DE8__00210014(void *) __asm__("func_001C0DE8");
extern "C" void func_003E97B8__00210014(void *, s32, s32, f32, f32) __asm__("func_003E97B8");
extern "C" void *D_005E2710__00210014 __asm__("D_005E2710");
extern "C" void *D_00608314__00210014 __asm__("D_00608314");

extern "C" void func_00210014(void *arg0) {
    void *temp_3;
    void *temp_4;
    void *temp_4_2;

    func_001C0DE8__00210014(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_4 = M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    if (M2C_FIELD(arg0, s8 *, 0x7C) == 0) {
        M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) | 0x20000);
    } else {
        M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0xFFFDFFFF);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x7D) != 0) && (M2C_FIELD(D_005E2710__00210014, s32 *, 0xA4) != 0)) {
        func_003E97B8__00210014(D_00608314__00210014, 0, 1, -1000.0f, 0.0f);
        temp_4_2 = M2C_FIELD(D_005E2710__00210014, void **, 0xA0);
        M2C_FIELD(temp_4_2, s32 *, 4) = (s32) (M2C_FIELD(temp_4_2, s32 *, 4) & 0xFFBFFFFF);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00210014", func_00210014);
#endif
