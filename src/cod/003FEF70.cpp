#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FEF70);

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
