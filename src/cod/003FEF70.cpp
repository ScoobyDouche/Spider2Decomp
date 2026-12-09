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

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
extern "C" u8 *func_0051E474__003FFBFC(void *) __asm__("func_0051E474");
extern "C" u8 *func_0051E4B0__003FFBFC(u8 *) __asm__("func_0051E4B0");
extern "C" void func_0051F324__003FFBFC(u8 *, f32 *, s32, s32) __asm__("func_0051F324");
extern "C" s32 func_0058B900__003FFBFC(s32) __asm__("func_0058B900");
extern "C" s32 func_0058B948__003FFBFC(s32) __asm__("func_0058B948");
extern "C" void func_0058C688__003FFBFC(char *, const char *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__003FFBFC(char *) __asm__("func_0058F980");
extern "C" f32 D_005DF99C__003FFBFC __asm__("D_005DF99C");
extern "C" char D_00662178__003FFBFC[] __asm__("D_00662178");
extern "C" f32 D_00662188__003FFBFC __asm__("D_00662188");
extern "C" f32 D_0066218C__003FFBFC __asm__("D_0066218C");
extern "C" f32 D_00662190__003FFBFC __asm__("D_00662190");

extern "C" void func_003FFBFC(void) {
    u8 f[0x80] __attribute__((aligned(16)));
    f32 *m = (f32 *)f;
    f32 *t = (f32 *)(f + 0x40);
    u32 &h = *(u32 *)(f + 0x40);
    char *name = (char *)(f + 0x44);
    s32 i;
    const char *s;
    u8 *n;
    f32 one = D_00662188__003FFBFC;
    for (i = 0; i < 16; i++) *(s32 *)&t[i] = 0;
    t[0] = one; t[5] = one; t[10] = one; t[15] = one;
    for (i = 0; i < 16; i++) m[i] = t[i];
    if (D_005DF99C__003FFBFC < D_0066218C__003FFBFC) m[13] = D_00662190__003FFBFC;
    else *(s32 *)&m[13] = 0;
    for (i = 3; i >= 0; i--) *(s64 *)(f + 0x40 + 8 * i) = 0;
    h = 0;
    for (s = D_00662178__003FFBFC; *s != 0; s++) {
        u32 r = (h >> 27) | (h << 5);
        s32 c = *s;
        if (func_0058B900__003FFBFC(c) != 0) c = func_0058B948__003FFBFC(*s);
        h = r ^ c;
    }
    func_0058C688__003FFBFC(name, D_00662178__003FFBFC, 0x1B);
    func_0058F980__003FFBFC(name);
    for (n = func_0051E474__003FFBFC(&h); n != 0; n = func_0051E4B0__003FFBFC(n)) {
        func_0051F324__003FFBFC(n, m, 0, 0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003FEF70", func_003FFBFC);
#endif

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
