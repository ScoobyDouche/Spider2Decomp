#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0022D2D4__ext() __asm__("func_0022D2D4");

#ifdef NON_MATCHING
/* equivalent: eq 139/139 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_00106CC4__0022A4A8(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00128610__0022A4A8(void *, s32, s32) __asm__("func_00128610");
extern "C" s32 func_0012A874__0022A4A8(void *) __asm__("func_0012A874");
extern "C" s32 func_0012AAD0__0022A4A8(void *, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" s32 func_0012AD2C__0022A4A8(void *, void *, s32, void *, f32, f32, f32, f32, f32, f32) __asm__("func_0012AD2C");
extern "C" s32 func_00159BD0__0022A4A8(void *) __asm__("func_00159BD0");
extern "C" s32 func_001C7BC8__0022A4A8(void *, void *, void *, s32) __asm__("func_001C7BC8");
extern "C" f32 func_001ECF58__0022A4A8(void *, f32) __asm__("func_001ECF58");
extern "C" s32 * func_001FD8BC__0022A4A8(void *, s32) __asm__("func_001FD8BC");
extern "C" void func_0022C800__0022A4A8(void *) __asm__("func_0022C800");
extern "C" void func_0022D550__0022A4A8(s32) __asm__("func_0022D550");
extern "C" void func_0030AD58__0022A4A8(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__0022A4A8(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FD8C__0022A4A8(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00457AB0__0022A4A8(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0022A4A8(s32, s32) __asm__("func_00457DD0");
extern "C" M2C_UNK func_001FF8D8__0022A4A8(s32 *, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s8 *, s8 *, f32 *, f32, f32, f32) __asm__("func_001FF8D8");
extern "C" void *func_003C7EA0__0022A4A8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 func_0058E6C8__0022A4A8() __asm__("func_0058E6C8");
extern "C" f32 D_005E06C0__0022A4A8 __asm__("D_005E06C0");
extern "C" s32 D_005E06C8__0022A4A8 __asm__("D_005E06C8");
extern "C" M2C_UNK D_00638AF0__0022A4A8 __asm__("D_00638AF0");
extern "C" M2C_UNK D_0063A520__0022A4A8 __asm__("D_0063A520");
extern "C" M2C_UNK D_0063A528__0022A4A8 __asm__("D_0063A528");
extern "C" M2C_UNK D_0063A538__0022A4A8 __asm__("D_0063A538");
extern "C" M2C_UNK D_006829A0__0022A4A8 __asm__("D_006829A0");
extern "C" M2C_UNK D_00682CC8__0022A4A8 __asm__("D_00682CC8");

extern "C" void func_0022A4A8(void *arg0, f32 fparg0) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    s8 &sp10 = *(s8 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    s8 &sp20 = *(s8 *)(_sm2f + 0x20);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    M2C_UNK &sp50 = *(M2C_UNK *)(_sm2f + 0x50);
    M2C_UNK &sp60 = *(M2C_UNK *)(_sm2f + 0x60);
    M2C_UNK (*temp_9)(void *, f32 *, M2C_UNK, M2C_UNK *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 *temp_2_11;
    s32 temp_17;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **(*temp_5_4)(void *, M2C_UNK);
    void **temp_16;
    void **temp_16_2;
    void **temp_2;
    void **temp_2_10;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_7;
    void **temp_2_8;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_17_2;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x1AC) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x1AC) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x1AC) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x1B0) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x1B0) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x1B0) = 0.0f;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x1B4) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x1B4) = temp_f0_3;
    if (temp_f0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x1B4) = 0.0f;
    }
    temp_f0_4 = D_005E06C0__0022A4A8 - fparg0;
    D_005E06C0__0022A4A8 = temp_f0_4;
    if (temp_f0_4 < 0.0f) {
        D_005E06C0__0022A4A8 = 0.0f;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    if (func_00128610__0022A4A8(temp_16, func_0040FD8C__0022A4A8(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C), 1) != 0) {
        func_0022C800__0022A4A8(arg0);
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3_2, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)), s32 *, 0x18) & 0x800) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x21C);
        if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x218), temp_5) != 0) {
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
            temp_3_6 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x224);
            if (M2C_FIELD(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_6, s16 *, 0x220), temp_5_2), s32 *, 0x178) > 0) {
                temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
                func_001C7BC8__0022A4A8(M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68)), &sp10, &sp20, 0);
                temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
                if (func_0012A874__0022A4A8(M2C_FIELD(M2C_FIELD(temp_3_8, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60)), void **, 0x38)) == 0) {
                    func_003B2608__0022A4A8(&sp30, (s32) &D_0063A520__0022A4A8, 0x18);
                    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
                    func_0012AAD0__0022A4A8(M2C_FIELD(M2C_FIELD(temp_3_9, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), void **, 0x38), 0, 999.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
                    temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
                    func_0012AD2C__0022A4A8(M2C_FIELD(M2C_FIELD(temp_3_10, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60)), void **, 0x38), &sp30, -1, NULL, 0.9f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
                }
                if ((M2C_FIELD(arg0, s8 *, 0x1AA) == 0) && ((M2C_FIELD(func_00159BD0__0022A4A8(arg0), f32 *, 4) - sp14) > 0.7f)) {
                    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
                    temp_16_2 = M2C_FIELD(temp_3_11, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60));
                    func_003B2608__0022A4A8(&sp30, (s32) &D_0063A528__0022A4A8, 1);
                    func_00106CC4__0022A4A8(temp_16_2, (s32) &sp30, 9, 0x209, 0, 0, 0, 0, 1);
                    if (M2C_FIELD(arg0, f32 *, 0x1A4) > 0.0f) {
                        temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
                        temp_2_3 = M2C_FIELD(temp_3_12, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x68));
                        temp_3_13 = *temp_2_3;
                        temp_5_3 = M2C_FIELD(temp_3_13, s32 (**)(void *, M2C_UNK), 0x22C);
                        if (temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_13, s16 *, 0x228), temp_5_3) != 0) {
                            temp_4 = M2C_FIELD(arg0, s32 *, 0x100);
                            if (((temp_4 + 0x54) != 0) && (func_0040FD8C__0022A4A8(temp_4 + 0x5C) != 0)) {
                                temp_17 = func_00159BD0__0022A4A8(arg0);
                                temp_2_4 = func_0040FD8C__0022A4A8(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
                                if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                                    func_0030AD58__0022A4A8(temp_2_4);
                                }
                                temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
                                temp_2_6 = temp_2_5 + 0x30;
                                temp_f4 = M2C_FIELD(temp_17, f32 *, 8) - M2C_FIELD(temp_2_6, f32 *, 8);
                                temp_f3 = M2C_FIELD(temp_17, f32 *, 4) - M2C_FIELD(temp_2_6, f32 *, 4);
                                temp_f2 = M2C_FIELD(temp_17, f32 *, 0) - M2C_FIELD(temp_2_5, f32 *, 0x30);
                                sp38 = temp_f4;
                                temp_f1 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f4 * temp_f4);
                                sp30 = temp_f2;
                                sp34 = temp_f3;
                                if (temp_f1 > 9.9999994e-11f) {
                                    temp_f0_5 = 1.0f / sqrtf(temp_f1);
                                    sp38 = temp_f4 * temp_f0_5;
                                    sp30 = temp_f2 * temp_f0_5;
                                    sp34 = temp_f3 * temp_f0_5;
                                }
                                var_2 = 1;
                                if (!(fabsf(sp34) < 0.4f)) {
                                    var_2 = 0;
                                }
                                if (var_2 != 0) {
                                    var_2_2 = 1;
                                    if (!(fabsf(((sp30 * sp30) + (sp34 * sp34) + (sp38 * sp38)) - 1.0f) < 0.01f)) {
                                        var_2_2 = 0;
                                    }
                                    if (var_2_2 != 0) {
                                        temp_f0_6 = M2C_FIELD(arg0, f32 *, 0x1A4);
                                        temp_3_14 = M2C_FIELD(arg0, void **, 0x10);
                                        sp38 *= temp_f0_6;
                                        sp30 *= temp_f0_6;
                                        sp34 *= temp_f0_6;
                                        temp_2_7 = M2C_FIELD(temp_3_14, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_14, s16 *, 0x68));
                                        temp_3_15 = *temp_2_7;
                                        temp_5_4 = M2C_FIELD(temp_3_15, void **(**)(void *, M2C_UNK), 0x234);
                                        temp_2_8 = temp_5_4((void *)temp_2_7 + M2C_FIELD(temp_3_15, s16 *, 0x230), temp_5_4);
                                        temp_3_16 = *temp_2_8;
                                        temp_9 = M2C_FIELD(temp_3_16, M2C_UNK (**)(void *, f32 *, M2C_UNK, M2C_UNK *, M2C_UNK), 0x64);
                                        temp_9((void *)temp_2_8 + M2C_FIELD(temp_3_16, s16 *, 0x60), &sp30, 1, &D_00682CC8__0022A4A8, 0);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    M2C_FIELD(arg0, s8 *, 0x1AA) = 1;
                    M2C_FIELD(arg0, f32 *, 0x1B0) = (f32) M2C_FIELD(arg0, f32 *, 0x1A0);
                }
            }
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0x1AA) != 0) {
        var_2_3 = 1;
        if (!(M2C_FIELD(arg0, f32 *, 0x1B0) <= 0.0f)) {
            var_2_3 = 0;
        }
        if (var_2_3 != 0) {
            temp_2_9 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(arg0, s8 *, 0x1AA) = 0;
            M2C_FIELD(temp_2_9, M2C_UNK (**)(s8 *, void *, s32), 0x24)(&sp10, (void *)arg0 + M2C_FIELD(temp_2_9, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x174));
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x100);
            if (((temp_4_2 + 0x54) != 0) && (func_0040FD8C__0022A4A8(temp_4_2 + 0x5C) != 0)) {
                temp_3_17 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_10 = M2C_FIELD(temp_3_17, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_17, s16 *, 0x60));
                temp_16_3 = *temp_2_10;
                temp_16_4 = temp_16_3 + 0x250;
                temp_17_2 = (void *)temp_2_10 + M2C_FIELD(temp_16_3, s16 *, 0x250);
                M2C_FIELD(temp_16_4, M2C_UNK (**)(void *, s32), 4)(temp_17_2, M2C_FIELD(func_0040FD8C__0022A4A8(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C), s32 *, 0x38));
                temp_2_11 = func_001FD8BC__0022A4A8(func_003C7EA0__0022A4A8(0xD8), (s32) arg0);
                temp_2_12 = M2C_FIELD(temp_2_11, void **, 0x10);
                M2C_FIELD(temp_2_12, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2_11 + M2C_FIELD(temp_2_12, s16 *, 0x90), arg0);
                temp_2_13 = M2C_FIELD(temp_2_11, void **, 0x10);
                M2C_FIELD(temp_2_13, M2C_UNK (**)(void *), 0xB4)((void *)temp_2_11 + M2C_FIELD(temp_2_13, s16 *, 0xB0));
                sp10 = 1;
                sp34 = M2C_FIELD(&D_006829A0__0022A4A8, f32 *, 4);
                sp30 = M2C_FIELD(&D_006829A0__0022A4A8, f32 *, 0);
                sp38 = M2C_FIELD(&D_006829A0__0022A4A8, f32 *, 8);
                sp20 = 0;
                func_00457AB0__0022A4A8((s32) &sp50, (s32) &D_0063A538__0022A4A8, -1);
                func_00457AB0__0022A4A8((s32) &sp60, (s32) &D_00638AF0__0022A4A8, -1);
                func_001FF8D8__0022A4A8(temp_2_11, &sp50, &sp60, 7, 3, &sp10, &sp20, &sp30, 1.0f, 1.5f, ((f32) func_0058E6C8__0022A4A8() * 4.656613e-10f) + 1.0f);
                func_00457DD0__0022A4A8((s32) &sp60, 2);
                func_00457DD0__0022A4A8((s32) &sp50, 2);
                M2C_FIELD(temp_2_11, void (**)(s32), 0x74) = func_0022D550__0022A4A8;
                if (D_005E06C8__0022A4A8 == 0) {
                    M2C_FIELD(temp_2_11, s8 *, 0xCD) = 1;
                } else {
                    M2C_FIELD(temp_2_11, s8 *, 0xCD) = 0;
                }
                if (M2C_FIELD(arg0, s8 *, 0x1AB) == 0) {
                    D_005E06C8__0022A4A8 += 1;
                }
                temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
                M2C_FIELD(arg0, s8 *, 0x1AB) = 1;
                M2C_FIELD(arg0, s32 *, 0x174) = M2C_FIELD(temp_3_18, s32 (**)(void *, s32 *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x38), temp_2_11);
            }
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0xC) == 0) && (M2C_FIELD(arg0, s8 *, 0x1AB) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x1AB) = 0;
        D_005E06C8__0022A4A8 -= 1;
    }
    func_001ECF58__0022A4A8(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022A4A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 1.00 */
