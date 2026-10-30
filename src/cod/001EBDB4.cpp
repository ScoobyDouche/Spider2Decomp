#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EBDB4);

INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EC210);

/* m2c --context */
extern "C" void func_001E89D8__001EC314(void *, f32) __asm__("func_001E89D8");
extern "C" void func_001EC314(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    s32 var_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    func_001E89D8__001EC314(arg0, fparg0);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x110) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x110) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x110) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x114) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x114) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x114) = 0.0f;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x118) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x118) = temp_f0_3;
    if (temp_f0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x118) = 0.0f;
    }
    var_3 = 0;
    if (((M2C_FIELD(arg0, s32 *, 0xC8) ^ 7) == 0) || ((M2C_FIELD(arg0, s32 *, 0xC0) ^ 7) == 0)) {
        var_3 = 1;
    }
    if ((var_3 != 0) || (M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38) == 7)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void *(**)(...), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) | 0x10);
        temp_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_5, void * (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_5, s16 *, 0x60));
        M2C_FIELD(temp_2_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x1C) | 0x10000000);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001EBDB4", func_001EC420);
