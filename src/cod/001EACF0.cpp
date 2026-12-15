#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EACF0);

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB6A4);

INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB7D4);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2, arg3 on to func_001E8720 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001E8720__001EB8D0(void *, s32, s32, s32) __asm__("func_001E8720");
extern "C" M2C_UNK func_0058BBD4__001EB8D0(void *, M2C_UNK, M2C_UNK, void *, void *, void *, f32, f32) __asm__("func_0058BBD4");
extern "C" s32 D_005E1CB8__001EB8D0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00633AE0__001EB8D0 __asm__("D_00633AE0");

extern "C" void *func_001EB8D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_001E8720__001EB8D0(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    temp_7 = arg0 + 0x11C;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633AE0__001EB8D0;
    temp_9 = arg0 + 0x140;
    temp_8 = arg0 + 0x148;
    M2C_FIELD(temp_7, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x11C) = 0;
    M2C_FIELD(temp_9, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x140) = 0;
    M2C_FIELD(temp_8, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x164) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x148) = 0;
    if (D_005E1CB8__001EB8D0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
        M2C_FIELD(arg0, s32 *, 0x118) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x11C) = 0x3FC00000;
        M2C_FIELD(temp_7, M2C_UNK32 *, 4) = 0x3F800000;
        M2C_FIELD(arg0, f32 *, 0x138) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x13C) = 1.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x148) = 0x3F800000;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = 0x3E4CCCCD;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x140) = 0x3FC00000;
        M2C_FIELD(temp_9, M2C_UNK32 *, 4) = 0x3E800000;
        M2C_FIELD(arg0, f32 *, 0x150) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = 0.3f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8) = 0.3f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = 0.35f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10) = 0.6f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14) = 0.35f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 0.35f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x1C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x20) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x24) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x28) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x2C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x30) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 4) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 8) = 7.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0xC) = 5.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x10) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x14) = 4.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x1C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x20) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x24) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x28) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x2C) = 4.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x30) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0) = 1.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 4) = 1.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 8) = 15.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0xC) = 15.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x10) = 1.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x14) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 45.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x1C) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x20) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x24) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x28) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x2C) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x30) = 12.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 4) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 8) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0xC) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x10) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x14) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x1C) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x20) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x24) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x28) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x2C) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x30) = 8.0f;
        func_0058BBD4__001EB8D0(arg0 + 0x124, 0, 0x14, temp_7, temp_8, temp_9, 45.0f, 12.0f);
        M2C_FIELD(arg0, f32 *, 0x128) = 0.6f;
        M2C_FIELD(arg0, f32 *, 0x130) = 0.3f;
        M2C_FIELD(arg0, f32 *, 0x124) = 0.6f;
        M2C_FIELD(arg0, f32 *, 0x134) = 0.1f;
        M2C_FIELD(arg0, s32 *, 0x160) = 2;
        M2C_FIELD(arg0, f32 *, 0x12C) = 0.3f;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB8D0);
#endif

extern "C" M2C_UNK func_001E8910__001EBC44(void *, s32) __asm__("func_001E8910");
extern "C" M2C_UNK D_00633AE0__001EBC44 __asm__("D_00633AE0");

extern "C" void func_001EBC44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633AE0__001EBC44;
    func_001E8910__001EBC44(arg0, arg1);
}
