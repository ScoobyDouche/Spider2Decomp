#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DBBA8);

#ifdef NON_MATCHING
/* equivalent: eq 266/266 seeds, cover 0.99; arm 24/24 states, cover 0.63 */
extern "C" void *func_0040FD8C__001DC240(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00103228__001DC240(void *) __asm__("func_00103228");

extern "C" void func_001DC240(u8 *a0) {
    u8 *ent = (u8 *)func_0040FD8C__001DC240(a0 + 0x70);
    u8 *vt = *(u8 **)(a0 + 0x10);
    void *p = ((void *(*)(void *))(*(void **)(vt + 0x64)))(a0 + *(s16 *)(vt + 0x60));
    if (func_00103228__001DC240(p) != 0) {
        *(u32 *)(a0 + 0x70) = 0;
    } else {
        s32 alive = 0;
        if (ent != 0) {
            u8 *evt = *(u8 **)ent;
            alive = ((s32 (*)(void *))(*(void **)(evt + 0x84)))(ent + *(s16 *)(evt + 0x80));
        }
        if (alive == 0) {
            *(u32 *)(a0 + 0x70) = 0;
            u8 *vt2 = *(u8 **)(a0 + 0x10);
            u8 *p2 = ((u8 *(*)(void *))(*(void **)(vt2 + 0x64)))(a0 + *(s16 *)(vt2 + 0x60));
            u8 *pvt = *(u8 **)p2;
            u8 *res = ((u8 *(*)(void *, s32, s32, f32))(*(void **)(pvt + 0x5EC)))(
                p2 + *(s16 *)(pvt + 0x5E8), *(s32 *)(a0 + 0x74), 9, 9999.0f);
            if (res != 0) {
                u8 *r4 = *(u8 **)(res + 4);
                *(u32 *)(a0 + 0x70) = *(u32 *)(r4 + 0x38);
                ent = *(u8 **)(res + 4);
            }
        }
    }
    if (ent != 0) {
        u8 *evt = *(u8 **)ent;
        if (((s32 (*)(void *))(*(void **)(evt + 0x84)))(ent + *(s16 *)(evt + 0x80)) != 0) {
            *(f32 *)(a0 + 0x4C) = 0.6f;
            return;
        }
    }
    *(u32 *)(a0 + 0x4C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DC240);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00106CC4__001DC350(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C8910__001DC350(void *, s32) __asm__("func_001C8910");
extern "C" void func_003B2608__001DC350(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001DC350(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001DC350(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001DC350() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00631698__001DC350 __asm__("D_00631698");
extern "C" M2C_UNK D_00631EA0__001DC350 __asm__("D_00631EA0");

extern "C" void func_001DC350(void *arg0, s32 arg1) {
    s32 sp10[4];
    M2C_UNK sp20[8];
    void *temp_16;
    void *temp_16_2;
    void *temp_3;
    void *temp_3_2;

    func_001C8910__001DC350(arg0, arg1);
    func_00457AB0__001DC350((s32) sp10, (s32) &D_00631EA0__001DC350, -1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    func_003B2608__001DC350(sp20, sp10[0], 1);
    if (func_00106CC4__001DC350(temp_16, (s32) sp20, 0, 0x805, 0, 0, 0, 0, 1) == 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_16_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
        func_003B2608__001DC350(sp20, (s32) &D_00631698__001DC350, 1);
        func_00106CC4__001DC350(temp_16_2, (s32) sp20, 0, 0x805, 0, 0, 0, 0, 1);
    }
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) + (M2C_FIELD(arg0, f32 *, 0x5C) * (((f32) func_0058E6C8__001DC350() * 9.313226e-10f) - 1.0f)));
    M2C_FIELD(arg0, f32 *, 0x6C) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) + (M2C_FIELD(arg0, f32 *, 0x68) * (((f32) func_0058E6C8__001DC350() * 9.313226e-10f) - 1.0f)));
    func_00457DD0__001DC350((s32) sp10, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DBBA8", func_001DC350);
#endif

/* m2c --context */
extern "C" void func_001096AC__001DC4CC(void *) __asm__("func_001096AC");
extern "C" void func_001C895C__001DC4CC(void *, s32) __asm__("func_001C895C");
extern "C" void func_001DC4CC(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), s32 *, 8) & 0x40000)) {
        temp_2 = M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD((M2C_FIELD(arg0, void **, 0x10)), s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        temp_6((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x470), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    func_001096AC__001DC4CC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)));
    func_001C895C__001DC4CC(arg0, arg1);
}

extern "C" void func_001DC574(void) {
}

extern "C" s32 func_001C89B8__001DC57C(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001DC57C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632200__001DC57C __asm__("D_00632200");
extern "C" M2C_UNK D_00632210__001DC57C __asm__("D_00632210");
extern "C" M2C_UNK D_00632220__001DC57C __asm__("D_00632220");
extern "C" M2C_UNK D_00632230__001DC57C __asm__("D_00632230");

extern "C" s32 func_001DC57C(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001DC57C(sp, &D_00632200__001DC57C, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x58) = fparg0;
    goto block_30;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001DC57C(sp, &D_00632210__001DC57C, 0x33);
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
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_30;
block_14:
    var_2_3 = 0;
    goto block_19;
block_15:
    func_003B2608__001DC57C(sp, &D_00632220__001DC57C, 0x33);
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
        goto block_22;
    }
    M2C_FIELD(arg0, f32 *, 0x64) = fparg0;
    goto block_30;
block_21:
    var_2_4 = 0;
    goto block_26;
block_22:
    func_003B2608__001DC57C(sp, &D_00632230__001DC57C, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_23:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_21;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_23;
    }
    var_2_4 = 1;
block_26:
    if (var_2_4 == 0) {
        goto block_28;
    }
    M2C_FIELD(arg0, f32 *, 0x68) = fparg0;
    goto block_30;
block_28:
    return func_001C89B8__001DC57C(arg0, arg1, arg2, fparg0);
block_30:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632200);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632210);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632220);

INCLUDE_RODATA("asm/nonmatchings/cod/001DBBA8", D_00632230);
