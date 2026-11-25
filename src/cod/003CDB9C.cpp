#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_003ACCCC__003CDB9C(void *, f32) __asm__("func_003ACCCC");
extern "C" M2C_UNK func_003F6F68__003CDB9C(s32, void *, M2C_UNK, M2C_UNK, f32) __asm__("func_003F6F68");
extern "C" s32 D_005E1AC8__003CDB9C __asm__("D_005E1AC8");
extern "C" f32 D_00660C94__003CDB9C __asm__("D_00660C94");

extern "C" s32 func_003CDB9C(void *arg0, void *arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg1, s32 *, 0x84) != D_005E1AC8__003CDB9C) {
        temp_2 = M2C_FIELD(arg1, void **, 0);
        M2C_FIELD(arg1, s32 *, 0x84) = (s32) D_005E1AC8__003CDB9C;
        M2C_FIELD(temp_2, void (**)(void *, void *), 0x36C)(sp, arg1 + M2C_FIELD(temp_2, s16 *, 0x368));
        temp_2_2 = M2C_FIELD(arg1, void **, 0);
        temp_f12 = M2C_FIELD(temp_2_2, f32 (**)(void *), 0x364)(arg1 + M2C_FIELD(temp_2_2, s16 *, 0x360));
        temp_2_3 = arg0 + 8;
        temp_f0 = (*(f32 *)((u8 *)sp + 0x0)) - M2C_FIELD(arg0, f32 *, 8);
        temp_f1 = (*(f32 *)((u8 *)sp + 0x4)) - M2C_FIELD(temp_2_3, f32 *, 4);
        temp_f2 = (*(f32 *)((u8 *)sp + 0x8)) - M2C_FIELD(temp_2_3, f32 *, 8);
        spv10.x = temp_f0;
        spv10.y = temp_f1;
        spv10.z = temp_f2;
        if (func_003ACCCC__003CDB9C(arg1, temp_f12) <= ((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2))) {
            M2C_FIELD(arg1, s8 *, 0x4A) = 0;
        } else {
            M2C_FIELD(arg1, s8 *, 0x4A) = 0xFF;
        }
        if (M2C_FIELD(arg1, s32 *, 4) & 4) {
            temp_3 = M2C_FIELD(arg1, void **, 0);
            if (M2C_FIELD(temp_3, s32 (**)(void *), 0x3C4)(arg1 + M2C_FIELD(temp_3, s16 *, 0x3C0)) != 0) {
                temp_3_2 = M2C_FIELD(arg1, void **, 0);
                func_003F6F68__003CDB9C(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x3C4)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x3C0)), arg1, 0, 1, D_00660C94__003CDB9C);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CDB9C", func_003CDB9C);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CDCDC(void) {
    func_003D8F14();
}

/* m2c --context */
extern "C" s32 D_005E54B0__003CDCF8 __asm__("D_005E54B0");

extern "C" s32 func_003CDCF8(void *arg0, void *arg1) {
    s32 temp_3;

    if ((M2C_FIELD(arg1, s32 *, 0x6C) != D_005E54B0__003CDCF8) && (((u16) M2C_FIELD(arg1, u16 *, 0x60) >> 3) & 1)) {
        M2C_FIELD(arg1, s32 *, 0x6C) = (s32) D_005E54B0__003CDCF8;
        temp_3 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_3 < 0x14) {
            M2C_FIELD((arg0 + (temp_3 << 2)), void **, 0xC) = arg1;
            M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        }
    }
    return 0;
}
