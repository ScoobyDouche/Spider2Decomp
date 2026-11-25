#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B3158);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" s32 func_001E3EB4__002B3460(void *) __asm__("func_001E3EB4");
extern "C" s32 func_002B291C__002B3460(void *, void *, f32) __asm__("func_002B291C");
extern "C" void func_002B3460(void *arg0, f32 fparg0) {
    M2C_UNK (*var_3)(void *);
    f32 temp_f0;
    f32 var_f0;
    f32 var_f1;
    f32 var_f20;
    s16 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;

    var_f20 = fparg0;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (func_001E3EB4__002B3460(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60))) != 0) {
        var_f20 = 0.0f;
    }
    var_f0 = 0.0f;
    if ((var_f20 < 0.0f) || (var_f0 = 1.0f, (var_f20 > 1.0f))) {
        var_f20 = var_f0;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xD4);
    var_f1 = 0.0f;
    if (temp_f0 > 0.0f) {
        var_f1 = M2C_FIELD(arg0, f32 *, 0xD0) / temp_f0;
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) (var_f20 * temp_f0);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        if (var_f20 >= 1.0f) {
            if (var_f1 < 1.0f) {
                temp_2 = M2C_FIELD(arg0, void **, 0x10);
                var_4 = M2C_FIELD(temp_2, s16 *, 0x198);
                var_3 = M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x19C);
                goto block_15;
            }
            goto block_12;
        }
block_12:
        if ((var_f20 <= 0.0f) && (var_f1 > 0.0f)) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
            var_4 = M2C_FIELD(temp_2_2, s16 *, 0x1A0);
            var_3 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x1A4);
block_15:
            var_3(arg0 + var_4);
        }
    } else {
        func_002B291C__002B3460(arg0, NULL, 0.01f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B3460);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002B3158", func_002B35A8);

extern "C" M2C_UNK (*D_005E0E24)();

extern "C" void func_002B3954(void) {
    D_005E0E24();
}

extern "C" M2C_UNK (*D_005E0E28)();

extern "C" void func_002B3978(void) {
    D_005E0E28();
}

extern "C" M2C_UNK func_001C8BA0(void *);
extern "C" s32 func_0040FE40(s32);
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);
extern "C" s32 D_005E2710;

extern "C" void func_002B399C(void *arg0) {
    s32 temp_2;

    func_00457DD0(arg0 + 0xB8, 2);
    func_00457DD0(arg0 + 0xC4, 2);
    temp_2 = func_0040FE40(arg0 + 0xAC);
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    func_001C8BA0(arg0);
}
