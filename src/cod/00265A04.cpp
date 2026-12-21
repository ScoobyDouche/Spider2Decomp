#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00265A04", func_00265A04);

#ifdef NON_MATCHING
/* equivalent: eq 332/332 seeds, cover 0.96; arm 24/24 states, cover 0.94 */
/* m2c --context */
extern "C" s32 func_0013E0E4__002682C8(void *) __asm__("func_0013E0E4");
extern "C" s32 * func_00449180__002682C8(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK func_0030AD58__002682C8(void *) __asm__("func_0030AD58");

extern "C" s32 func_002682C8(s32 arg0, s32 arg1, void *arg2) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    M2C_UNK (*temp_6)(f32 *, void *);
    M2C_UNK (*temp_6_2)(f32 *, void *);
    M2C_UNK (*temp_6_3)(f32 *, void *);
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f7;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg2, s32 *, 8) & 0x10000000) {
        func_0030AD58__002682C8(arg2);
    }
    temp_2 = M2C_FIELD(arg2, void **, 0x30);
    sp0 = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    sp4 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_2, f32 *, 8);
    temp_2_3 = func_0013E0E4__002682C8((void *) arg1);
    if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
        func_0030AD58__002682C8(temp_2_3);
    }
    temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
    temp_f5 = sp0 - M2C_FIELD(temp_2_4, f32 *, 0x30);
    temp_f3 = sp4 - M2C_FIELD(temp_2_4, f32 *, 0x34);
    temp_f4 = sp8 - M2C_FIELD(temp_2_4, f32 *, 0x38);
    sp20 = temp_f5;
    sp24 = temp_f3;
    sp28 = temp_f4;
    temp_f2 = (M2C_FIELD(temp_2_4, f32 *, 0) * temp_f5) + (M2C_FIELD(temp_2_4, f32 *, 4) * temp_f3) + (M2C_FIELD(temp_2_4, f32 *, 8) * temp_f4);
    temp_f0 = (M2C_FIELD(temp_2_4, f32 *, 0x10) * temp_f5) + (M2C_FIELD(temp_2_4, f32 *, 0x14) * temp_f3) + (M2C_FIELD(temp_2_4, f32 *, 0x18) * temp_f4);
    temp_f7 = (M2C_FIELD(temp_2_4, f32 *, 0x20) * temp_f5) + (M2C_FIELD(temp_2_4, f32 *, 0x24) * temp_f3) + (M2C_FIELD(temp_2_4, f32 *, 0x28) * temp_f4);
    sp4 = temp_f0;
    sp14 = temp_f0;
    sp0 = temp_f2;
    sp10 = temp_f2;
    sp8 = temp_f7;
    sp18 = temp_f7;
    temp_2_5 = func_0013E0E4__002682C8((void *) arg1);
    temp_3 = *temp_2_5;
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(f32 *, void *), 0x3AC);
    temp_6(&sp10, (void *)temp_2_5 + M2C_FIELD(temp_3, s16 *, 0x3A8));
    sp0 *= sp10;
    temp_2_6 = func_0013E0E4__002682C8((void *) arg1);
    temp_3_2 = *temp_2_6;
    temp_6_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(f32 *, void *), 0x3AC);
    temp_6_2(&sp10, (void *)temp_2_6 + M2C_FIELD(temp_3_2, s16 *, 0x3A8));
    sp4 *= sp14;
    temp_2_7 = func_0013E0E4__002682C8((void *) arg1);
    temp_3_3 = *temp_2_7;
    temp_6_3 = M2C_FIELD(temp_3_3, M2C_UNK (**)(f32 *, void *), 0x3AC);
    temp_6_3(&sp10, (void *)temp_2_7 + M2C_FIELD(temp_3_3, s16 *, 0x3A8));
    sp8 *= sp18;
    temp_2_8 = func_0013E0E4__002682C8((void *) arg1);
    if (M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000) {
        func_0030AD58__002682C8(temp_2_8);
    }
    func_00449180__002682C8((void *) arg0, M2C_FIELD(temp_2_8, void **, 0x30), sp);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00265A04", func_002682C8);
#endif