/* ghidra */
struct code_0022AC6C {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_0063A570__0022AC6C __asm__("D_0063A570");
extern "C" u32 D_0063A574__0022AC6C __asm__("D_0063A574");

extern "C" void func_0022AC6C(s32 param_1) {
  int iVar1;
  u32 *puVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  (**(code_0022AC6C **)(*(int *)(iVar3 + 0x10) + 0xbc))(iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0xb8));
  iVar1 = (**(code_0022AC6C **)(*(int *)(iVar3 + 0x10) + 100))
                    (iVar3 + *(short *)(*(int *)(iVar3 + 0x10) + 0x60));
  if ((*(u32 *)(iVar1 + 0x18) & 0x800) == 0) {
    puVar2 = &D_0063A574__0022AC6C;
  }
  else {
    puVar2 = &D_0063A570__0022AC6C;
  }
  *(u32 *)(iVar3 + 0x4c) = *puVar2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022AC6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef s32 code_0022ACDC(...);
extern "C" u32 D_0063A584__0022ACDC __asm__("D_0063A584");
extern "C" u32 D_0063A588__0022ACDC __asm__("D_0063A588");
extern "C" float D_0063A58C__0022ACDC __asm__("D_0063A58C");
extern "C" void func_001EC830__0022ACDC(void *, s32) __asm__("func_001EC830");
extern "C" void func_0022D32C__0022ACDC(void *) __asm__("func_0022D32C");
extern "C" f32 func_0032205C__0022ACDC(void *, s32) __asm__("func_0032205C");
extern "C" void func_003B239C__0022ACDC(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0022ACDC(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0040FD8C__0022ACDC(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058BF5C__0022ACDC(s32, s32) __asm__("func_0058BF5C");

extern "C" u8 D_0063A578__0022ACDC __asm__("D_0063A578");
extern "C" void func_0022ACDC(void *param_1,s32 param_2) {
  bool bVar1;
  u32 uVar2;
  int *piVar3;
  int iVar4;
  s32 lVar5;
  u8 *puVar6;
  float fVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001EC830__0022ACDC(param_1,param_2);
  bVar1 = false;
  piVar3 = (int *)(**(code_0022ACDC **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  iVar4 = (**(code_0022ACDC **)(*piVar3 + 0x224))((int)piVar3 + (int)*(short *)(*piVar3 + 0x220));
  *(u32 *)(iVar4 + 0x1a4) = D_0063A584__0022ACDC;
  uVar2 = D_0063A588__0022ACDC;
  *(u32 *)((int)param_1 + 0x1ac) = *(u32 *)((int)param_1 + 0x18c);
  *(u32 *)((int)param_1 + 400) = uVar2;
  *(u8 *)((int)param_1 + 0x1a8) = 0;
  *(u32 *)((int)param_1 + 0x174) = 0;
  *(u8 *)((int)param_1 + 0x1ab) = 0;
  *(u8 *)((int)param_1 + 0x1a9) = 0;
  if (param_2 != 0) {
    puVar6 = (u8 *)((int)param_2 + 0x20);
    func_003B239C__0022ACDC(auStack_40);
    if (puVar6 != auStack_40) {
      func_003B23C4__0022ACDC(auStack_40,puVar6);
    }
    lVar5 = func_0058BF5C__0022ACDC(auStack_40,((s32)&D_0063A578__0022ACDC));
    if ((((lVar5 == 0) && (*(int *)((int)param_1 + 0x100) != -0x54)) &&
        (lVar5 = func_0040FD8C__0022ACDC((void *)(*(int *)((int)param_1 + 0x100) + 0x5c)), lVar5 != 0)) &&
       (fVar7 = func_0032205C__0022ACDC((void *)(*(int *)((int)param_1 + 0x100) + 0x54),0),
       fVar7 < D_0063A58C__0022ACDC)) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    func_0022D32C__0022ACDC(param_1);
    *(u8 *)((int)param_1 + 0x1a9) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022ACDC);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" int D_005E06C8;
extern "C" void func_001ECDF4__0022AE10(void *, s32) __asm__("func_001ECDF4");

extern "C" void func_0022AE10(s32 param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x1ab) != '\0') {
    *(u8 *)(iVar2 + 0x1ab) = 0;
    D_005E06C8 = D_005E06C8 + -1;
  }
  piVar1 = (int *)(**(code **)(*(int *)(iVar2 + 0x10) + 0x6c))
                            (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x68));
  iVar2 = (**(code **)(*piVar1 + 0x224))((int)piVar1 + (int)*(short *)(*piVar1 + 0x220));
  *(f32 *)(iVar2 + 0x1a4) = 0.1f;
  func_001ECDF4__0022AE10(param_1,param_2);
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" s32 func_00106CC4__0022AE9C(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" f32 *func_00159BD0__0022AE9C(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159C7C__0022AE9C(void *) __asm__("func_00159C7C");
extern "C" void func_0022C7AC__0022AE9C(void *) __asm__("func_0022C7AC");
extern "C" void func_0022CCCC__0022AE9C(void *, void *) __asm__("func_0022CCCC");
extern "C" void func_0022CE30__0022AE9C(void *, void *) __asm__("func_0022CE30");
extern "C" void func_0022D0AC__0022AE9C(void *) __asm__("func_0022D0AC");
extern "C" void func_002F6DF4__0022AE9C(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_0030AD58__0022AE9C(void *) __asm__("func_0030AD58");
extern "C" f32 func_0032205C__0022AE9C(void *, s32) __asm__("func_0032205C");
extern "C" void func_003B2608__0022AE9C(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__0022AE9C(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0022AE9C(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FD8C__0022AE9C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__0022AE9C(void) __asm__("func_0058E6C8");
extern "C" f32 D_005E06C0__0022AE9C __asm__("D_005E06C0");
extern "C" f32 D_005E06C4__0022AE9C __asm__("D_005E06C4");
extern "C" s32 D_005E06D4__0022AE9C __asm__("D_005E06D4");
extern "C" u8 D_0063A598__0022AE9C[] __asm__("D_0063A598");
extern "C" u8 D_0063A5A8__0022AE9C[] __asm__("D_0063A5A8");
extern "C" f32 D_0063A5B8__0022AE9C __asm__("D_0063A5B8");
extern "C" f32 D_0063A5BC__0022AE9C __asm__("D_0063A5BC");
extern "C" f32 D_0063A5C0__0022AE9C __asm__("D_0063A5C0");
extern "C" f32 D_0063A5C4__0022AE9C __asm__("D_0063A5C4");
extern "C" f32 D_0063A5C8__0022AE9C __asm__("D_0063A5C8");
extern "C" f32 D_0063A5CC__0022AE9C __asm__("D_0063A5CC");
extern "C" f32 D_0063A5D0__0022AE9C __asm__("D_0063A5D0");
extern "C" f32 D_0063A5D4__0022AE9C __asm__("D_0063A5D4");
extern "C" f32 D_0063A5D8__0022AE9C __asm__("D_0063A5D8");
extern "C" f32 D_0063A5DC__0022AE9C __asm__("D_0063A5DC");
extern "C" f32 D_0063A5E0__0022AE9C __asm__("D_0063A5E0");
extern "C" u8 D_00682610__0022AE9C[] __asm__("D_00682610");
extern "C" f32 D_00682990__0022AE9C[] __asm__("D_00682990");
extern "C" f32 D_006829A0__0022AE9C[] __asm__("D_006829A0");

static inline u8 *call_0022AE9C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0022AE9C(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0022AE9C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0022AE9C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_0022AE9C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0022AE9C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0022AE9C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0022AE9C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0022AE9C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0022AE9C(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_0022AE9C {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_0022AE9C(Ray_0022AE9C *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_0022AE9C(r->hit, hit);
    put_0022AE9C(r->normal, normal);
    put_0022AE9C(r->hit2, hit);
    put_0022AE9C(r->normal2, normal);
}
static inline f32 rand_0022AE9C(void) { return (f32)func_0058E6C8__0022AE9C(); }
static inline void unit_0022AE9C(f32 *v) {
    f32 x = dot_0022AE9C(v, v);
    if (D_0063A5C0__0022AE9C < x) times_0022AE9C(v, v, EE_RSQRT(D_0063A5C4__0022AE9C, x));
}
static inline s32 clear_0022AE9C(Ray_0022AE9C *r, f32 *from, f32 *to) {
    put_0022AE9C(r->from, from);
    put_0022AE9C(r->to, to);
    r->a = 0;
    return func_003FC2C8__0022AE9C(r, 1, 0, 0);
}
static inline f32 ask_0022AE9C(u8 *self, s32 slot) {
    u8 *vt = *(u8 **)(self + 0x10);
    s32 key = *(s32 *)(self + 0xC8) != -1 ? *(s32 *)(self + 0xC8) : *(s32 *)(self + 0xC0);
    return ((f32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(self + *(s16 *)(vt + slot), key);
}
/* keeps the right distance from its target: circles, backs off or closes in, and calls out now and then */
extern "C" void func_0022AE9C__def(u8 *self) __asm__("func_0022AE9C");
extern "C" void func_0022AE9C__def(u8 *self) {
    struct {
        f32 at[4], me[4], v[4];
        Ray_0022AE9C ray;
        f32 w[4], x[4], y[4];
    } f __attribute__((aligned(16)));
    u8 *o;
    f32 *p, *q, k, reach;

    sub_0022AE9C(f.at, (f32 *)(self + 0x168), D_006829A0__0022AE9C);
    if (!(dot_0022AE9C(f.at, f.at) <= D_0063A5B8__0022AE9C)) {
        func_0022C7AC__0022AE9C(self);
        return;
    }
    if (*(s32 *)(*(u8 **)(self + 0x100) + 0x34) == 0) {
        o = mine_0022AE9C(self, 0x60);
        func_003B2608__0022AE9C(f.me, D_0063A598__0022AE9C, 1);
        func_00106CC4__0022AE9C(o, f.me, 9, 0x209, 0, 0, 0, 0, 1);
    }
    put_0022AE9C(f.at, place_0022AE9C(func_0040FD8C__0022AE9C(*(u8 **)(self + 0x100) + 0x5C)) + 12);
    put_0022AE9C(f.me, func_00159BD0__0022AE9C(self));
    if (with_0022AE9C(mine_0022AE9C(self, 0x68), 0x468, 9) == 0) {
        sub_0022AE9C(f.v, f.at, f.me);
        if (D_0063A5BC__0022AE9C < dot_0022AE9C(f.v, f.v)) return;
    }
    if (*(s32 *)(self + 0xC8) == -1 && *(s32 *)(self + 0xC4) != -1) {
        sub_0022AE9C(f.v, f.me, f.at);
        unit_0022AE9C(f.v);
        times_0022AE9C(f.v, f.v, *(f32 *)(self + 0x184) * D_0063A5BC__0022AE9C);
        func_0022CE30__0022AE9C(self, f.v);
        func_0022C7AC__0022AE9C(self);
        return;
    }
    if (*(s32 *)(self + 0xC8) != -1 || *(s32 *)(self + 0xC0) != -1) {
        reach = ask_0022AE9C(self, 0x220);
        ask_0022AE9C(self, 0x218);
        if (*(s32 *)(self + 0xC) == 0) {
            if (reach < func_0032205C__0022AE9C(*(u8 **)(self + 0x100) + 0x54, 0)) {
                aim_0022AE9C(&f.ray, D_006829A0__0022AE9C, D_00682990__0022AE9C);
                p = func_00159BD0__0022AE9C(self);
                put_0022AE9C(f.ray.from, p);
                put_0022AE9C(f.ray.to, f.at);
                if (rand_0022AE9C() * D_0063A5C8__0022AE9C < D_0063A5CC__0022AE9C && func_003FC2C8__0022AE9C(&f.ray, 1, 0, 0) != 0) {
                    q = func_00159C7C__0022AE9C(self);                 /* go round: across the way to it */
                    p = func_00159BD0__0022AE9C(self);
                    sub_0022AE9C(f.x, f.at, p);
                    f.y[0] = q[1] * f.x[2] - q[2] * f.x[1];
                    f.y[1] = q[2] * f.x[0] - q[0] * f.x[2];
                    f.y[2] = q[0] * f.x[1] - q[1] * f.x[0];
                    put_0022AE9C(f.v, f.y);
                    unit_0022AE9C(f.v);
                    times_0022AE9C(f.v, f.v, *(f32 *)(self + 0x190));
                    put_0022AE9C(f.w, f.v);
                    if (rand_0022AE9C() * D_0063A5C8__0022AE9C < D_0063A5CC__0022AE9C) {
                        q = func_00159BD0__0022AE9C(self);
                        p = func_00159BD0__0022AE9C(self);
                        times_0022AE9C(f.x, f.v, D_0063A5D0__0022AE9C);
                        add_0022AE9C(f.w, p, f.x);
                        aim_0022AE9C(&f.ray, D_006829A0__0022AE9C, D_00682990__0022AE9C);
                        if (clear_0022AE9C(&f.ray, q, f.w) != 0) *(f32 *)(self + 0x190) = -*(f32 *)(self + 0x190);
                    }
                    times_0022AE9C(f.x, f.v, *(f32 *)(self + 0x184));
                    times_0022AE9C(f.w, f.x, D_0063A5D0__0022AE9C);
                    func_0022CE30__0022AE9C(self, f.w);
                } else {
                    put_0022AE9C(f.v, f.at);
                    func_0022CCCC__0022AE9C(self, f.v);
                }
                func_003FC198__0022AE9C(&f.ray);
            } else {
                sub_0022AE9C(f.v, f.me, f.at);
                unit_0022AE9C(f.v);
                times_0022AE9C(f.v, f.v, *(f32 *)(self + 0x184));
                func_0022CE30__0022AE9C(self, f.v);
            }
        }
    }
    if (*(s32 *)(self + 0xC8) != 0xE) func_0022D0AC__0022AE9C(self);
    if (!(D_005E06C0__0022AE9C <= 0.0f)) return;
    if (!(D_0063A5D4__0022AE9C < rand_0022AE9C() * D_0063A5C8__0022AE9C)) return;
    if (D_0063A5CC__0022AE9C < rand_0022AE9C() * D_0063A5C8__0022AE9C) {
        k = rand_0022AE9C() * D_0063A5D8__0022AE9C - D_0063A5C4__0022AE9C;
        D_005E06C0__0022AE9C = (D_005E06C4__0022AE9C + D_005E06C4__0022AE9C) + k * D_005E06C4__0022AE9C * D_0063A5CC__0022AE9C;
    } else {
        k = rand_0022AE9C() * D_0063A5D8__0022AE9C - D_0063A5C4__0022AE9C;
        D_005E06C0__0022AE9C = D_005E06C4__0022AE9C + k * D_005E06C4__0022AE9C * D_0063A5DC__0022AE9C;
    }
    if (call_0022AE9C(mine_0022AE9C(self, 0x68), 0x18) == 0) return;
    if (D_005E06D4__0022AE9C == 0) {
        func_003B2608__0022AE9C(D_00682610__0022AE9C, D_0063A5A8__0022AE9C, 0x18);
        D_005E06D4__0022AE9C = 1;
    }
    o = call_0022AE9C(mine_0022AE9C(self, 0x68), 0x20);
    k = D_0063A5E0__0022AE9C;
    func_002F6DF4__0022AE9C(o, D_00682610__0022AE9C, k, k, k, k, k);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022AE9C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5BC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C4);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0022A4A8", D_0063A5E0);

#ifdef NON_MATCHING
/* equivalent: eq 559/559 seeds, cover 0.97; arm 77/77 states, cover 0.89 (drafted by LLM) */
extern "C" s32 func_0058E6C8__0022B9B4(void) __asm__("func_0058E6C8");
extern "C" void *func_0040FD8C__0022B9B4(void *) __asm__("func_0040FD8C");
extern "C" void func_0030AD58__0022B9B4(void *) __asm__("func_0030AD58");
extern "C" void *func_00159BD0__0022B9B4(void *) __asm__("func_00159BD0");
extern "C" void func_0022C798__0022B9B4(void *) __asm__("func_0022C798");
extern "C" s32 func_001FC278__0022B9B4(void *, void *) __asm__("func_001FC278");
extern "C" s32 func_0022CE30__0022B9B4(void *, void *) __asm__("func_0022CE30");
extern "C" void func_0022D0AC__0022B9B4(void *) __asm__("func_0022D0AC");
extern "C" void func_0022CCCC__0022B9B4(void *, void *) __asm__("func_0022CCCC");
extern "C" void func_00449290__0022B9B4(void *, void *) __asm__("func_00449290");
extern "C" void func_004494F0__0022B9B4(void *, f32) __asm__("func_004494F0");
extern "C" void *func_00449180__0022B9B4(void *, void *, void *) __asm__("func_00449180");
extern "C" s32 func_003FC2C8__0022B9B4(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" void func_003B2608__0022B9B4(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_002F6DF4__0022B9B4(void *, void *, f32, f32, f32, f32, f32) __asm__("func_002F6DF4");
extern "C" void func_003FC198__0022B9B4(void *) __asm__("func_003FC198");

extern "C" u8 D_006829A0__0022B9B4[] __asm__("D_006829A0");
extern "C" u8 D_00682990__0022B9B4[] __asm__("D_00682990");
extern "C" f32 D_005E06C0__0022B9B4 __asm__("D_005E06C0");
extern "C" f32 D_005E06C4__0022B9B4 __asm__("D_005E06C4");
extern "C" s32 D_005E06D8__0022B9B4 __asm__("D_005E06D8");
extern "C" u8 D_00682630__0022B9B4[] __asm__("D_00682630");
extern "C" u8 D_0063A5A8__0022B9B4[] __asm__("D_0063A5A8");

extern "C" void func_0022B9B4__def(void *arg0) __asm__("func_0022B9B4");
extern "C" void func_0022B9B4__def(void *arg0) {
    u64 sp_buf[0x1F0 / 8];
    u8 *sp = (u8 *)(((u32)(u8 *)sp_buf + 15u) & ~15u);
    u8 *s2 = (u8 *)arg0;

    if (*(s32 *)(*(u8 **)(s2 + 0x100) + 0x34) != 0) {
        f32 r0 = (f32)func_0058E6C8__0022B9B4();
        f32 f1 = *(f32 *)(s2 + 0x18C);
        f32 f0 = (((r0 * 9.313225746e-10f) - 1.0f) * f1) * 0.25f;
        *(f32 *)(s2 + 0x1AC) = f1 + f0;

        f32 r1 = (f32)func_0058E6C8__0022B9B4();
        if (0.5f < r1 * 4.656612873e-10f) {
            *(f32 *)(s2 + 0x190) = 1.0f;
        } else {
            *(f32 *)(s2 + 0x190) = -1.0f;
        }
    }

    u8 *s0 = (u8 *)func_0040FD8C__0022B9B4(*(u8 **)(s2 + 0x100) + 0x5C);
    if ((*(u32 *)(s0 + 0x8) & 0x10000000u) != 0) {
        func_0030AD58__0022B9B4(s0);
    }

    u8 *p = *(u8 **)(s0 + 0x30);
    *(f32 *)(sp + 0x0) = *(f32 *)(p + 0x30);
    *(f32 *)(sp + 0x4) = *(f32 *)(p + 0x34);
    *(f32 *)(sp + 0x8) = *(f32 *)(p + 0x38);

    u8 *pos = (u8 *)func_00159BD0__0022B9B4(s2);
    *(f32 *)(sp + 0x10) = *(f32 *)(pos + 0x0);
    *(f32 *)(sp + 0x14) = *(f32 *)(pos + 0x4);
    *(f32 *)(sp + 0x18) = *(f32 *)(pos + 0x8);

    if (*(f32 *)(s2 + 0x1AC) <= 0.0f) {
        f32 dx = *(f32 *)(s2 + 0x168) - *(f32 *)(D_006829A0__0022B9B4 + 0x0);
        f32 dy = *(f32 *)(s2 + 0x16C) - *(f32 *)(D_006829A0__0022B9B4 + 0x4);
        f32 dz = *(f32 *)(s2 + 0x170) - *(f32 *)(D_006829A0__0022B9B4 + 0x8);
        *(f32 *)(sp + 0x20) = dx;
        *(f32 *)(sp + 0x24) = dy;
        *(f32 *)(sp + 0x28) = dz;
        f32 acc = dx * dx;
        acc = acc + dy * dy;
        f32 dist2 = acc + dz * dz;
        if (!(dist2 <= 9.999999747e-05f)) {
            func_0022C798__0022B9B4(s2);
        }
    }

    u8 *vt0 = *(u8 **)(s2 + 0x10);
    void *obj0 = ((void *(*)(void *))*(u32 *)(vt0 + 0x6C))(s2 + *(s16 *)(vt0 + 0x68));
    if (func_001FC278__0022B9B4(obj0, (void *)0) != 0) {
        f32 dx = *(f32 *)(sp + 0x10) - *(f32 *)(sp + 0x0);
        f32 dy = *(f32 *)(sp + 0x14) - *(f32 *)(sp + 0x4);
        f32 dz = *(f32 *)(sp + 0x18) - *(f32 *)(sp + 0x8);
        f32 one = 1.0f;
        f32 zero = 0.0f;
        *(f32 *)(sp + 0x20) = dx;
        *(f32 *)(sp + 0x24) = dy;
        *(f32 *)(sp + 0x28) = dz;
        *(s32 *)(sp + 0x40) = 0;
        *(f32 *)(sp + 0x44) = one;
        *(s32 *)(sp + 0x48) = 0;

        f32 cx = -(dz * one);
        f32 cy = dz * zero;
        f32 cz = (dx * one) - (dy * zero);
        *(f32 *)(sp + 0x50) = cx;
        *(f32 *)(sp + 0x54) = cy;
        *(f32 *)(sp + 0x58) = cz;
        *(f32 *)(sp + 0x30) = cx;
        *(f32 *)(sp + 0x34) = cy;
        *(f32 *)(sp + 0x38) = cz;
        *(f32 *)(sp + 0x20) = cx;
        *(f32 *)(sp + 0x24) = cy;
        *(f32 *)(sp + 0x28) = cz;

        f32 acc = cx * cx;
        acc = acc + cy * cy;
        f32 len2 = acc + cz * cz;
        if (9.99999944e-11f < len2) {
            f32 inv = EE_RSQRT(one, len2);
            *(f32 *)(sp + 0x20) = cx * inv;
            *(f32 *)(sp + 0x24) = cy * inv;
            *(f32 *)(sp + 0x28) = cz * inv;
        }

        f32 scale = *(f32 *)(s2 + 0x184) * 4.0f;
        *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0x20) * scale;
        *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0x24) * scale;
        *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0x28) * scale;

        f32 r = (f32)func_0058E6C8__0022B9B4();
        if (0.5f < r * 4.656612873e-10f) {
            *(f32 *)(sp + 0x20) = -*(f32 *)(sp + 0x20);
            *(f32 *)(sp + 0x24) = -*(f32 *)(sp + 0x24);
            *(f32 *)(sp + 0x28) = -*(f32 *)(sp + 0x28);
        }
        func_0022CE30__0022B9B4(s2, sp + 0x20);
    } else {
        u8 *pos2 = (u8 *)func_00159BD0__0022B9B4(s2);
        f32 bx = *(f32 *)(sp + 0x0);
        f32 by = *(f32 *)(sp + 0x4);
        f32 bz = *(f32 *)(sp + 0x8);
        f32 dx = bx - *(f32 *)(pos2 + 0x0);
        f32 dy = by - *(f32 *)(pos2 + 0x4);
        f32 dz = bz - *(f32 *)(pos2 + 0x8);
        *(f32 *)(sp + 0x20) = dx;
        *(f32 *)(sp + 0x24) = dy;
        *(f32 *)(sp + 0x28) = dz;
        f32 acc = dx * dx;
        acc = acc + dy * dy;
        f32 dist2 = acc + dz * dz;
        if (dist2 < 9.0f) {
            f32 vx = *(f32 *)(sp + 0x10) - bx;
            f32 vy = *(f32 *)(sp + 0x14) - by;
            f32 vz = *(f32 *)(sp + 0x18) - bz;
            *(f32 *)(sp + 0x30) = vx;
            *(f32 *)(sp + 0x34) = vy;
            *(f32 *)(sp + 0x38) = vz;
            f32 acc2 = vx * vx;
            acc2 = acc2 + vy * vy;
            f32 len2 = acc2 + vz * vz;
            if (9.99999944e-11f < len2) {
                f32 inv = EE_RSQRT(1.0f, len2);
                *(f32 *)(sp + 0x30) = vx * inv;
                *(f32 *)(sp + 0x34) = vy * inv;
                *(f32 *)(sp + 0x38) = vz * inv;
            }
            f32 scale = *(f32 *)(s2 + 0x184) * 4.0f;
            *(f32 *)(sp + 0x30) = *(f32 *)(sp + 0x30) * scale;
            *(f32 *)(sp + 0x34) = *(f32 *)(sp + 0x34) * scale;
            *(f32 *)(sp + 0x38) = *(f32 *)(sp + 0x38) * scale;
            func_0022CE30__0022B9B4(s2, sp + 0x30);
        }
    }

    func_0022D0AC__0022B9B4(s2);
    if (*(s8 *)(s2 + 0x1A8) != 0) {
        return;
    }

    {
        f32 sx = *(f32 *)(s2 + 0x168);
        f32 sy = *(f32 *)(s2 + 0x16C);
        f32 sz = *(f32 *)(s2 + 0x170);
        f32 dx = sx - *(f32 *)(D_006829A0__0022B9B4 + 0x0);
        f32 dy = sy - *(f32 *)(D_006829A0__0022B9B4 + 0x4);
        f32 dz = sz - *(f32 *)(D_006829A0__0022B9B4 + 0x8);
        *(f32 *)(sp + 0x30) = dx;
        *(f32 *)(sp + 0x34) = dy;
        *(f32 *)(sp + 0x38) = dz;
        f32 acc = dx * dx;
        acc = acc + dy * dy;
        f32 dist2 = acc + dz * dz;
        if (dist2 <= 9.999999747e-05f) {
            *(f32 *)(sp + 0x20) = *(f32 *)(sp + 0x0);
            *(f32 *)(sp + 0x24) = *(f32 *)(sp + 0x4);
            *(f32 *)(sp + 0x28) = *(f32 *)(sp + 0x8);
        } else {
            *(f32 *)(sp + 0x20) = sx;
            *(f32 *)(sp + 0x24) = sy;
            *(f32 *)(sp + 0x28) = sz;
        }
    }

    {
        f32 px = *(f32 *)(sp + 0x20);
        f32 py = *(f32 *)(sp + 0x14);
        f32 pz = *(f32 *)(sp + 0x28);
        f32 dx = *(f32 *)(sp + 0x10) - px;
        f32 dz = *(f32 *)(sp + 0x18) - pz;
        *(f32 *)(sp + 0x24) = py;
        *(f32 *)(sp + 0x30) = dx;
        *(f32 *)(sp + 0x34) = 0.0f;
        *(f32 *)(sp + 0x38) = dz;
        f32 dist2 = dx * dx + dz * dz;
        if (dist2 <= 0.01000000071f) {
            f32 rx = ((f32)func_0058E6C8__0022B9B4() * 9.313225746e-10f) - 1.0f;
            rx = rx + rx;
            f32 rz = ((f32)func_0058E6C8__0022B9B4() * 9.313225746e-10f) - 1.0f;
            rz = rz + rz;
            *(f32 *)(sp + 0x40) = rx;
            *(f32 *)(sp + 0x44) = py;
            *(f32 *)(sp + 0x48) = rz;
            *(f32 *)(sp + 0x30) = *(f32 *)(sp + 0x10) + rx;
            *(f32 *)(sp + 0x34) = py + py;
            *(f32 *)(sp + 0x38) = *(f32 *)(sp + 0x18) + rz;
            func_0022CCCC__0022B9B4(s2, sp + 0x30);
            return;
        }

        s32 i;
        s32 r;
        s32 k;
        f32 *m0 = (f32 *)(sp + 0x60);
        f32 *m1 = (f32 *)(sp + 0xA0);
        f32 *m2 = (f32 *)(sp + 0xE0);
        f32 *m3 = (f32 *)(sp + 0x120);
        f32 *m4 = (f32 *)(sp + 0x160);
        f32 *m5 = (f32 *)(sp + 0x1A0);

        *(f32 *)(sp + 0x30) = -px;
        *(f32 *)(sp + 0x34) = -py;
        *(f32 *)(sp + 0x38) = -pz;
        for (i = 0; i < 16; i++) {
            m0[i] = ((i % 5) == 0) ? 1.0f : 0.0f;
        }
        func_00449290__0022B9B4(m0, sp + 0x30);

        f32 step = *(f32 *)(s2 + 0x190) * 0.1570796371f;
        f32 angle = step + (*(f32 *)(s2 + 0x190) * 0.1570796371f);
        for (i = 0; i < 16; i++) {
            m1[i] = ((i % 5) == 0) ? 1.0f : 0.0f;
        }
        func_004494F0__0022B9B4(m1, angle);

        for (i = 0; i < 16; i++) {
            m2[i] = ((i % 5) == 0) ? 1.0f : 0.0f;
        }
        func_00449290__0022B9B4(m2, sp + 0x20);

        for (i = 0; i < 16; i++) {
            m5[i] = ((i % 5) == 0) ? 1.0f : 0.0f;
        }
        for (r = 0; r < 3; r++) {
            for (k = 0; k < 4; k++) {
                f32 acc = m1[0 * 4 + k] * m0[r * 4 + 0];
                acc = acc + m1[1 * 4 + k] * m0[r * 4 + 1];
                m5[r * 4 + k] = acc + m1[2 * 4 + k] * m0[r * 4 + 2];
            }
        }
        for (k = 0; k < 4; k++) {
            f32 acc = m1[0 * 4 + k] * m0[3 * 4 + 0];
            acc = acc + m1[1 * 4 + k] * m0[3 * 4 + 1];
            acc = acc + m1[2 * 4 + k] * m0[3 * 4 + 2];
            m5[3 * 4 + k] = acc + m1[3 * 4 + k] * m0[3 * 4 + 3];
        }
        m5[3] = 0.0f;
        m5[7] = 0.0f;
        m5[11] = 0.0f;
        m5[15] = 1.0f;

        for (i = 0; i < 16; i++) {
            m4[i] = m5[i];
        }
        for (i = 0; i < 16; i++) {
            m5[i] = ((i % 5) == 0) ? 1.0f : 0.0f;
        }
        for (r = 0; r < 3; r++) {
            for (k = 0; k < 4; k++) {
                f32 acc = m2[0 * 4 + k] * m4[r * 4 + 0];
                acc = acc + m2[1 * 4 + k] * m4[r * 4 + 1];
                m5[r * 4 + k] = acc + m2[2 * 4 + k] * m4[r * 4 + 2];
            }
        }
        for (k = 0; k < 4; k++) {
            f32 acc = m2[0 * 4 + k] * m4[3 * 4 + 0];
            acc = acc + m2[1 * 4 + k] * m4[3 * 4 + 1];
            acc = acc + m2[2 * 4 + k] * m4[3 * 4 + 2];
            m5[3 * 4 + k] = acc + m2[3 * 4 + k] * m4[3 * 4 + 3];
        }
        m5[3] = 0.0f;
        m5[7] = 0.0f;
        m5[11] = 0.0f;
        m5[15] = 1.0f;

        for (i = 0; i < 16; i++) {
            m3[i] = m5[i];
        }
        func_00449180__0022B9B4(sp + 0x30, m3, sp + 0x10);
    }

    {
        f32 tx = *(f32 *)(sp + 0x30);
        f32 ty = *(f32 *)(sp + 0x34);
        f32 tz = *(f32 *)(sp + 0x38);
        f32 px = *(f32 *)(sp + 0x20);
        f32 py = *(f32 *)(sp + 0x24);
        f32 pz = *(f32 *)(sp + 0x28);
        f32 dx = tx - px;
        f32 dy = ty - py;
        f32 dz = tz - pz;
        *(f32 *)(sp + 0x40) = dx;
        *(f32 *)(sp + 0x44) = dy;
        *(f32 *)(sp + 0x48) = dz;
        f32 acc = dx * dx;
        acc = acc + dy * dy;
        f32 dist2 = acc + dz * dz;
        if (*(f32 *)(s2 + 0x19C) < dist2) {
            f32 ix = px - tx;
            f32 iy = py - ty;
            f32 iz = pz - tz;
            *(f32 *)(sp + 0x40) = ix;
            *(f32 *)(sp + 0x44) = iy;
            *(f32 *)(sp + 0x48) = iz;
            f32 acc2 = ix * ix;
            acc2 = acc2 + iy * iy;
            f32 len2 = acc2 + iz * iz;
            if (9.99999944e-11f < len2) {
                f32 inv = EE_RSQRT(1.0f, len2);
                *(f32 *)(sp + 0x40) = ix * inv;
                *(f32 *)(sp + 0x44) = iy * inv;
                *(f32 *)(sp + 0x48) = iz * inv;
            }
            f32 nx = *(f32 *)(sp + 0x30) + *(f32 *)(sp + 0x40);
            f32 ny = *(f32 *)(sp + 0x34) + *(f32 *)(sp + 0x44);
            f32 nz = *(f32 *)(sp + 0x38) + *(f32 *)(sp + 0x48);
            *(f32 *)(sp + 0x30) = nx;
            *(f32 *)(sp + 0x34) = ny;
            *(f32 *)(sp + 0x38) = nz;
            *(f32 *)(sp + 0x160) = nx;
            *(f32 *)(sp + 0x164) = ny;
            *(f32 *)(sp + 0x168) = nz;
        }
    }

    *(f32 *)(sp + 0x40) = *(f32 *)(sp + 0x30);
    *(f32 *)(sp + 0x44) = *(f32 *)(sp + 0x34);
    *(f32 *)(sp + 0x48) = *(f32 *)(sp + 0x38);
    func_0022CCCC__0022B9B4(s2, sp + 0x40);

    *(f32 *)(sp + 0x160) = *(f32 *)(sp + 0x20);
    *(f32 *)(sp + 0x164) = *(f32 *)(sp + 0x24);
    *(f32 *)(sp + 0x168) = *(f32 *)(sp + 0x28);
    *(f32 *)(sp + 0x16C) = *(f32 *)(sp + 0x30);
    *(f32 *)(sp + 0x170) = *(f32 *)(sp + 0x34);
    *(f32 *)(sp + 0x174) = *(f32 *)(sp + 0x38);
    *(f32 *)(sp + 0x178) = *(f32 *)(D_006829A0__0022B9B4 + 0x0);
    *(f32 *)(sp + 0x17C) = *(f32 *)(D_006829A0__0022B9B4 + 0x4);
    *(f32 *)(sp + 0x180) = *(f32 *)(D_006829A0__0022B9B4 + 0x8);
    *(f32 *)(sp + 0x184) = *(f32 *)(D_00682990__0022B9B4 + 0x0);
    *(f32 *)(sp + 0x188) = *(f32 *)(D_00682990__0022B9B4 + 0x4);
    *(f32 *)(sp + 0x18C) = *(f32 *)(D_00682990__0022B9B4 + 0x8);
    *(f32 *)(sp + 0x190) = *(f32 *)(D_006829A0__0022B9B4 + 0x0);
    *(f32 *)(sp + 0x194) = *(f32 *)(D_006829A0__0022B9B4 + 0x4);
    *(f32 *)(sp + 0x198) = *(f32 *)(D_006829A0__0022B9B4 + 0x8);
    *(f32 *)(sp + 0x19C) = *(f32 *)(D_00682990__0022B9B4 + 0x0);
    *(f32 *)(sp + 0x1A0) = *(f32 *)(D_00682990__0022B9B4 + 0x4);
    *(f32 *)(sp + 0x1A4) = *(f32 *)(D_00682990__0022B9B4 + 0x8);
    *(s32 *)(sp + 0x1A8) = 0;
    *(s32 *)(sp + 0x1AC) = 0;
    *(s32 *)(sp + 0x1B0) = 0;
    *(s32 *)(sp + 0x1B8) = 0;
    *(s32 *)(sp + 0x1BC) = 0;
    *(s8 *)(sp + 0x1C0) = 0;
    *(s8 *)(sp + 0x1C1) = 0;
    *(s8 *)(sp + 0x1C2) = 0;
    *(s8 *)(sp + 0x1C3) = 0;

    if (func_003FC2C8__0022B9B4(sp + 0x160, 0x4003, 1, (void *)0) != 0) {
        *(f32 *)(s2 + 0x190) = -*(f32 *)(s2 + 0x190);
    }

    if (D_005E06C0__0022B9B4 <= 0.0f) {
        if (0.8999999762f < (f32)func_0058E6C8__0022B9B4() * 4.656612873e-10f) {
            if (0.8000000119f < (f32)func_0058E6C8__0022B9B4() * 4.656612873e-10f) {
                f32 r = ((f32)func_0058E6C8__0022B9B4() * 9.313225746e-10f) - 1.0f;
                f32 base = D_005E06C4__0022B9B4;
                f32 acc = base + base;
                D_005E06C0__0022B9B4 = acc + (r * base) * 0.5f;
            } else {
                f32 r = ((f32)func_0058E6C8__0022B9B4() * 9.313225746e-10f) - 1.0f;
                f32 base = D_005E06C4__0022B9B4;
                D_005E06C0__0022B9B4 = base + ((r * base) * 0.25f);
            }

            u8 *vt1 = *(u8 **)(s2 + 0x10);
            u8 *obj1 = (u8 *)((void *(*)(void *))*(u32 *)(vt1 + 0x6C))(s2 + *(s16 *)(vt1 + 0x68));
            u8 *vt2 = *(u8 **)(obj1 + 0x0);
            if (((s32 (*)(void *))*(u32 *)(vt2 + 0x1C))(obj1 + *(s16 *)(vt2 + 0x18)) != 0) {
                if (D_005E06D8__0022B9B4 == 0) {
                    func_003B2608__0022B9B4(D_00682630__0022B9B4, D_0063A5A8__0022B9B4, 0x18);
                    D_005E06D8__0022B9B4 = 1;
                }
                u8 *vt3 = *(u8 **)(s2 + 0x10);
                u8 *obj3 = (u8 *)((void *(*)(void *))*(u32 *)(vt3 + 0x6C))(s2 + *(s16 *)(vt3 + 0x68));
                u8 *vt4 = *(u8 **)(obj3 + 0x0);
                void *obj4 = ((void *(*)(void *))*(u32 *)(vt4 + 0x24))(obj3 + *(s16 *)(vt4 + 0x20));
                func_002F6DF4__0022B9B4(obj4, D_00682630__0022B9B4, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            }
        }
    }

    func_003FC198__0022B9B4(sp + 0x160);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022B9B4);
#endif

extern "C" void func_0022C798(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
}

extern "C" void func_0022C7AC(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
}

extern "C" M2C_UNK func_0022AE9C();
extern "C" M2C_UNK func_0022B9B4();

extern "C" void func_0022C7BC(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38);
    if (temp_3 != 0) {
        if (temp_3 == 1) {
            func_0022AE9C();
        }
    } else {
        func_0022B9B4();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 35/35 seeds, cover 1.00 */
/* ghidra */
struct code_0022C800 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0063A61C__0022C800 __asm__("D_0063A61C");
extern "C" float D_0063A620__0022C800 __asm__("D_0063A620");
extern "C" void func_0010B8AC__0022C800(void *, s32, s32) __asm__("func_0010B8AC");
extern "C" void * func_00126698__0022C800(void *, void *, s32, f32, f32) __asm__("func_00126698");
extern "C" void func_0012676C__0022C800(void *, s32) __asm__("func_0012676C");

extern "C" void func_0022C800(void *param_1) {
  void *pvVar1;
  s32 lVar2;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[60] = *(u8 (*)[60])(_frame + 0x0);
  u32 &uStack_34 = *(u32 *)(_frame + 0x3C);
  
  pvVar1 = (void *)(**(code_0022C800 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_00126698__0022C800(auStack_70,pvVar1,3,D_0063A61C__0022C800,D_0063A620__0022C800);
  uStack_34 = 1;
  pvVar1 = (void *)(**(code_0022C800 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar2 = (**(code_0022C800 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_0010B8AC__0022C800(pvVar1,lVar2,(s32)(int)auStack_70);
  func_0012676C__0022C800(auStack_70,2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022C800);
#endif

extern "C" s32 func_0040FD8C__0022C8B4(s32) __asm__("func_0040FD8C");

extern "C" f32 func_0022C8B4(void *arg0, s32 arg1) {
    if ((func_0040FD8C__0022C8B4(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) != 0) && (arg1 != 0xD)) {
        if (arg1 == 0xE) {
            return 100.0f;
        }
        
        return 0.0f;
    }
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
extern "C" f32 func_0032205C__0022C90C(s32, M2C_UNK) __asm__("func_0032205C");
extern "C" f32 func_003225EC__0022C90C(s32, M2C_UNK) __asm__("func_003225EC");
extern "C" s32 func_003226F0__0022C90C(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");

extern "C" void func_0022C90C(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    f32 temp_f20;
    s32 var_17;
    s32 var_17_2;
    void *temp_2;
    void *temp_2_2;

    var_17 = 0;
    if (fabsf(func_003225EC__0022C90C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0)) < 0.7853982f) {
        var_17 = func_003226F0__0022C90C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0x21, 0, 0) != 0;
    }
    *arg2 = var_17;
    var_17_2 = 0;
    temp_f20 = func_0032205C__0022C90C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(temp_2, f32 (**)(void *, s32), 0x214)(arg0 + M2C_FIELD(temp_2, s16 *, 0x210), arg1) <= temp_f20) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_f20 <= (M2C_FIELD(temp_2_2, f32 (**)(void *, s32), 0x21C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x218), arg1) * 1.25f)) {
            var_17_2 = 1;
        }
    }
    *arg3 = var_17_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022C90C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_001EB6A4__0022CA28(s32) __asm__("func_001EB6A4");
extern "C" void func_0022C90C__0022CA28(void *, s32, void *, void *) __asm__("func_0022C90C");
extern "C" s32 func_0040FD8C__0022CA28(void *) __asm__("func_0040FD8C");
extern "C" s32 D_005E0580__0022CA28 __asm__("D_005E0580");

extern "C" s32 func_0022CA28(void *arg0, s32 arg1) {
    s32 sp[1];
    s32 sp4[3];
    s32 temp_4;
    s32 var_17;
    s32 var_4;

    var_17 = 0;
    if ((D_005E0580__0022CA28 < 0) || (func_001EB6A4__0022CA28(M2C_FIELD(arg0, s32 *, 0x100)) < D_005E0580__0022CA28)) {
        var_17 = 1;
    }
    if (var_17 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x100);
        if ((temp_4 + 0x54) != 0) {
            if ((func_0040FD8C__0022CA28(temp_4 + 0x5C) != 0) && (arg1 != 0xD)) {
                if (arg1 == 0xE) {
                    func_0022C90C__0022CA28(arg0, 0xE, sp, sp4);
                    var_4 = 0;
                    if ((*(s32 *)((u8 *)sp + 0x0)) != 0) {
                        if (sp4[0] == 0) {
                            return 0;
                        }
                        var_4 = M2C_FIELD(arg0, s8 *, 0x1A9) == 0;
                        goto block_13;
                    }
block_13:
                    return var_4;
                }
                
                return 0;
            }
            
            return 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CA28);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* ghidra */
typedef void code_0022CB0C(...);
extern "C" s32 func_001EF30C__0022CB0C(void *, s32) __asm__("func_001EF30C");
extern "C" s32 func_0022D32C__0022CB0C(void *) __asm__("func_0022D32C");

extern "C" s32 func_0022CB0C(void *param_1,s32 param_2) {
  if (param_2 != 0xd) {
    if (param_2 == 0xe) {
      return func_0022D32C__0022CB0C(param_1);
    }
    else {
      return func_001EF30C__0022CB0C(param_1,param_2);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_0022CB5C(void *arg0, s32 arg1) {
    switch (arg1) {
    case 13:
        return 0.0f;
    case 14:
        return M2C_FIELD(arg0, f32 *, 0x194);
    default:
        return 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_0022CB90(void *arg0, s32 arg1) {
    switch (arg1) {
    case 13:
        return 0.0f;
    case 14:
        return M2C_FIELD(arg0, f32 *, 0x198);
    default:
        return 0.0f;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CB90);
#endif

/* m2c --context */
extern "C" void func_0022C90C__0022CBC4(void *, s32, void *, void *) __asm__("func_0022C90C");
extern "C" f32 func_0032205C__0022CBC4(void *, s32) __asm__("func_0032205C");
extern "C" f32 func_0022CBC4(void *arg0, s32 arg1) {
    s32 sp[1];
    s32 sp4;

    if (!(arg1 != 0xD)) {
        return 0.0f;
    }
    if (arg1 == 0xE) {
        func_0022C90C__0022CBC4(arg0, 0xE, sp, &sp4);
        if (sp4 != 0) {
            return func_0032205C__0022CBC4(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
        }
        return M2C_FIELD(arg0, f32 *, 0x198);
    }
    
    return 0.0f;
    return 0.0f;
}

extern "C" void func_0022CC38(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" M2C_UNK func_001F2528(s32);
extern "C" M2C_UNK func_0022D2D4__ext() __asm__("func_0022D2D4");

extern "C" M2C_UNK func_0022D2D4__0022CC4C(s32) __asm__("func_0022D2D4");
extern "C" void func_0022CC4C(s32 arg0) {
    func_0022D2D4__0022CC4C(arg0);
    func_001F2528(arg0);
}

extern "C" M2C_UNK func_001F2544();
extern "C" M2C_UNK func_0022D1C4(void *);

extern "C" void func_0022CC78(void *arg0) {
    void *temp_3;
    void *temp_4;

    func_001F2544();
    func_0022D1C4(arg0);
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) | 0x80000);
    temp_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) | 0x40000000);
}

#ifdef NON_MATCHING
/* equivalent: eq 49/49 seeds, cover 1.00 */
/* ghidra */
struct code_0022CCCC {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_0063A634__0022CCCC __asm__("D_0063A634");
extern "C" float D_0063A638__0022CCCC __asm__("D_0063A638");
extern "C" float D_0063A63C__0022CCCC __asm__("D_0063A63C");
extern "C" s32 func_00159BD0__0022CCCC(void *) __asm__("func_00159BD0");
extern "C" s32 func_0022CE30__0022CCCC(void *, void *) __asm__("func_0022CE30");
extern "C" s32 func_0058E6C8__0022CCCC() __asm__("func_0058E6C8");

extern "C" void func_0022CCCC(void *param_1,void *param_2) {
  float *pfVar1;
  int iVar2;
  s32 lVar3;
  float fVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_30 = *(float *)(_frame + 0x0);
  float &fStack_2c = *(float *)(_frame + 0x4);
  float &fStack_28 = *(float *)(_frame + 0x8);
  
  lVar3 = func_00159BD0__0022CCCC(param_1);
  pfVar1 = (float *)lVar3;
  fStack_28 = *(float *)((int)param_2 + 8) - pfVar1[2];
  fStack_30 = *(float *)param_2 - *pfVar1;
  fStack_2c = *(float *)((int)param_2 + 4) - pfVar1[1];
  fVar5 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
  if (D_0063A634__0022CCCC < fVar5) {
    fVar4 = D_0063A638__0022CCCC / sqrtf(fVar5);
    fStack_28 = fStack_28 * fVar4;
    fStack_30 = fStack_30 * fVar4;
    fStack_2c = fStack_2c * fVar4;
  }
  fVar4 = *(float *)((int)param_1 + 0x184) + D_0063A638__0022CCCC;
  if (fVar4 * fVar4 < fVar5) {
    iVar2 = func_0058E6C8__0022CCCC();
    fVar5 = *(float *)((int)param_1 + 0x184) + (float)iVar2 * D_0063A63C__0022CCCC;
    fStack_30 = fStack_30 * fVar5;
    fStack_28 = fStack_28 * fVar5;
    fStack_2c = fStack_2c * fVar5;
  }
  else {
    fVar5 = sqrtf(fVar5);
    fStack_30 = fStack_30 * fVar5;
    fStack_28 = fStack_28 * fVar5;
    fStack_2c = fStack_2c * fVar5;
  }
  func_0022CE30__0022CCCC(param_1,&fStack_30);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CCCC);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.97, ARM pass (2026-12-18) */
/* m2c --context */
extern "C" s32 func_00159BD0__0022CE30(void *) __asm__("func_00159BD0");
extern "C" void * func_0016D42C__0022CE30(void *, void *) __asm__("func_0016D42C");
extern "C" void func_0022D5AC__0022CE30(void *) __asm__("func_0022D5AC");
extern "C" M2C_UNK func_0016D62C__0022CE30(void *, void *, f32, f32) __asm__("func_0016D62C");
extern "C" void *func_003C7EA0__0022CE30(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s64 func_005845A8__0022CE30(s64) __asm__("func_005845A8");
extern "C" s64 func_0059F2A8__0022CE30(s64, s64) __asm__("func_0059F2A8");
extern "C" s64 func_0059F8E0__0022CE30(s32) __asm__("func_0059F8E0");
extern "C" f32 func_0059FB00__0022CE30(s64) __asm__("func_0059FB00");
extern "C" s32 func_0059FD28__0022CE30(f32) __asm__("func_0059FD28");
extern "C" s32 D_005E06C8__0022CE30 __asm__("D_005E06C8");
extern "C" M2C_UNK D_006829A0__0022CE30 __asm__("D_006829A0");

extern "C" s32 func_0022CE30(void *arg0, void *arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f12;
    f32 var_f20;
    s32 temp_2;
    s32 var_2;
    s64 var_2_2;
    s32 var_3;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x1A8) == 0) {
        var_2 = 1;
        if (M2C_FIELD(arg0, s8 *, 0x1AA) == 0) {
            if (!(M2C_FIELD(arg0, f32 *, 0x1B4) <= 0.0f)) {
                var_2 = 0;
            }
            if (var_2 != 0) {
                var_3 = 1;
                temp_f3 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(&D_006829A0__0022CE30, f32 *, 0);
                temp_f1 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(&D_006829A0__0022CE30, f32 *, 4);
                temp_f0 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(&D_006829A0__0022CE30, f32 *, 8);
                if (!(((temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0)) <= 0.0001f)) {
                    var_3 = 0;
                }
                if (var_3 == 0) {
                    if (M2C_FIELD(arg0, s8 *, 0x1AB) != 0) {
                        M2C_FIELD(arg0, s8 *, 0x1AB) = 0;
                        D_005E06C8__0022CE30 -= 1;
                    }
                    temp_f0_2 = M2C_FIELD(arg1, f32 *, 0);
                    temp_f1_2 = M2C_FIELD(arg1, f32 *, 8);
                    temp_f2 = M2C_FIELD(arg0, f32 *, 0x17C);
                    temp_f2_2 = temp_f2 * temp_f2;
                    var_f12 = (temp_f0_2 * temp_f0_2) + (temp_f1_2 * temp_f1_2);
                    if (temp_f2_2 < var_f12) {
                        var_f12 = temp_f2_2;
                    }
                    temp_2 = func_0059FD28__0022CE30(var_f12);
                    var_2_2 = func_0059F8E0__0022CE30(temp_2);
                    if (temp_2 < 0) {
                        var_2_2 = func_0059F2A8__0022CE30(var_2_2, (s64) 0x41F << 0x34);
                    }
                    var_f20 = func_0059FB00__0022CE30(func_005845A8__0022CE30(var_2_2));
                    if (var_f20 > 4.0f) {
                        var_f20 *= 2.0f;
                    }
                    var_f0 = M2C_FIELD(arg0, f32 *, 0x178);
                    if ((var_f0 < var_f20) || (var_f0 = M2C_FIELD(arg0, f32 *, 0x180), (var_f20 < var_f0))) {
                        var_f20 = var_f0;
                    }
                    temp_2_2 = func_0016D42C__0022CE30(func_003C7EA0__0022CE30(0x188), arg0);
                    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x10);
                    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), arg0);
                    temp_2_4 = M2C_FIELD(temp_2_2, void **, 0x10);
                    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0xB4)((void *)temp_2_2 + M2C_FIELD(temp_2_4, s16 *, 0xB0));
                    temp_2_5 = func_00159BD0__0022CE30(arg0);
                    M2C_FIELD(_sm2f, f32 *, 8) = M2C_FIELD(temp_2_5, f32 *, 8) + M2C_FIELD(arg1, f32 *, 8);
                    M2C_FIELD(_sm2f, f32 *, 0) = M2C_FIELD(temp_2_5, f32 *, 0) + M2C_FIELD(arg1, f32 *, 0);
                    M2C_FIELD(_sm2f, f32 *, 4) = M2C_FIELD(temp_2_5, f32 *, 4) + M2C_FIELD(arg1, f32 *, 4);
                    func_0016D62C__0022CE30(temp_2_2, sp, 0.1f, var_f20);
                    M2C_FIELD(temp_2_2, void **, 0x180) = arg0;
                    M2C_FIELD(temp_2_2, f32 *, 0x164) = 2.5f;
                    M2C_FIELD(temp_2_2, void (**)(void *), 0x17C) = func_0022D5AC__0022CE30;
                    temp_3 = M2C_FIELD(arg0, void **, 0x10);
                    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x3C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x38), temp_2_2);
                    M2C_FIELD(arg0, s8 *, 0x1A8) = 1;
                }
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022CE30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" f32 func_00104244__0022D0AC(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_00105170__0022D0AC(void *, s32, f32) __asm__("func_00105170");
extern "C" void func_0030AD58__0022D0AC(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__0022D0AC(void *) __asm__("func_0040FD8C");
extern "C" void func_0022D0AC(void *arg0) {
    f32 temp_f20;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_18 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_2 = func_0040FD8C__0022D0AC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0022D0AC(temp_2);
    }
    temp_f20 = fabsf(func_00104244__0022D0AC(temp_18, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 0));
    if (temp_f20 > 0.2617994f) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_17 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        temp_2_2 = func_0040FD8C__0022D0AC(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C);
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0022D0AC(temp_2_2);
        }
        func_00105170__0022D0AC(temp_17, M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30, temp_f20 * 1.2732395f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022D0AC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0022D1C4(...);
extern "C" int D_005E06CC__0022D1C4 __asm__("D_005E06CC");
extern "C" u32 D_0063A674__0022D1C4 __asm__("D_0063A674");
extern "C" u32 D_0063A678__0022D1C4 __asm__("D_0063A678");
extern "C" int D_005E06D0__0022D1C4 __asm__("D_005E06D0");
extern "C" s32 func_00136BFC__0022D1C4(s32, s32) __asm__("func_00136BFC");
extern "C" void func_001E78FC__0022D1C4(void *, s32) __asm__("func_001E78FC");
extern "C" s32 func_003C7EA0__0022D1C4(s32) __asm__("func_003C7EA0");

extern "C" u8 D_0063A658__0022D1C4 __asm__("D_0063A658");
extern "C" void func_0022D1C4__def(int param_1) __asm__("func_0022D1C4");
extern "C" void func_0022D1C4__def(int param_1) {
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  int *piVar4;
  s32 uVar5;
  int iVar6;
  int iVar7;
  
  if (D_005E06CC__0022D1C4 == 0) {
    uVar5 = func_003C7EA0__0022D1C4(0x80);
    D_005E06CC__0022D1C4 = func_00136BFC__0022D1C4(uVar5,((s32)&D_0063A658__0022D1C4));
    uVar2 = D_0063A674__0022D1C4;
    piVar4 = (int *)(D_005E06CC__0022D1C4 + 0x30);
    iVar6 = 0xd;
    do {
      iVar1 = *piVar4;
      iVar6 = iVar6 + -1;
      *(u32 *)(iVar1 + 0x28) = 0;
      piVar4 = piVar4 + 1;
      *(u32 *)(iVar1 + 0x1c) = 0;
      *(u32 *)(iVar1 + 8) = 0;
      *(u32 *)(iVar1 + 4) = 0;
      *(u32 *)(iVar1 + 0x24) = uVar2;
      uVar3 = D_0063A678__0022D1C4;
      iVar1 = D_005E06CC__0022D1C4;
    } while (-1 < iVar6);
    iVar6 = *(int *)(D_005E06CC__0022D1C4 + 0x30);
    piVar4 = (int *)(D_005E06CC__0022D1C4 + 0x68);
    *(u32 *)(iVar6 + 4) = 1000;
    *(u32 *)(iVar6 + 0x1c) = uVar3;
    iVar7 = 4;
    iVar6 = *(int *)(iVar1 + 0x34);
    *(u32 *)(iVar6 + 4) = 1;
    *(u32 *)(iVar6 + 0x1c) = uVar3;
    do {
      iVar6 = *piVar4;
      iVar7 = iVar7 + -1;
      *(u32 *)(iVar6 + 4) = 0xffffffff;
      piVar4 = piVar4 + 1;
      *(u32 *)(iVar6 + 8) = uVar3;
    } while (-1 < iVar7);
  }
  func_001E78FC__0022D1C4(*(u32 *)(param_1 + 0x100),D_005E06CC__0022D1C4);
  D_005E06D0__0022D1C4 = D_005E06D0__0022D1C4 + 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0022A4A8", func_0022D1C4);
#endif

extern "C" M2C_UNK func_00136FEC__0022D2D4(s32, M2C_UNK) __asm__("func_00136FEC");
extern "C" M2C_UNK func_001E78FC__0022D2D4(s32, M2C_UNK) __asm__("func_001E78FC");
extern "C" s32 D_005E06CC__0022D2D4 __asm__("D_005E06CC");
extern "C" s32 D_005E06D0__0022D2D4 __asm__("D_005E06D0");

extern "C" void func_0022D2D4(void *arg0) {
    s32 temp_2;

    func_001E78FC__0022D2D4(M2C_FIELD(arg0, s32 *, 0x100), 0);
    temp_2 = D_005E06D0__0022D2D4 - 1;
    D_005E06D0__0022D2D4 = temp_2;
    if (temp_2 == 0) {
        if (D_005E06CC__0022D2D4 != 0) {
            func_00136FEC__0022D2D4(D_005E06CC__0022D2D4, 3);
        }
        D_005E06CC__0022D2D4 = 0;
    }
}
