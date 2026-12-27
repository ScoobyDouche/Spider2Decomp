#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__00376380(s32, M2C_UNK *) __asm__("func_0034A930");

extern "C" void func_00376380(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = func_0034A930__00376380(arg1, ((void *)"lock_on_top_left_a"));
    M2C_FIELD(arg0, s32 *, 0xC) = func_0034A930__00376380(arg1, ((void *)"lock_on_top_left_b"));
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034A930__00376380(arg1, ((void *)"lock_on_top_right_a"));
    M2C_FIELD(arg0, s32 *, 0x14) = func_0034A930__00376380(arg1, ((void *)"lock_on_top_right_b"));
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00376380(arg1, ((void *)"lock_on_btm_right_a"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00376380(arg1, ((void *)"lock_on_btm_right_b"));
    M2C_FIELD(arg0, s32 *, 0x20) = func_0034A930__00376380(arg1, ((void *)"lock_on_btm_left_a"));
    M2C_FIELD(arg0, s32 *, 0x24) = func_0034A930__00376380(arg1, ((void *)"lock_on_btm_left_b"));
}

struct V3_0037644C { f32 x, y, z; };
extern "C" V3_0037644C *func_0037644C(V3_0037644C *arg0, V3_0037644C *arg1, V3_0037644C *arg2) {
    f32 a = arg1->x;
    f32 b = arg2->x;
    if (b < a) {
        arg0->x = a;
        arg0->y = arg1->y;
        arg0->z = arg1->z;
    } else {
        arg0->x = b;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
    }
    return arg0;
}

struct V3_00376494 { f32 x, y, z; };
extern "C" V3_00376494 *func_00376494(V3_00376494 *arg0, V3_00376494 *arg1, V3_00376494 *arg2) {
    f32 a = arg1->x;
    f32 b = arg2->x;
    if (a < b) {
        arg0->x = a;
        arg0->y = arg1->y;
        arg0->z = arg1->z;
    } else {
        arg0->x = b;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
    }
    return arg0;
}

struct V3_003764DC { f32 x, y, z; };
extern "C" V3_003764DC *func_003764DC(V3_003764DC *arg0, V3_003764DC *arg1, V3_003764DC *arg2) {
    f32 a = arg1->y;
    f32 b = arg2->y;
    if (b < a) {
        arg0->x = arg1->x;
        arg0->y = arg1->y;
        arg0->z = arg1->z;
    } else {
        arg0->x = arg2->x;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
    }
    return arg0;
}

struct V3_0037652C { f32 x, y, z; };
extern "C" V3_0037652C *func_0037652C(V3_0037652C *arg0, V3_0037652C *arg1, V3_0037652C *arg2) {
    if (arg1->y < arg2->y) {
        arg0->x = arg1->x;
        arg0->y = arg1->y;
        arg0->z = arg1->z;
    } else {
        arg0->x = arg2->x;
        arg0->y = arg2->y;
        arg0->z = arg2->z;
    }
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 0.97; arm 24/24 states, cover 0.10 */
/* m2c --context */
extern "C" s32 func_00108BBC__0037657C(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_00376988__0037657C(void *, void *, void *, void *, void *, void *, void *) __asm__("func_00376988");
extern "C" s32 func_0037773C__0037657C(void *, void *, void *, void *, void *, void *) __asm__("func_0037773C");
extern "C" void func_003B239C__0037657C(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0037657C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void *D_005E2710__0037657C __asm__("D_005E2710");
extern "C" M2C_UNK D_00652B20__0037657C __asm__("D_00652B20");

extern "C" void func_0037657C(void *arg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    M2C_UNK &sp30 = *(M2C_UNK *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 var_16;
    s32 var_2;
    void *(*temp_5_4)(void *, M2C_UNK);
    void **temp_2_2;
    void **temp_2_3;
    void **temp_5;
    void **temp_5_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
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
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;
    void *temp_6_8;

    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        temp_5 = M2C_FIELD(D_005E2710__0037657C, void ***, 0x1C8);
        temp_3 = *temp_5;
        if (M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x20C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x208), temp_5) != 0) {
            temp_5_2 = M2C_FIELD(D_005E2710__0037657C, void ***, 0x1C8);
            temp_3_2 = *temp_5_2;
            temp_17 = M2C_FIELD(temp_3_2, void *(**)(void *, void **), 0x214)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x210), temp_5_2);
            func_003B239C__0037657C(sp);
            func_003B2608__0037657C(sp, (s32) &D_00652B20__0037657C, 0x2F);
            var_16 = func_00108BBC__0037657C(temp_17, sp);
        } else {
            var_16 = 0;
        }
        if (var_16 != 0) {
            temp_3_3 = M2C_FIELD(var_16, void **, 0x10);
            temp_2 = M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(s32), 0x64)((void *)var_16 + M2C_FIELD(temp_3_3, s16 *, 0x60)), void **, 0x44);
            if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x1CD8) != 0)) {
                temp_3_4 = M2C_FIELD(var_16, void **, 0x10);
                temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(s32), 0x64)((void *)var_16 + M2C_FIELD(temp_3_4, s16 *, 0x60));
                temp_3_5 = *temp_2_2;
                temp_5_3 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x234);
                if (temp_5_3((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x230), temp_5_3) != 0) {
                    M2C_FIELD(arg0, s8 *, 0xA8) = 1;
                } else {
                    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
                }
                if (M2C_FIELD(arg0, s8 *, 0xA8) != 0) {
                    temp_3_6 = M2C_FIELD(var_16, void **, 0x10);
                    temp_2_3 = M2C_FIELD(temp_3_6, void **(**)(s32), 0x64)((void *)var_16 + M2C_FIELD(temp_3_6, s16 *, 0x60));
                    temp_3_7 = *temp_2_3;
                    temp_5_4 = M2C_FIELD(temp_3_7, void *(**)(void *, M2C_UNK), 0x234);
                    temp_2_4 = temp_5_4((void *)temp_2_3 + M2C_FIELD(temp_3_7, s16 *, 0x230), temp_5_4);
                    var_2 = func_00376988__0037657C(arg0, temp_2_4, &sp50, sp, &sp10, &sp20, &sp30);
                    if (sp50 == 0) {
                        var_2 = func_0037773C__0037657C(arg0, temp_2_4, sp, &sp10, &sp20, &sp30);
                    }
                    if (var_2 != 0) {
                        temp_6 = M2C_FIELD(arg0, void **, 8);
                        sp40 = (*(f32 *)((u8 *)sp + 0x0)) - 8.0f;
                        sp44 = sp24 - 8.0f;
                        temp_2_5 = M2C_FIELD(temp_6, void **, 0x4C);
                        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, f32 *, void *), 0x134)((void *)temp_6 + M2C_FIELD(temp_2_5, s16 *, 0x130), &sp40, temp_6);
                        temp_6_2 = M2C_FIELD(arg0, void **, 0xC);
                        sp40 = (*(f32 *)((u8 *)sp + 0x0)) - 8.0f;
                        sp44 = sp24 - 8.0f;
                        temp_2_6 = M2C_FIELD(temp_6_2, void **, 0x4C);
                        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, f32 *, void *), 0x134)((void *)temp_6_2 + M2C_FIELD(temp_2_6, s16 *, 0x130), &sp40, temp_6_2);
                        temp_6_3 = M2C_FIELD(arg0, void **, 0x10);
                        sp40 = sp10 + 8.0f;
                        sp44 = sp24 - 8.0f;
                        temp_2_7 = M2C_FIELD(temp_6_3, void **, 0x4C);
                        M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, f32 *, void *), 0x134)((void *)temp_6_3 + M2C_FIELD(temp_2_7, s16 *, 0x130), &sp40, temp_6_3);
                        temp_6_4 = M2C_FIELD(arg0, void **, 0x14);
                        sp40 = sp10 + 8.0f;
                        sp44 = sp24 - 8.0f;
                        temp_2_8 = M2C_FIELD(temp_6_4, void **, 0x4C);
                        M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, f32 *, void *), 0x134)((void *)temp_6_4 + M2C_FIELD(temp_2_8, s16 *, 0x130), &sp40, temp_6_4);
                        temp_6_5 = M2C_FIELD(arg0, void **, 0x18);
                        sp40 = sp10 + 8.0f;
                        sp44 = sp34 + 8.0f;
                        temp_2_9 = M2C_FIELD(temp_6_5, void **, 0x4C);
                        M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, f32 *, void *), 0x134)((void *)temp_6_5 + M2C_FIELD(temp_2_9, s16 *, 0x130), &sp40, temp_6_5);
                        temp_6_6 = M2C_FIELD(arg0, void **, 0x1C);
                        sp40 = sp10 + 8.0f;
                        sp44 = sp34 + 8.0f;
                        temp_2_10 = M2C_FIELD(temp_6_6, void **, 0x4C);
                        M2C_FIELD(temp_2_10, M2C_UNK (**)(void *, f32 *, void *), 0x134)((void *)temp_6_6 + M2C_FIELD(temp_2_10, s16 *, 0x130), &sp40, temp_6_6);
                        temp_6_7 = M2C_FIELD(arg0, void **, 0x20);
                        sp40 = (*(f32 *)((u8 *)sp + 0x0)) - 8.0f;
                        sp44 = sp34 + 8.0f;
                        temp_2_11 = M2C_FIELD(temp_6_7, void **, 0x4C);
                        M2C_FIELD(temp_2_11, M2C_UNK (**)(void *, f32 *, void *), 0x134)((void *)temp_6_7 + M2C_FIELD(temp_2_11, s16 *, 0x130), &sp40, temp_6_7);
                        temp_6_8 = M2C_FIELD(arg0, void **, 0x24);
                        sp40 = (*(f32 *)((u8 *)sp + 0x0)) - 8.0f;
                        sp44 = sp34 + 8.0f;
                        temp_2_12 = M2C_FIELD(temp_6_8, void **, 0x4C);
                        M2C_FIELD(temp_2_12, M2C_UNK (**)(void *, f32 *, void *), 0x134)((void *)temp_6_8 + M2C_FIELD(temp_2_12, s16 *, 0x130), &sp40, temp_6_8);
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037657C);
#endif

