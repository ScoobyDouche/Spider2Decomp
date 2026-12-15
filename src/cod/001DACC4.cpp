#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00106CC4__001DACC4(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C8910__001DACC4(void *, s32) __asm__("func_001C8910");
extern "C" void func_003B2608__001DACC4(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630F30__001DACC4 __asm__("D_00630F30");
extern "C" M2C_UNK D_00631C50__001DACC4 __asm__("D_00631C50");

extern "C" void func_001DACC4(void *arg0, s32 arg1) {
    M2C_UNK sp10[8];
    M2C_UNK (*temp_5_3)(void *);
    void **temp_2_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_5;
    void *temp_5_2;

    func_001C8910__001DACC4(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x4000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    M2C_FIELD(temp_2_3, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x18) & ~0x1000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_4 = M2C_FIELD(temp_5_2, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_2, s16 *, 0x60), temp_5_2);
    M2C_FIELD(temp_2_4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0x18) & 0xFFFEFFFF);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_5 = M2C_FIELD(temp_3_3, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    M2C_FIELD(temp_2_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_5, s32 *, 0x1C) & ~0x100);
    M2C_FIELD(arg0, s8 *, 0x64) = 1;
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x65) = 0;
    M2C_FIELD(arg0, s8 *, 0x66) = 0;
    temp_16 = M2C_FIELD(temp_3_4, void *(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60), (void *)1);
    func_003B2608__001DACC4(sp10, (s32) &D_00630F30__001DACC4, 1);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    if (func_00106CC4__001DACC4(temp_16, (s32) sp10, 9, 0x801, 0, 0, 0, 0, 1) == 0) {
        temp_16_2 = M2C_FIELD(temp_3_5, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
        func_003B2608__001DACC4(sp10, (s32) &D_00631C50__001DACC4, 1);
        func_00106CC4__001DACC4(temp_16_2, (s32) sp10, 9, 0x805, 0, 0, 0, 0, 1);
    }
    temp_2_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60));
    temp_3_6 = *temp_2_6;
    temp_5_3 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *), 0x94);
    temp_5_3((void *)temp_2_6 + M2C_FIELD(temp_3_6, s16 *, 0x90));
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_7 = M2C_FIELD(temp_3_7, void *(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
    M2C_FIELD(temp_2_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_7, s32 *, 0x1C) | 0x01000000);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DACC4", func_001DACC4);
#endif

/* m2c --context */
extern "C" void func_001C895C__001DAEC0(void *, s32) __asm__("func_001C895C");
extern "C" void func_001DAEC0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_5)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 9);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x64) = 0;
    M2C_FIELD(arg0, s8 *, 0x65) = 0;
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *), 0x8C);
    temp_5((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x88));
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
    M2C_FIELD(temp_2_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x1C) & 0xFEFFFFFF);
    func_001C895C__001DAEC0(arg0, arg1);
}

extern "C" void func_001DAF7C(void) {
}
