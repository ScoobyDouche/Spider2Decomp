#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 685/685 seeds, cover 0.98; arm 24/24 states, cover 0.94 */
extern "C" M2C_UNK func_00105170__00226158(s32, void *, f32) __asm__("func_00105170");
extern "C" void *func_00159B7C__00226158(void *) __asm__("func_00159B7C");
extern "C" void *func_00159BD0__00226158(void *) __asm__("func_00159BD0");
extern "C" M2C_UNK func_00166590__00226158(void *, M2C_UNK, f32 *) __asm__("func_00166590");
extern "C" M2C_UNK func_001665BC__00226158(void *, M2C_UNK, f32 *) __asm__("func_001665BC");
extern "C" void *func_00166B94__00226158(s32, void *) __asm__("func_00166B94");
extern "C" M2C_UNK func_0016708C__00226158(void *, f32 *, s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32) __asm__("func_0016708C");
extern "C" M2C_UNK func_0016728C__00226158(void *, f32) __asm__("func_0016728C");
extern "C" M2C_UNK func_0030AD58__00226158(void *) __asm__("func_0030AD58");
extern "C" s32 func_003244C0__00226158(void *, M2C_UNK *, M2C_UNK) __asm__("func_003244C0");
extern "C" M2C_UNK func_003B239C__00226158(M2C_UNK *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2514__00226158(f32 *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK func_003B2608__00226158(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003C7EA0__00226158(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003FC198__00226158(f32 *) __asm__("func_003FC198");
extern "C" M2C_UNK func_003FC2C8__00226158(f32 *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003FC2C8");
extern "C" M2C_UNK func_003FCD40__00226158(f32 *, void *, f32 *) __asm__("func_003FCD40");
extern "C" s32 func_0044A548__00226158(f32 *, f32 *, f32) __asm__("func_0044A548");
extern "C" void *func_0044B994__00226158(s32, s32) __asm__("func_0044B994");
extern "C" M2C_UNK D_00638A60__00226158 __asm__("D_00638A60");
extern "C" M2C_UNK D_00638B70__00226158 __asm__("D_00638B70");
extern "C" M2C_UNK D_00639F10__00226158 __asm__("D_00639F10");
extern "C" M2C_UNK D_00639F48__00226158 __asm__("D_00639F48");
extern "C" M2C_UNK D_00682980__00226158 __asm__("D_00682980");
extern "C" M2C_UNK D_00682990__00226158 __asm__("D_00682990");
extern "C" M2C_UNK D_006829A0__00226158 __asm__("D_006829A0");

extern "C" void func_00226158(void *arg0, void *arg1) {
    u8 _sm2f[0xC0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    s32 &sp58 = *(s32 *)(_sm2f + 0x58);
    s32 &sp5C = *(s32 *)(_sm2f + 0x5C);
    s32 &sp60 = *(s32 *)(_sm2f + 0x60);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s8 &sp70 = *(s8 *)(_sm2f + 0x70);
    s8 &sp71 = *(s8 *)(_sm2f + 0x71);
    s8 &sp72 = *(s8 *)(_sm2f + 0x72);
    s8 &sp73 = *(s8 *)(_sm2f + 0x73);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    M2C_UNK &spA0 = *(M2C_UNK *)(_sm2f + 0xA0);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    s32 var_16;
    void *temp_16;
    void *temp_18;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__00226158(M2C_FIELD(temp_3, s32 (**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), arg1, 3.0f);
    temp_2 = func_00166B94__00226158(func_003C7EA0__00226158(0x298), arg0);
    temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), arg0);
    temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0xB4)((void *)temp_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0));
    temp_2_4 = func_00159BD0__00226158(arg0);
    sp0 = (M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_2_4, f32 *, 0)) * 0.25f;
    sp4 = (M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_2_4, f32 *, 4)) * 0.25f;
    sp8 = (M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_2_4, f32 *, 8)) * 0.25f;
    temp_2_5 = func_00159BD0__00226158(arg0);
    temp_f4 = M2C_FIELD(arg1, f32 *, 0) + sp0;
    sp80 = temp_f4;
    temp_f3 = M2C_FIELD(arg1, f32 *, 4) + sp4;
    temp_f2 = M2C_FIELD(arg1, f32 *, 8) + sp8;
    sp84 = temp_f3;
    sp88 = temp_f2;
    sp10 = M2C_FIELD(temp_2_5, f32 *, 0);
    sp14 = M2C_FIELD(temp_2_5, f32 *, 4);
    sp1C = temp_f4;
    sp18 = M2C_FIELD(temp_2_5, f32 *, 8);
    sp20 = temp_f3;
    sp24 = temp_f2;
    sp72 = 0;
    sp73 = 0;
    sp70 = 0;
    sp71 = 0;
    sp68 = 0;
    sp6C = 0;
    sp5C = 0;
    sp34 = M2C_FIELD(&D_00682990__00226158, f32 *, 0);
    sp38 = M2C_FIELD(&D_00682990__00226158, f32 *, 4);
    sp3C = M2C_FIELD(&D_00682990__00226158, f32 *, 8);
    sp28 = M2C_FIELD(&D_006829A0__00226158, f32 *, 0);
    sp2C = M2C_FIELD(&D_006829A0__00226158, f32 *, 4);
    sp40 = M2C_FIELD(&D_006829A0__00226158, f32 *, 0);
    sp44 = M2C_FIELD(&D_006829A0__00226158, f32 *, 4);
    sp48 = M2C_FIELD(&D_006829A0__00226158, f32 *, 8);
    sp4C = M2C_FIELD(&D_00682990__00226158, f32 *, 0);
    sp50 = M2C_FIELD(&D_00682990__00226158, f32 *, 4);
    sp54 = M2C_FIELD(&D_00682990__00226158, f32 *, 8);
    sp30 = M2C_FIELD(&D_006829A0__00226158, f32 *, 8);
    sp60 = 0;
    sp58 = 0;
    func_003FC2C8__00226158(&sp10, 0x4003, 0, 0);
    if (sp70 == 0) {
        sp10 = M2C_FIELD(arg1, f32 *, 0);
        sp14 = M2C_FIELD(arg1, f32 *, 4);
        sp18 = M2C_FIELD(arg1, f32 *, 8);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        if (M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000) {
            func_0030AD58__00226158(temp_2_6);
        }
        temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x30);
        temp_2_8 = temp_2_7 + 0x10;
        temp_f0 = 2.0f * M2C_FIELD(temp_2_7, f32 *, 0x10);
        temp_f1 = 2.0f * M2C_FIELD(temp_2_8, f32 *, 8);
        temp_f2_2 = 2.0f * M2C_FIELD(temp_2_8, f32 *, 4);
        temp_f5 = M2C_FIELD(arg1, f32 *, 0) - temp_f0;
        temp_f3_2 = M2C_FIELD(arg1, f32 *, 8) - temp_f1;
        temp_f4_2 = M2C_FIELD(arg1, f32 *, 4) - temp_f2_2;
        sp90 = temp_f0;
        sp98 = temp_f1;
        sp94 = temp_f2_2;
        sp1C = temp_f5;
        sp24 = temp_f3_2;
        sp20 = temp_f4_2;
        sp80 = temp_f5;
        sp84 = temp_f4_2;
        sp88 = temp_f3_2;
        func_003FC2C8__00226158(&sp10, 0x4003, 0, 0);
        temp_2_9 = func_00159BD0__00226158(arg0);
        sp10 = M2C_FIELD(temp_2_9, f32 *, 0);
        sp14 = M2C_FIELD(temp_2_9, f32 *, 4);
        sp18 = M2C_FIELD(temp_2_9, f32 *, 8);
        if (sp70 == 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_10 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
            if (M2C_FIELD(temp_2_10, s32 *, 8) & 0x10000000) {
                func_0030AD58__00226158(temp_2_10);
            }
            temp_2_11 = M2C_FIELD(temp_2_10, void **, 0x30);
            temp_2_12 = temp_2_11 + 0x10;
            sp80 = -M2C_FIELD(temp_2_11, f32 *, 0x10);
            sp88 = -M2C_FIELD(temp_2_12, f32 *, 8);
            sp84 = -M2C_FIELD(temp_2_12, f32 *, 4);
            func_003FCD40__00226158(&sp10, arg1, &sp80);
        }
    }
    var_16 = 0;
    sp1C = sp28;
    sp20 = sp2C;
    sp24 = sp30;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68)), s32 *, 4) & 4) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_18 = M2C_FIELD(temp_3_5, void *(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
        func_003B239C__00226158(&spA0);
        func_003B2608__00226158(&spA0, &D_00638A60__00226158, 0x2C);
        var_16 = func_003244C0__00226158(temp_18, &spA0, 1);
    }
    func_0016708C__00226158(temp_2, &sp10, var_16, 0, 0, 1, 25.0f, 15.0f);
    sp80 = sp34;
    sp84 = sp38;
    sp88 = sp3C;
    sp90 = M2C_FIELD(&D_00682980__00226158, f32 *, 0);
    sp94 = M2C_FIELD(&D_00682980__00226158, f32 *, 4);
    sp98 = M2C_FIELD(&D_00682980__00226158, f32 *, 8);
    if (func_0044A548__00226158(&sp80, &sp90, 0.01f) != 0) {
        temp_2_13 = func_00159B7C__00226158(arg0);
        temp_3_6 = temp_2 + 0x228;
        M2C_FIELD(temp_2, f32 *, 0x228) = (f32) M2C_FIELD(temp_2_13, f32 *, 0x20);
        temp_2_14 = temp_2_13 + 0x20;
        M2C_FIELD(temp_3_6, f32 *, 4) = (f32) M2C_FIELD(temp_2_14, f32 *, 4);
        M2C_FIELD(temp_3_6, f32 *, 8) = (f32) M2C_FIELD(temp_2_14, f32 *, 8);
    } else {
        temp_2_15 = temp_2 + 0x228;
        M2C_FIELD(temp_2, f32 *, 0x228) = (f32) M2C_FIELD(&D_00682980__00226158, f32 *, 0);
        M2C_FIELD(temp_2_15, f32 *, 4) = (f32) M2C_FIELD(&D_00682980__00226158, f32 *, 4);
        M2C_FIELD(temp_2_15, f32 *, 8) = (f32) M2C_FIELD(&D_00682980__00226158, f32 *, 8);
        func_003B2514__00226158(&sp80, &D_00638B70__00226158);
        func_001665BC__00226158(temp_2, 1, &sp80);
    }
    func_003B2514__00226158(&sp80, &D_00639F10__00226158);
    func_001665BC__00226158(temp_2, 3, &sp80);
    temp_16 = M2C_FIELD(func_0044B994__00226158(M2C_FIELD(arg0, s32 *, 0xB8), M2C_FIELD(arg0, s32 *, 0xCC)), void **, 0x14);
    if ((temp_16 != NULL) && (M2C_FIELD(temp_16, s8 *, 0xC) != 0)) {
        func_003B2514__00226158(&sp80, &D_00639F48__00226158);
        func_00166590__00226158(temp_2, 2, &sp80);
        func_0016728C__00226158(temp_2, M2C_FIELD(temp_16, f32 *, 8));
    }
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0xD0) = M2C_FIELD(temp_3_7, s32 (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x38), temp_2);
    M2C_FIELD(arg0, s32 *, 0xC0) = 9;
    func_003FC198__00226158(&sp10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00226158", func_00226158);
#endif

extern "C" M2C_UNK func_00105170__002266D4(s32, s32, f32) __asm__("func_00105170");

extern "C" void func_002266D4(void *arg0, s32 arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00105170__002266D4(M2C_FIELD(temp_3, s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), arg1, 3.0f);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0xA;
}
