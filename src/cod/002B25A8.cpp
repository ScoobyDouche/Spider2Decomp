#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.92; ARM 24/24 states, cover 0.93 */
extern "C" void func_001C895C__002B25A8(void *, s32) __asm__("func_001C895C");
extern "C" void func_002B35A8__002B25A8(void *, M2C_UNK) __asm__("func_002B35A8");
extern "C" void func_002F8A14__002B25A8(s32, void **, s32, M2C_UNK, s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK *) __asm__("func_002F8A14");
extern "C" void func_00301E0C__002B25A8(s32, M2C_UNK, M2C_UNK) __asm__("func_00301E0C");
extern "C" void func_0030AD58__002B25A8(void **) __asm__("func_0030AD58");
extern "C" void func_0030C0D0__002B25A8(void **, M2C_UNK) __asm__("func_0030C0D0");
extern "C" void func_003108F0__002B25A8(void **) __asm__("func_003108F0");
extern "C" void func_003B2608__002B25A8(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" void **func_0040FE40__002B25A8(void *) __asm__("func_0040FE40");
extern "C" void func_00457DD0__002B25A8(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" void func_004583F4__002B25A8(M2C_UNK *, void *, M2C_UNK *) __asm__("func_004583F4");
extern "C" s32 func_00466C58__002B25A8(M2C_UNK *, s32, M2C_UNK) __asm__("func_00466C58");
extern "C" s32 func_00466C90__002B25A8(s32, void *, s32, s32) __asm__("func_00466C90");
extern "C" void func_00466D4C__002B25A8(void **) __asm__("func_00466D4C");
extern "C" void func_00466ED0__002B25A8(M2C_UNK) __asm__("func_00466ED0");
extern "C" s32 func_0058C4C0__002B25A8(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" void *D_006090E0__002B25A8 __asm__("D_006090E0");
extern "C" M2C_UNK D_00643888__002B25A8 __asm__("D_00643888");
extern "C" M2C_UNK D_006443E0__002B25A8 __asm__("D_006443E0");
extern "C" M2C_UNK D_00683EF0__002B25A8 __asm__("D_00683EF0");
extern "C" M2C_UNK D_00683F10__002B25A8 __asm__("D_00683F10");

extern "C" void func_002B25A8(void *arg0, s32 parg1) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    M2C_UNK &sp10 = *(M2C_UNK *)(_sm2f + 0x10);
    M2C_UNK &sp20 = *(M2C_UNK *)(_sm2f + 0x20);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    f32 temp_f0;
    f32 temp_f1;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *);
    s32 temp_16;
    s32 temp_19;
    s32 var_2;
    s32 var_4;
    void **temp_18;
    void **temp_18_2;
    void **temp_20;
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void *temp_2_2;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *var_16;
    void *var_5;

    func_001C895C__002B25A8(arg0, (s32)parg1);
    M2C_FIELD(arg0, s8 *, 0xE4) = 0;
    M2C_FIELD(arg0, s8 *, 0xE5) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    func_002B35A8__002B25A8(arg0, 0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    if (M2C_FIELD(arg0, s8 *, 0xEB) == 0) {
        var_16 = NULL;
        if (func_0058C4C0__002B25A8(M2C_FIELD(arg0, s32 *, 0xC4), &D_00643888__002B25A8, 0x400) != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            temp_18 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
            func_004583F4__002B25A8(&sp10, arg0 + 0xC4, &D_006443E0__002B25A8);
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            var_4 = -1;
            temp_20 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            if (temp_18 != NULL) {
                temp_2_2 = M2C_FIELD(temp_18, void **, 0xA4);
                var_5 = NULL;
                if (temp_2_2 != NULL) {
                    var_5 = M2C_FIELD(temp_2_2, void **, 0x10);
                }
                var_16 = var_5;
                if (var_16 != NULL) {
                    var_4 = func_00466C58__002B25A8(&sp10, M2C_FIELD(var_16, s32 *, 0x20), 1);
                }
            }
            if (var_4 < 0) {
                var_16 = D_006090E0__002B25A8;
                if (var_16 != NULL) {
                    var_4 = func_00466C58__002B25A8(&sp10, M2C_FIELD(var_16, s32 *, 0x20), 0);
                }
                var_2 = 0;
                if (var_4 >= 0) {
                    goto block_11;
                }
            } else {
block_11:
                var_2 = func_00466C90__002B25A8(var_4, var_16, (s32)0, (s32)0);
            }
            if (var_2 != 0) {
                func_00466D4C__002B25A8(temp_20);
                func_00466ED0__002B25A8(0);
            }
            func_00457DD0__002B25A8(&sp10, 2);
        }
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_3;
    temp_5 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_6, s32 (**)(void *), 0x22C));
    if (temp_5((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x228), temp_5) != 0) {
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
        temp_3_8 = *temp_2_4;
        temp_5_2 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_8, s32 (**)(void *), 0x234));
        func_00301E0C__002B25A8(temp_5_2((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x230), temp_5_2), 2, 0);
    }
    if (M2C_FIELD(arg0, s8 *, 0xEC) != 0) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0xE0);
        if (temp_f1 > 0.0f) {
            temp_f0 = temp_f1 + 0.5f;
            M2C_FIELD(arg0, f32 *, 0xE0) = temp_f0;
            if (temp_f0 < 1.0f) {
                M2C_FIELD(arg0, f32 *, 0xE0) = 1.0f;
            }
            temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
            temp_3_10 = *temp_2_5;
            temp_5_3 = M2C_FIELD(temp_3_10, s32 (**)(void *), 0x224);
            temp_19 = temp_5_3((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x220));
            temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
            temp_18_2 = M2C_FIELD(temp_3_11, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x68));
            temp_3_12 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_6 = M2C_FIELD(temp_3_12, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_12, s16 *, 0x68));
            if (M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000) {
                func_0030AD58__002B25A8(temp_2_6);
            }
            temp_16 = M2C_FIELD(temp_2_6, s32 *, 0x30) + 0x30;
            func_003B2608__002B25A8(&sp20, &D_00643888__002B25A8, 1);
            func_002F8A14__002B25A8(temp_19, temp_18_2, (s32) M2C_FIELD(arg0, f32 *, 0xE0), 1, temp_16, &D_00683EF0__002B25A8, 0, &sp20, &D_00683F10__002B25A8);
            M2C_FIELD(arg0, f32 *, 0xE0) = 0.0f;
        }
    }
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
    M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    temp_2_7 = func_0040FE40__002B25A8(arg0 + 0xAC);
    if (temp_2_7 != NULL) {
        temp_2_8 = *temp_2_7;
        M2C_FIELD(temp_2_8, M2C_UNK (**)(...), 0x7C)((void *)temp_2_7 + M2C_FIELD(temp_2_8, s16 *, 0x78), 0, 0);
        func_0030C0D0__002B25A8(temp_2_7, 0);
        func_003108F0__002B25A8(temp_2_7);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B25A8", func_002B25A8);
#endif

extern "C" void func_002B2914(void) {
}
