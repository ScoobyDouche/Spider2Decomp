#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187A6C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00105170__00187EDC(void *, s32, f32) __asm__("func_00105170");
extern "C" void func_0018C938__00187EDC(void *, s32, s32) __asm__("func_0018C938");
extern "C" s32 D_005DFA34__00187EDC __asm__("D_005DFA34");

extern "C" void func_00187EDC(void *arg0, void *arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    if (M2C_FIELD(arg1, s32 *, 0x24) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        func_00105170__00187EDC(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), D_005DFA34__00187EDC, 0.1f);
        if (M2C_FIELD(arg1, f32 *, 0x18) <= 100.0f) {
            func_0018C938__00187EDC(arg0, 0x40001, 1);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
            temp_3_3 = *temp_2;
            temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
            temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 9);
        }
    } else {
        func_0018C938__00187EDC(arg0, 0x1001, 1);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187EDC);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_00187FB4);

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001882C0);

extern "C" s32 func_0018A0EC__00188460(void *, s32) __asm__("func_0018A0EC");
extern "C" M2C_UNK func_0018C938__00188460(void *, M2C_UNK, M2C_UNK) __asm__("func_0018C938");

extern "C" void func_00188460(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xCC);
    if ((temp_5 != 0) && (func_0018A0EC__00188460(arg0, temp_5) == 0)) {
        func_0018C938__00188460(arg0, 0x1001, 1);
    }
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006815E8;

extern "C" void func_001884AC(void) {
    func_00457DD0(&D_006815E8, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001884D0);

INCLUDE_ASM("asm/nonmatchings/cod/00187A6C", func_001886C4);