struct B_003768F8 { char pad[0x4C]; };
struct V_003768F8 : B_003768F8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();  virtual void f(); };
extern "C" void func_003768F8(s8 *self) {
    if (self[0] != 0 && self[0xA8] != 0) {
        V_003768F8 **q = (V_003768F8 **)(self + 0xC);
        V_003768F8 **p = (V_003768F8 **)(self + 8);
        s32 i = 3;
        do {
            i--;
            (*p)->f();
            p += 2;
            (*q)->f();
            q += 2;
        } while (i >= 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 236/236 seeds, cover 0.98 */
extern "C" M2C_UNK func_0030AD58__00376988(void *, s32) __asm__("func_0030AD58");
extern "C" void *func_00324558__00376988(void *, void *, M2C_UNK) __asm__("func_00324558");
extern "C" M2C_UNK func_0037644C__00376988(f32 *, f32 *, f32 *) __asm__("func_0037644C");
extern "C" M2C_UNK func_00376494__00376988(f32 *, f32 *, f32 *) __asm__("func_00376494");
extern "C" M2C_UNK func_003764DC__00376988(f32 *, f32 *, f32 *) __asm__("func_003764DC");
extern "C" M2C_UNK func_0037652C__00376988(f32 *, f32 *, f32 *) __asm__("func_0037652C");
extern "C" M2C_UNK func_003B239C__00376988(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00376988(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void *D_005E5440__00376988 __asm__("D_005E5440");
extern "C" M2C_UNK D_00655330__00376988 __asm__("D_00655330");
extern "C" M2C_UNK D_00655340__00376988 __asm__("D_00655340");
extern "C" M2C_UNK D_00655350__00376988 __asm__("D_00655350");
extern "C" M2C_UNK D_00655360__00376988 __asm__("D_00655360");
extern "C" M2C_UNK D_00655370__00376988 __asm__("D_00655370");

extern "C" s32 func_00376988(void *arg0, void *arg1, s32 *arg2, void *arg3, void *arg4, void *arg5, void *arg6) {
    u8 _sm2f[0x130] __attribute__((aligned(16)));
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
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 &spF0 = *(f32 *)(_sm2f + 0xF0);
    f32 &spF4 = *(f32 *)(_sm2f + 0xF4);
    f32 &spF8 = *(f32 *)(_sm2f + 0xF8);
    f32 &sp100 = *(f32 *)(_sm2f + 0x100);
    f32 &sp104 = *(f32 *)(_sm2f + 0x104);
    f32 &sp108 = *(f32 *)(_sm2f + 0x108);
    void * &sp110 = *(void * *)(_sm2f + 0x110);
    void * &sp114 = *(void * *)(_sm2f + 0x114);
    void * &sp118 = *(void * *)(_sm2f + 0x118);
    void * &sp11C = *(void * *)(_sm2f + 0x11C);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f14;
    f32 temp_f15;
    f32 temp_f16;
    f32 temp_f17;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;
    f32 var_f3;
    f32 var_f3_2;
    f32 var_f3_3;
    f32 var_f3_4;
    f32 var_f5;
    s32 var_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_17;
    void *temp_18;
    void *temp_20;
    void *temp_21;
    void *temp_23;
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
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;

    sp110 = arg3;
    sp114 = arg4;
    sp118 = arg5;
    sp11C = arg6;
    if (!(M2C_FIELD(arg1, s32 *, 4) & 4)) {
        goto block_6;
    }
    func_003B239C__00376988(sp);
    func_003B2608__00376988(sp, &D_00655330__00376988, 0x2C);
    temp_18 = func_00324558__00376988(arg1, sp, 1);
    func_003B239C__00376988(sp);
    func_003B2608__00376988(sp, &D_00655340__00376988, 0x2C);
    temp_20 = func_00324558__00376988(arg1, sp, 1);
    func_003B239C__00376988(sp);
    func_003B2608__00376988(sp, &D_00655350__00376988, 0x2C);
    temp_21 = func_00324558__00376988(arg1, sp, 1);
    func_003B239C__00376988(sp);
    func_003B2608__00376988(sp, &D_00655360__00376988, 0x2C);
    temp_23 = func_00324558__00376988(arg1, sp, 1);
    func_003B239C__00376988(sp);
    func_003B2608__00376988(sp, &D_00655370__00376988, 0x2C);
    temp_17 = func_00324558__00376988(arg1, sp, 1);
    if (temp_18 == NULL) {
        goto block_6;
    }
    if (temp_20 == NULL) {
        goto block_6;
    }
    if (temp_21 == NULL) {
        goto block_6;
    }
    if (temp_23 == NULL) {
        goto block_6;
    }
    if (temp_17 != NULL) {
        goto block_7;
    }
block_6:
    *arg2 = 0;
    return 0;
block_7:
    *arg2 = 1;
    temp_16 = D_005E5440__00376988;
    if (!(M2C_FIELD(temp_18, s32 *, 8) & 0x10000000)) {
        goto block_9;
    }
    func_0030AD58__00376988(temp_18, arg1);
block_9:
    temp_4 = M2C_FIELD(temp_18, void **, 0x30);
    var_5 = 1;
    temp_2 = M2C_FIELD(temp_16, void **, 4);
    temp_3 = temp_4 + 0x30;
    temp_2_2 = temp_2 + 0x140;
    temp_f5 = (M2C_FIELD(temp_2, f32 *, 0x140) * M2C_FIELD(temp_4, f32 *, 0x30)) + (M2C_FIELD(temp_2_2, f32 *, 0x10) * M2C_FIELD(temp_3, f32 *, 4)) + (M2C_FIELD(temp_2_2, f32 *, 0x20) * M2C_FIELD(temp_3, f32 *, 8)) + M2C_FIELD(temp_2_2, f32 *, 0x30);
    sp10 = temp_f5;
    temp_f1 = (M2C_FIELD(temp_2_2, f32 *, 4) * M2C_FIELD(temp_4, f32 *, 0x30)) + (M2C_FIELD(temp_2_2, f32 *, 0x14) * M2C_FIELD(temp_3, f32 *, 4)) + (M2C_FIELD(temp_2_2, f32 *, 0x24) * M2C_FIELD(temp_3, f32 *, 8)) + M2C_FIELD(temp_2_2, f32 *, 0x34);
    sp14 = temp_f1;
    sp0 = temp_f5;
    temp_f0 = (M2C_FIELD(temp_2_2, f32 *, 8) * M2C_FIELD(temp_4, f32 *, 0x30)) + (M2C_FIELD(temp_2_2, f32 *, 0x18) * M2C_FIELD(temp_3, f32 *, 4)) + (M2C_FIELD(temp_2_2, f32 *, 0x28) * M2C_FIELD(temp_3, f32 *, 8)) + M2C_FIELD(temp_2_2, f32 *, 0x38);
    sp4 = temp_f1;
    sp18 = temp_f0;
    sp8 = temp_f0;
    if (temp_f0 > 0.0f) {
        goto block_11;
    }
    var_5 = 0;
block_11:
    if (var_5 != 0) {
        goto block_13;
    }
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    goto block_15;
block_13:
    M2C_FIELD(arg0, s8 *, 0xA8) = 1;
block_15:
    if (M2C_FIELD(arg0, s8 *, 0xA8) == 0) {
        goto block_17;
    }
    goto block_19;
block_17:
    return 0;
block_19:
    temp_16_2 = D_005E5440__00376988;
    if (!(M2C_FIELD(temp_20, s32 *, 8) & 0x10000000)) {
        goto block_21;
    }
    func_0030AD58__00376988(temp_20, var_5);
block_21:
    temp_4_2 = M2C_FIELD(temp_20, void **, 0x30);
    temp_2_3 = M2C_FIELD(temp_16_2, void **, 4);
    temp_3_2 = temp_4_2 + 0x30;
    temp_2_4 = temp_2_3 + 0x140;
    temp_16_3 = D_005E5440__00376988;
    temp_f5_2 = (M2C_FIELD(temp_2_3, f32 *, 0x140) * M2C_FIELD(temp_4_2, f32 *, 0x30)) + (M2C_FIELD(temp_2_4, f32 *, 0x10) * M2C_FIELD(temp_3_2, f32 *, 4)) + (M2C_FIELD(temp_2_4, f32 *, 0x20) * M2C_FIELD(temp_3_2, f32 *, 8)) + M2C_FIELD(temp_2_4, f32 *, 0x30);
    sp20 = temp_f5_2;
    temp_f1_2 = (M2C_FIELD(temp_2_4, f32 *, 4) * M2C_FIELD(temp_4_2, f32 *, 0x30)) + (M2C_FIELD(temp_2_4, f32 *, 0x14) * M2C_FIELD(temp_3_2, f32 *, 4)) + (M2C_FIELD(temp_2_4, f32 *, 0x24) * M2C_FIELD(temp_3_2, f32 *, 8)) + M2C_FIELD(temp_2_4, f32 *, 0x34);
    sp24 = temp_f1_2;
    sp10 = temp_f5_2;
    temp_f0_2 = (M2C_FIELD(temp_2_4, f32 *, 8) * M2C_FIELD(temp_4_2, f32 *, 0x30)) + (M2C_FIELD(temp_2_4, f32 *, 0x18) * M2C_FIELD(temp_3_2, f32 *, 4)) + (M2C_FIELD(temp_2_4, f32 *, 0x28) * M2C_FIELD(temp_3_2, f32 *, 8)) + M2C_FIELD(temp_2_4, f32 *, 0x38);
    sp14 = temp_f1_2;
    sp18 = temp_f0_2;
    sp28 = temp_f0_2;
    if (!(M2C_FIELD(temp_21, s32 *, 8) & 0x10000000)) {
        goto block_23;
    }
    func_0030AD58__00376988(temp_21, arg1);
block_23:
    temp_4_3 = M2C_FIELD(temp_21, void **, 0x30);
    temp_2_5 = M2C_FIELD(temp_16_3, void **, 4);
    temp_3_3 = temp_4_3 + 0x30;
    temp_2_6 = temp_2_5 + 0x140;
    temp_16_4 = D_005E5440__00376988;
    temp_f5_3 = (M2C_FIELD(temp_2_5, f32 *, 0x140) * M2C_FIELD(temp_4_3, f32 *, 0x30)) + (M2C_FIELD(temp_2_6, f32 *, 0x10) * M2C_FIELD(temp_3_3, f32 *, 4)) + (M2C_FIELD(temp_2_6, f32 *, 0x20) * M2C_FIELD(temp_3_3, f32 *, 8)) + M2C_FIELD(temp_2_6, f32 *, 0x30);
    sp30 = temp_f5_3;
    temp_f1_3 = (M2C_FIELD(temp_2_6, f32 *, 4) * M2C_FIELD(temp_4_3, f32 *, 0x30)) + (M2C_FIELD(temp_2_6, f32 *, 0x14) * M2C_FIELD(temp_3_3, f32 *, 4)) + (M2C_FIELD(temp_2_6, f32 *, 0x24) * M2C_FIELD(temp_3_3, f32 *, 8)) + M2C_FIELD(temp_2_6, f32 *, 0x34);
    sp34 = temp_f1_3;
    sp20 = temp_f5_3;
    temp_f0_3 = (M2C_FIELD(temp_2_6, f32 *, 8) * M2C_FIELD(temp_4_3, f32 *, 0x30)) + (M2C_FIELD(temp_2_6, f32 *, 0x18) * M2C_FIELD(temp_3_3, f32 *, 4)) + (M2C_FIELD(temp_2_6, f32 *, 0x28) * M2C_FIELD(temp_3_3, f32 *, 8)) + M2C_FIELD(temp_2_6, f32 *, 0x38);
    sp24 = temp_f1_3;
    sp28 = temp_f0_3;
    sp38 = temp_f0_3;
    if (!(M2C_FIELD(temp_23, s32 *, 8) & 0x10000000)) {
        goto block_25;
    }
    func_0030AD58__00376988(temp_23, arg1);
block_25:
    temp_4_4 = M2C_FIELD(temp_23, void **, 0x30);
    temp_2_7 = M2C_FIELD(temp_16_4, void **, 4);
    temp_3_4 = temp_4_4 + 0x30;
    temp_2_8 = temp_2_7 + 0x140;
    temp_16_5 = D_005E5440__00376988;
    temp_f5_4 = (M2C_FIELD(temp_2_7, f32 *, 0x140) * M2C_FIELD(temp_4_4, f32 *, 0x30)) + (M2C_FIELD(temp_2_8, f32 *, 0x10) * M2C_FIELD(temp_3_4, f32 *, 4)) + (M2C_FIELD(temp_2_8, f32 *, 0x20) * M2C_FIELD(temp_3_4, f32 *, 8)) + M2C_FIELD(temp_2_8, f32 *, 0x30);
    sp40 = temp_f5_4;
    temp_f1_4 = (M2C_FIELD(temp_2_8, f32 *, 4) * M2C_FIELD(temp_4_4, f32 *, 0x30)) + (M2C_FIELD(temp_2_8, f32 *, 0x14) * M2C_FIELD(temp_3_4, f32 *, 4)) + (M2C_FIELD(temp_2_8, f32 *, 0x24) * M2C_FIELD(temp_3_4, f32 *, 8)) + M2C_FIELD(temp_2_8, f32 *, 0x34);
    sp44 = temp_f1_4;
    sp30 = temp_f5_4;
    temp_f0_4 = (M2C_FIELD(temp_2_8, f32 *, 8) * M2C_FIELD(temp_4_4, f32 *, 0x30)) + (M2C_FIELD(temp_2_8, f32 *, 0x18) * M2C_FIELD(temp_3_4, f32 *, 4)) + (M2C_FIELD(temp_2_8, f32 *, 0x28) * M2C_FIELD(temp_3_4, f32 *, 8)) + M2C_FIELD(temp_2_8, f32 *, 0x38);
    sp34 = temp_f1_4;
    sp38 = temp_f0_4;
    sp48 = temp_f0_4;
    if (!(M2C_FIELD(temp_17, s32 *, 8) & 0x10000000)) {
        goto block_27;
    }
    func_0030AD58__00376988(temp_17, arg1);
block_27:
    temp_4_5 = M2C_FIELD(temp_17, void **, 0x30);
    temp_2_9 = M2C_FIELD(temp_16_5, void **, 4);
    temp_3_5 = temp_4_5 + 0x30;
    temp_2_10 = temp_2_9 + 0x140;
    temp_f18 = (M2C_FIELD(temp_2_9, f32 *, 0x140) * M2C_FIELD(temp_4_5, f32 *, 0x30)) + (M2C_FIELD(temp_2_10, f32 *, 0x10) * M2C_FIELD(temp_3_5, f32 *, 4)) + (M2C_FIELD(temp_2_10, f32 *, 0x20) * M2C_FIELD(temp_3_5, f32 *, 8)) + M2C_FIELD(temp_2_10, f32 *, 0x30);
    sp50 = temp_f18;
    temp_f17 = (M2C_FIELD(temp_2_10, f32 *, 4) * M2C_FIELD(temp_4_5, f32 *, 0x30)) + (M2C_FIELD(temp_2_10, f32 *, 0x14) * M2C_FIELD(temp_3_5, f32 *, 4)) + (M2C_FIELD(temp_2_10, f32 *, 0x24) * M2C_FIELD(temp_3_5, f32 *, 8)) + M2C_FIELD(temp_2_10, f32 *, 0x34);
    sp54 = temp_f17;
    sp40 = temp_f18;
    temp_f16 = (M2C_FIELD(temp_2_10, f32 *, 8) * M2C_FIELD(temp_4_5, f32 *, 0x30)) + (M2C_FIELD(temp_2_10, f32 *, 0x18) * M2C_FIELD(temp_3_5, f32 *, 4)) + (M2C_FIELD(temp_2_10, f32 *, 0x28) * M2C_FIELD(temp_3_5, f32 *, 8)) + M2C_FIELD(temp_2_10, f32 *, 0x38);
    sp44 = temp_f17;
    sp58 = temp_f16;
    sp48 = temp_f16;
    temp_3_6 = M2C_FIELD(D_005E5440__00376988, void **, 4);
    temp_2_11 = temp_3_6 + 0x180;
    var_f3 = (M2C_FIELD(temp_2_11, f32 *, 0xC) * sp0) + (M2C_FIELD(temp_2_11, f32 *, 0x1C) * sp4) + (M2C_FIELD(temp_2_11, f32 *, 0x2C) * sp8) + M2C_FIELD(temp_2_11, f32 *, 0x3C);
    if (var_f3 == 0.0f) {
        goto block_29;
    }
    var_f3 = 1.0f / var_f3;
block_29:
    temp_f21 = ((M2C_FIELD(temp_3_6, f32 *, 0x180) * sp0) + (M2C_FIELD(temp_2_11, f32 *, 0x10) * sp4) + (M2C_FIELD(temp_2_11, f32 *, 0x20) * sp8) + M2C_FIELD(temp_2_11, f32 *, 0x30)) * var_f3;
    sp60 = temp_f21;
    temp_f20 = ((M2C_FIELD(temp_2_11, f32 *, 4) * sp0) + (M2C_FIELD(temp_2_11, f32 *, 0x14) * sp4) + (M2C_FIELD(temp_2_11, f32 *, 0x24) * sp8) + M2C_FIELD(temp_2_11, f32 *, 0x34)) * var_f3;
    sp64 = temp_f20;
    sp50 = temp_f21;
    temp_f0_5 = (M2C_FIELD(temp_2_11, f32 *, 8) * sp0) + (M2C_FIELD(temp_2_11, f32 *, 0x18) * sp4) + (M2C_FIELD(temp_2_11, f32 *, 0x28) * sp8) + M2C_FIELD(temp_2_11, f32 *, 0x38);
    sp54 = temp_f20;
    sp0 = temp_f21;
    sp4 = temp_f20;
    temp_f19 = temp_f0_5 * var_f3;
    sp68 = temp_f19;
    sp58 = temp_f19;
    sp8 = temp_f19;
    temp_3_7 = M2C_FIELD(D_005E5440__00376988, void **, 4);
    temp_2_12 = temp_3_7 + 0x180;
    var_f3_2 = (M2C_FIELD(temp_2_12, f32 *, 0xC) * sp10) + (M2C_FIELD(temp_2_12, f32 *, 0x1C) * sp14) + (M2C_FIELD(temp_2_12, f32 *, 0x2C) * sp18) + M2C_FIELD(temp_2_12, f32 *, 0x3C);
    if (var_f3_2 == 0.0f) {
        goto block_31;
    }
    var_f3_2 = 1.0f / var_f3_2;
block_31:
    temp_f15 = ((M2C_FIELD(temp_3_7, f32 *, 0x180) * sp10) + (M2C_FIELD(temp_2_12, f32 *, 0x10) * sp14) + (M2C_FIELD(temp_2_12, f32 *, 0x20) * sp18) + M2C_FIELD(temp_2_12, f32 *, 0x30)) * var_f3_2;
    sp60 = temp_f15;
    temp_f14 = ((M2C_FIELD(temp_2_12, f32 *, 4) * sp10) + (M2C_FIELD(temp_2_12, f32 *, 0x14) * sp14) + (M2C_FIELD(temp_2_12, f32 *, 0x24) * sp18) + M2C_FIELD(temp_2_12, f32 *, 0x34)) * var_f3_2;
    sp64 = temp_f14;
    sp50 = temp_f15;
    temp_f0_6 = (M2C_FIELD(temp_2_12, f32 *, 8) * sp10) + (M2C_FIELD(temp_2_12, f32 *, 0x18) * sp14) + (M2C_FIELD(temp_2_12, f32 *, 0x28) * sp18) + M2C_FIELD(temp_2_12, f32 *, 0x38);
    sp54 = temp_f14;
    sp10 = temp_f15;
    sp14 = temp_f14;
    temp_f13 = temp_f0_6 * var_f3_2;
    sp68 = temp_f13;
    sp58 = temp_f13;
    sp18 = temp_f13;
    temp_3_8 = M2C_FIELD(D_005E5440__00376988, void **, 4);
    temp_2_13 = temp_3_8 + 0x180;
    var_f3_3 = (M2C_FIELD(temp_2_13, f32 *, 0xC) * sp20) + (M2C_FIELD(temp_2_13, f32 *, 0x1C) * sp24) + (M2C_FIELD(temp_2_13, f32 *, 0x2C) * sp28) + M2C_FIELD(temp_2_13, f32 *, 0x3C);
    if (var_f3_3 == 0.0f) {
        goto block_33;
    }
    var_f3_3 = 1.0f / var_f3_3;
block_33:
    temp_f12 = ((M2C_FIELD(temp_3_8, f32 *, 0x180) * sp20) + (M2C_FIELD(temp_2_13, f32 *, 0x10) * sp24) + (M2C_FIELD(temp_2_13, f32 *, 0x20) * sp28) + M2C_FIELD(temp_2_13, f32 *, 0x30)) * var_f3_3;
    sp60 = temp_f12;
    temp_f11 = ((M2C_FIELD(temp_2_13, f32 *, 4) * sp20) + (M2C_FIELD(temp_2_13, f32 *, 0x14) * sp24) + (M2C_FIELD(temp_2_13, f32 *, 0x24) * sp28) + M2C_FIELD(temp_2_13, f32 *, 0x34)) * var_f3_3;
    sp64 = temp_f11;
    sp50 = temp_f12;
    temp_f0_7 = (M2C_FIELD(temp_2_13, f32 *, 8) * sp20) + (M2C_FIELD(temp_2_13, f32 *, 0x18) * sp24) + (M2C_FIELD(temp_2_13, f32 *, 0x28) * sp28) + M2C_FIELD(temp_2_13, f32 *, 0x38);
    sp54 = temp_f11;
    sp20 = temp_f12;
    sp24 = temp_f11;
    temp_f9 = temp_f0_7 * var_f3_3;
    sp68 = temp_f9;
    sp58 = temp_f9;
    sp28 = temp_f9;
    temp_3_9 = M2C_FIELD(D_005E5440__00376988, void **, 4);
    temp_2_14 = temp_3_9 + 0x180;
    var_f3_4 = (M2C_FIELD(temp_2_14, f32 *, 0xC) * sp30) + (M2C_FIELD(temp_2_14, f32 *, 0x1C) * sp34) + (M2C_FIELD(temp_2_14, f32 *, 0x2C) * sp38) + M2C_FIELD(temp_2_14, f32 *, 0x3C);
    if (var_f3_4 == 0.0f) {
        goto block_35;
    }
    var_f3_4 = 1.0f / var_f3_4;
block_35:
    temp_f8 = ((M2C_FIELD(temp_3_9, f32 *, 0x180) * sp30) + (M2C_FIELD(temp_2_14, f32 *, 0x10) * sp34) + (M2C_FIELD(temp_2_14, f32 *, 0x20) * sp38) + M2C_FIELD(temp_2_14, f32 *, 0x30)) * var_f3_4;
    sp60 = temp_f8;
    temp_f7 = ((M2C_FIELD(temp_2_14, f32 *, 4) * sp30) + (M2C_FIELD(temp_2_14, f32 *, 0x14) * sp34) + (M2C_FIELD(temp_2_14, f32 *, 0x24) * sp38) + M2C_FIELD(temp_2_14, f32 *, 0x34)) * var_f3_4;
    sp64 = temp_f7;
    sp50 = temp_f8;
    temp_f0_8 = (M2C_FIELD(temp_2_14, f32 *, 8) * sp30) + (M2C_FIELD(temp_2_14, f32 *, 0x18) * sp34) + (M2C_FIELD(temp_2_14, f32 *, 0x28) * sp38) + M2C_FIELD(temp_2_14, f32 *, 0x38);
    sp54 = temp_f7;
    sp30 = temp_f8;
    sp34 = temp_f7;
    temp_f6 = temp_f0_8 * var_f3_4;
    sp68 = temp_f6;
    sp58 = temp_f6;
    sp38 = temp_f6;
    temp_4_6 = M2C_FIELD(D_005E5440__00376988, void **, 4);
    temp_2_15 = temp_4_6 + 0x180;
    var_f5 = (M2C_FIELD(temp_2_15, f32 *, 0xC) * temp_f18) + (M2C_FIELD(temp_2_15, f32 *, 0x1C) * temp_f17) + (M2C_FIELD(temp_2_15, f32 *, 0x2C) * temp_f16) + M2C_FIELD(temp_2_15, f32 *, 0x3C);
    if (var_f5 == 0.0f) {
        goto block_37;
    }
    var_f5 = 1.0f / var_f5;
block_37:
    temp_f4 = ((M2C_FIELD(temp_4_6, f32 *, 0x180) * temp_f18) + (M2C_FIELD(temp_2_15, f32 *, 0x10) * temp_f17) + (M2C_FIELD(temp_2_15, f32 *, 0x20) * temp_f16) + M2C_FIELD(temp_2_15, f32 *, 0x30)) * var_f5;
    sp60 = temp_f4;
    temp_f1_5 = ((M2C_FIELD(temp_2_15, f32 *, 4) * temp_f18) + (M2C_FIELD(temp_2_15, f32 *, 0x14) * temp_f17) + (M2C_FIELD(temp_2_15, f32 *, 0x24) * temp_f16) + M2C_FIELD(temp_2_15, f32 *, 0x34)) * var_f5;
    sp64 = temp_f1_5;
    sp80 = temp_f15;
    sp84 = temp_f14;
    sp88 = temp_f13;
    spA0 = temp_f12;
    temp_f0_9 = ((M2C_FIELD(temp_2_15, f32 *, 8) * temp_f18) + (M2C_FIELD(temp_2_15, f32 *, 0x18) * temp_f17) + (M2C_FIELD(temp_2_15, f32 *, 0x28) * temp_f16) + M2C_FIELD(temp_2_15, f32 *, 0x38)) * var_f5;
    spA4 = temp_f11;
    spA8 = temp_f9;
    spC0 = temp_f8;
    spC4 = temp_f7;
    spC8 = temp_f6;
    spD0 = temp_f4;
    sp50 = temp_f4;
    sp54 = temp_f1_5;
    sp58 = temp_f0_9;
    sp40 = temp_f4;
    sp44 = temp_f1_5;
    sp48 = temp_f0_9;
    sp60 = temp_f21;
    sp64 = temp_f20;
    sp68 = temp_f19;
    spD4 = temp_f1_5;
    spD8 = temp_f0_9;
    func_0037644C__00376988(&spB0, &spC0, &spD0);
    func_0037644C__00376988(&sp90, &spA0, &spB0);
    func_0037644C__00376988(&sp70, &sp80, &sp90);
    func_0037644C__00376988(&sp50, &sp60, &sp70);
    M2C_FIELD(sp114, f32 *, 8) = sp58;
    sp60 = sp0;
    sp64 = sp4;
    sp68 = sp8;
    sp80 = sp10;
    sp84 = sp14;
    sp88 = sp18;
    spA0 = sp20;
    spA4 = sp24;
    spA8 = sp28;
    spE0 = sp30;
    spE4 = sp34;
    spE8 = sp38;
    spF0 = sp40;
    M2C_FIELD(sp114, f32 *, 0) = sp50;
    M2C_FIELD(sp114, f32 *, 4) = sp54;
    spF4 = sp44;
    spF8 = sp48;
    func_00376494__00376988(&spB0, &spE0, &spF0);
    func_00376494__00376988(&sp90, &spA0, &spB0);
    func_00376494__00376988(&sp70, &sp80, &sp90);
    func_00376494__00376988(&sp50, &sp60, &sp70);
    M2C_FIELD(sp110, f32 *, 8) = sp58;
    sp60 = sp0;
    sp64 = sp4;
    sp68 = sp8;
    sp80 = sp10;
    sp84 = sp14;
    sp88 = sp18;
    spA0 = sp20;
    spA4 = sp24;
    spA8 = sp28;
    spC0 = sp30;
    spC4 = sp34;
    spC8 = sp38;
    sp100 = sp40;
    M2C_FIELD(sp110, f32 *, 0) = sp50;
    M2C_FIELD(sp110, f32 *, 4) = sp54;
    sp104 = sp44;
    sp108 = sp48;
    func_003764DC__00376988(&spB0, &spC0, &sp100);
    func_003764DC__00376988(&sp90, &spA0, &spB0);
    func_003764DC__00376988(&sp70, &sp80, &sp90);
    func_003764DC__00376988(&sp50, &sp60, &sp70);
    M2C_FIELD(sp11C, f32 *, 8) = sp58;
    sp60 = sp0;
    sp64 = sp4;
    sp68 = sp8;
    sp80 = sp10;
    sp84 = sp14;
    sp88 = sp18;
    spA0 = sp20;
    spA4 = sp24;
    spA8 = sp28;
    spC0 = sp30;
    spC4 = sp34;
    spC8 = sp38;
    spD0 = sp40;
    M2C_FIELD(sp11C, f32 *, 0) = sp50;
    M2C_FIELD(sp11C, f32 *, 4) = sp54;
    spD4 = sp44;
    spD8 = sp48;
    func_0037652C__00376988(&spB0, &spC0, &spD0);
    func_0037652C__00376988(&sp90, &spA0, &spB0);
    func_0037652C__00376988(&sp70, &sp80, &sp90);
    func_0037652C__00376988(&sp50, &sp60, &sp70);
    M2C_FIELD(sp118, f32 *, 0) = sp50;
    M2C_FIELD(sp118, f32 *, 8) = sp58;
    M2C_FIELD(sp118, f32 *, 4) = sp54;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00376988);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__0037773C(void *) __asm__("func_0030AD58");
extern "C" u8 *D_005E5440__0037773C __asm__("D_005E5440");
extern "C" f32 D_00655384__0037773C __asm__("D_00655384");

static inline void move_0037773C(f32 *to, f32 *v, f32 *m) {
    f32 x = m[0] * v[0] + m[4] * v[1] + m[8] * v[2] + m[12];
    f32 y = m[1] * v[0] + m[5] * v[1] + m[9] * v[2] + m[13];
    f32 z = m[2] * v[0] + m[6] * v[1] + m[10] * v[2] + m[14];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a world point on the screen: through the view, then the projection and its divide */
static inline void screen_0037773C(f32 *to, f32 x, f32 y, f32 z, u8 *view, f32 *one) {
    f32 p[3];
    f32 *m = (f32 *)(view + 0x180);
    f32 w;
    p[0] = x;
    p[1] = y;
    p[2] = z;
    move_0037773C(p, p, (f32 *)(view + 0x140));
    w = m[3] * p[0] + m[7] * p[1] + m[11] * p[2] + m[15];
    if (w != 0.0f) w = EE_DIV(*one, w);
    move_0037773C(p, p, m);
    to[0] = p[0] * w;
    to[1] = p[1] * w;
    to[2] = p[2] * w;
}
extern "C" s32 func_0037773C(u8 *self, u8 *o, f32 *left, f32 *right, f32 *top, f32 *bottom) {
    f32 at[4] __attribute__((aligned(16)));
    f32 *m;
    u8 *vt;
    u8 *view;
    f32 r, ax, ay, az, bx, by, bz, ex, ey, ez;

    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0037773C(o);
    m = *(f32 **)(o + 0x30);
    move_0037773C(at, m + 12, (f32 *)(*(u8 **)(D_005E5440__0037773C + 4) + 0x140));
    *(u8 *)(self + 0xA8) = 0.0f < at[2] ? 1 : 0;
    if (*(s8 *)(self + 0xA8) == 0) return 0;
    vt = *(u8 **)o;
    r = ((f32 (*)(void *))*(u32 *)(vt + 0x364))(o + *(s16 *)(vt + 0x360));
    vt = *(u8 **)o;
    ((void (*)(void *, void *))*(u32 *)(vt + 0x36C))(at, o + *(s16 *)(vt + 0x368));
    view = D_005E5440__0037773C;
    ax = *(f32 *)(view + 0x14);
    ay = *(f32 *)(view + 0x18);
    az = *(f32 *)(view + 0x1C);
    bx = *(f32 *)(view + 0x20);
    by = *(f32 *)(view + 0x24);
    bz = *(f32 *)(view + 0x28);
    ex = r * (ay * bz - az * by);
    ey = r * (az * bx - ax * bz);
    ez = r * (ax * by - ay * bx);
    ax = r * ax;
    ay = r * ay;
    az = r * az;
    view = *(u8 **)(view + 4);
    screen_0037773C(left, at[0] - ex, at[1] - ey, at[2] - ez, view, &D_00655384__0037773C);
    screen_0037773C(right, at[0] + ex, at[1] + ey, at[2] + ez, view, &D_00655384__0037773C);
    screen_0037773C(top, at[0] + ax, at[1] + ay, at[2] + az, view, &D_00655384__0037773C);
    screen_0037773C(bottom, at[0] - ax, at[1] - ay, at[2] - az, view, &D_00655384__0037773C);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037773C);
#endif

/* m2c --context */
extern "C" M2C_UNK D_00656D60__00377FC0 __asm__("D_00656D60");

extern "C" s32 *func_00377FC0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656D60__00377FC0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 0x45) = 0;
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_005E2710__0037801C __asm__("D_005E2710");
extern "C" u8 *D_00608314__0037801C __asm__("D_00608314");
extern "C" f32 D_00655388__0037801C __asm__("D_00655388");
extern "C" f32 D_0065538C__0037801C __asm__("D_0065538C");
extern "C" f32 D_00655390__0037801C __asm__("D_00655390");
extern "C" f32 D_00655394__0037801C __asm__("D_00655394");
extern "C" f32 D_00655398__0037801C __asm__("D_00655398");
extern "C" f32 D_0065539C__0037801C __asm__("D_0065539C");
extern "C" f32 D_006553A0__0037801C __asm__("D_006553A0");
extern "C" void func_00348F64__0037801C(void *, s32, f32, f32) __asm__("func_00348F64");
extern "C" s32 func_003786D8__0037801C(void *) __asm__("func_003786D8");
extern "C" s32 func_00378754__0037801C(void *) __asm__("func_00378754");
extern "C" void func_00378914__0037801C(void *, s32) __asm__("func_00378914");
extern "C" void *func_00457D84__0037801C(void *, s32) __asm__("func_00457D84");

extern "C" void func_0037801C(void *arg0, f32 dt)
{
    u8 *p = (u8 *)arg0;
    u8 *g;
    u8 *obj;
    u8 *vt;
    u8 *state;
    s32 mode;
    s32 flags;
    s32 digit;
    s32 i;
    f32 scale;
    f32 elapsed;
    f32 fade;
    f32 inv;
    f32 ten;
    f32 value;
    f32 ratio;
    struct {
        u8 buf[0x10];
        union {
            s32 word;
            u8 bytes[4];
        } color;
    } frame;

    if (*(s8 *)(p + 0x00) == 0) {
        if (func_00378754__0037801C(p) == 0)
            return;
    }

    g = D_005E2710__0037801C;
    obj = *(u8 **)(g + 0x1C8);
    scale = *(f32 *)(g + 0x1A4);

    if (obj != 0) {
        vt = *(u8 **)(obj + 0x00);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))
            (obj + *(s16 *)(vt + 0x1F8)) != 0) {
            g = D_005E2710__0037801C;
            obj = *(u8 **)(g + 0x1C8);
            vt = *(u8 **)(obj + 0x00);
            state = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))
                (obj + *(s16 *)(vt + 0x200));

            mode = *(s32 *)(state + 0x2C);

            switch (mode) {
            case 0:
                g = D_005E2710__0037801C;
                flags = *(s32 *)(state + 0x30);
                scale = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8);
                scale = scale * *(f32 *)(g + 0x1AC);
                if (flags != 0 && flags != 2)
                    scale = scale * *(f32 *)(state + 0x10);
                break;

            case 1:
                scale = *(f32 *)(state + 0x0C);
                flags = *(s32 *)(state + 0x30);
                if (flags != 0 && flags != 2)
                    scale = scale * *(f32 *)(state + 0x10);
                break;

            case 2:
                g = D_005E2710__0037801C;
                scale = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8);
                scale = scale * *(f32 *)(g + 0x1AC);
                scale = scale * *(f32 *)(state + 0x0C);
                flags = *(s32 *)(state + 0x30);
                if (flags != 0 && flags != 2)
                    scale = scale * *(f32 *)(state + 0x10);
                break;

            default:
                flags = *(s32 *)(state + 0x30);
                scale = D_00655388__0037801C;
                if (flags != 0 && flags != 2)
                    scale = *(f32 *)(state + 0x10);
                break;
            }
        } else {
            g = D_005E2710__0037801C;
            scale = *(f32 *)(g + 0x1A4) * *(f32 *)(g + 0x1A8);
            scale = scale * *(f32 *)(g + 0x1AC);
        }
    }

    elapsed = scale * dt;

    if (*(s8 *)(p + 0x45) != 0 &&
        0.0f < *(f32 *)(p + 0x30) &&
        *(s32 *)(D_00608314__0037801C + 0x230) == 0) {
        if (func_003786D8__0037801C(p) == 0) {
            value = *(f32 *)(p + 0x30);
            if (*(s8 *)(p + 0x44) != 0) {
                *(f32 *)(p + 0x30) = value - elapsed;
            } else {
                value = value + elapsed;
                *(f32 *)(p + 0x30) = value;
                if (D_0065538C__0037801C <= value) {
                    *(f32 *)(p + 0x30) = D_00655390__0037801C;
                    *(s8 *)(p + 0x46) = 1;
                }
            }
        }

        if (*(f32 *)(p + 0x30) < 0.0f)
            *(f32 *)(p + 0x30) = 0.0f;
    }

    fade = *(f32 *)(p + 0x38);
    if (0.0f < fade) {
        fade = fade - dt;
        frame.color.word = *(s32 *)(p + 0x40);
        *(f32 *)(p + 0x38) = fade;

        if (D_00655388__0037801C < fade) {
            frame.color.word = *(s32 *)(p + 0x3C);
        } else if (!(fade < 0.0f)) {
            u8 *a = p + 0x3C;
            u8 *b = p + 0x40;
            f32 blue;
            f32 red;

            inv = D_00655388__0037801C - fade;
            blue = (f32)a[2] * fade + (f32)b[2] * inv;
            red = (f32)a[0] * fade + (f32)b[0] * inv;

            frame.color.bytes[2] = (u8)(s32)blue;
            frame.color.bytes[1] = (u8)(s32)((f32)a[1] * fade +
                                             (f32)b[1] * inv);
            frame.color.bytes[0] = (u8)(s32)red;
            frame.color.bytes[3] = (u8)(s32)((f32)a[3] * fade +
                                             (f32)b[3] * inv);
        }

        func_00378914__0037801C(p, frame.color.word);
    }

    ten = D_00655394__0037801C;

    for (i = 0x18; i <= 0x2C; i += 4) {
        obj = *(u8 **)(p + i);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x7C))
            (obj + *(s16 *)(vt + 0x78), dt);
    }

    digit = (s32)(*(f32 *)(p + 0x30) * D_00655398__0037801C);
    func_00457D84__0037801C(frame.buf, digit);

    obj = *(u8 **)(p + 0x18);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))
        (obj + *(s16 *)(vt + 0xF0), frame.buf);

    value = (*(f32 *)(p + 0x30) - (f32)(s32)((u32)digit * 60u))
            * D_0065539C__0037801C;
    digit = (s32)value;
    func_00457D84__0037801C(frame.buf, digit);

    obj = *(u8 **)(p + 0x20);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))
        (obj + *(s16 *)(vt + 0xF0), frame.buf);

    value = (value - (f32)digit) * ten;
    digit = (s32)value;
    func_00457D84__0037801C(frame.buf, digit);

    obj = *(u8 **)(p + 0x24);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))
        (obj + *(s16 *)(vt + 0xF0), frame.buf);

    value = (value - (f32)digit) * ten;
    func_00457D84__0037801C(frame.buf, (s32)value);

    obj = *(u8 **)(p + 0x2C);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))
        (obj + *(s16 *)(vt + 0xF0), frame.buf);

    value = *(f32 *)(p + 0x34);
    ratio = D_00655388__0037801C;
    if (value != 0.0f)
        ratio = EE_DIV(*(f32 *)(p + 0x30), value);

    func_00348F64__0037801C(*(void **)(p + 0x10), 2, ratio, D_006553A0__0037801C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037801C);
