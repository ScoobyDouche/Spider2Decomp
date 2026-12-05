#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039E57C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* m2c --context */
extern "C" void func_0030AD58__0039F250(void *) __asm__("func_0030AD58");
extern "C" void func_003B0E2C__0039F250(void *, s32, f32, f32, f32) __asm__("func_003B0E2C");
extern "C" s32 func_0041005C__0039F250(void *) __asm__("func_0041005C");
extern "C" s32 func_00439C14__0039F250(...) __asm__("func_00439C14");
extern "C" s32 func_003108AC__0039F250(void *) __asm__("func_003108AC");

extern "C" void func_0039F250(void *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 temp_3_2;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_2 = func_0041005C__0039F250(arg0 + 0xE0);
    if (M2C_FIELD(temp_2, s32 *, 0x11C) & 0x4000) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        temp_20 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x234)(arg0 + M2C_FIELD(temp_3, s16 *, 0x230)), void **, 0xD0);
        temp_3_2 = M2C_FIELD(temp_20, s32 *, 0x14);
        if (temp_3_2 & 1) {
            if (M2C_FIELD(temp_2, s8 *, 0x418) != 0) {
                func_003B0E2C__0039F250(temp_20, arg1, fparg0, fparg1, fparg2);
                return;
            }
            M2C_FIELD(temp_20, s32 *, 0x14) = (s32) ((temp_3_2 & ~1) | 2);
            goto block_5;
        }
block_5:
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__0039F250(arg0);
        }
        temp_18 = M2C_FIELD(arg0, void **, 0x30);
        temp_19 = temp_18 + 0x30;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__0039F250(arg0);
        }
        temp_2_2 = M2C_FIELD(arg0, void **, 0x30);
        temp_2_3 = temp_2_2 + 0x20;
        temp_f5 = M2C_FIELD(temp_2_2, f32 *, 0x20) * 100.0f;
        temp_f3 = M2C_FIELD(temp_2_3, f32 *, 8) * 100.0f;
        temp_f4 = M2C_FIELD(temp_2_3, f32 *, 4) * 100.0f;
        spv20.x = temp_f5;
        spv20.y = temp_f4;
        spv20.z = temp_f3;
        spv10.x = M2C_FIELD(temp_18, f32 *, 0x30) + temp_f5;
        spv10.y = M2C_FIELD(temp_19, f32 *, 4) + temp_f4;
        spv10.z = M2C_FIELD(temp_19, f32 *, 8) + temp_f3;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__0039F250(arg0);
        }
        temp_16 = M2C_FIELD(arg0, void **, 0x30) + 0x30;
        if (func_00439C14__0039F250(temp_16, &spv10.x, func_003108AC__0039F250(arg0), (void *)5, &spv20.x, &spv30.x, NULL, NULL, 0) != 0) {
            temp_f1 = spv30.x * 10.0f;
            temp_f2 = spv30.y * 10.0f;
            temp_f4_2 = spv30.z * 10.0f;
            temp_f3_2 = spv20.x - temp_f1;
            temp_f5_2 = spv20.y - temp_f2;
            spv50.x = temp_f1;
            temp_f0 = spv20.z - temp_f4_2;
            spv50.y = temp_f2;
            spv50.z = temp_f4_2;
            spv10.x = temp_f3_2;
            spv40.x = temp_f3_2;
            spv40.y = temp_f5_2;
            spv40.z = temp_f0;
            M2C_FIELD(&spv10.x, f32 *, 4) = temp_f5_2;
            M2C_FIELD(&spv10.x, f32 *, 8) = temp_f0;
        }
        temp_2_4 = temp_20 + 0x20;
        M2C_FIELD(temp_20, f32 *, 0x20) = spv10.x;
        M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(&spv10.x, f32 *, 4);
        M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(&spv10.x, f32 *, 8);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F250);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F49C);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F7CC);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039FB20);

extern "C" M2C_UNK func_00315ED4();

extern "C" void func_003A1668(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x108) == 0) {
        func_00315ED4();
    }
}

extern "C" M2C_UNK func_002F7784(s32, s32);
extern "C" s32 func_003BABC0(void *);

extern "C" void func_003A1690(void *arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(arg0 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) && (func_003BABC0(arg0 + 0xF8) != 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        func_002F7784(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x20)), M2C_FIELD(arg0, s32 *, 0xF8));
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A1700);

extern "C" M2C_UNK func_0030AD58__003A19F8(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_0033822C__003A19F8(s32, M2C_UNK, s32, s32, s32, void *, M2C_UNK, M2C_UNK *, s32, s32) __asm__("func_0033822C");
extern "C" void *func_0039E560__003A19F8(void *) __asm__("func_0039E560");
extern "C" s32 func_0041005C__003A19F8(s32) __asm__("func_0041005C");
extern "C" M2C_UNK D_00685C30__003A19F8 __asm__("D_00685C30");

extern "C" void func_003A19F8(void *arg0) {
    s32 temp_18;
    s32 temp_19;
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *var_9;

    temp_2 = func_0041005C__003A19F8(arg0 + 0xE0);
    if (temp_2 != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A19F8(arg0);
        }
        temp_19 = M2C_FIELD(arg0, s32 *, 0x30) + 0x30;
        if (M2C_FIELD(arg0, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A19F8(arg0);
        }
        temp_18 = M2C_FIELD(arg0, s32 *, 0x30) + 0x20;
        if (func_0039E560__003A19F8(arg0) != NULL) {
            var_9 = func_0039E560__003A19F8(arg0);
        } else {
                var_9 = arg0;
        }
        func_0033822C__003A19F8(temp_2 + 0x2F8, 0, temp_19, temp_18, temp_2, var_9, 0, &D_00685C30__003A19F8, 1, 1);
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x554)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x550), 1);
    temp_2_3 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK), 0x2AC)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x2A8), 0x1E);
}

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A1AFC);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A20AC);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A2350);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A2460);

