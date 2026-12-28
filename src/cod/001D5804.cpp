#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 1558/1558 seeds, cover 0.92; arm 95/95 states, cover 0.92 (1 impossible states left out) (drafted by LLM) */
extern "C" u8 D_00631698__001D5804[] __asm__("D_00631698");
extern "C" u8 D_00631E70__001D5804[] __asm__("D_00631E70");
extern "C" u8 D_00631E80__001D5804[] __asm__("D_00631E80");
extern "C" u8 D_00631E90__001D5804[] __asm__("D_00631E90");
extern "C" u8 D_00631EA0__001D5804[] __asm__("D_00631EA0");
extern "C" u8 D_00631EB0__001D5804[] __asm__("D_00631EB0");
extern "C" u8 D_00631EB8__001D5804[] __asm__("D_00631EB8");
extern "C" f32 D_00631EC4__001D5804 __asm__("D_00631EC4");
extern "C" f32 D_00631EC8__001D5804 __asm__("D_00631EC8");
extern "C" f32 D_00631ECC__001D5804 __asm__("D_00631ECC");
extern "C" f32 D_00631ED0__001D5804 __asm__("D_00631ED0");
extern "C" s32 func_00106CC4__001D5804(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" s32 func_00106DC0__001D5804(void *, void *, void *, s32, s32, s32, s32, s32, f32, f32, s32, s32) __asm__("func_00106DC0");
extern "C" void func_0030AD58__001D5804(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__001D5804(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00457AB0__001D5804(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001D5804(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00458338__001D5804(void *, void *, void *) __asm__("func_00458338");
extern "C" s32 func_004583F4__001D5804(void *, void *, void *) __asm__("func_004583F4");
extern "C" s32 func_0058E6C8__001D5804() __asm__("func_0058E6C8");

extern "C" void func_001D5804(void *arg0, s32 arg1)
{
    u8 frame[0x100] __attribute__((aligned(16)));
    u8 *p = (u8 *)arg0;
    u8 *vt;
    u8 *obj;
    u8 *actor;
    u8 *node;
    u8 *name;
    u8 *entry;
    u8 *base = frame + 0x10;
    s32 success = 0;
    s32 wall;
    s32 special;
    s32 retry;
    s32 result;
    s32 phase;
    s32 attempt;
    f32 weight;
    f32 inverse;
    f32 total;
    f32 randomValue;

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
        p + *(s16 *)(vt + 0x68));
    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            obj + *(s16 *)(vt + 0x228))) {
        vt = *(u8 **)(p + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(
            p + *(s16 *)(vt + 0x68));
        vt = *(u8 **)obj;
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));
        if (*(s32 *)(obj + 0x0C) & 0x80000)
            return;
    }

    *(s8 *)(p + 0xA9) = 0;
    func_00457AB0__001D5804(base, p + 0x58, -1);

    if (!arg1) {
        phase = 2;
    } else if (*(s8 *)(p + 0xA8)) {
        *(s32 *)(p + 0xA4) = 0;
        *(u32 *)(p + 0x90) &= 0x7FFFFFFF;
        randomValue = (f32)func_0058E6C8__001D5804();
        randomValue = randomValue * D_00631EC4__001D5804 - D_00631EC8__001D5804;
        *(f32 *)(p + 0x8C) = *(f32 *)(p + 0x94)
                            + *(f32 *)(p + 0x98) * randomValue;
        phase = 0;
    } else {
        phase = 1;
    }

    for (; phase <= 2; ++phase) {
        if (phase == 2) {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60));
            *(s8 *)(p + 0xAB) =
                (*(s32 *)(obj + 0x18) & 0x1000000) != 0;
        }

        wall = 0;
        vt = *(u8 **)(p + 0x10);
        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
            p + *(s16 *)(vt + 0x60));

        node = *(u8 **)(actor + 4);
        if (*(s32 *)(node + 8) & 0x10000000)
            func_0030AD58__001D5804(node);
        obj = *(u8 **)(node + 0x30);

        if (!(D_00631ECC__001D5804 < *(f32 *)(obj + 0x14))) {
            node = *(u8 **)(actor + 4);
            if (*(s32 *)(node + 8) & 0x10000000)
                func_0030AD58__001D5804(node);
            obj = *(u8 **)(node + 0x30);
            if (!(*(f32 *)(obj + 0x14) < D_00631ED0__001D5804))
                wall = 1;
        }

        if (!wall && (*(s32 *)(actor + 0x18) & 0x200000))
            wall = 1;

        if (!wall) {
            vt = *(u8 **)(p + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60));
            node = *(u8 **)(obj + 4);
            if (*(s32 *)(node + 8) & 0x10000000)
                func_0030AD58__001D5804(node);
            obj = *(u8 **)(node + 0x30);
            if (*(f32 *)(obj + 0x14) < D_00631ED0__001D5804)
                wall = 1;
        }

        if (phase == 2) {
            *(s8 *)(p + 0xAC) = wall != 0;
            break;
        }

        if (phase == 0) {
            if (wall) {
                vt = *(u8 **)(p + 0x10);
                actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    p + *(s16 *)(vt + 0x60));

                func_004583F4__001D5804(frame + 0x20, base, D_00631E70__001D5804);
                func_004583F4__001D5804(frame + 0x30, base, D_00631E80__001D5804);

                weight = *(f32 *)(p + 0xA4);
                inverse = D_00631EC8__001D5804 - weight;

                func_003B2608__001D5804(frame + 0x40, *(s32 *)(frame + 0x20), 1);
                func_003B2608__001D5804(frame + 0x60, *(s32 *)(frame + 0x30), 1);

                success = func_00106DC0__001D5804(
                    actor, frame + 0x40, frame + 0x60,
                    0, 0x10805, 0, 0, 0, inverse, weight, 0, 1) != 0;

                func_00457DD0__001D5804(frame + 0x30, 2);
                func_00457DD0__001D5804(frame + 0x20, 2);
            }

            if (!success) {
                vt = *(u8 **)(p + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    p + *(s16 *)(vt + 0x60));

                if (*(s32 *)(obj + 0x18) & 0x1000000) {
                    name = D_00631E90__001D5804;
                } else {
                    vt = *(u8 **)(p + 0x10);
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                        p + *(s16 *)(vt + 0x60));
                    vt = *(u8 **)obj;
                    special = ((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                        obj + *(s16 *)(vt + 0x218));
                    name = special ? D_00631EA0__001D5804 : D_00631698__001D5804;
                }

                func_004583F4__001D5804(frame + 0x20, base, name);

                vt = *(u8 **)(p + 0x10);
                actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    p + *(s16 *)(vt + 0x60));

                func_004583F4__001D5804(frame + 0x30, frame + 0x20, D_00631EB0__001D5804);

                weight = *(f32 *)(p + 0xA4);
                inverse = D_00631EC8__001D5804 - weight;

                func_003B2608__001D5804(frame + 0x80, *(s32 *)(frame + 0x20), 1);
                func_003B2608__001D5804(frame + 0xA0, *(s32 *)(frame + 0x30), 1);

                result = func_00106DC0__001D5804(
                    actor, frame + 0x80, frame + 0xA0,
                    0, 0x10805, 0, 0, 0, inverse, weight, 0, 1);

                func_00457DD0__001D5804(frame + 0x30, 2);

                if (result) {
                    success = 1;
                } else {
                    vt = *(u8 **)(p + 0x10);
                    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                        p + *(s16 *)(vt + 0x60));
                    retry = (*(s32 *)(obj + 0x18) & 0x1000000) != 0;

                    if (!retry) {
                        vt = *(u8 **)(p + 0x10);
                        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                            p + *(s16 *)(vt + 0x60));
                        vt = *(u8 **)obj;
                        retry = ((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                            obj + *(s16 *)(vt + 0x218));
                    }

                    if (retry) {
                        vt = *(u8 **)(p + 0x10);
                        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                            p + *(s16 *)(vt + 0x60));
                        vt = *(u8 **)obj;
                        special = ((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                            obj + *(s16 *)(vt + 0x218));

                        func_004583F4__001D5804(frame + 0x40, base,
                                     special ? D_00631EA0__001D5804 : D_00631698__001D5804);

                        total = D_00631EC8__001D5804;
                        vt = *(u8 **)(p + 0x10);
                        actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                            p + *(s16 *)(vt + 0x60));

                        func_00458338__001D5804(frame + 0x60, base, frame + 0x40);
                        func_004583F4__001D5804(frame + 0x50, frame + 0x60, D_00631EB0__001D5804);

                        weight = *(f32 *)(p + 0xA4);
                        inverse = total - weight;

                        func_003B2608__001D5804(frame + 0x70, *(s32 *)(frame + 0x40), 1);
                        func_003B2608__001D5804(frame + 0x90, *(s32 *)(frame + 0x50), 1);

                        result = func_00106DC0__001D5804(
                            actor, frame + 0x70, frame + 0x90,
                            0, 0x10805, 0, 0, 0, inverse, weight, 0, 1);

                        func_00457DD0__001D5804(frame + 0x50, 2);
                        func_00457DD0__001D5804(frame + 0x60, 2);

                        if (result) {
                            success = 1;
                        } else {
                            vt = *(u8 **)(p + 0x10);
                            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                                p + *(s16 *)(vt + 0x60));
                            vt = *(u8 **)obj;
                            special = ((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                                obj + *(s16 *)(vt + 0x218));

                            if (special) {
                                vt = *(u8 **)(p + 0x10);
                                actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                                    p + *(s16 *)(vt + 0x60));

                                func_004583F4__001D5804(frame + 0x70, base, D_00631698__001D5804);
                                func_004583F4__001D5804(frame + 0x80, base, D_00631EB8__001D5804);

                                weight = *(f32 *)(p + 0xA4);
                                inverse = total - weight;

                                func_003B2608__001D5804(frame + 0xC0,
                                             *(s32 *)(frame + 0x70), 1);
                                func_003B2608__001D5804(frame + 0xE0,
                                             *(s32 *)(frame + 0x80), 1);

                                success = func_00106DC0__001D5804(
                                    actor, frame + 0xC0, frame + 0xE0,
                                    0, 0x10805, 0, 0, 0,
                                    inverse, weight, 0, 1);

                                func_00457DD0__001D5804(frame + 0x80, 2);
                                func_00457DD0__001D5804(frame + 0x70, 2);
                            }
                        }

                        func_00457DD0__001D5804(frame + 0x40, 2);
                    }
                }

                func_00457DD0__001D5804(frame + 0x20, 2);
            }

            if (success) {
                *(s8 *)(p + 0xA9) = 1;
                phase = 1;
            }
        } else {
            if (wall) {
                vt = *(u8 **)(p + 0x10);
                actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                    p + *(s16 *)(vt + 0x60));

                func_004583F4__001D5804(frame + 0x20, base, D_00631E70__001D5804);
                func_003B2608__001D5804(frame + 0x30, *(s32 *)(frame + 0x20), 1);

                if (func_00106CC4__001D5804(actor, frame + 0x30, 0,
                                  0x10805, 0, 0, 0, 0, 1))
                    success = 1;

                func_00457DD0__001D5804(frame + 0x20, 2);
            }

            if (!success) {
                for (attempt = 0; attempt < 3; ++attempt) {
                    entry = frame + 0x20 + attempt * 0x10;
                    retry = 0;

                    vt = *(u8 **)(p + 0x10);
                    actor = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                        p + *(s16 *)(vt + 0x60));

                    name = D_00631698__001D5804;
                    special = 0;

                    if (attempt == 0) {
                        vt = *(u8 **)(p + 0x10);
                        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                            p + *(s16 *)(vt + 0x60));
                        if (*(s32 *)(obj + 0x18) & 0x1000000) {
                            name = D_00631E90__001D5804;
                            special = 1;
                        }
                    }

                    if (attempt < 2 && !special) {
                        vt = *(u8 **)(p + 0x10);
                        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                            p + *(s16 *)(vt + 0x60));
                        vt = *(u8 **)obj;
                        if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                                obj + *(s16 *)(vt + 0x218)))
                            name = D_00631EA0__001D5804;
                    }

                    func_004583F4__001D5804(entry, base, name);
                    func_003B2608__001D5804(entry + 0x10, *(s32 *)entry, 1);

                    result = func_00106CC4__001D5804(actor, entry + 0x10, 0,
                                           0x10805, 0, 0, 0, 0, 1);

                    if (!result && attempt < 2) {
                        if (attempt == 0) {
                            vt = *(u8 **)(p + 0x10);
                            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                                p + *(s16 *)(vt + 0x60));
                            if (*(s32 *)(obj + 0x18) & 0x1000000)
                                retry = 1;
                        }

                        if (!retry) {
                            vt = *(u8 **)(p + 0x10);
                            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
                                p + *(s16 *)(vt + 0x60));
                            vt = *(u8 **)obj;
                            retry = ((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
                                obj + *(s16 *)(vt + 0x218)) != 0;
                        }
                    }

                    func_00457DD0__001D5804(entry, 2);
                    if (!retry)
                        break;
                }
            }
        }
    }

    vt = *(u8 **)(p + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(
        p + *(s16 *)(vt + 0x60));
    vt = *(u8 **)obj;
    *(s8 *)(p + 0xAF) = ((s32 (*)(void *))*(u32 *)(vt + 0x21C))(
        obj + *(s16 *)(vt + 0x218)) != 0;

    *(s8 *)(p + 0xAA) = 0;
    *(s8 *)(p + 0xB2) = 0;

    vt = *(u8 **)(p + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x1AC))(
        p + *(s16 *)(vt + 0x1A8));

    func_00457DD0__001D5804(base, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D5804", func_001D5804);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631EA0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631EB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631EC4);

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631EC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631ECC);

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631ED0);

