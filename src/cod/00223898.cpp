#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.82; ARM 24/24 states, cover 0.75 */
extern "C" s32 func_0030E51C__00223898(s32, M2C_UNK *, void *, M2C_UNK) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__00223898(s32, M2C_UNK) __asm__("func_0030F1FC");
extern "C" void *func_003C7EA0__00223898(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_00457A7C__00223898(void *) __asm__("func_00457A7C");
extern "C" s32 D_00608318__00223898 __asm__("D_00608318");
extern "C" M2C_UNK D_00639700__00223898 __asm__("D_00639700");
extern "C" M2C_UNK D_0063E070__00223898 __asm__("D_0063E070");
extern "C" M2C_UNK func_00221D2C__00223898 __asm__("func_00221D2C");

extern "C" void func_00223898(void *arg0) {
    M2C_UNK32 temp_f0;
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 (*temp_6_3)(void *, M2C_UNK);
    s32 (*temp_6_4)(void *, M2C_UNK);
    s32 temp_2_2;
    s32 temp_2_5;
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_2_2 = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x78), 3);
    M2C_FIELD(arg0, s32 *, 0x298) = temp_2_2;
    if (temp_2_2 == 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        if (D_00608318__00223898 != 0) {
            temp_2_3 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
            temp_3_4 = *temp_2_3;
            temp_6_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x74);
            M2C_FIELD(arg0, s32 *, 0x298) = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x70), 3);
        }
    }
    temp_2_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    temp_3_5 = *temp_2_4;
    temp_6_3 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_2_5 = temp_6_3((void *)temp_2_4 + M2C_FIELD(temp_3_5, s16 *, 0x78), 4);
    M2C_FIELD(arg0, s32 *, 0x29C) = temp_2_5;
    if ((temp_2_5 == 0) && (D_00608318__00223898 != 0)) {
        temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
        temp_3_7 = *temp_2_6;
        temp_6_4 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x74);
        M2C_FIELD(arg0, s32 *, 0x29C) = temp_6_4((void *)temp_2_6 + M2C_FIELD(temp_3_7, s16 *, 0x70), 4);
    }
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    temp_2_7 = func_003C7EA0__00223898(0x18);
    M2C_FIELD(temp_2_7, M2C_UNK **, 4) = &D_0063E070__00223898;
    M2C_FIELD(temp_2_7, M2C_UNK **, 0) = &D_00639700__00223898;
    func_00457A7C__00223898(temp_2_7 + 0xC);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x2C4) = 0;
    temp_f0 = M2C_FIELD(arg0, M2C_UNK32 *, 0x2C4);
    M2C_FIELD(temp_2_7, void **, 8) = arg0;
    M2C_FIELD(arg0, f32 *, 0x2B8) = 3.0f;
    M2C_FIELD(arg0, f32 *, 0x2BC) = 2.0f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x2CC) = temp_f0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xD8) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x2C0) = 0.1f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xDC) = temp_f0;
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, f32 *, 0x2B4) = 0.9f;
    M2C_FIELD(arg0, void **, 0x2AC) = temp_2_7;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, f32 *, 0x2C8) = -1.0f;
    M2C_FIELD(arg0, s8 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = func_0030E51C__00223898(func_0030F1FC__00223898(M2C_FIELD(temp_3_8, s32 (**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68)), 1), &func_00221D2C__00223898, arg0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00223898", func_00223898);
#endif

extern "C" void func_00223A8C(void) {
}
