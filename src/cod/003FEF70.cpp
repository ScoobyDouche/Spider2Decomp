#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 23/23 seeds, cover 0.98 */
extern "C" void func_003FE93C__003FEF70(void *, void *) __asm__("func_003FE93C");
extern "C" f32 *func_00421BDC__003FEF70(void *, M2C_UNK, M2C_UNK) __asm__("func_00421BDC");
extern "C" s32 func_004326D8__003FEF70(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" void func_00457AB0__003FEF70(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__003FEF70(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 D_005E5AF0__003FEF70 __asm__("D_005E5AF0");
extern "C" s32 D_00608940__003FEF70 __asm__("D_00608940");
extern "C" M2C_UNK D_00660EF8__003FEF70 __asm__("D_00660EF8");
extern "C" M2C_UNK D_006620E8__003FEF70 __asm__("D_006620E8");

extern "C" void func_003FEF70__def(void *arg0) __asm__("func_003FEF70");
extern "C" void func_003FEF70__def(void *arg0) {
    s64 sp[2];
    f32 temp_f20;
    f32 temp_f2_2;
    f32 var_f3;
    s32 temp_10;
    s32 temp_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_6;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_8;
    s32 temp_f2;
    s32 var_12;
    s32 var_13;
    s32 var_2;
    s32 var_3;
    s32 var_4;
    void *temp_3;
    void *temp_4_3;
    void *temp_5;
    void *temp_9;

    if (func_004326D8__003FEF70(D_00608940__003FEF70, 0x73) != 0) {
        var_2 = D_005E5AF0__003FEF70 + 1;
        if (D_005E5AF0__003FEF70 == 0) {
            func_00457AB0__003FEF70(sp, &D_006620E8__003FEF70, -1);
            func_003FE93C__003FEF70(arg0, sp);
            func_00457DD0__003FEF70(sp, 2);
            var_2 = D_005E5AF0__003FEF70 + 1;
        }
        D_005E5AF0__003FEF70 = var_2;
        if (var_2 >= 0x12C) {
            D_005E5AF0__003FEF70 = 0;
        }
    }
    func_00457AB0__003FEF70(sp, &D_00660EF8__003FEF70, -1);
    temp_f20 = *func_00421BDC__003FEF70(sp, 0, 0);
    func_00457DD0__003FEF70(sp, 2);
    var_f3 = 0.0f;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x30);
    var_13 = 0;
    var_3 = 0;
    var_12 = 0;
    temp_f2 = (s32) (temp_f20 * 0.00055555557f);
    if (temp_4 > 0) {
        temp_10 = M2C_FIELD(arg0, s32 *, 0x38);
        var_4 = temp_4 * 2;
        do {
            temp_6 = var_3 + 1;
            temp_9 = (var_3 * 8) + temp_10;
            temp_8 = M2C_FIELD(temp_9, s32 *, 0);
            temp_5 = (((s32) (temp_6 * 2) % var_4) * 4) + temp_10;
            temp_7 = M2C_FIELD(temp_5, s32 *, 0);
            temp_7_2 = (temp_7 < temp_8) ? (temp_7 + 0x30) : temp_7;
            if ((temp_f2 >= temp_8) && (temp_7_2 >= temp_f2)) {
                var_13 = M2C_FIELD(temp_9, s32 *, 4) - 1;
                var_12 = M2C_FIELD(temp_5, s32 *, 4) - 1;
                var_f3 = ((temp_f20 * 0.00055555557f) - (f32) temp_8) / (f32) (temp_7_2 - temp_8);
            }
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x30);
            var_3 = temp_6;
            var_4 = temp_4_2 * 2;
        } while (var_3 < temp_4_2);
    }
    temp_f2_2 = 1.0f - var_f3;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x34);
    temp_4_3 = (var_12 * 0x14) + temp_2;
    temp_3 = (var_13 * 0x14) + temp_2;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((M2C_FIELD(temp_3, f32 *, 0) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 0) * var_f3));
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((M2C_FIELD(temp_3, f32 *, 4) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 4) * var_f3));
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((M2C_FIELD(temp_3, f32 *, 8) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 8) * var_f3));
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((M2C_FIELD(temp_3, f32 *, 0xC) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 0xC) * var_f3));
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((M2C_FIELD(temp_3, f32 *, 0x10) * temp_f2_2) + (M2C_FIELD(temp_4_3, f32 *, 0x10) * var_f3));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FEF70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0058F890__003FF1A4(s32, s32) __asm__("func_0058F890");
extern "C" s32 *D_00680660__003FF1A4 __asm__("D_00680660");
extern "C" s32 *D_00680664__003FF1A4 __asm__("D_00680664");

