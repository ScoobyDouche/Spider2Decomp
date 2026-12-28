#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0010A084__00117C4C(void *, s64 *, s32, s32) __asm__("func_0010A084");
extern "C" M2C_UNK func_003B2608__00117C4C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E60__00117C4C(s32, M2C_UNK *, u32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006259C8__00117C4C __asm__("D_006259C8");
extern "C" M2C_UNK D_00626C18__00117C4C __asm__("D_00626C18");

extern "C" s32 func_00117C4C(void *arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    M2C_UNK *var_5_2;
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__00117C4C(sp, &D_00626C18__00117C4C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_10;
    }
    var_5_2 = M2C_FIELD(arg0, M2C_UNK **, 0x29C);
    if (var_5_2 == NULL) {
        goto block_8;
    }
    goto block_9;
block_7:
    var_2 = 0;
    goto block_4;
block_8:
    var_5_2 = &D_006259C8__00117C4C;
block_9:
    func_00457E60__00117C4C(arg2, var_5_2, var_6);
    return 1;
block_10:
    return func_0010A084__00117C4C(arg0, arg1, arg2, arg3);
}

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 1.00 */
extern "C" s32 func_0010A3F8__00117D1C(void *, s64 *, M2C_UNK **, s32) __asm__("func_0010A3F8");
extern "C" M2C_UNK func_003B239C__00117D1C(s64 *, s64 *, u32) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B23C4__00117D1C(s32, s64 *) __asm__("func_003B23C4");
extern "C" M2C_UNK func_003B2608__00117D1C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00626C18__00117D1C __asm__("D_00626C18");

extern "C" s32 func_00117D1C(void *arg0, s64 *arg1, M2C_UNK **arg2, s32 arg3) {
    s64 sp[4];
    s64 sp20[4];
    M2C_UNK *temp_16;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    if (M2C_FIELD(arg0, s32 *, 0x29C) == 0) {
        goto block_9;
    }
    func_003B2608__00117D1C(sp, &D_00626C18__00117D1C, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_2:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_2;
    }
    var_2_2 = 1;
block_5:
    if (var_2_2 == 0) {
        goto block_10;
    }
    temp_16 = *arg2;
    func_003B239C__00117D1C(sp20, var_5, var_6);
    func_003B2608__00117D1C(sp20, temp_16, 0x2F);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x29C);
    var_2 = 1;
    if ((s32) (sp20) == (s32) (temp_4)) {
        goto block_11;
    }
    func_003B23C4__00117D1C(temp_4, sp20);
    return 1;
block_8:
    var_2_2 = 0;
    goto block_5;
block_9:
block_10:
    var_2 = func_0010A3F8__00117D1C(arg0, arg1, arg2, arg3);
block_11:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00117D1C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00117E0C);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" s32 func_003E6000__001186A8(s32, void *, M2C_UNK) __asm__("func_003E6000");
extern "C" s32 func_00439C14__001186A8(void *, f32 *, s32, M2C_UNK, f32 *, f32 *, M2C_UNK, M2C_UNK, s32) __asm__("func_00439C14");
extern "C" s32 func_0058E6C8__001186A8(void *) __asm__("func_0058E6C8");
extern "C" void *D_005E2710__001186A8 __asm__("D_005E2710");
extern "C" M2C_UNK D_00680D28__001186A8 __asm__("D_00680D28");

