#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0058B900__004B4630(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__004B4630(s8) __asm__("func_0058B948");
extern "C" void func_0058C688__004B4630(s8 *, const s8 *, s32) __asm__("func_0058C688");
extern "C" void func_0058F980__004B4630(s8 *) __asm__("func_0058F980");
extern "C" s8 D_00672A58__004B4630 __asm__("D_00672A58");
static inline void name_init__004B4630(u32 *n, const s8 *s) {
    s32 i;
    for (i = 3; i >= 0; i--) ((s64 *)n)[i] = 0;
    *n = 0;
    const s8 *p = s;
    s8 *str = (s8 *)(n + 1);
    while (*p != 0) {
        u32 h = *n;
        *n = ((h << 5) | (h >> 27)) ^ (func_0058B900__004B4630(*p) ? func_0058B948__004B4630(*p) : *p);
        p++;
    }
    func_0058C688__004B4630(str, s, 0x1B);
    func_0058F980__004B4630(str);
}
extern "C" u32 *func_004B4630(u32 *arg0) {
    name_init__004B4630(arg0, &D_00672A58__004B4630);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 135/135 seeds, cover 0.84 */
/* m2c --context */
extern "C" M2C_UNK func_0051A720__004B4714(M2C_UNK) __asm__("func_0051A720");
extern "C" f32 D_00609EC8__004B4714 __asm__("D_00609EC8");
extern "C" void *D_00611FFC__004B4714 __asm__("D_00611FFC");
extern "C" s32 D_00612008__004B4714 __asm__("D_00612008");
extern "C" M2C_UNK D_00672D98__004B4714 __asm__("D_00672D98");

extern "C" void func_004B4714(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 sp10[4];
    void (*temp_6)(s32, s32 *, M2C_UNK);
    M2C_UNK *temp_2_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_4;

    temp_16 = (D_00612008__004B4714 + 0xF) & ~0xF;
    D_00612008__004B4714 = temp_16 + 0x18;
    if (temp_16 != 0) {
        M2C_FIELD(temp_16, s32 *, 0xC) = arg2;
        M2C_FIELD(temp_16, s32 *, 0x10) = arg3;
        M2C_FIELD(temp_16, M2C_UNK **, 4) = &D_00672D98__004B4714;
        M2C_FIELD(temp_16, void **, 8) = arg1;
    }
    temp_4 = M2C_FIELD(arg1, void **, 0x4C);
    temp_3 = temp_4 + 0x20;
    temp_2 = D_00611FFC__004B4714 + 0x200;
    temp_f0 = M2C_FIELD(D_00611FFC__004B4714, f32 *, 0x200) - M2C_FIELD(temp_4, f32 *, 0x20);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 4) - M2C_FIELD(temp_3, f32 *, 4);
    temp_f2 = M2C_FIELD(temp_2, f32 *, 8) - M2C_FIELD(temp_3, f32 *, 8);
    temp_f0_2 = ((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2)) - M2C_FIELD(temp_4, f32 *, 0x30);
    M2C_FIELD(temp_16, f32 *, 0x14) = temp_f0_2;
    if (!((D_00609EC8__004B4714 * D_00609EC8__004B4714) < temp_f0_2)) {
        temp_2_2 = M2C_FIELD(temp_16, M2C_UNK **, 4);
        temp_6 = M2C_FIELD(temp_2_2, void (**)(s32, s32 *, M2C_UNK), 0x14);
        temp_6(temp_16 + M2C_FIELD(temp_2_2, s16 *, 0x10), sp10, -0x10);
        if (M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x358) != 0) {
            func_0051A720__004B4714(0);
        }
        switch (sp10[0]) {
        case 1:
            M2C_FIELD(temp_16, s32 *, 0) = (s32) M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x2F4);
            M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x2F4) = temp_16;
            M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x2FC) = (s32) (M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x2FC) + 1);
            return;
        case 0:
            M2C_FIELD(temp_16, s32 *, 0) = (s32) M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x2F0);
            M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x2F0) = temp_16;
            M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x2F8) = (s32) (M2C_FIELD(D_00611FFC__004B4714, s32 *, 0x2F8) + 1);
            break;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004B4630", func_004B4714);
#endif

extern "C" void func_004B4878(s32, void *arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_2_2;

    temp_2 = M2C_FIELD(arg1, s32 *, 0x18);
    if (temp_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) (temp_2 + arg2);
    }
    temp_2_2 = M2C_FIELD(arg1, s32 *, 0x20);
    if (temp_2_2 != 0) {
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (temp_2_2 + arg2);
    }
}

extern "C" s32 func_0051473C(s32);

extern "C" void func_004B48A0(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x1C) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x24) = func_0051473C(M2C_FIELD(arg1, s32 *, 0x20));
}

extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_004B48D8(s32, void *arg1) {
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x1C));
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    func_005148CC(M2C_FIELD(arg1, s32 *, 0x24));
    M2C_FIELD(arg1, s32 *, 0x24) = 0;
}

extern "C" M2C_UNK func_003C7EF0__004B4910(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744A0__004B4910 __asm__("D_006744A0");

extern "C" void func_004B4910(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744A0__004B4910;
    if (temp_5 != 0) {
        func_003C7EF0__004B4910(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003C7EF0__004B4940(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006744C8__004B4940 __asm__("D_006744C8");

extern "C" void func_004B4940(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_006744C8__004B4940;
    if (temp_5 != 0) {
        func_003C7EF0__004B4940(arg0, temp_5);
    }
}
