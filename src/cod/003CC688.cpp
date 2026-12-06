#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__003CC688(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_0065F0C8__003CC688 __asm__("D_0065F0C8");

extern "C" void func_003CC688(void *arg0) {
    void *temp_2;

    temp_2 = func_003C7EA0__003CC688(0x24);
    M2C_FIELD(temp_2, M2C_UNK **, 0) = &D_0065F0C8__003CC688;
    M2C_FIELD(temp_2, s16 *, 4) = (s16) M2C_FIELD(arg0, s16 *, 4);
    M2C_FIELD(temp_2, s8 *, 6) = (s8) M2C_FIELD(arg0, s8 *, 6);
    M2C_FIELD(temp_2, s8 *, 7) = (s8) M2C_FIELD(arg0, s8 *, 7);
    M2C_FIELD(temp_2, s8 *, 8) = (s8) M2C_FIELD(arg0, s8 *, 8);
    M2C_FIELD(temp_2, s8 *, 9) = (s8) M2C_FIELD(arg0, s8 *, 9);
    M2C_UFIELD(temp_2, 0xC) = M2C_UFIELD(arg0, 0xC);
    M2C_FIELD(temp_2, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_UFIELD(temp_2, 0x18) = M2C_UFIELD(arg0, 0x18);
    M2C_FIELD(temp_2, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC688", func_003CC688);
#endif

extern "C" M2C_UNK func_00310028();

extern "C" void func_003CC718(void) {
    func_00310028();
}

extern "C" int func_003CC734(void) {
    return 1;
}

extern "C" int func_003CC73C(void) {
    return 6;
}

extern "C" int func_003CC744(void) {
    return 160;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_003CC74C(void *arg0, void *arg1) {
    s32 var_7_2;
    s32 var_9;
    u64 temp_2;
    u8 *var_3;
    u8 *var_4;
    u8 *var_7;
    u8 *var_8;
    void *temp_10;
    void *temp_11;
    void *temp_12;
    void *temp_13;
    void *temp_14;
    void *temp_3;
    void *temp_4;
    void *temp_9;

    temp_3 = arg1 + 4;
    temp_4 = arg0 + 4;
    M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(arg1, u8 *, 0);
    var_8 = arg0 + 1;
    var_9 = 2;
    var_7 = arg1 + 1;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(arg0, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x10));
    temp_2 = (((s64) M2C_FIELD(arg1, u8 *, 0x15) << 8) | M2C_FIELD(arg1, u8 *, 0x14)) & 0xFFFF;
    M2C_FIELD(arg0, s8 *, 0x14) = (s8) temp_2;
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) (temp_2 >> 8);
    do {
        var_9 -= 1;
        *var_8 = *var_7;
        var_7 += 1;
        var_8 += 1;
    } while (var_9 != -1);
    var_4 = arg0 + 0x16;
    var_7_2 = 1;
    var_3 = arg1 + 0x16;
    temp_10 = arg0 + 0x18;
    temp_9 = arg1 + 0x18;
    temp_12 = arg0 + 0x24;
    temp_11 = arg1 + 0x24;
    temp_14 = arg0 + 0x30;
    temp_13 = arg1 + 0x30;
    do {
        var_7_2 -= 1;
        *var_4 = *var_3;
        var_3 += 1;
        var_4 += 1;
    } while (var_7_2 != -1);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0x18);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(temp_9, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(temp_9, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(temp_11, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(temp_11, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(temp_14, f32 *, 4) = (f32) M2C_FIELD(temp_13, f32 *, 4);
    M2C_FIELD(temp_14, f32 *, 8) = (f32) M2C_FIELD(temp_13, f32 *, 8);
    M2C_FIELD(arg0, M2C_UNK *, 0x3C) = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x3C));
    M2C_FIELD(arg0, M2C_UNK *, 0x40) = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x40));
    M2C_FIELD(arg0, M2C_UNK *, 0x44) = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0x44));
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CC688", func_003CC74C);
#endif

extern "C" void func_003CC898(void) {
}

extern "C" int func_003CC8A0(void) {
    return 0;
}

extern "C" int func_003CC8A8(void) {
    return 1;
}

extern "C" int func_003CC8B0(void) {
    return 0;
}

extern "C" int func_003CC8B8(void) {
    return 0;
}

extern "C" int func_003CC8C0(void) {
    return 0;
}

extern "C" int func_003CC8C8(void) {
    return 112;
}

extern "C" void func_003CC8D0(void) {
}

extern "C" int func_003CC8D8(void) {
    return 2;
}

extern "C" M2C_UNK func_003A4014();

extern "C" void func_003CC8E0(void) {
    func_003A4014();
}

extern "C" int func_003CC8FC(void) {
    return 1;
}

extern "C" int func_003CC904(void) {
    return 128;
}

extern "C" M2C_UNK func_003A4014();

extern "C" void func_003CC90C(void) {
    func_003A4014();
}

extern "C" int func_003CC928(void) {
    return 1;
}

extern "C" int func_003CC930(void) {
    return 264;
}

extern "C" M2C_UNK func_003A4014();

extern "C" void func_003CC938(void) {
    func_003A4014();
}

extern "C" int func_003CC954(void) {
    return 1;
}

extern "C" int func_003CC95C(void) {
    return 128;
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CC964(void) {
    func_003D8F14();
}

/* m2c --context */
extern "C" s32 func_003923C0__003CC980(s32, s32, void *, s32, M2C_UNK) __asm__("func_003923C0");
extern "C" s32 D_005E1AC8__003CC980 __asm__("D_005E1AC8");

extern "C" s32 func_003CC980(void *arg0, void *arg1) {
    if ((arg1 != NULL) && (M2C_FIELD(arg1, s32 *, 0x84) != D_005E1AC8__003CC980)) {
        M2C_FIELD(arg1, s32 *, 0x84) = (s32) D_005E1AC8__003CC980;
        if (func_003923C0__003CC980(M2C_FIELD(arg0, s32 *, 0xC), arg1, arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x1C), 0) != 0) {
            M2C_FIELD(arg0, s32 *, 8) = 1;
        }
    }
    return (M2C_FIELD(arg0, s32 *, 8) == 0) ? 0 : 2;
}

struct Unk003CC9E4_0;
struct Unk003CC9E4_0 {
    char f0;
};

extern "C" void func_003CC9E4(Unk003CC9E4_0* a4) {
    a4->f0 = 0;
}

extern "C" void func_003CC9EC(s8 *arg0) {
    *arg0 = 1;
}

extern "C" void func_003CC9F8(void) {
}

extern "C" int func_003CCA00(void) {
    return 0;
}

extern "C" int func_003CCA08(void) {
    return 1;
}

extern "C" int func_003CCA10(void) {
    return 0;
}

extern "C" int func_003CCA18(void) {
    return 0;
}

extern "C" int func_003CCA20(void) {
    return 0;
}

extern "C" M2C_UNK func_003C7EF0__003CCA28(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660D70__003CCA28 __asm__("D_00660D70");

extern "C" void func_003CCA28(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00660D70__003CCA28;
    if (temp_5 != 0) {
        func_003C7EF0__003CCA28(arg0, temp_5);
    }
}

extern "C" int func_003CCA58(void) {
    return 1;
}