#ifdef NON_MATCHING
/* equivalent: eq 263/263 seeds, cover 1.00 */
extern "C" s32 func_00106CC4__001D661C(void **, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32) __asm__("func_00106CC4");
extern "C" M2C_UNK func_003B2608__001D661C(M2C_UNK *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631ED8__001D661C __asm__("D_00631ED8");
extern "C" M2C_UNK D_00631EE8__001D661C __asm__("D_00631EE8");
extern "C" M2C_UNK D_00631EF0__001D661C __asm__("D_00631EF0");
extern "C" M2C_UNK D_00631F08__001D661C __asm__("D_00631F08");

extern "C" void func_001D661C(void *arg0) {
    M2C_UNK sp10[8];
    M2C_UNK *var_5;
    M2C_UNK var_7;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_6)(void *, M2C_UNK, M2C_UNK);
    void **temp_16;
    void **temp_16_2;
    void **temp_16_3;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void **var_4;
    void *temp_2_4;
    void *temp_2_6;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x284);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x280), temp_5) != 0) {
        goto block_20;
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    temp_3_4 = *temp_2_2;
    temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x28C);
    if (temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x288), temp_5_2) != 0) {
        goto block_20;
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
    temp_3_6 = *temp_2_3;
    temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *, M2C_UNK), 0x24C);
    if (temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x248), temp_5_3) == 0) {
        goto block_20;
    }
    if (M2C_FIELD(arg0, s8 *, 0xAE) == 0) {
        goto block_5;
    }
    goto block_10;
