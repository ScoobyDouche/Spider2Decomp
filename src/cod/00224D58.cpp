#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00224D58);

/* m2c --context */
extern "C" void func_001D78F0__00224F74(void *, void *) __asm__("func_001D78F0");
extern "C" void func_003E2E54__00224F74(void *) __asm__("func_003E2E54");
extern "C" void func_00224F74(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_001D78F0__00224F74(arg0, (void *) arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x400), 0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    func_003E2E54__00224F74(M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)));
}

/* m2c --context */
extern "C" void func_00104D80__00224FE0(void *, s32) __asm__("func_00104D80");
extern "C" void func_001D7B8C__00224FE0(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_00224FE0(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_001D7B8C__00224FE0(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__00224FE0(M2C_FIELD(temp_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 0);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    temp_3_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x404);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x400), 1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_001D6E20__00225050(void *, f32) __asm__("func_001D6E20");
extern "C" M2C_UNK func_002250F4__00225050(void *, f32) __asm__("func_002250F4");

extern "C" void func_00225050(void *arg0, f32 fparg0) {
    f32 temp_f0;
    s32 temp_16;
    s32 temp_3_2;
    void *temp_3;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC4) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xB8);
    temp_3_2 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0xB8) = temp_3_2;
    if (temp_3_2 != temp_16) {
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        M2C_FIELD(arg0, s32 *, 0xC0) = 4;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        func_002250F4__00225050(arg0, fparg0);
    }
    func_001D6E20__00225050(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00225050);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_002250F4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__00225944(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00225B5C__00225944(void *, void *) __asm__("func_00225B5C");
extern "C" void func_00225D54__00225944(void *, void *) __asm__("func_00225D54");
extern "C" void func_00226024__00225944(void *, void *) __asm__("func_00226024");
extern "C" void func_00226158__00225944(void *, void *) __asm__("func_00226158");
extern "C" void func_002266D4__00225944(void *, s32) __asm__("func_002266D4");
extern "C" void func_00225944(void *arg0, void *arg1) {
    s64 sp[2];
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
    void *temp_3_9;

    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    temp_16 = M2C_FIELD(arg1, void **, 0x14);
    if (temp_16 != NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    goto block_28;
block_2:
    temp_3_2 = M2C_FIELD(temp_16, void **, 4);
    if (M2C_FIELD(arg0, s32 *, 0xD0) == 0) {
        goto block_6;
    }
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_2, s16 *, 0x18)) == 1) {
        goto block_9;
    }
block_6:
    if (M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(M2C_FIELD(temp_16, void **, 4), s16 *, 0x18)) == 2) {
        goto block_9;
    }
    temp_3_3 = M2C_FIELD(temp_16, void **, 4);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_3, s16 *, 0x18)) == 4) {
        goto block_9;
    }
    temp_3_4 = M2C_FIELD(temp_16, void **, 4);
    if (M2C_FIELD(temp_3_4, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_4, s16 *, 0x18)) != 0) {
        goto block_10;
    }
block_9:
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *, void *, s32), 0x24)(sp, arg0 + M2C_FIELD(temp_2, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0xD0));
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
block_10:
    temp_3_5 = M2C_FIELD(temp_16, void **, 4);
    if (M2C_FIELD(temp_3_5, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_5, s16 *, 0x18)) == 1) {
        goto block_12;
    }
    temp_3_6 = M2C_FIELD(temp_16, void **, 4);
    goto block_14;
block_12:
    func_00225B5C__00225944(arg0, arg1);
    goto block_29;
block_14:
    if (M2C_FIELD(temp_3_6, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_6, s16 *, 0x18)) == 2) {
        goto block_16;
    }
    temp_3_7 = M2C_FIELD(temp_16, void **, 4);
    goto block_18;
block_16:
    func_00225D54__00225944(arg0, arg1);
    goto block_29;
block_18:
    if (M2C_FIELD(temp_3_7, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_7, s16 *, 0x18)) == 4) {
        goto block_20;
    }
    temp_3_8 = M2C_FIELD(temp_16, void **, 4);
    goto block_22;
block_20:
    func_00226024__00225944(arg0, arg1);
    goto block_29;
block_22:
    if (M2C_FIELD(temp_3_8, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_8, s16 *, 0x18)) == 0) {
        goto block_24;
    }
    temp_3_9 = M2C_FIELD(temp_16, void **, 4);
    goto block_26;
block_24:
    func_00226158__00225944(arg0, arg1);
    goto block_29;
block_26:
    if (M2C_FIELD(temp_3_9, s32 (**)(void *), 0x1C)(temp_16 + M2C_FIELD(temp_3_9, s16 *, 0x18)) != 3) {
        goto block_30;
    }
    func_002266D4__00225944(arg0, (s32) arg1);
    goto block_29;
block_28:
    func_001037B4__00225944(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), arg1, M2C_FIELD(arg0, s32 *, 0xD8), 1, 0, 2.5f);
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 5;
block_29:
block_30:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00224D58", func_00225944);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00224D58", D_00639F10);
