#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__003CBDE0(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0065F1C8__003CBDE0 __asm__("D_0065F1C8");

extern "C" void func_003CBDE0(void *arg0) {
    void *temp_2;

    temp_2 = func_003C7EA0__003CBDE0(0x10);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_0065F1C8__003CBDE0;
    M2C_FIELD(temp_2, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBDE0);
#endif

extern "C" M2C_UNK func_003C7EF0__003CBE30(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CBE30 __asm__("D_00660DD8");

extern "C" void func_003CBE30(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CBE30;
    if (temp_5 != 0) {
        func_003C7EF0__003CBE30(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003919FC__003CBE60(void *, f32) __asm__("func_003919FC");

extern "C" void func_003CBE60(void *arg0, void *arg1, void *arg2) {
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f0;

    if (M2C_FIELD(arg0, s8 *, 0x10) != 0) {
        temp_f2 = M2C_FIELD(arg2, f32 *, 0x9C);
        M2C_FIELD(arg0, f32 *, 4) = temp_f2;
        if (M2C_FIELD(arg1, f32 *, 0x14) > 0.0f) {
            var_f0 = M2C_FIELD(arg0, f32 *, 8) - temp_f2;
            goto block_6;
        }
    } else if (M2C_FIELD(arg0, s8 *, 0x11) != 0) {
        temp_f2_2 = M2C_FIELD(arg2, f32 *, 0x9C);
        M2C_FIELD(arg0, f32 *, 8) = temp_f2_2;
        if (M2C_FIELD(arg1, f32 *, 0x14) > 0.0f) {
            var_f0 = temp_f2_2 - M2C_FIELD(arg0, f32 *, 4);
block_6:
            M2C_FIELD(arg0, f32 *, 0xC) = (f32) (var_f0 / M2C_FIELD(arg1, f32 *, 0x14));
        }
    }
    func_003919FC__003CBE60(arg2, M2C_FIELD(arg0, f32 *, 4));
}

extern "C" M2C_UNK func_003919FC(s32, f32);

extern "C" void func_003CBEF4(void *arg0, s32, s32 arg2) {
    func_003919FC(arg2, M2C_FIELD(arg0, f32 *, 8));
}

/* m2c --context */
extern "C" void func_003919FC__003CBF14(void *, f32) __asm__("func_003919FC");
extern "C" void func_003CBF14(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    func_003919FC__003CBF14(arg2, M2C_FIELD(arg2, f32 *, 0x9C) + (M2C_FIELD(arg0, f32 *, 0xC) * fparg0));
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003CBF40(void *arg0) {
    u8 sp0;
    f32 temp_f1;
    u8 temp_2;
    u8 temp_3;

    temp_f1 = M2C_FIELD(arg0, f32 *, 4);
    temp_2 = M2C_FIELD(arg0, u8 *, 0x10);
    temp_3 = M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    sp0 = temp_2;
    if ((s8) (temp_2 ^ temp_3) != 0) {
        M2C_FIELD(arg0, u8 *, 0x10) = temp_3;
    }
    if (sp0 != M2C_FIELD(arg0, u8 *, 0x11)) {
        M2C_FIELD(arg0, u8 *, 0x11) = sp0;
    }
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) -M2C_FIELD(arg0, f32 *, 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CBDE0", func_003CBF40);
#endif
