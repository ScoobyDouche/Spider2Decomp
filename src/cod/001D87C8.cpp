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

#ifdef NON_MATCHING
/* equivalent: eq 83/83 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00104D80__001D9550(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__001D9550(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_0012AAD0__001D9550(void *, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" void func_0012B4E4__001D9550(void *, s32) __asm__("func_0012B4E4");
extern "C" void func_001D78F0__001D9550(void *, void *) __asm__("func_001D78F0");
extern "C" void func_003B2608__001D9550(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__001D9550() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_006320B8__001D9550 __asm__("D_006320B8");

extern "C" void func_001D9550(void *arg0, s32 arg1) {
    M2C_UNK sp10[8];
    M2C_UNK (*temp_5_2)(void *);
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_16;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_5_3;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5;

    func_001D78F0__001D9550(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) | 0x40000);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_5, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5, s16 *, 0x60), temp_5);
    temp_3_2 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x94);
    temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x90));
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001D9550(M2C_FIELD(temp_3_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), 1);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_4, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60));
    func_003B2608__001D9550(sp10, (s32) &D_006320B8__001D9550, 1);
    func_00106CC4__001D9550(temp_16, (s32) sp10, 9, 0x801, 0, 0, 0, 0, 1);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_3;
    temp_6 = M2C_FIELD(temp_3_6, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x470), 7);
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_3 = M2C_FIELD(M2C_FIELD(temp_3_7, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60)), void ***, 4);
    temp_3_8 = *temp_5_3;
    if (M2C_FIELD(temp_3_8, s32 (**)(void *, void **), 0x1C)((void *)temp_5_3 + M2C_FIELD(temp_3_8, s16 *, 0x18), temp_5_3) != 0) {
        temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
        func_0012B4E4__001D9550(M2C_FIELD(M2C_FIELD(temp_3_9, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60)), void **, 0x38), 1);
        temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
        func_0012AAD0__001D9550(M2C_FIELD(M2C_FIELD(temp_3_10, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_10, s16 *, 0x60)), void **, 0x38), 0x17, 1000.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    }
    if (M2C_FIELD(arg0, s8 *, 0xED) == 0) {
        M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    } else if (!(((f32) func_0058E6C8__001D9550() * 4.656613e-10f) < M2C_FIELD(arg0, f32 *, 0xD0))) {
        M2C_FIELD(arg0, s8 *, 0xEB) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0xEB) = 1;
    }
    M2C_FIELD(arg0, s8 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0xE9) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D87C8", func_001D9550);
#endif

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

extern "C" s32 func_001D7C90__001D986C(void *, s64 *, s32, f32) __asm__("func_001D7C90");
extern "C" M2C_UNK func_003B2608__001D986C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006320D0__001D986C __asm__("D_006320D0");
extern "C" M2C_UNK D_006320E0__001D986C __asm__("D_006320E0");
extern "C" M2C_UNK D_006320F0__001D986C __asm__("D_006320F0");

extern "C" s32 func_001D986C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;

    func_003B2608__001D986C(sp, &D_006320D0__001D986C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0xBC) = fparg0;
    goto block_23;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001D986C(sp, &D_006320E0__001D986C, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_15;
    }
    M2C_FIELD(arg0, f32 *, 0xC0) = fparg0;
    goto block_23;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001D986C(sp, &D_006320F0__001D986C, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_16:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_14;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_16;
    }
    var_2_3 = 1;
block_19:
    if (var_2_3 == 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = fparg0;
    goto block_23;
block_21:
    return func_001D7C90__001D986C(arg0, arg1, arg2, fparg0);
block_23:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D87C8", D_006320F0);
