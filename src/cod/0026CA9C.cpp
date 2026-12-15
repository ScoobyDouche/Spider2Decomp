#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 163/163 seeds, cover 1.00 */
extern "C" void **func_0013E0E4__0026CA9C(void *) __asm__("func_0013E0E4");
extern "C" M2C_UNK func_0026033C__0026CA9C(...) __asm__("func_0026033C");
extern "C" M2C_UNK func_00260378__0026CA9C(void *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32) __asm__("func_00260378");
extern "C" M2C_UNK func_002E0894__0026CA9C(s32) __asm__("func_002E0894");
extern "C" M2C_UNK func_00302924__0026CA9C(M2C_UNK *, s32) __asm__("func_00302924");
extern "C" s32 func_00419D04__0026CA9C(s32 *) __asm__("func_00419D04");
extern "C" M2C_UNK func_00457AB0__0026CA9C(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__0026CA9C(M2C_UNK *, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_006412A0__0026CA9C __asm__("D_006412A0");
extern "C" M2C_UNK D_00641628__0026CA9C __asm__("D_00641628");
extern "C" s64 D_00683488__0026CA9C __asm__("D_00683488");

extern "C" void func_0026CA9C(void *arg0) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    M2C_UNK &sp10 = *(M2C_UNK *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    s32 &sp28 = *(s32 *)(_sm2f + 0x28);
    s32 &sp2C = *(s32 *)(_sm2f + 0x2C);
    M2C_UNK *var_5;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_6)(void *, M2C_UNK);
    s32 (*temp_6_2)(void *, M2C_UNK);
    s32 (*temp_6_3)(void *, M2C_UNK);
    s32 (*temp_6_4)(void *, M2C_UNK);
    s32 var_17;
    s64 *temp_3_5;
    s64 *temp_3_8;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_6;
    s64 *var_6_2;
    u32 var_5_2;
    u32 var_5_3;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_9;

    if (M2C_FIELD(arg0, s8 *, 0x6CC) == 0) {
        goto block_20;
    }
    var_17 = 1;
    func_002E0894__0026CA9C(M2C_FIELD(arg0, s32 *, 0x1CDC));
    M2C_FIELD(arg0, s8 *, 0x1F14) = 0;
    temp_3 = arg0 + 0x18C0;
    M2C_FIELD(arg0, s32 *, 0x18C0) = (s32) M2C_FIELD(temp_3, s32 *, 4);
    M2C_FIELD(temp_3, s32 *, 4) = 3;
    M2C_FIELD(arg0, s8 *, 0x1EEE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEF) = 0;
    func_0026033C__0026CA9C(arg0, 2, 3);
    func_0026033C__0026CA9C(arg0, 3);
    func_0026033C__0026CA9C(arg0, 4);
    func_0026033C__0026CA9C(arg0, 0xA);
    temp_2 = func_0013E0E4__0026CA9C(arg0);
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x234);
    func_00302924__0026CA9C(&sp10, temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5));
    if (sp14 < 0.0f) {
        goto block_3;
    }
    var_17 = 0;
block_3:
    if (var_17 != 0) {
        goto block_6;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1EEE) != 0) {
        goto block_6;
    }
    var_5 = &D_00641628__0026CA9C;
    goto block_7;
block_6:
    var_5 = &D_006412A0__0026CA9C;
block_7:
    func_00457AB0__0026CA9C(&sp10, var_5, -1);
    func_00260378__0026CA9C(arg0, &sp10, (var_17 == 0) ? 0xA : 7, (var_17 == 0) ? 0xA01 : 0xA09, 0, 0, 0, 0, 1);
    func_00457DD0__0026CA9C(&sp10, 2);
    if (var_17 == 0) {
        goto block_13;
    }
    temp_2_2 = func_0013E0E4__0026CA9C(arg0);
    temp_3_3 = *temp_2_2;
    temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x48C);
    sp20 = temp_6((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x488), 7);
    if (func_00419D04__0026CA9C(&sp20) == 0) {
        goto block_18;
    }
    temp_2_3 = func_0013E0E4__0026CA9C(arg0);
    temp_3_4 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x48C);
    sp24 = temp_6_2((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x488), 7);
    temp_3_5 = func_00419D04__0026CA9C(&sp24) + 0x20;
    var_6 = &D_00683488__0026CA9C;
    if (temp_3_5 == &D_00683488__0026CA9C) {
        goto block_17;
    }
    var_4 = temp_3_5;
    var_5_2 = 0;
loop_11:
    var_5_2 += 1;
    *var_4 = *var_6;
    var_6 += 1;
    var_4 += 1;
    if (var_5_2 < 4U) {
        goto loop_11;
    }
    goto block_17;
block_13:
    temp_2_4 = func_0013E0E4__0026CA9C(arg0);
    temp_3_6 = *temp_2_4;
    temp_6_3 = M2C_FIELD(temp_3_6, s32 (**)(void *, M2C_UNK), 0x48C);
    sp28 = temp_6_3((void *)temp_2_4 + M2C_FIELD(temp_3_6, s16 *, 0x488), 0xA);
    if (func_00419D04__0026CA9C(&sp28) == 0) {
        goto block_18;
    }
    temp_2_5 = func_0013E0E4__0026CA9C(arg0);
    temp_3_7 = *temp_2_5;
    temp_6_4 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x48C);
    sp2C = temp_6_4((void *)temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x488), 0xA);
    temp_3_8 = func_00419D04__0026CA9C(&sp2C) + 0x20;
    var_6_2 = &D_00683488__0026CA9C;
    if (temp_3_8 == &D_00683488__0026CA9C) {
        goto block_17;
    }
    var_4_2 = temp_3_8;
    var_5_3 = 0;
loop_16:
    var_5_3 += 1;
    *var_4_2 = *var_6_2;
    var_6_2 += 1;
    var_4_2 += 1;
    if (var_5_3 < 4U) {
        goto loop_16;
    }
block_17:
block_18:
    M2C_FIELD(arg0, s8 *, 0x1EDA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED1) = 1;
    M2C_FIELD(arg0, s8 *, 0x1EED) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EDD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EDE) = 0;
    temp_2_6 = func_0013E0E4__0026CA9C(arg0);
    temp_3_9 = *temp_2_6;
    temp_5_2 = M2C_FIELD(temp_3_9, s32 (**)(void *, M2C_UNK), 0x234);
    func_00302924__0026CA9C(&sp10, temp_5_2((void *)temp_2_6 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_2));
    if (!(sp14 < 0.0f)) {
        goto block_20;
    }
    func_0026033C__0026CA9C(arg0, 0xA);
block_20:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0026CA9C", func_0026CA9C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0026CA9C", D_00641638);

INCLUDE_RODATA("asm/nonmatchings/cod/0026CA9C", D_00641640);

INCLUDE_ASM("asm/nonmatchings/cod/0026CA9C", func_0026CD84);

INCLUDE_RODATA("asm/nonmatchings/cod/0026CA9C", D_00641678);