block_5:
    temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
    if (!(M2C_FIELD(M2C_FIELD(temp_3_8, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x60)), s32 *, 0x18) & 0x01000000)) {
        goto block_8;
    }
    var_5 = &D_00631ED8__001D661C;
    goto block_9;
block_8:
    var_5 = &D_00631EE8__001D661C;
block_9:
    func_003B2608__001D661C(sp10, var_5, 1);
    var_4 = temp_16;
    var_7 = 0x8809;
    goto block_12;
block_10:
    temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(arg0, s8 *, 0xAA) != 0) {
        goto block_15;
    }
    temp_16_2 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60));
    func_003B2608__001D661C(sp10, &D_00631EF0__001D661C, 1);
    var_4 = temp_16_2;
    var_7 = 0x8805;
block_12:
    if (func_00106CC4__001D661C(var_4, sp10, 0, var_7, 0, 0, 0, 0, (s32)0) == 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, s8 *, 0xAA) = 1;
block_14:
    temp_2_4 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x1AC)((void *)arg0 + M2C_FIELD(temp_2_4, s16 *, 0x1A8));
    goto block_19;
block_15:
    temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x68));
    temp_3_10 = *temp_2_5;
    temp_6 = M2C_FIELD(temp_3_10, s32 (**)(void *, M2C_UNK, M2C_UNK), 0x46C);
    if (temp_6((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x468), 1, temp_6) == 0) {
        goto block_20;
    }
    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
    temp_16_3 = M2C_FIELD(temp_3_11, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60));
    func_003B2608__001D661C(sp10, &D_00631F08__001D661C, 1);
    if (func_00106CC4__001D661C(temp_16_3, sp10, 1, 0x8809, 0, 0, 0, 0, (s32)0) == 0) {
        goto block_18;
    }
    M2C_FIELD(arg0, s8 *, 0xAA) = 1;