#endif

/* m2c --context */
extern "C" s32 func_00378754__003785C4(void *) __asm__("func_00378754");
struct func_003785C4_V1B { char pad[76]; };
struct func_003785C4_V1 : func_003785C4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003785C4_V2B { char pad[76]; };
struct func_003785C4_V2 : func_003785C4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003785C4_V3B { char pad[76]; };
struct func_003785C4_V3 : func_003785C4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_003785C4_V4B { char pad[76]; };
struct func_003785C4_V4 : func_003785C4_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V5B { char pad[76]; };
struct func_003785C4_V5 : func_003785C4_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V6B { char pad[76]; };
struct func_003785C4_V6 : func_003785C4_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V7B { char pad[76]; };
struct func_003785C4_V7 : func_003785C4_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V8B { char pad[76]; };
struct func_003785C4_V8 : func_003785C4_V8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003785C4_V9B { char pad[76]; };
struct func_003785C4_V9 : func_003785C4_V9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_003785C4(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void (*temp_5_4)(void *);
    void (*temp_5_5)(void *);
    void (*temp_5_6)(void *);
    void (*temp_5_7)(void *);
    void (*temp_5_8)(void *);
    void (*temp_5_9)(void *);
    void *temp_2;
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
    void *temp_3_8;
    void *temp_3_9;

    if ((M2C_FIELD(arg0, s8 *, 0) != 0) || (func_00378754__003785C4(arg0) != 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0xC);
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x94);
        ((func_003785C4_V1 *)temp_3)->f();
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
        temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x94);
        ((func_003785C4_V2 *)temp_3_2)->f();
        temp_3_3 = M2C_FIELD(arg0, void **, 0x14);
        temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
        temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x94);
        ((func_003785C4_V3 *)temp_3_3)->f();
        temp_3_4 = M2C_FIELD(arg0, void **, 0x18);
        temp_2_4 = M2C_FIELD(temp_3_4, void **, 0x4C);
        temp_5_4 = M2C_FIELD(temp_2_4, void (**)(void *), 0x84);
        ((func_003785C4_V4 *)temp_3_4)->f();
        temp_3_5 = M2C_FIELD(arg0, void **, 0x1C);
        temp_2_5 = M2C_FIELD(temp_3_5, void **, 0x4C);
        temp_5_5 = M2C_FIELD(temp_2_5, void (**)(void *), 0x84);
        ((func_003785C4_V5 *)temp_3_5)->f();
        temp_3_6 = M2C_FIELD(arg0, void **, 0x20);
        temp_2_6 = M2C_FIELD(temp_3_6, void **, 0x4C);
        temp_5_6 = M2C_FIELD(temp_2_6, void (**)(void *), 0x84);
        ((func_003785C4_V6 *)temp_3_6)->f();
        temp_3_7 = M2C_FIELD(arg0, void **, 0x24);
        temp_2_7 = M2C_FIELD(temp_3_7, void **, 0x4C);
        temp_5_7 = M2C_FIELD(temp_2_7, void (**)(void *), 0x84);
        ((func_003785C4_V7 *)temp_3_7)->f();
        temp_3_8 = M2C_FIELD(arg0, void **, 0x28);
        temp_2_8 = M2C_FIELD(temp_3_8, void **, 0x4C);
        temp_5_8 = M2C_FIELD(temp_2_8, void (**)(void *), 0x84);
        ((func_003785C4_V8 *)temp_3_8)->f();
        temp_3_9 = M2C_FIELD(arg0, void **, 0x2C);
        temp_2_9 = M2C_FIELD(temp_3_9, void **, 0x4C);
        temp_5_9 = M2C_FIELD(temp_2_9, void (**)(void *), 0x84);
        ((func_003785C4_V9 *)temp_3_9)->f();
    }
}