extern "C" void func_003FF1A4(void *arg0, s32 arg1) {
    s32 *temp_16;
    s32 var_17;
    void *temp_3;

    var_17 = 0;
    temp_3 = arg0 + 8;
    if (M2C_FIELD(temp_3, u16 *, 4) == 0) {
        goto block_10;
    }
loop_2:
    temp_16 = *(s32 *)(M2C_FIELD(arg0, s32 *, 8) + ((var_17 & 0xFFFF) * 4));
    if (func_0058F890__003FF1A4(*temp_16 + 4, arg1) == 0) {
        goto block_4;
    }
    goto block_9;
block_4:
    if (D_00680660__003FF1A4 == NULL) {
        goto block_7;
    }
    D_00680664__003FF1A4 = temp_16;
    return;
block_7:
    D_00680660__003FF1A4 = temp_16;
    return;
block_9:
    var_17 += 1;
    if (var_17 < (s32) M2C_FIELD(temp_3, u16 *, 4)) {
        goto loop_2;
    }
block_10:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF1A4);
#endif

extern "C" s32 D_00680660;
extern "C" s32 D_00680664;

extern "C" void func_003FF25C(void) {
    D_00680660 = 0;
    D_00680664 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF270);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF4D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662120);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662130);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662140);

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662150);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FF740);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7EF0__003FFBB0(s32) __asm__("func_003C7EF0");
extern "C" s32 D_00680668__003FFBB0 __asm__("D_00680668");
extern "C" s32 D_0068066C__003FFBB0 __asm__("D_0068066C");
extern "C" s32 D_00680670__003FFBB0 __asm__("D_00680670");
extern "C" s32 D_00680674__003FFBB0 __asm__("D_00680674");
extern "C" s32 D_00680678__003FFBB0 __asm__("D_00680678");

extern "C" void func_003FFBB0(void *arg0, s32 arg1) {
    D_00680668__003FFBB0 = 0;
    D_0068066C__003FFBB0 = 0;
    D_00680670__003FFBB0 = 0;
    D_00680674__003FFBB0 = 0;
    D_00680678__003FFBB0 = 0;
    if (arg1 & 1) {
        func_003C7EF0__003FFBB0((s32) arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFBB0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_00662178);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFBFC);

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFE0C);

extern "C" M2C_UNK func_003FEF70(s32);

extern "C" void func_004008C0(s32 *arg0) {
    s32 temp_4;

    temp_4 = *arg0;
    if (temp_4 != 0) {
        func_003FEF70(temp_4);
    }
}

extern "C" M2C_UNK func_00400904();

extern "C" void func_004008E8(void) {
    func_00400904();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_00400904__def(void *arg0, s32 arg1, s32 arg2, void *arg3) __asm__("func_00400904");
extern "C" void func_00400904__def(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;
    u32 temp_2_3;
    u32 temp_2_4;

    temp_5 = M2C_SFIELD(arg3, s32 *, 4);
    temp_2 = 0x10 - (temp_5 & 0xF);
    if (temp_2 < 0x10U) {
        M2C_SFIELD(arg3, s32 *, 4) = (s32) (temp_5 + temp_2);
    }
    temp_4 = M2C_SFIELD(arg3, s32 *, 4);
    temp_2_2 = 4 - (temp_4 & 3);
    if (temp_2_2 < 4U) {
        M2C_SFIELD(arg3, s32 *, 4) = (s32) (temp_4 + temp_2_2);
    }
    M2C_SFIELD(arg0, s32 *, 0x10) = (s32) M2C_SFIELD(arg3, s32 *, 4);
    temp_4_2 = M2C_SFIELD(arg3, s32 *, 4) + (M2C_SFIELD(arg0, s32 *, 8) * 0xD0);
    temp_2_3 = 4 - (temp_4_2 & 3);
    M2C_SFIELD(arg3, s32 *, 4) = temp_4_2;
    if (temp_2_3 < 4U) {
        M2C_SFIELD(arg3, s32 *, 4) = (s32) (temp_4_2 + temp_2_3);
    }
    M2C_SFIELD(arg0, s32 *, 0x14) = (s32) M2C_SFIELD(arg3, s32 *, 4);
    temp_4_3 = M2C_SFIELD(arg3, s32 *, 4) + (M2C_SFIELD(arg0, s32 *, 8) * 0x10);
    temp_2_4 = 4 - (temp_4_3 & 3);
    M2C_SFIELD(arg3, s32 *, 4) = temp_4_3;
    if (temp_2_4 < 4U) {
        M2C_SFIELD(arg3, s32 *, 4) = (s32) (temp_4_3 + temp_2_4);
    }
    M2C_SFIELD(arg0, s32 *, 0x18) = (s32) M2C_SFIELD(arg3, s32 *, 4);
    M2C_SFIELD(arg3, s32 *, 4) = (s32) (M2C_SFIELD(arg3, s32 *, 4) + (M2C_SFIELD(arg0, s32 *, 0xC) * 8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_00400904);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003FEF70", D_006621AC);
