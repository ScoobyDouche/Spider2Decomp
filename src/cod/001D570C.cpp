#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-15: the call first, then the field it may change (C++ leaves the order open; ARM's compiler reads first) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0058E6C8__001D570C() __asm__("func_0058E6C8");

extern "C" void func_001D570C(void *arg0) {
    if (M2C_FIELD(arg0, f32 *, 0x80) > 0.0f) {
        s32 n = func_0058E6C8__001D570C();
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) + ((((f32) n * 9.313226e-10f) - 1.0f) * M2C_FIELD(arg0, f32 *, 0x84)));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D570C", func_001D570C);
#endif

/* m2c --context */
extern "C" void func_001D5788(void *arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s8 *, 0xAA) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0xAE) != 0) {
            temp_3 = M2C_FIELD(arg0, void **, 0x10);
            temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
            temp_3_2 = *temp_2;
            temp_6 = M2C_FIELD(temp_3_2, void (**)(void *, M2C_UNK), 0x474);
            temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 1);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x19C)((void *)arg0 + M2C_FIELD(temp_2_2, s16 *, 0x198), 1);
    }
}
