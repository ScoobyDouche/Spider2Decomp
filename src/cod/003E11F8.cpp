#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E11F8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_003E1760__003E16A8(void *, s32, void *, f32, f32, f32, f32) __asm__("func_003E1760");
extern "C" M2C_UNK D_005F2A40__003E16A8 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E16A8 __asm__("D_0060A4E4");

extern "C" void func_003E16A8(void *arg0) {
    s32 temp_3;
    s32 var_18;
    void *var_16;

    var_18 = 0;
    var_16 = M2C_FIELD(arg0, void **, 0xB4);
    if (M2C_FIELD(arg0, s32 *, 0xB8) > 0) {
        do {
            func_003E1760__003E16A8(arg0, M2C_FIELD(var_16, s32 *, 0), var_16 + 0x10, M2C_FIELD(var_16, f32 *, 0x1C), M2C_FIELD(var_16, f32 *, 4), M2C_FIELD(var_16, f32 *, 8), M2C_FIELD(var_16, f32 *, 0xC));
            temp_3 = M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 0xC) - ((M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 4) + 0x1F) & -M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 4));
            M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 0xC) = temp_3;
            if (temp_3 == M2C_FIELD(&D_005F2A40__003E16A8, s32 *, 8)) {
                D_0060A4E4__003E16A8 = 0;
            }
            var_18 += 1;
            var_16 -= 0x20;
        } while (var_18 < M2C_FIELD(arg0, s32 *, 0xB8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E16A8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1760);

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A40(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E1F68__003E1A40((s32) arg0, (void *) arg1, arg4, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A60(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A60((s32) arg0, (void *) arg1, arg3, 0);
}

/* m2c --context */
extern "C" s32 func_003E1F68__003E1A80(s32, void *, s32, s32) __asm__("func_003E1F68");
extern "C" void func_003E1A80(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_003E1F68__003E1A80((s32) arg0, (void *) arg1, arg3, 0);
}

extern "C" s32 D_005E4FF4;
extern "C" u8 D_005E4FF8;

extern "C" void func_003E1AA0(void) {
    D_005E4FF4 = 0;
    D_005E4FF8 += 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1ABC);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1DA0);

extern "C" void func_003E2050__003E1F48(s32, s32) __asm__("func_003E2050");

extern "C" void func_003E1F48(s32, s32 arg1, s32 arg2) {
    func_003E2050__003E1F48(arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E1F68);

extern "C" void func_003E2050(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003DE03C__003E2058(s32, void *, void *) __asm__("func_003DE03C");

extern "C" void **func_003E2058(void **arg0, void *arg1) {
    *arg0 = arg1;
    func_003DE03C__003E2058(M2C_FIELD(arg1, s32 *, 0x70), arg0 + 1, arg0 + 4);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2058);
#endif

extern "C" M2C_UNK func_003E2484__ext(s32, s32) __asm__("func_003E2484");

extern "C" void func_003E2094(s32, s32 arg1, s32 arg2) {
    func_003E2484__ext(arg1, arg2);
}

/* m2c --context */
extern "C" void func_003E2430__003E20B4(void *, s32, s32, s32) __asm__("func_003E2430");
extern "C" void func_003E20B4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003E2430__003E20B4(arg0, arg1, arg4, 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E20D4);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E22EC);

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2334);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E5018__003E2380 __asm__("D_005E5018");
extern "C" M2C_UNK D_005F2A40__003E2380 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E2380 __asm__("D_0060A4E4");

extern "C" void func_003E2380() {
    s32 temp_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_5;

    if (M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) != M2C_FIELD(&D_005F2A40__003E2380, s32 *, 8)) {
        goto block_2;
    }
    D_0060A4E4__003E2380 = 1;
block_2:
    var_5 = 0;
    temp_2 = (M2C_FIELD(&D_005F2A40__003E2380, s32 *, 4) + 0x3F) & -M2C_FIELD(&D_005F2A40__003E2380, s32 *, 4);
    temp_3 = M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) + temp_2;
    M2C_FIELD(&D_005F2A40__003E2380, s32 *, 0xC) = temp_3;
    D_005E5018__003E2380 = temp_3 - temp_2;
loop_3:
    temp_3_2 = var_5 * 4;
    var_5 += 1;
    *(s32 *)(temp_3_2 + D_005E5018__003E2380) = 0;
    if (var_5 < 0x10) {
        goto loop_3;
    }
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2380);
#endif

/* m2c --context */
extern "C" s32 D_005E5018__003E23F0 __asm__("D_005E5018");
extern "C" M2C_UNK D_005F2A40__003E23F0 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003E23F0 __asm__("D_0060A4E4");

extern "C" void func_003E23F0() {
    s32 temp_4;

    temp_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 0xC) - ((M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 4) + 0x3F) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 4));
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 0xC) = temp_4;
    if (temp_4 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003E23F0; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003E23F0 = 0;
    }
    D_005E5018__003E23F0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E11F8", func_003E2430);

struct S3E2 { u8 b0; u8 n; u16 a[1]; };
extern "C" u16 func_003B2374__003E2484(u16, s32) __asm__("func_003B2374");
extern "C" void func_003E2484(S3E2 *s, s32 arg1) {
    s32 i;
    for (i = 0; i < s->n; i++) {
        u16 *p = &s->a[i];
        *p = func_003B2374__003E2484(*p, arg1);
    }
}
