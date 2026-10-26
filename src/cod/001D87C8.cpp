#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D87C8);

extern "C" void func_001D9520(void *arg0) {
    f32 var_f0;

    if ((M2C_FIELD(arg0, s8 *, 0xE8) != 0) || (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        var_f0 = 4.3f;
    } else {
        var_f0 = 0.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D9550);

/* m2c --context */
extern "C" void func_00104D80__001D9760(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__001D9760(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001D9760(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x470), 7);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & 0xFFFBFFFF);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
    temp_3_7 = *temp_2_4;
    temp_5 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *), 0x8C);
    temp_5((void *)temp_2_4 + M2C_FIELD(temp_3_7, s16 *, 0x88));
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    func_00104D80__001D9760(M2C_FIELD(temp_3_8, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60)), 1);
    func_001D7B8C__001D9760(arg0, arg1);
}

extern "C" void func_001D9864(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D986C);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320F0);
