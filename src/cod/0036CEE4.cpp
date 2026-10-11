#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_00352E78__0036CEE4(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_00652A30__0036CEE4 __asm__("D_00652A30");

extern "C" void func_0036CEE4(void *arg0) {
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_3, s8 *, 0x276) != 0) {
        M2C_FIELD(temp_3, s8 *, 0x274) = 1;
        return;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__0036CEE4((s32) &D_00652A30__0036CEE4, 1.0f);
    }
}