struct Unk003786D8_0;
struct Unk003786D8_1;
struct Unk003786D8_0 {
    char pad0[0x1C0];
    int f1C0;
};
struct Unk003786D8_1 {
    Unk003786D8_0* f0;
};
extern "C" Unk003786D8_1 D_005E2710;

extern "C" int func_003786D8(void) {
    return (&D_005E2710)->f0->f1C0;
}

extern "C" void func_003786E8(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg0, f32 *, 0x30);
}

extern "C" M2C_UNK func_0034BE34(s32, s32, M2C_UNK);

extern "C" void func_0037870C(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0) = 0;
        }
        func_0034BE34(M2C_FIELD(arg0, s32 *, 8), arg1 == 0, 0);
    }
}

extern "C" s32 func_00378754(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s8 *, 0x21) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_00378764 {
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
extern "C" void func_00378914__00378764(void *, s32) __asm__("func_00378914");

extern "C" void func_00378764(float param_1,s32 param_2,s32 param_3) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  *(float *)(iVar3 + 0x38) = param_1;
  if (0.0f < param_1) {
    iVar1 = *(int *)(*(int *)(iVar3 + 0x18) + 0x4c);
    uVar2 = (**(code_00378764 **)(iVar1 + 0x174))(*(int *)(iVar3 + 0x18) + (int)*(short *)(iVar1 + 0x170));
    *(int *)(iVar3 + 0x40) = (int)param_3;
    *(u32 *)(iVar3 + 0x3c) = uVar2;
  }
  else {
    func_00378914__00378764(param_2,param_3);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378764);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 282/282 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void func_003787D0(u8 *a0) {
    for (s32 i = 0; i < 6; i++) {
        u8 *o = *(u8 **)(a0 + 0x18 + i * 4);
        u8 *vt = *(u8 **)(o + 0x4C);
        ((void (*)(void *, u32, u32, f32))(*(void **)(vt + 0x12C)))(
            o + *(s16 *)(vt + 0x128), 0xFFA03030u, 0xFFE37272u, 0.1f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003787D0);
#endif

/* m2c --context */
struct func_00378914_V1B { char pad[76]; };
struct func_00378914_V1 : func_00378914_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V2B { char pad[76]; };
struct func_00378914_V2 : func_00378914_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V3B { char pad[76]; };
struct func_00378914_V3 : func_00378914_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V4B { char pad[76]; };
struct func_00378914_V4 : func_00378914_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V5B { char pad[76]; };
struct func_00378914_V5 : func_00378914_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V6B { char pad[76]; };
struct func_00378914_V6 : func_00378914_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void f(s32); };
struct func_00378914_V7B { char pad[76]; };
struct func_00378914_V7 : func_00378914_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void f(s32); };
extern "C" void func_00378914(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;
    void *temp_6_6;
    void *temp_6_7;

    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        ((func_00378914_V1 *)temp_6)->f(arg1);
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        ((func_00378914_V2 *)temp_6_2)->f(arg1);
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        ((func_00378914_V3 *)temp_6_3)->f(arg1);
    }
    temp_6_4 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        ((func_00378914_V4 *)temp_6_4)->f(arg1);
    }
    temp_6_5 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_6_5 != NULL) {
        temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
        ((func_00378914_V5 *)temp_6_5)->f(arg1);
    }
    temp_6_6 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_6_6 != NULL) {
        temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
        ((func_00378914_V6 *)temp_6_6)->f(arg1);
    }
    temp_6_7 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_6_7 != NULL) {
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x4C);
        ((func_00378914_V7 *)temp_6_7)->f(arg1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 148/148 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void *func_0034AA94__00378A1C(void *, s32) __asm__("func_0034AA94");
extern "C" void *func_0034A930__00378A1C(void *, void *) __asm__("func_0034A930");
extern "C" void *func_0034A9DC__00378A1C(void *, void *) __asm__("func_0034A9DC");
extern "C" void func_00457AB0__00378A1C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00378764__00378A1C(void *, u32, f32) __asm__("func_00378764");
extern "C" u8 D_006553A8__00378A1C[] __asm__("D_006553A8");
extern "C" u8 D_006553C0__00378A1C[] __asm__("D_006553C0");
extern "C" u8 D_006553D8__00378A1C[] __asm__("D_006553D8");
extern "C" u8 D_006553F0__00378A1C[] __asm__("D_006553F0");
extern "C" u8 D_00655408__00378A1C[] __asm__("D_00655408");
extern "C" u8 D_00655420__00378A1C[] __asm__("D_00655420");
extern "C" u8 D_00655438__00378A1C[] __asm__("D_00655438");
extern "C" u8 D_00655450__00378A1C[] __asm__("D_00655450");
extern "C" u8 D_00655468__00378A1C[] __asm__("D_00655468");
extern "C" u8 D_00653A10__00378A1C[] __asm__("D_00653A10");
extern "C" u8 D_00652048__00378A1C[] __asm__("D_00652048");

extern "C" void func_00378A1C(u8 *a0, void *a1) {
    *(void **)(a0 + 8) = func_0034AA94__00378A1C(a1, 7);
    *(void **)(a0 + 0xC) = func_0034A930__00378A1C(a1, D_006553A8__00378A1C);
    *(void **)(a0 + 0x10) = func_0034A930__00378A1C(a1, D_006553C0__00378A1C);
    *(void **)(a0 + 0x14) = func_0034A930__00378A1C(a1, D_006553D8__00378A1C);
    *(void **)(a0 + 0x18) = func_0034A9DC__00378A1C(a1, D_006553F0__00378A1C);
    *(void **)(a0 + 0x1C) = func_0034A9DC__00378A1C(a1, D_00655408__00378A1C);
    *(void **)(a0 + 0x20) = func_0034A9DC__00378A1C(a1, D_00655420__00378A1C);
    *(void **)(a0 + 0x24) = func_0034A9DC__00378A1C(a1, D_00655438__00378A1C);
    *(void **)(a0 + 0x28) = func_0034A9DC__00378A1C(a1, D_00655450__00378A1C);
    *(void **)(a0 + 0x2C) = func_0034A9DC__00378A1C(a1, D_00655468__00378A1C);
    u8 s[0x10];
    func_00457AB0__00378A1C(s, D_00653A10__00378A1C, -1);
    u8 *p1c = *(u8 **)(a0 + 0x1C);
    u8 *vt1 = *(u8 **)(p1c + 0x4C);
    ((void (*)(void *, void *))(*(void **)(vt1 + 0xF4)))(p1c + *(s16 *)(vt1 + 0xF0), s);
    func_00457AB0__00378A1C(s, D_00652048__00378A1C, -1);
    u8 *p28 = *(u8 **)(a0 + 0x28);
    u8 *vt2 = *(u8 **)(p28 + 0x4C);
    ((void (*)(void *, void *))(*(void **)(vt2 + 0xF4)))(p28 + *(s16 *)(vt2 + 0xF0), s);
    func_00378764__00378A1C(a0, 0xFF3CB43Cu, 1.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378A1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 93/93 seeds, cover 0.84 */
/* ghidra */
struct code_00378BA4 {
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
extern "C" float D_00655484__00378BA4 __asm__("D_00655484");
extern "C" float D_00655488__00378BA4 __asm__("D_00655488");
extern "C" int D_005E20C0__00378BA4 __asm__("D_005E20C0");
extern "C" s32 func_003475AC__00378BA4(s32, u32) __asm__("func_003475AC");
extern "C" void func_00379014__00378BA4(int *) __asm__("func_00379014");
extern "C" void func_0037D728__00378BA4(int, s32) __asm__("func_0037D728");
extern "C" s32 func_003C7F50__00378BA4(s32, s32) __asm__("func_003C7F50");

extern "C" u8 D_00651D58__00378BA4 __asm__("D_00651D58");
extern "C" s32 func_00378BA4(s32 param_1,int param_2,int param_3) {
  int iVar1;
  s32 uVar2;
  int *piVar3;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_60 = *(u32 *)(_frame + 0x0);
  
  piVar3 = (int *)param_1;
  piVar3[7] = param_2;
  *(u8 *)(piVar3 + 8) = 0;
  *(u8 *)((int)piVar3 + 0x21) = 0;
  *(u8 *)((int)piVar3 + 0x22) = 0;
  *(u8 *)((int)piVar3 + 0x23) = 0;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[6] = 0;
  uStack_60 = 0xffb4b4b4;
  switch(piVar3[7]) {
  case 0:
    uStack_60 = 0xff3cb43c;
    break;
  case 1:
    uStack_60 = 0xffe6d03f;
    break;
  case 2:
    uStack_60 = 0xffa03030;
    break;
  case 3:
    uStack_60 = 0xffe6d03f;
    break;
  case 4:
    uStack_60 = 0xff468cdc;
    break;
  case 5:
    uStack_60 = 0xffe6d03f;
    break;
  case 6:
    uStack_60 = 0xff8b6eac;
    break;
  case 7:
    uStack_60 = 0xffbebebe;
    break;
  case 8:
    uStack_60 = 0xffe6d03f;
    break;
  case 9:
    uStack_60 = 0xffbebebe;
    break;
  case 10:
    uStack_60 = 0xffa03030;
    break;
  case 0xb:
    uStack_60 = 0xffe6d03f;
  }
  uVar2 = func_003C7F50__00378BA4(0x10,0x80);
  iVar1 = func_003475AC__00378BA4(uVar2,((s32)&D_00651D58__00378BA4));
  *piVar3 = iVar1;
  if (piVar3[7] == 10) {
    (**(code_00378BA4 **)(*(int *)(iVar1 + 0x4c) + 0x74))
              (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x70),
               *(u32 *)(*(int *)(D_005E20C0__00378BA4 + 0xc) + 0x18));
    iVar1 = *piVar3;
  }
  else {
    (**(code_00378BA4 **)(*(int *)(iVar1 + 0x4c) + 0x74))
              (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x70),
               *(u32 *)(*(int *)(D_005E20C0__00378BA4 + 0xc) + 0x1c));
    iVar1 = *piVar3;
  }
  (**(code_00378BA4 **)(*(int *)(iVar1 + 0x4c) + 0xf4))
            (iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0xf0),uStack_60);
  iVar1 = *(int *)(*piVar3 + 0x4c);
  (**(code_00378BA4 **)(iVar1 + 0x9c))(*piVar3 + (int)*(short *)(iVar1 + 0x98),1);
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  if ((*(float *)(param_3 + 4) < D_00655484__00378BA4) || (D_00655488__00378BA4 < *(float *)(param_3 + 4))) {
    func_00379014__00378BA4(param_1);
  }
  func_0037D728__00378BA4(*(u32 *)(D_005E20C0__00378BA4 + 0xc),param_1);
  *(u8 *)((int)piVar3 + 0x23) = 0;
  *(u8 *)((int)piVar3 + 0x22) = 1;
  *(u8 *)(piVar3 + 8) = 1;
  *(u8 *)((int)piVar3 + 0x21) = 1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00378BA4);
#endif

/* m2c --context */
extern "C" void func_0037D8F4__00378F88(void *, s32) __asm__("func_0037D8F4");
extern "C" void func_003C7EF0__00378F88(s32) __asm__("func_003C7EF0");
extern "C" void *D_005E20C0__00378F88 __asm__("D_005E20C0");

struct func_00378F88_V1B { char pad[76]; };
struct func_00378F88_V1 : func_00378F88_V1B { virtual ~func_00378F88_V1(); };
extern "C" void func_00378F88(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_6;

    func_0037D8F4__00378F88(M2C_FIELD(D_005E20C0__00378F88, void **, 0xC), (s32) arg0);
    temp_6 = M2C_FIELD(arg0, void **, 0);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_00378F88_V1 *)temp_6;
    }
    func_003C7EF0__00378F88(M2C_FIELD(arg0, s32 *, 4));
    func_003C7EF0__00378F88(M2C_FIELD(arg0, s32 *, 8));
    func_003C7EF0__00378F88(M2C_FIELD(arg0, s32 *, 0xC));
    if (arg1 & 1) {
        func_003C7EF0__00378F88((s32) arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00379014 {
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
extern "C" s32 func_003C7EA0__00379014(s32) __asm__("func_003C7EA0");
extern "C" void func_005136D4__00379014(void *) __asm__("func_005136D4");
extern "C" void func_00513794__00379014(void *, s32) __asm__("func_00513794");

extern "C" void func_00379014(int *param_1) {
  int iVar1;
  u32 uVar2;
  s32 uVar3;
  
  if (param_1[1] == 0) {
    iVar1 = *(int *)(*param_1 + 0x4c);
    uVar2 = (**(code__00379014 **)(iVar1 + 0x184))(*param_1 + (int)*(short *)(iVar1 + 0x180));
    uVar3 = func_003C7EA0__00379014(100);
    param_1[1] = (int)uVar3;
    func_005136D4__00379014(uVar3);
    func_00513794__00379014(param_1[1],
                  (int)((uVar2 >> 0x10 & 0xff) + 1) >> 1 |
                  ((int)((uVar2 >> 8 & 0xff) + 1) >> 1) << 8 |
                  ((int)((uVar2 & 0xff) + 1) >> 1) << 0x10 |
                  ((int)((uVar2 >> 0x18) + 1) >> 1) << 0x18);
    uVar3 = func_003C7EA0__00379014(100);
    param_1[2] = (int)uVar3;
    func_005136D4__00379014(uVar3);
    func_00513794__00379014(param_1[2],0x80000000);
    uVar3 = func_003C7EA0__00379014(100);
    param_1[3] = (int)uVar3;
    func_005136D4__00379014(uVar3);
    func_00513794__00379014(param_1[3],0x80000000);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_00379014);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
extern "C" f32 func_0037DABC__003791E0(void *, M2C_UNK *, f32) __asm__("func_0037DABC");
extern "C" M2C_UNK func_005137FC__003791E0(s32, f32, f32, f32, f32) __asm__("func_005137FC");
extern "C" M2C_UNK func_0051C0A4__003791E0(f32 *, f32 *) __asm__("func_0051C0A4");
extern "C" M2C_UNK D_005E20A8__003791E0 __asm__("D_005E20A8");

extern "C" void func_003791E0(void *arg0, void *arg1, void *arg2, f32 fparg0, f32 fparg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    M2C_UNK (*temp_6)(void *, M2C_UNK, f32);
    M2C_UNK (*temp_6_2)(void *, f32 *);
    M2C_UNK (*temp_6_3)(void *, f32 *);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f23;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f22;
    f32 var_f6;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;

    if (M2C_FIELD(arg0, s8 *, 0x20) == 0) {
        goto block_23;
    }
    M2C_FIELD(arg0, s8 *, 0x21) = 1;
    if (M2C_FIELD(arg0, s8 *, 0x23) != 0) {
        goto block_9;
    }
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(&D_005E20A8__003791E0, void **, 0x18), void **, 0xC), f32 *, 0xC0) < M2C_FIELD(arg0, f32 *, 0x14))) {
        goto block_4;
    }
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    return;
block_4:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_2 = arg0 + 0x10;
    temp_f6 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 0);
    temp_f2 = temp_f6 - M2C_FIELD(arg0, f32 *, 0x18);
    temp_f3 = temp_f5 - temp_f0;
    spv0.x = temp_f0;
    spv0.y = M2C_FIELD(temp_2, f32 *, 4);
    temp_f12 = sqrtf((temp_f3 * temp_f3) + (temp_f2 * temp_f2));
    spv0.z = M2C_FIELD(temp_2, f32 *, 8);
    if (!(fparg0 <= temp_f12)) {
        goto block_11;
    }
    if (M2C_FIELD(arg0, s8 *, 0x22) == 0) {
        goto block_8;
    }
    goto block_10;