extern "C" void *func_001186A8(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f3;

    sp10 = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(&sp10, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(&sp10, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    sp10 += (((f32) func_0058E6C8__001186A8(arg0) * 9.313226e-10f) - 1.0f) * fparg0 * M2C_FIELD(arg2, f32 *, 0);
    sp14 += (((f32) func_0058E6C8__001186A8(arg0) * 9.313226e-10f) - 1.0f) * fparg0 * M2C_FIELD(arg2, f32 *, 4);
    temp_f0 = ((f32) func_0058E6C8__001186A8(arg0) * 9.313226e-10f) - 1.0f;
    sp20 = M2C_FIELD(arg1, f32 *, 0);
    sp24 = M2C_FIELD(arg1, f32 *, 4);
    sp28 = M2C_FIELD(arg1, f32 *, 8);
    sp30 = M2C_FIELD(&D_00680D28__001186A8, f32 *, 0);
    sp34 = M2C_FIELD(&D_00680D28__001186A8, f32 *, 4);
    sp38 = M2C_FIELD(&D_00680D28__001186A8, f32 *, 8);
    sp18 += temp_f0 * fparg0 * M2C_FIELD(arg2, f32 *, 8);
    if (func_00439C14__001186A8(arg1, &sp10, func_003E6000__001186A8(M2C_FIELD(D_005E2710__001186A8, s32 *, 0x1C4), arg1, 0), 0x4003, &sp20, &sp30, 0, 0, 0) != 0) {
        temp_f1 = sp20 + sp30;
        temp_f3 = sp24 + sp34;
        sp10 = temp_f1;
        temp_f0_2 = sp28 + sp38;
        sp40 = temp_f1;
        sp44 = temp_f3;
        sp48 = temp_f0_2;
        M2C_FIELD(&sp10, f32 *, 4) = temp_f3;
        M2C_FIELD(&sp10, f32 *, 8) = temp_f0_2;
    }
    M2C_FIELD(arg0, f32 *, 0) = sp10;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&sp10, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&sp10, f32 *, 8);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001186A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* hand repair: frame (pos sp+0x10, hit sp+0x20/0x30, sum sp+0x40); rodata constants read like the game; returns out */
extern "C" s32 func_003E6000__00118894(s32, void *, s32) __asm__("func_003E6000");
extern "C" s32 func_00439C14__00118894(void *, void *, s32, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" s32 func_0058E6C8__00118894() __asm__("func_0058E6C8");
extern "C" u8 *D_005E2710__00118894 __asm__("D_005E2710");
extern "C" f32 D_00680D28__00118894[3] __asm__("D_00680D28");
extern "C" f32 D_00626C40__00118894 __asm__("D_00626C40");
extern "C" f32 D_00626C44__00118894 __asm__("D_00626C44");
extern "C" f32 D_00626C48__00118894 __asm__("D_00626C48");

extern "C" f32 *func_00118894(f32 *out, s32 a1, f32 *pos, f32 *spread, f32 amt) {
    u8 f[0x40] __attribute__((aligned(16)));
    f32 *v = (f32 *)f, *h = (f32 *)(f + 0x10), *n = (f32 *)(f + 0x20), *s = (f32 *)(f + 0x30);
    f32 one = D_00626C40__00118894;
    v[0] = pos[0]; v[1] = pos[1]; v[2] = pos[2];
    f32 k = (f32)func_0058E6C8__00118894() * D_00626C48__00118894 + one;
    f32 sc = D_00626C44__00118894;
    v[0] += ((f32)func_0058E6C8__00118894() * sc - one) * amt * spread[0] * k;
    v[1] += ((f32)func_0058E6C8__00118894() * sc - one) * amt * spread[1] * k;
    f32 r = (f32)func_0058E6C8__00118894();
    h[0] = pos[0]; h[1] = pos[1]; h[2] = pos[2];
    n[0] = D_00680D28__00118894[0]; n[1] = D_00680D28__00118894[1]; n[2] = D_00680D28__00118894[2];
    v[2] += (r * sc - one) * amt * spread[2] * k;
    if (func_00439C14__00118894(pos, v, func_003E6000__00118894(*(s32 *)(D_005E2710__00118894 + 0x1C4), pos, 0),
                                0x4003, h, n, 0, 0, 0) != 0) {
        f32 x = h[0] + n[0], y = h[1] + n[1], z = h[2] + n[2];
        v[0] = x; s[0] = x; s[1] = y; s[2] = z; v[1] = y; v[2] = s[2];
    }
    out[0] = v[0]; out[1] = v[1]; out[2] = v[2];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00118894);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 178/178 seeds, cover 0.90; arm 84/84 states, cover 0.89 (drafted by LLM) */
extern "C" u8 D_00680D28__00118AB4[] __asm__("D_00680D28");
extern "C" s32 D_005DF0A8__00118AB4 __asm__("D_005DF0A8");
extern "C" s32 D_005DF0AC__00118AB4 __asm__("D_005DF0AC");
extern "C" u8 D_006809B8__00118AB4[] __asm__("D_006809B8");
extern "C" u8 D_006809C8__00118AB4[] __asm__("D_006809C8");
extern "C" s32 D_005DF090__00118AB4 __asm__("D_005DF090");

extern "C" void func_001395AC__00118AB4(void *, u32) __asm__("func_001395AC");
extern "C" void *func_00139810__00118AB4(u32) __asm__("func_00139810");
extern "C" s32 func_0013D644__00118AB4(void *, void *) __asm__("func_0013D644");
extern "C" void func_0030AD58__00118AB4(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__00118AB4(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00118AB4(void *) __asm__("func_003C7EF0");
extern "C" s32 func_00439C14__00118AB4(void *, void *, void *, s32, void *, void *, s32, s32, s32) __asm__("func_00439C14");
extern "C" void *func_0044B318__00118AB4(void *) __asm__("func_0044B318");
extern "C" void func_0058DCD8__00118AB4(void *, s32, s32, s32 (*)(void *, void *)) __asm__("func_0058DCD8");
extern "C" s32 func_0058E6C8__00118AB4(void) __asm__("func_0058E6C8");

struct Entry_00118AB4 {
    f32 x;
    f32 y;
    f32 z;
    f32 score;
    s32 unk10;
};

extern "C" s32 func_00118AB4(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, f32 arg4, f32 arg5) {
    Entry_00118AB4 *vecBegin = 0;
    Entry_00118AB4 *vecEnd = 0;
    Entry_00118AB4 *vecCap = 0;

    *(f32 *)(arg3 + 0x0) = *(f32 *)(D_00680D28__00118AB4 + 0x0);
    *(f32 *)(arg3 + 0x4) = *(f32 *)(D_00680D28__00118AB4 + 0x4);
    *(f32 *)(arg3 + 0x8) = *(f32 *)(D_00680D28__00118AB4 + 0x8);

    if (D_005DF0A8__00118AB4 == 0) {
        D_005DF0A8__00118AB4 = 1;
    }
    if (D_005DF0AC__00118AB4 == 0) {
        D_005DF0AC__00118AB4 = 1;
    }

    u8 *nav = *(u8 **)(arg0 + 0x6C);
    if (nav != 0) {
        f32 minDistSq = arg4 * arg4;
        f32 maxDistSq = arg5 * arg5;

        if ((arg1 & 0x40) == 0) {
            u8 *obj = *(u8 **)(arg0 + 0x4);
            if ((*(u32 *)(obj + 0x8) & 0x10000000) != 0) {
                func_0030AD58__00118AB4(obj);
            }
            arg2 = *(u8 **)(obj + 0x30) + 0x30;
        }

        f32 pos[3];
        pos[0] = *(f32 *)(arg2 + 0x0);
        pos[1] = *(f32 *)(arg2 + 0x4);
        pos[2] = *(f32 *)(arg2 + 0x8);

        u8 *iter = *(u8 **)(nav + 0x20);
        u8 *endPtr = 0;
        if (iter != 0) {
            endPtr = iter + (u32)(*(u16 *)(nav + 0x24)) * 0x2C;
        }

        for (; iter != endPtr; iter += 0x2C) {
            if (func_0044B318__00118AB4(iter) == 0) {
                continue;
            }
            if (func_00439C14__00118AB4(iter, pos, func_0044B318__00118AB4(iter), 0x20001, D_006809B8__00118AB4, D_006809C8__00118AB4, 0, 0, 0) != 0) {
                continue;
            }
            if (func_00439C14__00118AB4(iter, pos, func_0044B318__00118AB4(iter), 0x20020, D_006809B8__00118AB4, D_006809C8__00118AB4, 0, 0, 0) != 0) {
                continue;
            }
            if (func_0044B318__00118AB4(iter) == 0) {
                continue;
            }

            f32 distSq;
            if ((arg1 & 0x2) != 0) {
                f32 dy = *(f32 *)(iter + 0x4) - pos[1];
                if (dy < 0.0f) {
                    dy = -dy;
                }
                distSq = dy * dy;
            } else {
                f32 dx = *(f32 *)(iter + 0x0) - pos[0];
                f32 dy = *(f32 *)(iter + 0x4) - pos[1];
                f32 dz = *(f32 *)(iter + 0x8) - pos[2];
                distSq = dx * dx + dy * dy + dz * dz;
            }

            s32 valid = 1;
            if (arg4 >= 0.0f || arg5 >= 0.0f) {
                if (arg4 >= 0.0f && distSq <= minDistSq) {
                    valid = 0;
                }
                if (arg5 >= 0.0f && maxDistSq <= distSq) {
                    valid = 0;
                }
            }

            if ((arg1 & 0xC0) != 0 && (arg1 & 0x2) == 0) {
                u8 *obj = *(u8 **)(arg0 + 0x4);
                if ((*(u32 *)(obj + 0x8) & 0x10000000) != 0) {
                    func_0030AD58__00118AB4(obj);
                }
                u8 *p = *(u8 **)(obj + 0x30) + 0x30;
                f32 dx = *(f32 *)(p + 0x0) - *(f32 *)(iter + 0x0);
                f32 dy = *(f32 *)(p + 0x4) - *(f32 *)(iter + 0x4);
                f32 dz = *(f32 *)(p + 0x8) - *(f32 *)(iter + 0x8);
                f32 d2 = dx * dx + dy * dy + dz * dz;
                if (d2 < 0.001f) {
                    d2 = 0.001f;
                }
                if ((arg1 & 0x9) != 0) {
                    distSq = distSq * d2;
                } else {
                    distSq = EE_DIV(distSq, d2);
                }
            }

            if (valid != 0) {
                Entry_00118AB4 entry;
                entry.x = *(f32 *)(iter + 0x0);
                entry.y = *(f32 *)(iter + 0x4);
                entry.z = *(f32 *)(iter + 0x8);
                entry.score = distSq;
                entry.unk10 = 0;

                if (vecEnd != vecCap) {
                    if (vecEnd != 0) {
                        *vecEnd = entry;
                    }
                    vecEnd++;
                } else {
                    u32 oldSize = (u32)(vecEnd - vecBegin);
                    u32 newCap = oldSize + ((oldSize < 1) ? 1 : oldSize);
                    Entry_00118AB4 *newBegin = 0;
                    if (newCap != 0) {
                        u32 bytes = newCap * 0x14;
                        if (bytes < 0x81) {
                            newBegin = (Entry_00118AB4 *)func_00139810__00118AB4(bytes);
                        } else {
                            newBegin = (Entry_00118AB4 *)func_003C7EA0__00118AB4(bytes);
                        }
                    }

                    Entry_00118AB4 *dst = newBegin;
                    Entry_00118AB4 *src;
                    for (src = vecBegin; src != vecEnd; src++, dst++) {
                        if (dst != 0) {
                            *dst = *src;
                        }
                    }

                    if (dst != 0) {
                        *dst = entry;
                    }
                    dst++;

                    if (vecBegin != 0) {
                        u32 oldBytes = (u32)(vecCap - vecBegin) * 0x14;
                        if (oldBytes < 0x81) {
                            func_001395AC__00118AB4(vecBegin, oldBytes);
                        } else {
                            func_003C7EF0__00118AB4(vecBegin);
                        }
                    }

                    vecBegin = newBegin;
                    vecEnd = dst;
                    vecCap = newBegin + newCap;
                }
            }
        }
    }

    if (vecBegin == vecEnd) {
        if (vecBegin != 0) {
            u32 oldBytes = (u32)(vecCap - vecBegin) * 0x14;
            if (oldBytes < 0x81) {
                func_001395AC__00118AB4(vecBegin, oldBytes);
            } else {
                func_003C7EF0__00118AB4(vecBegin);
            }
        }
        return 0;
    }

    s32 count = (s32)(vecEnd - vecBegin);
    if (count >= 2) {
        if ((arg1 & 0x9) != 0) {
            D_005DF090__00118AB4 = 1;
        } else {
            D_005DF090__00118AB4 = 0;
        }
        func_0058DCD8__00118AB4(vecBegin, count, 0x14, func_0013D644__00118AB4);
        D_005DF090__00118AB4 = 1;
    }

    s32 idx;
    if (count < 3) {
        idx = 0;
        if (count > 0) {
            idx = func_0058E6C8__00118AB4() % count;
        }
    } else {
        idx = func_0058E6C8__00118AB4() % 3;
    }

    *(f32 *)(arg3 + 0x0) = vecBegin[idx].x;
    *(f32 *)(arg3 + 0x4) = vecBegin[idx].y;
    *(f32 *)(arg3 + 0x8) = vecBegin[idx].z;

    if (vecBegin != 0) {
        u32 oldBytes = (u32)(vecCap - vecBegin) * 0x14;
        if (oldBytes < 0x81) {
            func_001395AC__00118AB4(vecBegin, oldBytes);
        } else {
            func_003C7EF0__00118AB4(vecBegin);
        }
    }

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00118AB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 384/384 seeds, cover 0.87; arm 24/24 states, cover 0.25 (drafted by LLM) */
extern "C" u8 D_005DECE8__00119388[] __asm__("D_005DECE8");
extern "C" f32 D_00626C50__00119388 __asm__("D_00626C50");
extern "C" f32 D_00626C54__00119388 __asm__("D_00626C54");
extern "C" f32 D_00626C58__00119388 __asm__("D_00626C58");
extern "C" void func_0030AD58__00119388(void *) __asm__("func_0030AD58");

extern "C" s32 func_00119388(void *self, s32 mask, s32 mode, f32 range)
{
    u8 *obj = (u8 *)self;
    u8 *cur;
    u8 *node;
    u8 *result;
    f32 minDist;
    f32 maxDist;
    f32 diff[3];

    if (*(s32 *)(D_005DECE8__00119388 + 8) == 0) {
        return 0;
    }

    cur = *(u8 **)D_005DECE8__00119388;
    range = range * range;
    minDist = D_00626C50__00119388;
    maxDist = D_00626C54__00119388;
    result = 0;

    while (cur != 0) {
        node = cur;
        cur = *(u8 **)(node + 0xC);

        if ((*(s32 *)(node + 0x18) & 1) && *(u32 *)(node + 4) != 0) {
            if (*(s32 *)(*(u8 **)(node + 4) + 4) & 0x200) {
                if (*(s32 *)(node + 0x24) & 0xFFFFFF00 & mask) {
                    u8 *a = *(u8 **)(obj + 4);
                    u8 *b;
                    u8 *posA;
                    u8 *posB;
                    f32 dist;
                    s32 flag;

                    if (*(s32 *)(a + 8) & 0x10000000) {
                        func_0030AD58__00119388(a);
                    }
                    b = *(u8 **)(node + 4);
                    a = *(u8 **)(a + 0x30);
                    posA = a + 0x30;
                    if (*(s32 *)(b + 8) & 0x10000000) {
                        func_0030AD58__00119388(b);
                    }
                    posB = *(u8 **)(b + 0x30);
                    diff[0] = *(f32 *)(a + 0x30) - *(f32 *)(posB + 0x30);
                    posB += 0x30;
                    diff[2] = *(f32 *)(posA + 8) - *(f32 *)(posB + 8);
                    diff[1] = *(f32 *)(posA + 4) - *(f32 *)(posB + 4);
                    dist = diff[0] * diff[0] + diff[1] * diff[1] + diff[2] * diff[2];
                    flag = 1;
                    if (!(dist <= range)) {
                        flag = 0;
                    }

                    if (flag) {
                        if (mode & 3) {
                            if (mode & 1) {
                                if (dist < minDist) {
                                    minDist = dist;
                                } else {
                                    flag = 0;
                                }
                            }
                            if (mode & 2) {
                                if (maxDist < dist) {
                                    maxDist = dist;
                                } else {
                                    flag = 0;
                                }
                            }
                        }
                        if (flag) {
                            if (mode & 0xC) {
                                u8 *p = *(u8 **)(obj + 0x244);
                                if (p != 0) {
                                    u8 *vt = *(u8 **)(p + 0x7C);
                                    f32 arg = 0.0f;
                                    u8 *thisPtr = p + *(s16 *)(vt + 0x60);
                                    if (mode & 8) {
                                        arg = D_00626C58__00119388;
                                    }
                                    flag = ((s32 (*)(void *, void *, f32))*(u32 *)(vt + 0x64))(thisPtr, *(void **)(node + 4), arg);
                                }
                            }
                        }
                    }
                    if (flag) {
                        result = node;
                    }
                }
            }
        }
    }

    return (s32)result;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00119388);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.87, ARM pass (2026-12-18) */
extern "C" M2C_UNK func_0010AB90__001195E4(void *, void *, s32) __asm__("func_0010AB90");
extern "C" M2C_UNK func_001395AC__001195E4(void **, u32) __asm__("func_001395AC");
extern "C" void **func_00139810__001195E4(u32, s32 *) __asm__("func_00139810");
extern "C" M2C_UNK func_0013ACAC__001195E4(void *, s32) __asm__("func_0013ACAC");
extern "C" M2C_UNK func_0030AD58__001195E4(void *) __asm__("func_0030AD58");
extern "C" void **func_003C7EA0__001195E4(u32, s32 *) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003C7EF0__001195E4(void **, u32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__001195E4(void **, void **, s32) __asm__("func_0058BAD8");
extern "C" M2C_UNK D_005DECE8__001195E4 __asm__("D_005DECE8");

extern "C" s32 func_001195E4(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    u8 _sm2f[0x60] __attribute__((aligned(16)));
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    s32 &sp34 = *(s32 *)(_sm2f + 0x34);
    s32 &sp38 = *(s32 *)(_sm2f + 0x38);
    s32 &sp3C = *(s32 *)(_sm2f + 0x3C);
    s32 &sp40 = *(s32 *)(_sm2f + 0x40);
    s32 * &sp44 = *(s32 * *)(_sm2f + 0x44);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 var_f12;
    s32 *temp_5;
    s32 temp_16_4;
    s32 temp_2_4;
    s32 temp_4_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    u32 temp_2_5;
    u32 temp_5_3;
    u32 var_18;
    void **temp_16_3;
    void **temp_4_3;
    void **temp_5_2;
    void **var_16;
    void **var_17;
    void **var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_5;
    void *temp_17;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_4;

    sp3C = arg2;
    if (arg1 == NULL) {
        goto block_48;
    }
    M2C_FIELD(arg1, void ***, 4) = (void **) M2C_FIELD(arg1, void ***, 0);
    if (M2C_FIELD(&D_005DECE8__001195E4, s32 *, 8) == 0) {
        goto block_48;
    }
    func_0013ACAC__001195E4(arg1, M2C_FIELD(&D_005DECE8__001195E4, s32 *, 8));
    sp10 = 0;
    sp0 = M2C_FIELD(&D_005DECE8__001195E4, void **, 0);
    if (M2C_FIELD(&D_005DECE8__001195E4, void **, 0) == NULL) {
        goto block_45;
    }
    sp40 = arg3 & 8;
    sp44 = &sp34;
loop_4:
    sp30 = sp0;
    if (sp0 == NULL) {
        goto block_6;
    }
    sp0 = M2C_FIELD(sp0, void **, 0xC);
block_6:
    if (sp30 == arg0) {
        goto block_44;
    }
    var_3 = 0;
    if (!(M2C_FIELD(sp30, s32 *, 0x18) & 1)) {
        goto block_9;
    }
    var_3 = (M2C_FIELD(sp30, void **, 4) == NULL) ? 0 : 1;
block_9:
    if (var_3 == 0) {
        goto block_44;
    }
    if (!(M2C_FIELD(M2C_FIELD(sp30, void **, 4), s32 *, 4) & 0x200)) {
        goto block_44;
    }
    if (!(M2C_FIELD(sp30, s32 *, 0x24) & 0xFFFFFF00 & sp3C)) {
        goto block_44;
    }
    temp_16 = M2C_FIELD(arg0, void **, 4);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_14;
    }
    func_0030AD58__001195E4(temp_16);
block_14:
    temp_17 = M2C_FIELD(temp_16, void **, 0x30);
    temp_16_2 = M2C_FIELD(sp30, void **, 4);
    temp_18 = temp_17 + 0x30;
    if (!(M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000)) {
        goto block_16;
    }
    func_0030AD58__001195E4(temp_16_2);
block_16:
    temp_2 = M2C_FIELD(temp_16_2, void **, 0x30);
    var_3_2 = 1;
    temp_f3 = M2C_FIELD(temp_17, f32 *, 0x30) - M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    temp_f0 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f1 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 4);
    sp28 = temp_f0;
    sp20 = temp_f3;
    sp24 = temp_f1;
    if (((temp_f3 * temp_f3) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0)) <= (fparg0 * fparg0)) {
        goto block_18;
    }
    var_3_2 = 0;
block_18:
    if (var_3_2 == 0) {
        goto block_44;
    }
    if (!(arg3 & 0xC)) {
        goto block_24;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x244);
    var_f12 = 0.0f;
    if (temp_4 == NULL) {
        goto block_24;
    }
    temp_2_3 = M2C_FIELD(temp_4, void **, 0x7C);
    if (sp40 == 0) {
        goto block_23;
    }
    var_f12 = 10000.0f;
block_23:
    var_3_2 = M2C_FIELD((temp_2_3 + 0x60), s32 (**)(void *, void *, f32), 4)((void *)temp_4 + M2C_FIELD(temp_2_3, s16 *, 0x60), M2C_FIELD(sp30, void **, 4), var_f12);
block_24:
    if (var_3_2 == 0) {
        goto block_44;
    }
    temp_16_3 = M2C_FIELD(arg1, void ***, 4);
    if (temp_16_3 == M2C_FIELD(arg1, void **, 0xC)) {
        goto block_29;
    }
    if (temp_16_3 == NULL) {
        goto block_28;
    }
    *temp_16_3 = sp30;
block_28:
    M2C_FIELD(arg1, void ***, 4) = M2C_FIELD(arg1, void ***, 4) + 1;
    goto block_44;
block_29:
    sp38 = 1;
    temp_4_2 = (s32) ((u8 *) temp_16_3 - (u8 *) M2C_FIELD(arg1, void ***, 0)) >> 2;
    sp34 = temp_4_2;
    temp_5 = ((u32) temp_4_2 >= 1U) ? sp44 : &sp38;
    temp_2_4 = temp_4_2 + *temp_5;
    temp_2_5 = temp_2_4 * 4;
    if (temp_2_4 == 0) {
        goto block_33;
    }
    var_18 = temp_2_5;
    if (temp_2_5 < 0x81U) {
        goto block_32;
    }
    var_17 = func_003C7EA0__001195E4(var_18, temp_5);
    goto block_34;
block_32:
    var_17 = func_00139810__001195E4(var_18, temp_5);
    goto block_34;
block_33:
    var_17 = NULL;
    var_18 = 0;
block_34:
    temp_5_2 = M2C_FIELD(arg1, void ***, 0);
    if (temp_16_3 == temp_5_2) {
        goto block_36;
    }
    temp_16_4 = (s32) ((u8 *) temp_16_3 - (u8 *) temp_5_2);
    var_2 = func_0058BAD8__001195E4(var_17, temp_5_2, temp_16_4) + temp_16_4;
    goto block_37;
block_36:
    var_2 = var_17;
block_37:
    var_3_3 = sp38;
    var_16 = var_2;
    if (var_3_3 == 0) {
        goto block_39;
    }
loop_38:
    var_3_3 -= 1;
    *var_16 = sp30;
    var_16 += 1;
    if (var_3_3 != 0) {
        goto loop_38;
    }
block_39:
    temp_4_3 = M2C_FIELD(arg1, void ***, 0);
    if (temp_4_3 == NULL) {
        goto block_43;
    }
    temp_5_3 = ((s32) (M2C_FIELD(arg1, void **, 0xC) - (s32) temp_4_3) >> 2) * 4;
    if (temp_5_3 < 0x81U) {
        goto block_42;
    }
    func_003C7EF0__001195E4(temp_4_3, temp_5_3);
    goto block_43;
block_42:
    func_001395AC__001195E4(temp_4_3, temp_5_3);
block_43:
    M2C_FIELD(arg1, void ***, 0) = var_17;
    M2C_FIELD(arg1, void ***, 4) = var_16;
    M2C_FIELD(arg1, void **, 0xC) = (void *) ((u8 *) var_17 + var_18);
block_44:
    sp10 = 0;
    if (sp0 != NULL) {
        goto loop_4;
    }
block_45:
    temp_16_5 = M2C_FIELD(arg0, void **, 4);
    if (!(M2C_FIELD(temp_16_5, s32 *, 8) & 0x10000000)) {
        goto block_47;
    }
    func_0030AD58__001195E4(temp_16_5);
block_47:
    func_0010AB90__001195E4(arg1, M2C_FIELD(temp_16_5, void **, 0x30) + 0x30, arg3);
    return (s32) ((u8 *) M2C_FIELD(arg1, void ***, 4) - (u8 *) M2C_FIELD(arg1, void ***, 0)) >> 2;
block_48:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001195E4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 431/431 seeds, cover 0.98; arm 24/24 states, cover 0.25 (drafted by LLM) */
extern "C" u8 D_005DECE8__001199A0[] __asm__("D_005DECE8");
extern "C" f32 D_00626C60__001199A0 __asm__("D_00626C60");
extern "C" void func_0030AD58__001199A0(void *, s32, s32, u32) __asm__("func_0030AD58");

extern "C" s32 func_001199A0(void *arg0, s32 mask, s32 flags, f32 radius)
{
    u8 *self = (u8 *)arg0;
    u8 *node;
    u8 *next;
    u8 *a;
    u8 *b;
    u8 *posA;
    u8 *posB;
    u8 *obj;
    u8 *vt;
    s32 count;
    s32 accepted;
    s32 arg1 = mask;
    u32 arg3 = ((u32)D_005DECE8__001199A0 + 0x8000) & 0xFFFF0000;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 value;

    if (*(s32 *)(D_005DECE8__001199A0 + 0x8) == 0)
        return 0;

    node = *(u8 **)D_005DECE8__001199A0;
    radius *= radius;
    count = 0;

    while (node != 0) {
        next = *(u8 **)(node + 0xC);

        if ((*(s32 *)(node + 0x18) & 1) &&
            *(u8 **)(node + 0x4) != 0 &&
            (*(s32 *)(*(u8 **)(node + 0x4) + 0x4) & 0x200) &&
            (*(s32 *)(node + 0x24) & 0xFFFFFF00 & mask)) {
            a = *(u8 **)(self + 0x4);
            if (*(s32 *)(a + 0x8) & 0x10000000)
                func_0030AD58__001199A0(a, arg1, flags, arg3);

            b = *(u8 **)(node + 0x4);
            posA = *(u8 **)(a + 0x30) + 0x30;

            if (*(s32 *)(b + 0x8) & 0x10000000)
                func_0030AD58__001199A0(b, arg1, flags, arg3);

            posB = *(u8 **)(b + 0x30) + 0x30;
            dx = *(f32 *)(posA + 0x0) - *(f32 *)(posB + 0x0);
            dz = *(f32 *)(posA + 0x8) - *(f32 *)(posB + 0x8);
            dy = *(f32 *)(posA + 0x4) - *(f32 *)(posB + 0x4);

            if (dx * dx + dy * dy + dz * dz <= radius) {
                accepted = 1;

                if (flags & 0xC) {
                    obj = *(u8 **)(self + 0x244);
                    if (obj != 0) {
                        vt = *(u8 **)(obj + 0x7C);
                        value = 0.0f;
                        if (flags & 0x8)
                            value = D_00626C60__001199A0;

                        arg1 = *(s32 *)(node + 0x4);
                        accepted = ((s32 (*)(void *, s32, s32, u32, f32))
                            *(u32 *)(vt + 0x64))(
                            obj + *(s16 *)(vt + 0x60),
                            arg1, flags, arg3, value);
                    }
                }

                if (accepted)
                    count++;
            }
        }

        node = next;
    }

    return count;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001199A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0030AD58__00119BAC(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__00119BAC(void *) __asm__("func_003108AC");
extern "C" s32 func_00317EE8__00119BAC(void *, s32) __asm__("func_00317EE8");
extern "C" void func_003376BC__00119BAC(void *, void *) __asm__("func_003376BC");
extern "C" s32 func_003E6000__00119BAC(void *, void *, void *) __asm__("func_003E6000");
extern "C" u8 *func_0040FF30__00119BAC(void *) __asm__("func_0040FF30");
extern "C" s32 func_00439C14__00119BAC(f32 *, f32 *, s32, s32, f32 *, f32 *, void *, void *, void *) __asm__("func_00439C14");
extern "C" void func_00449214__00119BAC(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_004494F0__00119BAC(void *, f32) __asm__("func_004494F0");
extern "C" void func_004496C0__00119BAC(void *, void *, f32) __asm__("func_004496C0");
extern "C" s32 func_0058E6C8__00119BAC(void) __asm__("func_0058E6C8");
extern "C" u8 *D_005E2710__00119BAC __asm__("D_005E2710");
extern "C" f32 D_00626C64__00119BAC __asm__("D_00626C64");
extern "C" f32 D_00626C68__00119BAC __asm__("D_00626C68");
extern "C" f32 D_00626C6C__00119BAC __asm__("D_00626C6C");
extern "C" f32 D_00626C70__00119BAC __asm__("D_00626C70");
extern "C" f32 D_00626C74__00119BAC __asm__("D_00626C74");
extern "C" f32 D_00680E20__00119BAC[] __asm__("D_00680E20");

static inline u8 *call_00119BAC(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_00119BAC(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00119BAC(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00119BAC(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00119BAC(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00119BAC(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_00119BAC(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00119BAC(o);
    return *(f32 **)(o + 0x30);
}
static inline void unit_00119BAC(f32 *v) {
    f32 n = dot_00119BAC(v, v);
    if (D_00626C64__00119BAC < n) times_00119BAC(v, v, EE_RSQRT(D_00626C68__00119BAC, n));
}
static inline void solid_00119BAC(u8 *o, s32 on) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x3E4))(o + *(s16 *)(vt + 0x3E0), on, 0);
}
/* a small angle, by chance to either side */
static inline f32 stray_00119BAC(f32 much) {
    f32 a = (f32)func_0058E6C8__00119BAC() * D_00626C6C__00119BAC;
    a = a - D_00626C68__00119BAC;
    a = a * D_00626C70__00119BAC;
    return much * a;
}
struct Work_00119BAC {
    s32 pad0[4];
    f32 normal[4], pad20[4], hit[4], from[4], way[4];
    union {
        f32 m[16];
        struct { f32 end[4], off[4]; } p;
    } u;
    f32 v[4];
    s32 mark, who;
};
#define BODY_00119BAC (*(u8 **)(self + 4))
/* a shot from this one towards a place, the worse its aim the wider: what it hits, where, and which way that faces */
extern "C" s32 func_00119BAC(u8 *self, f32 *to, s32 *out, f32 *hit, f32 *normal, s32 mark, f32 aim) {
    Work_00119BAC f __attribute__((aligned(16)));
    u8 *o;
    s32 **list, room, n = 0, i, was;
    f32 much, *m;

    *out = 0;
    f.mark = mark;
    f.who = 0;
    put_00119BAC(f.from, place_00119BAC(BODY_00119BAC) + 12);
    room = func_003108AC__00119BAC(BODY_00119BAC);
    if (f.mark == 0) {                                       /* whichever it holds can shoot */
        list = *(s32 ***)(BODY_00119BAC + 0xA4);
        if (list != 0 && list[0] != 0) n = (list[0][1] - list[0][0]) >> 2;
        for (i = 0; i < n; i++) {
            f.mark = func_00317EE8__00119BAC(BODY_00119BAC, i);
            if (f.mark == 0) continue;
            o = func_0040FF30__00119BAC(&f.mark);
            if (o != 0 && call_00119BAC(o, 0x5A8) != 0) break;
            f.mark = 0;
        }
    }
    if (f.mark != 0) {
        o = func_0040FF30__00119BAC(&f.mark);
        if (o != 0 && call_00119BAC(o, 0x1A0) != 0) {        /* from the end of its barrel */
            func_003376BC__00119BAC(f.way, o);
            put_00119BAC(f.from, f.way);
            room = func_003E6000__00119BAC(*(void **)(D_005E2710__00119BAC + 0x1C4), f.from, 0);
            if (room == 0) return 0;
        }
    }
    sub_00119BAC(f.way, to, f.from);
    unit_00119BAC(f.way);
    if (aim < D_00626C68__00119BAC) {
        for (i = 0; i < 16; i++) f.u.m[i] = D_00680E20__00119BAC[i];
        much = D_00626C68__00119BAC - aim;
        m = place_00119BAC(BODY_00119BAC);
        func_004496C0__00119BAC(f.u.m, m, stray_00119BAC(much));
        func_00449214__00119BAC(f.v, f.u.m, f.way);
        put_00119BAC(f.way, f.v);
        for (i = 0; i < 16; i++) f.u.m[i] = D_00680E20__00119BAC[i];
        func_004494F0__00119BAC(f.u.m, stray_00119BAC(much));
        func_00449214__00119BAC(f.v, f.u.m, f.way);
        put_00119BAC(f.way, f.v);
    }
    times_00119BAC(f.u.p.off, f.way, D_00626C74__00119BAC);
    add_00119BAC(f.u.p.end, f.from, f.u.p.off);
    was = (*(s32 *)(BODY_00119BAC + 4) & 0x4000) != 0;
    solid_00119BAC(BODY_00119BAC, 0);
    if (func_00439C14__00119BAC(f.from, f.u.p.end, room, 0x10045, f.hit, f.normal, 0, &f.who, 0) == 0) {
        solid_00119BAC(BODY_00119BAC, was);
        return 0;
    }
    solid_00119BAC(BODY_00119BAC, was);
    put_00119BAC(hit, f.hit);
    unit_00119BAC(f.normal);
    put_00119BAC(normal, f.normal);
    *out = f.who;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00119BAC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00117C4C", D_00626C74);

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 0.75 */
/* hand repair: flat facing vector at sp+0 (neg copy at sp+0x10); rodata constants; vcalls get a1 = the object */
extern "C" void func_00301E90__0011A254(void *, void *, f32, f32, f32) __asm__("func_00301E90");
extern "C" void func_0030AD58__0011A254(void *) __asm__("func_0030AD58");
extern "C" f32 D_00626C8C__0011A254 __asm__("D_00626C8C");
extern "C" f32 D_00626C90__0011A254 __asm__("D_00626C90");
extern "C" f32 D_00626C94__0011A254 __asm__("D_00626C94");
extern "C" f32 D_00626C98__0011A254 __asm__("D_00626C98");
typedef u8 *(*fn_0011A254)(void *, s32, s32, s32);

static inline f32 *mtx_0011A254(u8 *a) {
    u8 *o = *(u8 **)(a + 4);
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__0011A254(o);
    return *(f32 **)(o + 0x30);
}
static inline void unit_0011A254(f32 *v, f32 x, f32 y, f32 z, f32 eps) {
    f32 l = x * x + y * y + z * z;
    if (eps < l) {
        f32 k = D_00626C90__0011A254 / __builtin_sqrtf(l);
        v[2] = z * k; v[0] = x * k; v[1] = y * k;
    }
}

extern "C" s32 func_0011A254(s32 out, u8 *a, s32 r6, s32 r7, f32 f12, f32 f13) {
    u8 f[0x20] __attribute__((aligned(16)));
    f32 *v = (f32 *)f, *w = (f32 *)(f + 0x10);
    f32 *m = mtx_0011A254(a);
    f32 eps = D_00626C8C__0011A254;
    f32 x = m[8], y = m[9], z = m[10];
    v[0] = x; v[1] = y; v[2] = z;
    unit_0011A254(v, x, y, z, eps);
    if (v[1] < D_00626C94__0011A254) {
        m = mtx_0011A254(a);
        x = m[4]; y = m[5]; z = m[6];
        v[0] = x; v[1] = y; v[2] = z;
        unit_0011A254(v, x, y, z, eps);
    } else if (D_00626C98__0011A254 < v[1]) {
        m = mtx_0011A254(a);
        x = -m[4]; y = -m[5]; z = -m[6];
        w[0] = x; w[2] = z; w[1] = y;
        v[0] = x; v[1] = y; v[2] = z;
        unit_0011A254(v, x, y, z, eps);
    }
    x = v[0]; z = v[2];
    f32 l = x * x + z * z;
    *(s32 *)&v[1] = 0;
    if (D_00626C8C__0011A254 < l) {
        f32 k = D_00626C90__0011A254 / __builtin_sqrtf(l);
        v[2] = z * k; v[0] = x * k;
    }
    u8 *o = *(u8 **)(a + 4);
    u8 *vt = *(u8 **)o;
    f32 sc;
    if (((fn_0011A254)*(void **)(vt + 0x22C))(o + *(s16 *)(vt + 0x228), (s32)o, r6, r7) != 0) {
        o = *(u8 **)(a + 4);
        vt = *(u8 **)o;
        sc = *(f32 *)(((fn_0011A254)*(void **)(vt + 0x234))(o + *(s16 *)(vt + 0x230), (s32)o, r6, r7) + 0xC4);
    } else {
        sc = D_00626C90__0011A254;
    }
    func_00301E90__0011A254((void *)out, f, f12, f13, sc);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A254);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct v3_0011A544 { f32 x, y, z; };
extern "C" void func_00301E90__0011A544(void *, v3_0011A544 *, f32, f32, f32) __asm__("func_00301E90");
extern "C" void func_0030AD58__0011A544(void *) __asm__("func_0030AD58");
extern "C" f32 D_00626C9C__0011A544 __asm__("D_00626C9C");
extern "C" f32 D_00626CA0__0011A544 __asm__("D_00626CA0");
extern "C" v3_0011A544 D_00680D28__0011A544 __asm__("D_00680D28");

extern "C" void *func_0011A544(void *ret, u8 *arg1, f32 *pos, f32 fparg0) {
    u8 f[0x10] __attribute__((aligned(16)));
    v3_0011A544 &v = *(v3_0011A544 *)f;
    u8 *o = *(u8 **)(arg1 + 4);
    f32 *m, dx, dz, len, k;
    u8 *vt;
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__0011A544(o);
    m = *(f32 **)(o + 0x30);
    dz = pos[2] - m[14];
    dx = pos[0] - m[12];
    v.y = 0.0f;
    v.z = dz;
    v.x = dx;
    len = sqrtf(dx * dx + dz * dz);
    if (D_00626C9C__0011A544 < len) {
        f32 inv = D_00626CA0__0011A544 / len;
        v.z = dz * inv;
        v.x = dx * inv;
    } else {
        v = D_00680D28__0011A544;
    }
    o = *(u8 **)(arg1 + 4);
    vt = *(u8 **)o;
    if (((s32 (*)(u8 *, u8 *, f32 *))*(void **)(vt + 0x22C))(o + *(s16 *)(vt + 0x228), o, pos) != 0) {
        o = *(u8 **)(arg1 + 4);
        vt = *(u8 **)o;
        k = *(f32 *)(((u8 *(*)(u8 *, u8 *))*(void **)(vt + 0x234))(o + *(s16 *)(vt + 0x230), o) + 0xC4);
    } else {
        k = D_00626CA0__0011A544;
    }
    func_00301E90__0011A544(ret, &v, fparg0, len, k);
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A544);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011A6B4);

#ifdef NON_MATCHING
/* equivalent: eq 167/167 seeds, cover 0.86 */
/* ghidra */
struct code_0011BEB8 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_002FB0C8__0011BEB8(s32) __asm__("func_002FB0C8");
extern "C" void func_002FE224__0011BEB8(int, s32) __asm__("func_002FE224");
extern "C" s32 func_00302900__0011BEB8(void *) __asm__("func_00302900");
extern "C" void func_00302E60__0011BEB8(s32) __asm__("func_00302E60");
extern "C" void func_00303644__0011BEB8(void *, s32) __asm__("func_00303644");
extern "C" void func_0030CE74__0011BEB8(s32, int) __asm__("func_0030CE74");
extern "C" void func_00314DEC__0011BEB8(int, int) __asm__("func_00314DEC");
extern "C" void func_0056AFE8__0011BEB8(int) __asm__("func_0056AFE8");

struct func_0011BEB8_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void f(s32); };
struct func_0011BEB8_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void f(s32); };
struct func_0011BEB8_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_0011BEB8_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_0011BEB8_GV5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
struct func_0011BEB8_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
struct func_0011BEB8_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
struct func_0011BEB8_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void f(s32); };
struct func_0011BEB8_GV9 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual s32 f(); };
struct func_0011BEB8_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_0011BEB8_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
extern "C" void func_0011BEB8(int param_1,s32 param_2,s32 param_3) {
  int *piVar1;
  int iVar2;
  u32 uVar3;
  int iVar4;
  s32 lVar5;
  s32 uVar6;
  
  if ((*(int *)(param_1 + 0x29c) != 0) &&
     (iVar4 = *(int *)(*(int *)(param_1 + 0x29c) + 0x24), iVar4 != 0)) {
    piVar1 = *(int **)(iVar4 + 4);
    piVar1[2] = piVar1[2] & 0xdfffffff;
    ((func_0011BEB8_GV1 *)(piVar1))->f(1);
    ((func_0011BEB8_GV2 *)(piVar1))->f(1);
    lVar5 = ((func_0011BEB8_GV3 *)(piVar1))->f();
    if (lVar5 == 0) {
      iVar4 = *(int *)(param_1 + 0x29c);
    }
    else {
      uVar6 = ((func_0011BEB8_GV4 *)(piVar1))->f();
      func_00303644__0011BEB8(uVar6,1);
      func_002FE224__0011BEB8(uVar6,0);
      iVar4 = *(int *)(param_1 + 0x29c);
      if (*(char *)(iVar4 + 0x2f) != '\0') {
        if ((*(u32 *)((int)uVar6 + 0xc) & 0x80000) == 0) {
          iVar4 = *(int *)(param_1 + 0x29c);
        }
        else {
          func_00302E60__0011BEB8(uVar6);
          uVar6 = func_00302900__0011BEB8(uVar6);
          func_0056AFE8__0011BEB8(uVar6);
          *(u32 *)((int)uVar6 + 0x1a4c) = 0;
          iVar4 = *(int *)(param_1 + 0x29c);
        }
      }
    }
    *(u8 *)(iVar4 + 0x2f) = 0;
    if (*(char *)(*(int *)(param_1 + 0x29c) + 0x2c) == '\0') {
      piVar1[1] = piVar1[1] | 0x20000;
    }
    else {
      piVar1[1] = piVar1[1] & 0xfffdffff;
    }
    if (*(char *)(*(int *)(param_1 + 0x29c) + 0x2d) == '\0') {
      uVar3 = piVar1[2] & 0xffffbfff;
    }
    else {
      uVar3 = piVar1[2] | 0x4000;
    }
    piVar1[2] = uVar3;
    func_00314DEC__0011BEB8(piVar1,*(u32 *)(*(int *)(param_1 + 4) + 0x38));
    func_00314DEC__0011BEB8(*(u32 *)(param_1 + 4),piVar1[0xe]);
    ((func_0011BEB8_GV5 *)(piVar1))->f(0xd);
    ((func_0011BEB8_GV6 *)(piVar1))->f(0xc);
    ((func_0011BEB8_GV7 *)(piVar1))->f(0xd);
    iVar4 = **(int **)(param_1 + 4);
    (**(code_0011BEB8 **)(iVar4 + 0x474))((int)*(int **)(param_1 + 4) + (int)*(short *)(iVar4 + 0x470),0xd);
    iVar4 = **(int **)(param_1 + 4);
    (**(code_0011BEB8 **)(iVar4 + 0x474))((int)*(int **)(param_1 + 4) + (int)*(short *)(iVar4 + 0x470),0xc);
    iVar4 = **(int **)(param_1 + 4);
    (**(code_0011BEB8 **)(iVar4 + 0x474))((int)*(int **)(param_1 + 4) + (int)*(short *)(iVar4 + 0x470),0xd);
    if (param_2 != 0) {
      ((func_0011BEB8_GV8 *)(piVar1))->f(0xe);
      iVar4 = **(int **)(param_1 + 4);
      (**(code_0011BEB8 **)(iVar4 + 0x474))((int)*(int **)(param_1 + 4) + (int)*(short *)(iVar4 + 0x470),0xe)
      ;
    }
    if (param_3 == 0) {
      iVar4 = *(int *)(param_1 + 0x29c);
    }
    else {
      func_0030CE74__0011BEB8(piVar1,0);
      iVar4 = *(int *)(param_1 + 0x29c);
    }
    iVar2 = **(int **)(iVar4 + 0x24);
    iVar4 = ((func_0011BEB8_GV9 *)(*(int **)(iVar4 + 0x24)))->f();
    *(u32 *)(iVar4 + 0x20) = 0;
    *(u32 *)(*(int *)(param_1 + 0x29c) + 0x24) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    if (iVar4 == 0) {
      iVar4 = *piVar1;
    }
    else {
      (**(code_0011BEB8 **)(*(int *)(iVar4 + 0x150) + 0x44))
                (iVar4 + *(short *)(*(int *)(iVar4 + 0x150) + 0x40));
      iVar4 = *piVar1;
    }
    lVar5 = ((func_0011BEB8_GV10 *)(piVar1))->f();
    if (lVar5 != 0) {
      uVar6 = ((func_0011BEB8_GV11 *)(piVar1))->f();
      func_002FB0C8__0011BEB8(uVar6);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011BEB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 109/109 seeds, cover 0.99 */
extern "C" s32 D_005DF0B4__0011C1C8 __asm__("D_005DF0B4");
extern "C" u8 D_006809D8__0011C1C8 __asm__("D_006809D8");
extern "C" u8 D_00626CB8__0011C1C8 __asm__("D_00626CB8");
extern "C" u8 *func_00108BBC__0011C1C8(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__0011C1C8(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011C1C8(void *, void *, s32) __asm__("func_003B2608");

extern "C" s32 func_0011C1C8(u8 *p, s32 flag, s32 parg2, s32 parg3) {
  s32 a2 = parg2;
  u8 *q = *(u8 **)(p + 0x29c);
  if (q == 0) return 0;
  if (*(s32 *)(q + 0x24) != 0) return 0;
  if (*(s32 *)(q + 0x20) != 0) return 0;
  if (D_005DF0B4__0011C1C8 == 0) {
    func_003B239C__0011C1C8(&D_006809D8__0011C1C8);
    func_003B2608__0011C1C8(&D_006809D8__0011C1C8, &D_00626CB8__0011C1C8, 0x2f);
    D_005DF0B4__0011C1C8 = 1;
    a2 = 0x2f;
  }
  u8 *r = func_00108BBC__0011C1C8(p, &D_006809D8__0011C1C8);
  if (r == 0) return 0;
  if (*(f32 *)(r + 0x50) <= 0.0f) return 0;
  if (flag == 0) return 1;
  if (*(u32 *)(p + 0x1c) & 0x400000) return 0;
  u8 *o = *(u8 **)(p + 4);
  u8 *vt = *(u8 **)o;
  if (((s32 (*)(u8 *, u8 *, s32, s32))*(void **)(vt + 0x22c))(o + *(s16 *)(vt + 0x228), o, a2, parg3) == 0) return 0;
  return (*(u32 *)(*(u8 **)(p + 4) + 4) & 4) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011C1C8);
#endif
