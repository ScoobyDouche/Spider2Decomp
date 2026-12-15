#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00352E78__0038D164(s32, f32) __asm__("func_00352E78");
extern "C" M2C_UNK D_006526D0__0038D164 __asm__("D_006526D0");

extern "C" void func_0038D164(void *arg0) {
    void (*temp_6)(void *, s32, void *);
    void (*temp_6_2)(void *, s32, void *);
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_7;
    void *temp_7_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_17 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)((void *)arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    temp_7 = M2C_FIELD(arg0, void **, 0x74);
    temp_2_2 = M2C_FIELD(temp_7, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_2_2, void (**)(void *, s32, void *), 0x9C);
    temp_6((void *)temp_7 + M2C_FIELD(temp_2_2, s16 *, 0x98), M2C_FIELD(arg0, s32 *, 0xC) == M2C_FIELD(arg0, s32 *, 0), temp_7);
    temp_7_2 = M2C_FIELD(arg0, void **, 0x78);
    temp_2_3 = M2C_FIELD(temp_7_2, void **, 0x4C);
    temp_6_2 = M2C_FIELD(temp_2_3, void (**)(void *, s32, void *), 0x9C);
    temp_6_2((void *)temp_7_2 + M2C_FIELD(temp_2_3, s16 *, 0x98), M2C_FIELD(arg0, s32 *, 0xC) != M2C_FIELD(arg0, s32 *, 0), temp_7_2);
    if (temp_17 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__0038D164((s32) &D_006526D0__0038D164, 0.4f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038D164", func_0038D164);
#endif