block_8:
block_9:
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    return;
block_10:
    spv0.x = temp_f5 - ((temp_f3 * fparg0) / temp_f12);
    spv0.z = temp_f6 - ((temp_f2 * fparg0) / temp_f12);
block_11:
    temp_4 = M2C_FIELD(M2C_FIELD(&D_005E20A8__003791E0, void **, 0x18), void **, 0xC);
    temp_f20 = M2C_FIELD(temp_4, f32 *, 0xD0);
    temp_f0_2 = func_0037DABC__003791E0(temp_4, &D_005E20A8__003791E0, temp_f12);
    var_f6 = (M2C_FIELD(arg1, f32 *, 0xC) * spv0.x) + (M2C_FIELD(arg1, f32 *, 0x1C) * temp_f0_2) + (M2C_FIELD(arg1, f32 *, 0x2C) * spv0.z) + M2C_FIELD(arg1, f32 *, 0x3C);
    spv0.y = temp_f0_2;
    if (var_f6 == 0.0f) {
        goto block_13;
    }
    var_f6 = 1.0f / var_f6;
block_13:
    temp_f2_2 = ((M2C_FIELD(arg1, f32 *, 0) * spv0.x) + (M2C_FIELD(arg1, f32 *, 0x10) * temp_f0_2) + (M2C_FIELD(arg1, f32 *, 0x20) * spv0.z) + M2C_FIELD(arg1, f32 *, 0x30)) * var_f6;
    temp_f1 = ((M2C_FIELD(arg1, f32 *, 4) * spv0.x) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f0_2) + (M2C_FIELD(arg1, f32 *, 0x24) * spv0.z) + M2C_FIELD(arg1, f32 *, 0x34)) * var_f6;
    temp_f0_3 = ((M2C_FIELD(arg1, f32 *, 8) * spv0.x) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f0_2) + (M2C_FIELD(arg1, f32 *, 0x28) * spv0.z) + M2C_FIELD(arg1, f32 *, 0x38)) * var_f6;
    spv20.x = temp_f2_2;
    spv20.y = temp_f1;
    spv20.z = temp_f0_3;
    spv10.x = temp_f2_2;
    spv10.y = temp_f1;
    spv10.z = temp_f0_3;
    M2C_FIELD(&spv20.x, f32 *, 0xC) = 1.0f;
    func_0051C0A4__003791E0(&spv20.x, &spv20.x);
    spv10.x = spv20.x;
    spv10.y = spv20.y;
    spv10.z = spv20.z;
    spv30.x = spv20.x;
    spv30.y = spv20.y;
    spv30.z = spv20.z;
    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, f32), 0xBC);
    temp_6(temp_3 + M2C_FIELD(temp_2_2, s16 *, 0xB8), 1, temp_f20);
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        goto block_22;
    }
    var_f22 = (M2C_FIELD(arg0, f32 *, 0x14) - spv0.y) * (fparg1 * 0.609f) * temp_f20;
    if (!(var_f22 > -0.1f)) {
        goto block_17;
    }
    if (!(var_f22 < 0.1f)) {
        goto block_17;
    }
    var_f22 = 1.0f;
