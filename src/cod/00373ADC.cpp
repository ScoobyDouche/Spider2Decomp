#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BE34__00373ADC(void *, s32, s32) __asm__("func_0034BE34");
extern "C" s32 func_00457AB0__00373ADC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00652060__00373ADC __asm__("D_00652060");
extern "C" f32 D_006550C0__00373ADC __asm__("D_006550C0");

extern "C" void func_00373ADC(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    void *temp_2;
    void *temp_2_2;
    void *temp_6;
    void *temp_6_2;

    func_00457AB0__00373ADC((s32) sp, (s32) &D_00652060__00373ADC, -1);
    temp_6 = M2C_FIELD(arg0, void **, 0x84);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, void *, s32), 0xF4)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0xF0), sp, arg2);
    func_00457AB0__00373ADC((s32) sp, (s32) &D_00652060__00373ADC, -1);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x88);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, void *, void *), 0xF4)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0xF0), sp, temp_6_2);
    M2C_FIELD(arg0, s32 *, 0x134) = arg2;
    M2C_FIELD(arg0, s32 *, 0x138) = arg1;
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) D_006550C0__00373ADC;
    M2C_FIELD(arg0, s8 *, 0x176) = 1;
    func_0034BE34__00373ADC(M2C_FIELD(arg0, void **, 0x64), 0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373ADC", func_00373ADC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00373ADC", D_006550C0);

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BF50__00373BAC(void *) __asm__("func_0034BF50");
extern "C" void func_00373BAC(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    func_0034BF50__00373BAC(M2C_FIELD(arg0, void **, 0x64));
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    temp_2 = M2C_FIELD(arg0, void **, 0x84);
    temp_3 = M2C_FIELD(temp_2, void **, 0x4C);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, f32, f32, f32, f32, f32, f32), 0xFC)((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0xF8), 160.0f, 198.0f - 20.0f, 160.0f, 198.0f, 160.0f, 198.0f);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x88);
    temp_5 = M2C_FIELD(temp_3_2, void **, 0x4C);
    M2C_FIELD(temp_5, M2C_UNK (**)(void *, void *, f32, f32, f32, f32, f32, f32), 0xFC)((void *)temp_3_2 + M2C_FIELD(temp_5, s16 *, 0xF8), temp_5, 160.0f, 198.0f + 20.0f, 160.0f, 198.0f, 160.0f, 198.0f);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x84);
    temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, f32), 0xBC)((void *)temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0xB8), temp_5_2, 1.0f);
    temp_5_3 = M2C_FIELD(arg0, void **, 0x88);
    temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x4C);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, f32), 0xBC)((void *)temp_5_3 + M2C_FIELD(temp_2_3, s16 *, 0xB8), temp_5_3, 1.0f);
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373ADC", func_00373BAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00457DD0__00373CCC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00373CCC(s32, void *) __asm__("func_00457E14");
extern "C" void func_00373CCC(void *arg0, s32 arg1, s32 arg2) {
    func_00457E14__00373CCC((s32) (arg0 + 0x120), (void *) arg1);
    M2C_FIELD(arg0, s32 *, 0x12C) = arg2;
    M2C_FIELD(arg0, s8 *, 0x17A) = 0;
    M2C_FIELD(arg0, s8 *, 0x178) = 1;
    func_00457DD0__00373CCC(arg1, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00373ADC", func_00373CCC);
#endif
