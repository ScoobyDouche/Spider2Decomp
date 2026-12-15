#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_001D8098__001E21C8(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" M2C_UNK func_003B2608__001E21C8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006323A0__001E21C8 __asm__("D_006323A0");
extern "C" M2C_UNK D_006323B0__001E21C8 __asm__("D_006323B0");
extern "C" M2C_UNK D_006323C0__001E21C8 __asm__("D_006323C0");
extern "C" M2C_UNK D_006323D0__001E21C8 __asm__("D_006323D0");

extern "C" s32 func_001E21C8(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f0;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001E21C8(sp, &D_006323A0__001E21C8, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xB8);
    goto block_30;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001E21C8(sp, &D_006323B0__001E21C8, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xC8);
    goto block_30;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001E21C8(sp, &D_006323C0__001E21C8, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_22;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xCC);
    goto block_30;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001E21C8(sp, &D_006323D0__001E21C8, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_28;
    }
    var_f0 = M2C_FIELD(arg0, f32 *, 0xD0);
    goto block_30;
block_28:
    return func_001D8098__001E21C8(arg0, arg1, arg2, arg3);
block_30:
    *arg2 = var_f0;
    return 1;
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E238C(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001E23A8(void) {
    func_001D84B0();
}

/* m2c --context */
extern "C" s32 * func_001D54E8__001E23C4(void *, s32, s32) __asm__("func_001D54E8");
extern "C" s32 D_005E1CB8__001E23C4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_006350D8__001E23C4 __asm__("D_006350D8");

extern "C" s32 *func_001E23C4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_3;
    s32 var_4;
    s8 *var_2_2;
    void *var_2;

    func_001D54E8__001E23C4(arg0, arg1, arg2);
    var_2 = arg0 + 0xB8;
    var_4 = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006350D8__001E23C4;
    do {
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_4 -= 1;
        M2C_FIELD(var_2, s32 *, 4) = 0;
        M2C_FIELD(var_2, s32 *, 8) = 0;
        M2C_FIELD(var_2, s32 *, 0xC) = 0;
        M2C_FIELD(var_2, s8 *, 0x10) = 0;
        var_2 += 0x14;
    } while (var_4 != -1);
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    if (D_005E1CB8__001E23C4 == 0) {
        var_2_2 = arg0 + 0xC8;
        var_3 = 1;
        do {
            *var_2_2 = 0;
            var_3 -= 1;
            var_2_2 += 0x14;
        } while (var_3 >= 0);
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001D564C__001E2464(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_006350D8__001E2464 __asm__("D_006350D8");

extern "C" void func_001E2464(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_006350D8__001E2464;
    func_001D564C__001E2464(arg0, arg1);
}