block_17:
    temp_3_2 = M2C_FIELD(arg0, void **, 0);
    spv30.x = spv10.x;
    spv30.y = spv10.y - var_f22;
    temp_f23 = temp_f20 * 1.25f;
    temp_2_3 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, f32 *), 0x134);
    temp_6_2(temp_3_2 + M2C_FIELD(temp_2_3, s16 *, 0x130), &spv30.x);
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0xA) {
        goto block_21;
    }
    var_f22 -= 3.0f;
    if (!(var_f22 < 0.1f)) {
        goto block_20;
    }
    var_f22 = 1.0f;
block_20:
block_21:
    temp_f21 = temp_f23 * 0.5f;
    func_005137FC__003791E0(M2C_FIELD(arg0, s32 *, 4), spv10.x - temp_f21, spv10.y - var_f22, spv10.x + temp_f21, spv10.y);
    temp_f20_2 = temp_f23 * 1.5f;
    func_005137FC__003791E0(M2C_FIELD(arg0, s32 *, 8), spv10.x + temp_f21, spv10.y - var_f22, spv10.x + temp_f20_2, spv10.y);
    func_005137FC__003791E0(M2C_FIELD(arg0, s32 *, 0xC), spv10.x - temp_f21, spv10.y - var_f22, spv10.x - temp_f20_2, spv10.y);
    return;