block_18:
    temp_2_6 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *), 0x1AC)((void *)arg0 + M2C_FIELD(temp_2_6, s16 *, 0x1A8));
block_19:
block_20:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D5804", func_001D661C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/001D5804", D_00631F08);

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.94 */
/* ghidra */
struct code_001D6878 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_005E4FF0__001D6878 __asm__("D_005E4FF0");
extern "C" float D_00631F18__001D6878 __asm__("D_00631F18");
extern "C" int * * * * D_005E3CAC__001D6878 __asm__("D_005E3CAC");
extern "C" u8 D_006336C0__001D6878 __asm__("D_006336C0");
extern "C" s32 func_003D0728__001D6878(void *, void *, s32, void *) __asm__("func_003D0728");
extern "C" s32 func_003D2240__001D6878(void *, s32, s32) __asm__("func_003D2240");
extern "C" s32 func_003D5B8C__001D6878(void *, void *, void *, s32) __asm__("func_003D5B8C");
extern "C" void func_003D8F14__001D6878(void *, s32) __asm__("func_003D8F14");
extern "C" void func_003FB25C__001D6878(s32, s32, s32, s32) __asm__("func_003FB25C");

extern "C" s32 func_001D6878(void *param_1,void *param_2,void *param_3,void *param_4) {
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  s32 lVar4;
  float *pfVar5;
  float *pfVar6;
  int ****ppppiVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  u32 uVar11;
  u8 _frame[0x170] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_170 = *(float *)(_frame + 0x0);
  float &fStack_16c = *(float *)(_frame + 0x4);
  float (&afStack_168)[2] = *(float (*)[2])(_frame + 0x8);
  float &fStack_160 = *(float *)(_frame + 0x10);
  float &fStack_15c = *(float *)(_frame + 0x14);
  float (&afStack_158)[2] = *(float (*)[2])(_frame + 0x18);
  float &fStack_150 = *(float *)(_frame + 0x20);
  float &fStack_14c = *(float *)(_frame + 0x24);
  float &fStack_148 = *(float *)(_frame + 0x28);
  u32 &uStack_140 = *(u32 *)(_frame + 0x30);
  int (&aiStack_13c)[15] = *(int (*)[15])(_frame + 0x34);
  u32 &uStack_100 = *(u32 *)(_frame + 0x70);
  u8* &puStack_fc = *(u8* *)(_frame + 0x74);
  u32 &uStack_f8 = *(u32 *)(_frame + 0x78);
  u32 &uStack_f4 = *(u32 *)(_frame + 0x7C);
  u32 &uStack_f0 = *(u32 *)(_frame + 0x80);
  u32 &uStack_ec = *(u32 *)(_frame + 0x84);
  u32 &uStack_e8 = *(u32 *)(_frame + 0x88);
  u32 &uStack_e4 = *(u32 *)(_frame + 0x8C);
  u32 &uStack_e0 = *(u32 *)(_frame + 0x90);
  u32 &uStack_dc = *(u32 *)(_frame + 0x94);
  u32 &uStack_d8 = *(u32 *)(_frame + 0x98);
  u32 &uStack_d4 = *(u32 *)(_frame + 0x9C);
  u32 &uStack_d0 = *(u32 *)(_frame + 0xA0);
  u32 &uStack_cc = *(u32 *)(_frame + 0xA4);
  u32 &uStack_c8 = *(u32 *)(_frame + 0xA8);
  u32 &uStack_c4 = *(u32 *)(_frame + 0xAC);
  u32 &uStack_c0 = *(u32 *)(_frame + 0xB0);
  u32 &uStack_bc = *(u32 *)(_frame + 0xB4);
  u32 &uStack_b8 = *(u32 *)(_frame + 0xB8);
  u32 &uStack_b4 = *(u32 *)(_frame + 0xBC);
  u32 &uStack_b0 = *(u32 *)(_frame + 0xC0);
  u32 &uStack_ac = *(u32 *)(_frame + 0xC4);
  u32 &uStack_a8 = *(u32 *)(_frame + 0xC8);
  u32 &uStack_a4 = *(u32 *)(_frame + 0xCC);
  u32 &uStack_a0 = *(u32 *)(_frame + 0xD0);
  u32 &uStack_90 = *(u32 *)(_frame + 0xE0);
  u32 &uStack_8c = *(u32 *)(_frame + 0xE4);
  u32 &uStack_88 = *(u32 *)(_frame + 0xE8);
  u32 &uStack_84 = *(u32 *)(_frame + 0xEC);
  u32 &uStack_80 = *(u32 *)(_frame + 0xF0);
  u32 &uStack_7c = *(u32 *)(_frame + 0xF4);
  u32 &uStack_60 = *(u32 *)(_frame + 0x110);
  u32 &uStack_5c = *(u32 *)(_frame + 0x114);
  int**** (&appppiStack_50)[4] = *(int**** (*)[4])(_frame + 0x120);
  
  D_005E4FF0__001D6878 = D_005E4FF0__001D6878 + 1;
  pfVar6 = param_1;
  if (*(float *)param_2 < *(float *)param_1) {
    pfVar6 = param_2;
  }
  pfVar9 = (float *)((int)param_1 + 4);
  pfVar5 = pfVar9;
  if (*(float *)((int)param_2 + 4) < *(float *)((int)param_1 + 4)) {
    pfVar5 = (float *)((int)param_2 + 4);
  }
  pfVar8 = (float *)((int)param_1 + 8);
  pfVar1 = pfVar8;
  if (*(float *)((int)param_2 + 8) < *(float *)((int)param_1 + 8)) {
    pfVar1 = (float *)((int)param_2 + 8);
  }
  fStack_150 = *pfVar6;
  fStack_14c = *pfVar5;
  fStack_148 = *pfVar1;
  fStack_170 = fStack_150;
  fStack_16c = fStack_14c;
  afStack_168[0] = fStack_148;
  pfVar6 = param_3;
  if (fStack_150 <= *(float *)param_3) {
    pfVar6 = &fStack_170;
  }
  pfVar5 = &fStack_16c;
  pfVar1 = pfVar5;
  if (*(float *)((int)param_3 + 4) < fStack_14c) {
    pfVar1 = (float *)((int)param_3 + 4);
  }
  pfVar3 = afStack_168;
  pfVar2 = pfVar3;
  if (*(float *)((int)param_3 + 8) < fStack_148) {
    pfVar2 = (float *)((int)param_3 + 8);
  }
  fStack_150 = *pfVar6;
  fStack_14c = *pfVar1;
  fStack_148 = *pfVar2;
  fStack_170 = fStack_150;
  fStack_16c = fStack_14c;
  afStack_168[0] = fStack_148;
  pfVar6 = param_4;
  if (fStack_150 <= *(float *)param_4) {
    pfVar6 = &fStack_170;
  }
  if (*(float *)((int)param_4 + 4) < fStack_14c) {
    pfVar5 = (float *)((int)param_4 + 4);
  }
  if (*(float *)((int)param_4 + 8) < fStack_148) {
    pfVar3 = (float *)((int)param_4 + 8);
  }
  fStack_16c = *pfVar5;
  fStack_170 = *pfVar6;
  afStack_168[0] = *pfVar3;
  pfVar6 = param_1;
  if (*(float *)param_1 < *(float *)param_2) {
    pfVar6 = param_2;
  }
  if (*(float *)((int)param_1 + 4) < *(float *)((int)param_2 + 4)) {
    pfVar9 = (float *)((int)param_2 + 4);
  }
  if (*(float *)((int)param_1 + 8) < *(float *)((int)param_2 + 8)) {
    pfVar8 = (float *)((int)param_2 + 8);
  }
  fStack_150 = *pfVar6;
  fStack_14c = *pfVar9;
  fStack_148 = *pfVar8;
  fStack_160 = fStack_150;
  fStack_15c = fStack_14c;
  afStack_158[0] = fStack_148;
  pfVar6 = param_3;
  if (*(float *)param_3 <= fStack_150) {
    pfVar6 = &fStack_160;
  }
  pfVar9 = &fStack_15c;
  if (fStack_14c < *(float *)((int)param_3 + 4)) {
    pfVar9 = (float *)((int)param_3 + 4);
  }
  pfVar5 = afStack_158;
  pfVar8 = pfVar5;
  if (fStack_148 < *(float *)((int)param_3 + 8)) {
    pfVar8 = (float *)((int)param_3 + 8);
  }
  fStack_150 = *pfVar6;
  fStack_14c = *pfVar9;
  fStack_148 = *pfVar8;
  fStack_160 = fStack_150;
  fStack_15c = fStack_14c;
  afStack_158[0] = fStack_148;
  pfVar6 = param_4;
  if (*(float *)param_4 <= fStack_150) {
    pfVar6 = &fStack_160;
  }
  pfVar9 = &fStack_15c;
  if (fStack_14c < *(float *)((int)param_4 + 4)) {
    pfVar9 = (float *)((int)param_4 + 4);
  }
  if (fStack_148 < *(float *)((int)param_4 + 8)) {
    pfVar5 = (float *)((int)param_4 + 8);
  }
  afStack_158[0] = *pfVar5;
  fStack_160 = *pfVar6;
  fStack_15c = *pfVar9;
  uVar11 = 0;
  fStack_150 = D_00631F18__001D6878;
  uStack_140 = 0;
  fStack_148 = D_00631F18__001D6878;
  fStack_14c = D_00631F18__001D6878;
  func_003FB25C__001D6878((s32)(int)&fStack_170,(s32)(int)&fStack_160,(s32)(int)&uStack_140,
                (s32)(int)&fStack_150);
  puStack_fc = &D_006336C0__001D6878;
  uStack_f0 = *(u32 *)param_1;
  uStack_ec = *(u32 *)((int)param_1 + 4);
  uStack_e8 = *(u32 *)((int)param_1 + 8);
  uStack_e4 = *(u32 *)param_2;
  uStack_e0 = *(u32 *)((int)param_2 + 4);
  uStack_dc = *(u32 *)((int)param_2 + 8);
  uStack_d8 = *(u32 *)param_3;
  uStack_d4 = *(u32 *)((int)param_3 + 4);
  uStack_d0 = *(u32 *)((int)param_3 + 8);
  uStack_cc = *(u32 *)param_4;
  uStack_c8 = *(u32 *)((int)param_4 + 4);
  uStack_c4 = *(u32 *)((int)param_4 + 8);
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  if (uStack_140 != 0) {
    piVar10 = aiStack_13c;
    do {
      if (((*(int *)(*piVar10 + 0xa4) != 0) &&
          (func_003D5B8C__001D6878(*(void **)(*(int *)(*piVar10 + 0xa4) + 0x2c),param_2,param_3,
                         (s32)(int)&uStack_100), uStack_f8 != 0)) && (uStack_f4 != 0))
      goto LAB_001d6dd8;
      uVar11 = uVar11 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar11 < uStack_140);
  }
  uStack_bc = 0;
  uStack_c0 = 0;
  uStack_b4 = 1;
  uStack_b0 = 1;
  uStack_ac = 0;
  uStack_a4 = 1;
  uStack_a8 = 1;
  uStack_a0 = 0;
  uStack_b8 = 0;
  lVar4 = func_003D0728__001D6878(param_1,param_2,0x4003,&uStack_c0);
  appppiStack_50[0] = (int ****)lVar4;
  lVar4 = func_003D0728__001D6878(param_3,param_4,0x4003,&uStack_c0);
  ppppiVar7 = (int ****)appppiStack_50;
  if (appppiStack_50[0] != (int ****)0x0) {
    for (ppppiVar7 = appppiStack_50[0]; *ppppiVar7 != (int ***)0x0; ppppiVar7 = (int ****)*ppppiVar7
        ) {
    }
  }
  *ppppiVar7 = (int ***)lVar4;
  uStack_88 = *(u32 *)((int)param_1 + 8);
  uStack_7c = *(u32 *)((int)param_2 + 8);
  uStack_90 = *(u32 *)param_1;
  uStack_8c = *(u32 *)((int)param_1 + 4);
  uStack_84 = *(u32 *)param_2;
  uStack_80 = *(u32 *)((int)param_2 + 4);
  uStack_5c = 0;
  uStack_60 = 0;
  lVar4 = func_003D2240__001D6878(appppiStack_50[0],(s32)(int)&uStack_90,0);
  uStack_88 = *(u32 *)((int)param_3 + 8);
  uStack_7c = *(u32 *)((int)param_4 + 8);
  uStack_90 = *(u32 *)param_3;
  uStack_8c = *(u32 *)((int)param_3 + 4);
  uStack_84 = *(u32 *)param_4;
  uStack_80 = *(u32 *)((int)param_4 + 4);
  uStack_f8 = (u32)(uStack_f8 != 0 || lVar4 != 0);
  uStack_5c = 0;
  uStack_60 = 0;
  lVar4 = func_003D2240__001D6878(appppiStack_50[0],(s32)(int)&uStack_90,0);
  uStack_f4 = (u32)(uStack_f4 != 0 || lVar4 != 0);
  if (appppiStack_50[0] != (int ****)0x0) {
    for (ppppiVar7 = (int ****)*appppiStack_50[0]; *appppiStack_50[0] = (int ***)D_005E3CAC__001D6878,
        D_005E3CAC__001D6878 = appppiStack_50[0], ppppiVar7 != (int ****)0x0;
        ppppiVar7 = (int ****)*ppppiVar7) {
      appppiStack_50[0] = ppppiVar7;
    }
  }
  appppiStack_50[0] = (int ****)0x0;
  if ((uStack_f4 == 0) || (uStack_f8 == 0)) {
    func_003D8F14__001D6878(&uStack_100,2);
    lVar4 = 0;
  }
  else {
LAB_001d6dd8:
    func_003D8F14__001D6878(&uStack_100,2);
    lVar4 = 1;
  }
  return lVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001D5804", func_001D6878);
#endif
