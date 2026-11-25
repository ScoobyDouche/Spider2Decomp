#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00159BD0__002024F8(void *) __asm__("func_00159BD0");
extern "C" s32 func_00159D2C__002024F8(void *) __asm__("func_00159D2C");
extern "C" s32 func_00457E60__002024F8(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__002024F8 __asm__("D_006385A0");
extern "C" f32 D_00638C28__002024F8 __asm__("D_00638C28");

extern "C" void func_002024F8(void *arg0, void *arg1, s32 arg2) {
    f32 sp8;
    struct { f32 x, y, z; } spv10;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = arg1 + 0x378;
    temp_3 = arg0 + 0x2C;
    M2C_FIELD(arg0, void **, 0x44) = arg1;
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x384);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg1, f32 *, 0x378);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x66) = 1;
    M2C_FIELD(arg0, s8 *, 0x65) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    temp_16 = func_00159BD0__002024F8(arg0);
    temp_2_2 = func_00159D2C__002024F8(arg0);
    temp_f5 = M2C_FIELD(temp_2_2, f32 *, 8) * D_00638C28__002024F8;
    temp_3_2 = arg0 + 0x38;
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 0) * D_00638C28__002024F8;
    temp_f4 = M2C_FIELD(temp_2_2, f32 *, 4) * D_00638C28__002024F8;
    spv10.z = temp_f5;
    spv10.x = temp_f3;
    spv10.y = temp_f4;
    sp8 = M2C_FIELD(temp_16, f32 *, 8) + temp_f5;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(temp_16, f32 *, 0) + temp_f3);
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) (M2C_FIELD(temp_16, f32 *, 4) + temp_f4);
    M2C_FIELD(temp_3_2, f32 *, 8) = sp8;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x64) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x64) = 0;
    }
    func_00457E60__002024F8((s32) (arg0 + 0x50), (s32) &D_006385A0__002024F8);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002024F8", func_002024F8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002024F8", D_00638C28);