block_22:
    spv30.x = spv10.x;
    spv30.y = spv10.y;
    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    temp_2_4 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_6_3 = M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, f32 *), 0x134);
    temp_6_3(temp_3_3 + M2C_FIELD(temp_2_4, s16 *, 0x130), &spv30.x);
block_23:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003791E0);
#endif

extern "C" M2C_UNK func_00513464__003795F0(s32) __asm__("func_00513464");
extern "C" void func_003795F0(void *arg0)
{
  s32 temp_4;
  void (*temp_5)(void *);
  s32 temp_4_2;
  s32 temp_4_3;
  void *temp_2;
  void *temp_3;
  if ((0 != (*((s8 *) (((s8 *) arg0) + 0x20)))) && ((*((s8 *) (0x21 + ((s8 *) arg0)))) != 0))
  {
    temp_3 = *((void **) (((s8 *) arg0) + 0));
    temp_2 = *((void **) (0x4C + ((s8 *) temp_3)));
    (*((void (**)(void *)) (((s8 *) temp_2) + 0x94)))(temp_3 + (*((s16 *) (((s8 *) temp_2) + 0x90))));
    temp_4 = *((s32 *) (((s8 *) arg0) + 4));
    if (temp_4 != 0)
    {
      func_00513464__003795F0(temp_4);
    }
    temp_4_2 = *((s32 *) (8 + ((s8 *) arg0)));
    if (temp_4_2 != 0)
    {
      func_00513464__003795F0(temp_4_2);
    }
    temp_4_3 = *((s32 *) (((s8 *) arg0) + 0xC));
    if (temp_4_3 != 0)
    {
      func_00513464__003795F0(temp_4_3);
    }
  }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0037967C {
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
extern "C" float D_006554E0__0037967C __asm__("D_006554E0");
extern "C" void func_00513820__0037967C(void *, f32) __asm__("func_00513820");

extern "C" void func_0037967C(int *param_1,int param_2) {
  int iVar1;
  float fVar2;
  
  if ((void *)param_1[1] != (void *)0x0) {
    func_00513820__0037967C((void *)param_1[1],(float)param_2 - D_006554E0__0037967C);
  }
  fVar2 = (float)param_2;
  if ((void *)param_1[2] != (void *)0x0) {
    func_00513820__0037967C((void *)param_1[2],fVar2 + D_006554E0__0037967C);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    func_00513820__0037967C((void *)param_1[3],fVar2 + D_006554E0__0037967C);
  }
  iVar1 = *(int *)(*param_1 + 0x4c);
  (**(code__0037967C **)(iVar1 + 0x114))(fVar2,*param_1 + (int)*(short *)(iVar1 + 0x110));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_0037967C);
#endif

/* m2c --context */
extern "C" void func_00379014__00379730(void *) __asm__("func_00379014");
extern "C" void func_0037967C__00379730(void *, s32) __asm__("func_0037967C");
struct func_00379730_V1B { char pad[76]; };
struct func_00379730_V1 : func_00379730_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual f32 f(); };
extern "C" void func_00379730(void *arg0, void *arg1) {
    f32 (*temp_5)(void *, M2C_UNK);
    f32 temp_f1;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = arg0 + 0x10;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    if ((M2C_FIELD(arg0, s32 *, 4) == 0) && ((temp_f1 = M2C_FIELD(arg0, f32 *, 0x14), (temp_f1 < -1.0f)) || (temp_f1 > 1.0f))) {
        func_00379014__00379730(arg0);
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        temp_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, f32 (**)(void *, M2C_UNK), 0x14C);
        func_0037967C__00379730(arg0, (s32) ((func_00379730_V1 *)temp_3_2)->f());
    }
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");

extern "C" void func_003797E0(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00376380", D_006554F0);

INCLUDE_RODATA("asm/nonmatchings/cod/00376380", D_00655500);

#ifdef NON_MATCHING
/* equivalent: eq 126/126 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00493F0C__003797E8(void *) __asm__("func_00493F0C");
extern "C" s32 * func_0050869C__003797E8(s32, s32, s32, s32) __asm__("func_0050869C");
extern "C" void * func_0051473C__003797E8(s32) __asm__("func_0051473C");
extern "C" s32 func_0058B900__003797E8(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__003797E8(s8) __asm__("func_0058B948");
extern "C" M2C_UNK func_0058C688__003797E8(f32 *, s8 *, M2C_UNK) __asm__("func_0058C688");
extern "C" M2C_UNK func_0058F980__003797E8(f32 *) __asm__("func_0058F980");
extern "C" s32 *D_005E20F0__003797E8 __asm__("D_005E20F0");
extern "C" s8 D_006554F0__003797E8 __asm__("D_006554F0");
extern "C" s8 D_00655500__003797E8 __asm__("D_00655500");
extern "C" M2C_UNK D_00656CD8__003797E8 __asm__("D_00656CD8");

extern "C" s32 *func_003797E8(void *arg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    u32 &sp10 = *(u32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    s64 &sp28 = *(s64 *)(_sm2f + 0x28);
    s32 *temp_2_3;
    s32 var_3;
    s32 var_3_2;
    s64 *var_2;
    s64 *var_2_3;
    s8 *var_17;
    s8 *var_17_2;
    s8 var_2_2;
    s8 var_2_5;
    u32 temp_2;
    u32 var_2_4;
    void *temp_2_2;

    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656CD8__003797E8;
    M2C_FIELD(arg0, s8 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_00493F0C__003797E8(arg0 + 0x2C);
    func_00493F0C__003797E8(arg0 + 0x5C);
    func_00493F0C__003797E8(arg0 + 0x8C);
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    var_3 = 3;
    var_2 = &sp28;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 1;
    } while (var_3 >= 0);
    sp10 = 0;
    var_17 = &D_006554F0__003797E8;
    if (D_006554F0__003797E8 != 0) {
        do {
            if (func_0058B900__003797E8(*var_17) == 0) {
                var_2_2 = *var_17;
            } else {
                var_2_2 = func_0058B948__003797E8(*var_17);
            }
            sp10 = ((sp10 >> 0x1B) | (sp10 << 5)) ^ var_2_2;
            var_17 += 1;
        } while (*var_17 != 0);
    }
    func_0058C688__003797E8(&sp14, &D_006554F0__003797E8, 0x1B);
    func_0058F980__003797E8(&sp14);
    M2C_FIELD(arg0, void **, 0x20) = func_0051473C__003797E8((s32) &sp10);
    var_3_2 = 3;
    var_2_3 = &sp28;
    do {
        *var_2_3 = 0;
        var_3_2 -= 1;
        var_2_3 -= 1;
    } while (var_3_2 >= 0);
    sp10 = 0;
    var_17_2 = &D_00655500__003797E8;
    if (D_00655500__003797E8 != 0) {
        var_2_4 = sp10;
        do {
            if (func_0058B900__003797E8(*var_17_2) == 0) {
                var_2_5 = *var_17_2;
            } else {
                var_2_5 = func_0058B948__003797E8(*var_17_2);
            }
            temp_2 = ((var_2_4 >> 0x1B) | (var_2_4 << 5)) ^ var_2_5;
            sp10 = temp_2;
            var_17_2 += 1;
            var_2_4 = temp_2;
        } while (*var_17_2 != 0);
    }
    func_0058C688__003797E8(&sp14, &D_00655500__003797E8, 0x1B);
    func_0058F980__003797E8(&sp14);
    temp_2_2 = func_0051473C__003797E8((s32) &sp10);
    M2C_FIELD(arg0, void **, 0x28) = temp_2_2;
    temp_2_3 = func_0050869C__003797E8(0x1101, (s32) M2C_FIELD(temp_2_2, u16 *, 0x5E), (s32) M2C_FIELD(temp_2_2, u16 *, 0x60), 0);
    M2C_FIELD(arg0, s32 **, 0x24) = temp_2_3;
    sp10 = 0x43FA8000;
    D_005E20F0__003797E8 = temp_2_3;
    M2C_FIELD(arg0, void **, 0x48) = (void *) M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(&sp10, f32 *, 4) = 351.0f;
    M2C_FIELD(arg0, s32 **, 0x78) = temp_2_3;
    M2C_FIELD(arg0, s32 *, 0xAC) = 2;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0xC2;
    M2C_FIELD(arg0, void **, 0xA8) = (void *) M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(arg0, f32 *, 0xBC) = 0.01f;
    M2C_FIELD(arg0, s32 *, 0x4C) = 2;
    M2C_FIELD(arg0, s32 *, 0x50) = 0xC2;
    M2C_FIELD(arg0, s32 *, 0x7C) = 2;
    M2C_FIELD(arg0, s32 *, 0x80) = 0xC2;
    M2C_FIELD(arg0, f32 *, 0xD0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xC0) = 3.4028235e38f;
    M2C_FIELD(arg0, u32 *, 0xE4) = sp10;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD((arg0 + 0xE4), f32 *, 4) = sp14;
    M2C_FIELD(arg0, s8 *, 0xEC) = 1;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00376380", func_003797E8);
#endif

/* m2c --context */
extern "C" void sm2v_free__00379A90(void *) __asm__("func_003C7EF0");
extern "C" void sm2v_pool__00379A90(void *, s32) __asm__("func_001395AC");
struct Alloc_00379A90 {
    static void deallocate(void *p, u32 n) {
        if (n > 128) sm2v_free__00379A90(p);
        else sm2v_pool__00379A90(p, n);
    }
};
struct Vec_00379A90 {
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_00379A90() { if (start) Alloc_00379A90::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }
};
extern "C" void func_001395AC__00379A90(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00379A90(s32) __asm__("func_003C7EF0");
extern "C" void func_00493F70__00379A90(void *, s32) __asm__("func_00493F70");
extern "C" void func_005084D8__00379A90(void *) __asm__("func_005084D8");
extern "C" M2C_UNK D_00656CD8__00379A90 __asm__("D_00656CD8");
extern "C" M2C_UNK D_00657100__00379A90 __asm__("D_00657100");

extern "C" void func_00379A90(void *arg0, s32 arg1) {
    s32 temp_4;
    u32 temp_5;

    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656CD8__00379A90;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    func_005084D8__00379A90(M2C_FIELD(arg0, void **, 0x24));
    func_00493F70__00379A90(arg0 + 0x8C, 2);
    func_00493F70__00379A90(arg0 + 0x5C, 2);
    func_00493F70__00379A90(arg0 + 0x2C, 2);
    ((Vec_00379A90 *)((char *)arg0 + 8))->~Vec_00379A90();
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00657100__00379A90;
    if (arg1 & 1) {
        func_003C7EF0__00379A90((s32) arg0);
    }
}