/* m2c --context */
extern "C" s32 func_0041005C__003A28C8(void *) __asm__("func_0041005C");
extern "C" s32 func_003A28C8(s32 arg0) {
    s32 var_2;
    void *temp_16;

    temp_16 = arg0 + 0xE0;
    var_2 = 0;
    if (func_0041005C__003A28C8(temp_16) != 0) {
        var_2 = ({ s32 sm2_b = M2C_FIELD(func_0041005C__003A28C8(temp_16), s32 *, 0x11C) & 0x4000; sm2_b; }) != 0;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.77 */
/* m2c --context */
extern "C" s32 func_0041005C__003A291C(void *) __asm__("func_0041005C");
extern "C" s32 func_003A291C(void *arg0) {
    s32 temp_3;
    s32 var_18;
    s32 var_2;
    s32 var_4;
    void *temp_16;

    var_18 = 0;
    if (M2C_FIELD(arg0, f32 *, 0xE8) <= 0.0f) {
        temp_16 = arg0 + 0xE0;
        if (func_0041005C__003A291C(temp_16) != 0) {
            temp_3 = M2C_FIELD(func_0041005C__003A291C(temp_16), s32 *, 0x11C);
            var_4 = 0;
            if (temp_3 & 0x400000) {
                if (temp_3 & 0x80000) {
                    var_4 = ({ s32 sm2_b = temp_3 & 0x200000; sm2_b; }) != 0;
                }
            }
            if (var_4 != 0) {
                var_2 = 0;
                if (M2C_FIELD(arg0, s8 *, 0xDB) != 0) {
                    goto block_7;
                }
            } else {
                goto block_7;
            }
        } else {
block_7:
            var_18 = 1;
            goto block_8;
        }
    } else {
block_8:
        var_2 = var_18;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A291C);
#endif

/* m2c --context */
extern "C" s32 func_003115B4__003A29C8(s32, s32) __asm__("func_003115B4");
extern "C" M2C_UNK D_005E26F8__003A29C8 __asm__("D_005E26F8");

extern "C" s32 func_003A29C8(void *arg0, s32 arg1) {
    u32 temp_5;

    temp_5 = arg1 & 0xFFFF;
    if (temp_5 >= 0x2BU) {
        return *((M2C_UNK *)((u8 *)&D_005E26F8__003A29C8 + ((temp_5 - 0x2B) << 2)));
    }
    return func_003115B4__003A29C8((s32) arg0, (s32) temp_5);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0039E57C", D_0065A458);

extern "C" M2C_UNK func_00328B3C__003A2A0C(M2C_UNK *) __asm__("func_00328B3C");

extern "C" void func_003A2A0C(void) {
    func_00328B3C__003A2A0C((void *)"void melee_item::init_defaults()");
}

/* m2c --context */
extern "C" void func_00328B3C__003A2A2C(s32) __asm__("func_00328B3C");
extern "C" void * func_00339238__003A2A2C(void *, s32, s32) __asm__("func_00339238");
extern "C" s32 D_005E1CB8__003A2A2C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0065C658__003A2A2C __asm__("D_0065C658");

extern "C" s32 *func_003A2A2C(void *arg0, s32 arg1, s32 arg2) {
    s32 *var_2;
    s32 *var_2_2;
    s32 var_2_3;
    s32 var_3;
    s32 var_4;

    func_00339238__003A2A2C(arg0, arg1, arg2);
    var_2 = arg0 + 0x130;
    var_4 = 1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065C658__003A2A2C;
    do {
        *var_2 = 0;
        var_4 -= 1;
        var_2 += 1;
    } while (var_4 != -1);
    var_2_2 = arg0 + 0x138;
    var_3 = 1;
    do {
        *var_2_2 = 0;
        var_3 -= 1;
        var_2_2 += 1;
    } while (var_3 != -1);
    var_2_3 = 1;
    do {
        var_2_3 -= 1;
    } while (var_2_3 != -1);
    M2C_FIELD(arg0, s8 *, 0x15C) = 0;
    M2C_FIELD(arg0, s8 *, 0x15D) = 0;
    if (D_005E1CB8__003A2A2C == 0) {
        func_00328B3C__003A2A2C((s32) ((void *)"melee_item::melee_item(const entity_id &, unsigned int = 0)"));
    }
    return (s32 *) arg0;
}
__asm__(".section .rodata\n"
        "    .word 0x00000000\n"
        ".section .text");
