#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00302E54__00159EC8(void **) __asm__("func_00302E54");
extern "C" M2C_UNK D_00681AF8__00159EC8 __asm__("D_00681AF8");

extern "C" void func_00159EC8(void **arg0, void *arg1) {
    f32 sp4;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_2;

    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 4);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    sp4 = temp_f3;
    sp8 = temp_f1;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        sp8 = temp_f1 * temp_f0;
        sp4 = temp_f3 * temp_f0;
    }
    if ((func_00302E54__00159EC8(arg0) != 0) && (fabsf(sp4) < 0.7f)) {
        M2C_FIELD(arg1, f32 *, 4) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) * 4.0f);
        M2C_FIELD(arg1, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) * 4.0f);
    }
    temp_2 = *arg0;
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK *, M2C_UNK), 0x64)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x60), arg1, 1, &D_00681AF8__00159EC8, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00159EC8", func_00159EC8);
#endif

extern "C" M2C_UNK func_001C09C8();
extern "C" M2C_UNK func_003B239C(void *);
extern "C" M2C_UNK D_0062E1A8;

extern "C" void *func_00159FDC(void *arg0) {
    func_001C09C8();
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E1A8;
    func_003B239C(arg0 + 0x30);
    func_003B239C(arg0 + 0x50);
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 4;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xC9) = 0;
    M2C_FIELD(arg0, s8 *, 0xCA) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00159EC8", D_00629F98);

INCLUDE_RODATA("asm/nonmatchings/cod/00159EC8", D_00629FA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00159EC8", D_00629FB0);
