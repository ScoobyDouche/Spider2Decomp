#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0018DB80", func_0018DB80);

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0012CC84__0018DE8C(void *, s32) __asm__("func_0012CC84");
extern "C" void func_0018C938__0018DE8C(void *, s32, s32) __asm__("func_0018C938");
extern "C" void func_00191854__0018DE8C(void *, s32) __asm__("func_00191854");
extern "C" M2C_UNK func_0058BAD8__0018DE8C(s32 *, void *, s32) __asm__("func_0058BAD8");
extern "C" void *D_005DF9C8__0018DE8C __asm__("D_005DF9C8");

extern "C" void func_0018DE8C(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    M2C_UNK (*temp_6_3)(void *, M2C_UNK);
    M2C_UNK (*temp_6_4)(void *, M2C_UNK);
    s32 *var_4;
    s32 temp_6;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;
    void *temp_5;

    var_4 = M2C_FIELD(D_005DF9C8__0018DE8C, s32 **, 0);
    if ((s32) (var_4) != (s32) (M2C_FIELD(D_005DF9C8__0018DE8C, s32 *, 4))) {
loop_1:
        if ((s32) (*var_4) == (s32) (arg0)) {
            temp_16 = D_005DF9C8__0018DE8C;
            temp_6 = M2C_FIELD(temp_16, s32 *, 4);
            temp_5 = var_4 + 1;
            if ((s32) (temp_5) != (s32) (temp_6)) {
                if ((s32) (temp_6) != (s32) (temp_5)) {
                    func_0058BAD8__0018DE8C(var_4, temp_5,(s32) (temp_6) - (s32) (temp_5));
                }
            }
            M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) - 4);
            func_0018C938__0018DE8C(arg0, 0x40001, 1);
        } else {
            var_4 += 1;
            if ((s32) (var_4) != (s32) (M2C_FIELD(D_005DF9C8__0018DE8C, s32 *, 4))) {
                goto loop_1;
            }
        }
    }
    temp_4 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_4 != NULL) {
        func_0012CC84__0018DE8C(temp_4, 0);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFFFDFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 9);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2_3;
    temp_6_3 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_3((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x470), 5);
    temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
        temp_3_8 = *temp_2_4;
        temp_6_4 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6_4((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x470), 0);
    }
    func_00191854__0018DE8C(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0018DB80", func_0018DE8C);
#endif

extern "C" void func_0018E034(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/0018DB80", D_0062B768);
