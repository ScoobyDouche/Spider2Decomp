#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs) */
struct Frame_004484EC {
    s32 key;
    u8 *value;
    u8 *list;
    s32 done;
};

extern "C" void *func_00447DC4__004484EC(void *, s32) __asm__("func_00447DC4");
extern "C" u8 D_00608D28__004484EC[] __asm__("D_00608D28");
extern "C" f32 D_0066A194__004484EC[] __asm__("D_0066A194");
extern "C" f32 D_0066A198__004484EC[] __asm__("D_0066A198");
extern "C" f32 D_0066A19C__004484EC[] __asm__("D_0066A19C");
extern "C" f32 D_0066A1A0__004484EC[] __asm__("D_0066A1A0");

extern "C" f32 func_004484EC(void *self, s32 key, s32 index)
{
    Frame_004484EC frame;
    u8 *obj = (u8 *)self;
    frame.key = key;
    f32 (*callback)(s32, s32, s32) = (f32 (*)(s32, s32, s32))*(u32 *)(obj + 0x30);
    if (callback) {
        return callback(key, key, index);
    }

    u8 *map = obj + 0x18;
    u8 *node = *(u8 **)(map + 4);
    u8 *x = *(u8 **)(node + 4);
    while (x) {
        if (*(s32 *)(x + 0x10) < key) {
            x = *(u8 **)(x + 0xC);
        } else {
            node = x;
            x = *(u8 **)(x + 8);
        }
    }
    u8 *header = *(u8 **)(map + 4);
    if (node == header || frame.key < *(s32 *)(node + 0x10)) {
        node = header;
    }

    u8 *value = node + 0x14;
    u8 *list = node + 0x1C;
    frame.list = list;
    frame.value = value;

    u8 *sentinel = *(u8 **)(list + 4);
    u8 *it = *(u8 **)sentinel;
    f32 sum = 0.0f;
    if (it == sentinel) {
        return 0.0f;
    }

    frame.done = 0;
    do {
        s32 type = *(s32 *)(it + 8);
        s32 last = type;
        if (type < 9) {
            s32 sel = *(s32 *)(*(u8 **)D_00608D28__004484EC + 0x60);
            if (sel >= 0) {
                type = sel;
                frame.done = 1;
                last = sel;
                index = sel;
            } else {
                type = 1;
                last = 4;
                index = -1;
            }
        }

        while (!(last < type)) {
            u8 *mgr = *(u8 **)D_00608D28__004484EC;
            u8 *p;
            if (type == 9) {
                p = *(u8 **)(mgr + 0x58);
            } else if (type == 10) {
                p = *(u8 **)(mgr + 0x5C);
            } else if (type < 10 && type > 0) {
                p = *(u8 **)(mgr + (type * 4 - 4) + 0x38);
            } else {
                p = (u8 *)func_00447DC4__004484EC(mgr, type);
            }

            if (p) {
                u8 *vt = *(u8 **)(p + 4);
                if (((s32 (*)(void *))*(u32 *)(vt + 0x64))(p + *(s16 *)(vt + 0x60))) {
                    if (index == -1 || index == type) {
                        u8 *vt2 = *(u8 **)(p + 4);
                        f32 v = ((f32 (*)(void *, s32, s32))*(u32 *)(vt2 + 0x34))(
                            p + *(s16 *)(vt2 + 0x30),
                            *(s32 *)(it + 0xC),
                            *(s32 *)(it + 0x10));
                        if (*(s32 *)(frame.value + 4) == 0) {
                            if (v < D_0066A194__004484EC[0]) {
                                v = D_0066A19C__004484EC[0];
                            } else if (D_0066A198__004484EC[0] < v) {
                                v = D_0066A1A0__004484EC[0];
                            } else {
                                v = 0.0f;
                            }
                        }
                        sum += v;
                    }
                }
            }
            type++;
        }

        it = *(u8 **)it;
        if (frame.done) {
            break;
        }
    } while (it != *(u8 **)(frame.list + 4));

    return sum;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004484EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.95 (structured inputs) */
extern "C" void *func_00447DC4__004487C4(void *, s32) __asm__("func_00447DC4");
extern "C" u8 D_00608D28__004487C4[] __asm__("D_00608D28");
extern "C" f32 D_0066A1A4__004487C4 __asm__("D_0066A1A4");
extern "C" f32 D_0066A1A8__004487C4 __asm__("D_0066A1A8");
extern "C" f32 D_0066A1AC__004487C4 __asm__("D_0066A1AC");
extern "C" f32 D_0066A1B0__004487C4 __asm__("D_0066A1B0");

static inline u8 *find_004487C4(u8 *map, const s32 &key)
{
    u8 *y = *(u8 **)(map + 4);
    u8 *x = *(u8 **)(y + 4);
    while (x != 0) {
        if (!(*(s32 *)(x + 0x10) < key)) {
            y = x;
            x = *(u8 **)(x + 8);
        } else {
            x = *(u8 **)(x + 0xC);
        }
    }

    u8 *header = *(u8 **)(map + 4);
    if (y == header || key < *(s32 *)(y + 0x10)) {
        return header;
    }
    return y;
}

extern "C" f32 func_004487C4(void *self, s32 key, s32 filter)
{
    u8 *thisp = (u8 *)self;

    if (*(u32 *)(thisp + 0x34) != 0) {
        return ((f32 (*)(s32))*(u32 *)(thisp + 0x34))(key);
    }

    u8 *y = find_004487C4(thisp + 0x18, key);
    u8 *list = y + 0x1C;
    u8 *flags = y + 0x14;
    u8 *it = *(u8 **)*(u8 **)(list + 4);
    if (it == *(u8 **)(list + 4)) {
        return 0.0f;
    }

    f32 sum = 0.0f;
    do {
        s32 i = *(s32 *)(it + 8);
        s32 last = i;
        if (i < 9) {
            s32 sel = *(s32 *)(*(u8 **)D_00608D28__004487C4 + 0x60);
            last = sel;
            if (sel >= 0) {
                i = sel;
                filter = sel;
            } else {
                i = 1;
                last = 4;
            }
        }

        u8 *data = it + 8;
        for (; !(last < i); i++) {
            u8 *mgr = *(u8 **)D_00608D28__004487C4;
            u8 *obj;
            if (i == 9) {
                obj = *(u8 **)(mgr + 0x58);
            } else if (i < 10) {
                if (i > 0) {
                    obj = *(u8 **)(mgr + (i * 4 - 4) + 0x38);
                } else {
                    obj = (u8 *)func_00447DC4__004487C4(mgr, i);
                }
            } else if (i == 10) {
                obj = *(u8 **)(mgr + 0x5C);
            } else {
                obj = (u8 *)func_00447DC4__004487C4(mgr, i);
            }

            if (obj == 0) {
                continue;
            }

            u8 *vt = *(u8 **)(obj + 4);
            if (((s32 (*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60)) == 0) {
                continue;
            }
            if (filter != -1 && filter != i) {
                continue;
            }

            f32 value;
            if (*(s32 *)(flags + 4) != 0) {
                vt = *(u8 **)(obj + 4);
                value = ((f32 (*)(void *, s32, s32))*(u32 *)(vt + 0x44))(
                    obj + *(s16 *)(vt + 0x40), *(s32 *)(data + 4), *(s32 *)(data + 8));
            } else {
                vt = *(u8 **)(obj + 4);
                f32 prev = ((f32 (*)(void *, s32, s32))*(u32 *)(vt + 0x3C))(
                    obj + *(s16 *)(vt + 0x38), *(s32 *)(data + 4), *(s32 *)(data + 8));
                if (prev < D_0066A1A4__004487C4) {
                    prev = D_0066A1AC__004487C4;
                } else if (D_0066A1A8__004487C4 < prev) {
                    prev = D_0066A1B0__004487C4;
                } else {
                    prev = 0.0f;
                }

                vt = *(u8 **)(obj + 4);
                value = ((f32 (*)(void *, s32, s32))*(u32 *)(vt + 0x34))(
                    obj + *(s16 *)(vt + 0x30), *(s32 *)(data + 4), *(s32 *)(data + 8));
                if (value < D_0066A1A4__004487C4) {
                    value = D_0066A1AC__004487C4;
                } else if (D_0066A1A8__004487C4 < value) {
                    value = D_0066A1B0__004487C4;
                } else {
                    value = 0.0f;
                }

                value = value - prev;
                if (value < 0.0f) {
                    value = D_0066A1AC__004487C4;
                } else if (0.0f < value) {
                    value = D_0066A1B0__004487C4;
                }
            }
            sum += value;
        }

        it = *(u8 **)it;
    } while (it != *(u8 **)(list + 4));

    return sum;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004487C4);
#endif

struct V4_00448B18 { f32 x, y, z, w; };
struct L_00448B18 { s32 n; V4_00448B18 v[1]; };
extern "C" void func_00448B18(L_00448B18 *l, V4_00448B18 *s) {
    V4_00448B18 *d = (V4_00448B18 *)(l->n * 16 + (s32)l); d = (V4_00448B18 *)((char *)d + 4);
    d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w;
    l->n++;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0066A1B4__00448B58 __asm__("D_0066A1B4");

extern "C" s32 func_00448B58(void *arg0, void *arg1, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;

    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0) = temp_f2;
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 4) = temp_f1;
    temp_f3 = M2C_FIELD(arg1, f32 *, 8);
    temp_f0 = EE_SQRT((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f3 * temp_f3));
    temp_f4 = EE_DIV(D_0066A1B4__00448B58, temp_f0);
    temp_f3_2 = temp_f3 * temp_f4;
    temp_f1_2 = temp_f1 * temp_f4;
    temp_f2_2 = temp_f2 * temp_f4;
    M2C_FIELD(arg0, f32 *, 8) = temp_f3_2;
    M2C_FIELD(arg0, f32 *, 4) = temp_f1_2;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (EE_DIV(-fparg0, temp_f0));
    M2C_FIELD(arg0, f32 *, 0) = temp_f2_2;
    spv0.x = temp_f2_2;
    spv0.y = temp_f1_2;
    spv0.z = temp_f3_2;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448B58);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A1B4);

/* m2c --context */
extern "C" s32 *func_00448BE4(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f1 = M2C_FIELD(arg2, f32 *, 8);
    temp_f3 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.y = temp_f3;
    spv0.z = temp_f1;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        spv0.x = temp_f2 * temp_f0;
        spv0.y = temp_f3 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) -((M2C_FIELD(arg1, f32 *, 0) * spv0.x) + (M2C_FIELD(arg1, f32 *, 4) * spv0.y) + (M2C_FIELD(arg1, f32 *, 8) * spv0.z));
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_0066A1C8__00448C98 __asm__("D_0066A1C8");

extern "C" s32 *func_00448C98(void *arg0, void *arg1, void *arg2, void *arg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f8;

    temp_f7 = M2C_FIELD(arg1, f32 *, 4);
    temp_f8 = M2C_FIELD(arg1, f32 *, 8);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg3, f32 *, 0) - temp_f6;
    temp_f1 = M2C_FIELD(arg2, f32 *, 0) - temp_f6;
    temp_f4 = M2C_FIELD(arg3, f32 *, 8) - temp_f8;
    temp_f5 = M2C_FIELD(arg2, f32 *, 8) - temp_f8;
    temp_f2 = M2C_FIELD(arg3, f32 *, 4) - temp_f7;
    temp_f0 = M2C_FIELD(arg2, f32 *, 4) - temp_f7;
    spv20.z = temp_f4;
    spv30.x = temp_f1;
    temp_f6_2 = (temp_f2 * temp_f5) - (temp_f4 * temp_f0);
    spv20.y = temp_f2;
    temp_f2_2 = (temp_f3 * temp_f0) - (temp_f2 * temp_f1);
    temp_f4_2 = (temp_f4 * temp_f1) - (temp_f3 * temp_f5);
    spv30.z = temp_f5;
    temp_f1_2 = (temp_f6_2 * temp_f6_2) + (temp_f4_2 * temp_f4_2) + (temp_f2_2 * temp_f2_2);
    spv20.x = temp_f3;
    spv30.y = temp_f0;
    spv40.x = temp_f6_2;
    spv10.x = temp_f6_2;
    spv40.z = temp_f2_2;
    spv10.z = temp_f2_2;
    spv40.y = temp_f4_2;
    spv10.y = temp_f4_2;
    if (temp_f1_2 > 9.9999994e-11f) {
        temp_f0_2 = D_0066A1C8__00448C98 / sqrtf(temp_f1_2);
        spv0.x = temp_f0_2 * temp_f6_2;
        spv0.y = temp_f0_2 * temp_f4_2;
        spv0.z = temp_f0_2 * temp_f2_2;
    } else {
        spv0.x = temp_f6_2;
        spv0.y = temp_f4_2;
        spv0.z = temp_f2_2;
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) -((M2C_FIELD(arg1, f32 *, 0) * spv0.x) + (M2C_FIELD(arg1, f32 *, 4) * spv0.y) + (M2C_FIELD(arg1, f32 *, 8) * spv0.z));
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448C98);
#endif

/* m2c --context */
extern "C" s32 * func_00449214__00448DC4(void *, void *, void *) __asm__("func_00449214");
extern "C" void func_00448DC4(void *arg0, s32 arg1, void *arg2) {
    s64 sp[2];
    func_00449214__00448DC4(sp, (void *) arg1, arg0);
    M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) -((M2C_FIELD(arg2, f32 *, 0) * (*(f32 *)((u8 *)sp + 0x0))) + (M2C_FIELD(arg2, f32 *, 4) * (*(f32 *)((u8 *)sp + 0x4))) + (M2C_FIELD(arg2, f32 *, 8) * (*(f32 *)((u8 *)sp + 0x8))));
}

/* m2c --context */
extern "C" void func_00411A18__00448E34(void *, f32) __asm__("func_00411A18");
extern "C" void func_00411CD4__00448E34(void *, void *) __asm__("func_00411CD4");
extern "C" s32 *func_00448E34(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    func_00411CD4__00448E34((void *) arg2, arg0);
    func_00411A18__00448E34(arg0, fparg0);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 8);
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" void func_00411A18__00448EA0(void *, f32) __asm__("func_00411A18");
extern "C" void func_00411CD4__00448EA0(void *, void *) __asm__("func_00411CD4");
extern "C" void func_00448EA0(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    func_00411CD4__00448EA0((void *) arg2, arg0);
    func_00411A18__00448EA0(arg0, fparg0);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A1C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00448F08(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg3, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg4, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448F08);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00448F88(void *arg0, void *arg1, void *arg2, void *arg3) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;

    temp_f1 = M2C_FIELD(arg2, f32 *, 8);
    temp_f3 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.y = temp_f3;
    spv0.z = temp_f1;
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        spv0.x = temp_f2 * temp_f0;
        spv0.y = temp_f3 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_f1_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f2_2 = M2C_FIELD(arg1, f32 *, 0);
    spv10.y = temp_f3_2;
    temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    spv10.x = temp_f2_2;
    spv10.z = temp_f1_2;
    if (temp_f4_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4_2);
        spv10.x = temp_f2_2 * temp_f0_2;
        spv10.y = temp_f3_2 * temp_f0_2;
        spv10.z = temp_f1_2 * temp_f0_2;
    }
    temp_f6 = (spv0.y * spv10.z) - (spv0.z * spv10.y);
    temp_f4_3 = (spv0.z * spv10.x) - (spv0.x * spv10.z);
    temp_f1_3 = (spv0.x * spv10.y) - (spv0.y * spv10.x);
    spv20.x = temp_f6;
    temp_f2_3 = (temp_f6 * temp_f6) + (temp_f4_3 * temp_f4_3) + (temp_f1_3 * temp_f1_3);
    spv20.y = temp_f4_3;
    spv20.z = temp_f1_3;
    if (temp_f2_3 > 9.9999994e-11f) {
        temp_f0_3 = 1.0f / sqrtf(temp_f2_3);
        spv20.x = temp_f6 * temp_f0_3;
        spv20.y = temp_f4_3 * temp_f0_3;
        spv20.z = temp_f1_3 * temp_f0_3;
    }
    M2C_FIELD(arg0, f32 *, 4) = spv20.y;
    temp_f7 = (spv20.y * spv0.z) - (spv20.z * spv0.y);
    temp_f6_2 = (spv20.z * spv0.x) - (spv20.x * spv0.z);
    temp_f5 = (spv20.x * spv0.y) - (spv20.y * spv0.x);
    M2C_FIELD(arg0, f32 *, 8) = spv20.z;
    M2C_FIELD(arg0, f32 *, 0x10) = spv0.x;
    M2C_FIELD(arg0, f32 *, 0x14) = spv0.y;
    M2C_FIELD(arg0, f32 *, 0x18) = spv0.z;
    M2C_FIELD(arg0, f32 *, 0x20) = temp_f7;
    M2C_FIELD(arg0, f32 *, 0x24) = temp_f6_2;
    M2C_FIELD(arg0, f32 *, 0x28) = temp_f5;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0) = spv20.x;
    spv10.x = temp_f7;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg3, f32 *, 0);
    spv10.y = temp_f6_2;
    spv10.z = temp_f5;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg3, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00448F88);
#endif

extern "C" void func_00449178(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_00449180(void *arg0, void *arg1, void *arg2) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f8;

    temp_f8 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    temp_f6 = M2C_FIELD(arg2, f32 *, 0);
    temp_f3 = (M2C_FIELD(arg1, f32 *, 4) * temp_f6) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x24) * temp_f8) + M2C_FIELD(arg1, f32 *, 0x34);
    temp_f2 = (M2C_FIELD(arg1, f32 *, 8) * temp_f6) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x28) * temp_f8) + M2C_FIELD(arg1, f32 *, 0x38);
    temp_f4 = (M2C_FIELD(arg1, f32 *, 0) * temp_f6) + (M2C_FIELD(arg1, f32 *, 0x10) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x20) * temp_f8) + M2C_FIELD(arg1, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 4) = temp_f3;
    M2C_FIELD(arg0, f32 *, 8) = temp_f2;
    M2C_FIELD(arg0, f32 *, 0) = temp_f4;
    sp0 = temp_f4;
    sp4 = temp_f3;
    sp8 = temp_f2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449180);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_00449214(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;

    temp_f7 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = (M2C_FIELD(arg1, f32 *, 0) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x10) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x20) * temp_f7);
    temp_f0 = (M2C_FIELD(arg1, f32 *, 4) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x24) * temp_f7);
    spv0.x = temp_f1;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    temp_f8 = (M2C_FIELD(arg1, f32 *, 8) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x28) * temp_f7);
    spv0.y = temp_f0;
    M2C_FIELD(arg0, f32 *, 0) = temp_f1;
    M2C_FIELD(arg0, f32 *, 8) = temp_f8;
    spv0.z = temp_f8;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449214);
#endif

extern "C" s8 D_006984C0;
extern "C" void func_00449290(void *arg0, void *arg1)
{
  void *temp_10;
  void *temp_3;
  void *temp_6;
  void *temp_7;
  void *temp_8;
  void *temp_9;
  temp_6 = arg0 + 0x10;
  temp_8 = arg0 + 0x20;
  temp_9 = arg0 + 0x30;
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0)));
  temp_3 = (&D_006984C0) + 0x10;
  temp_7 = 0x20 + (&D_006984C0);
  temp_10 = 0x30 + (&D_006984C0);
  *((f32 *) (4 + ((s8 *) arg0))) = (f32) (*((f32 *) (4 + ((s8 *) (&D_006984C0)))));
  *((f32 *) (((u8 *) arg0) + 8)) = (f32) (*((f32 *) (((u8 *) (&D_006984C0)) + 8)));
  *((f32 *) (0xC + ((u8 *) arg0))) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0xC)));
  *((f32 *) (((s8 *) arg0) + 0x10)) = (f32) (*((f32 *) (((u8 *) (&D_006984C0)) + 0x10)));
  *((f32 *) (((u8 *) temp_6) + 4)) = (f32) (*((f32 *) (4 + ((u8 *) temp_3))));
  *((f32 *) (8 + ((u8 *) temp_6))) = (f32) (*((f32 *) (((s8 *) temp_3) + 8)));
  *((f32 *) (0xC + ((s8 *) temp_6))) = (f32) (*((f32 *) (((u8 *) temp_3) + 0xC)));
  *((f32 *) (0x20 + ((u8 *) arg0))) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0x20)));
  *((f32 *) (((s8 *) temp_8) + 4)) = (f32) (*((f32 *) (4 + ((u8 *) temp_7))));
  *((f32 *) (((u8 *) temp_8) + 8)) = (f32) (*((f32 *) (8 + ((s8 *) temp_7))));
  *((f32 *) (((s8 *) temp_8) + 0xC)) = (f32) (*((f32 *) (((s8 *) temp_7) + 0xC)));
  *((f32 *) (0x30 + ((s8 *) arg0))) = (f32) (*((f32 *) (((u8 *) (&D_006984C0)) + 0x30)));
  *((f32 *) (4 + ((u8 *) temp_9))) = (f32) (*((f32 *) (((s8 *) temp_10) + 4)));
  *((f32 *) (((u8 *) temp_9) + 8)) = (f32) (*((f32 *) (((u8 *) temp_10) + 8)));
  *((f32 *) (0xC + ((u8 *) temp_9))) = (f32) (*((f32 *) (((s8 *) temp_10) + 0xC)));
  *((f32 *) (0x30 + ((s8 *) arg0))) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (((s8 *) arg0) + 0x34)) = (f32) (*((f32 *) (((s8 *) arg1) + 4)));
  *((f32 *) (((s8 *) arg0) + 0x38)) = (f32) (*((f32 *) (((u8 *) arg1) + 8)));
}

extern "C" void func_0044934C(void *arg0, void *arg1)
{
  void *temp_10;
  void *temp_3;
  void *temp_6;
  void *temp_7;
  void *temp_8;
  void *temp_9;
  temp_6 = arg0 + 0x10;
  temp_8 = arg0 + 0x20;
  temp_9 = arg0 + 0x30;
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0)));
  temp_3 = (&D_006984C0) + 0x10;
  temp_7 = (&D_006984C0) + 0x20;
  temp_10 = (&D_006984C0) + 0x30;
  *((f32 *) (((s8 *) arg0) + 4)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 4)));
  *((f32 *) (((s8 *) arg0) + 8)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 8)));
  *((f32 *) (((s8 *) arg0) + 0xC)) = (f32) (*((f32 *) (((u8 *) (&D_006984C0)) + 0xC)));
  *((f32 *) (((s8 *) arg0) + 0x10)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0x10)));
  *((f32 *) (((s8 *) temp_6) + 4)) = (f32) (*((f32 *) (((s8 *) temp_3) + 4)));
  *((f32 *) (((s8 *) temp_6) + 8)) = (f32) (*((f32 *) (((s8 *) temp_3) + 8)));
  *((f32 *) (((s8 *) temp_6) + 0xC)) = (f32) (*((f32 *) (((s8 *) temp_3) + 0xC)));
  *((f32 *) (((s8 *) arg0) + 0x20)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0x20)));
  *((f32 *) (((s8 *) temp_8) + 4)) = (f32) (*((f32 *) (((s8 *) temp_7) + 4)));
  *((f32 *) (((u8 *) temp_8) + 8)) = (f32) (*((f32 *) (((s8 *) temp_7) + 8)));
  *((f32 *) (((s8 *) temp_8) + 0xC)) = (f32) (*((f32 *) (((s8 *) temp_7) + 0xC)));
  *((f32 *) (((u8 *) arg0) + 0x30)) = (f32) (*((f32 *) (((s8 *) (&D_006984C0)) + 0x30)));
  *((f32 *) (4 + ((s8 *) temp_9))) = (f32) (*((f32 *) (4 + ((s8 *) temp_10))));
  *((f32 *) (((s8 *) temp_9) + 8)) = (f32) (*((f32 *) (((s8 *) temp_10) + 8)));
  *((f32 *) (((s8 *) temp_9) + 0xC)) = (f32) (*((f32 *) (((s8 *) temp_10) + 0xC)));
  *((f32 *) (((s8 *) arg0) + 0)) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (((s8 *) arg0) + 0x14)) = (f32) (*((f32 *) (((s8 *) arg1) + 4)));
  *((f32 *) (((s8 *) arg0) + 0x28)) = (f32) (*((f32 *) (8 + ((s8 *) arg1))));
}

/* m2c --context */
extern "C" void func_004141F0__00449408(s32, s32, f32) __asm__("func_004141F0");
extern "C" M2C_UNK D_006984C0__00449408 __asm__("D_006984C0");

extern "C" void func_00449408(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 sp[1];
    f32 sp4;
    void *temp_10;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_6 = arg0 + 0x10;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0);
    temp_3 = (char *)&D_006984C0__00449408 + 0x10;
    temp_7 = (char *)&D_006984C0__00449408 + 0x20;
    temp_10 = (char *)&D_006984C0__00449408 + 0x30;
    temp_9 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0x10);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0x20);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006984C0__00449408, f32 *, 0x30);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    func_004141F0__00449408((s32) sp, (s32) &sp4, fparg0);
    M2C_FIELD(arg0, f32 *, 0x14) = sp4;
    M2C_FIELD(arg0, f32 *, 0x24) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0x28) = sp4;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) -(*(f32 *)((u8 *)sp + 0x0));
}

/* m2c --context */
extern "C" void func_004141F0__004494F0(s32, s32, f32) __asm__("func_004141F0");
extern "C" M2C_UNK D_006984C0__004494F0 __asm__("D_006984C0");

extern "C" void func_004494F0(void *arg0, f32 fparg0) {
    s32 sp[1];
    f32 sp4;
    void *temp_10;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_6 = arg0 + 0x10;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0);
    temp_3 = (char *)&D_006984C0__004494F0 + 0x10;
    temp_7 = (char *)&D_006984C0__004494F0 + 0x20;
    temp_10 = (char *)&D_006984C0__004494F0 + 0x30;
    temp_9 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0x10);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0x20);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006984C0__004494F0, f32 *, 0x30);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    func_004141F0__004494F0((s32) sp, (s32) &sp4, fparg0);
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0) = sp4;
    M2C_FIELD(arg0, f32 *, 0x28) = sp4;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) -(*(f32 *)((u8 *)sp + 0x0));
}

/* m2c --context */
extern "C" void func_004141F0__004495D8(s32, s32, f32) __asm__("func_004141F0");
extern "C" M2C_UNK D_006984C0__004495D8 __asm__("D_006984C0");

extern "C" void func_004495D8(void *arg0, f32 fparg0) {
    s32 sp[1];
    f32 sp4;
    void *temp_10;
    void *temp_3;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    temp_6 = arg0 + 0x10;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0);
    temp_3 = (char *)&D_006984C0__004495D8 + 0x10;
    temp_7 = (char *)&D_006984C0__004495D8 + 0x20;
    temp_10 = (char *)&D_006984C0__004495D8 + 0x30;
    temp_9 = arg0 + 0x30;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0x10);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    M2C_FIELD(temp_6, f32 *, 0xC) = (f32) M2C_FIELD(temp_3, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0x20);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    M2C_FIELD(temp_8, f32 *, 0xC) = (f32) M2C_FIELD(temp_7, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_006984C0__004495D8, f32 *, 0x30);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(temp_10, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(temp_10, f32 *, 8);
    M2C_FIELD(temp_9, f32 *, 0xC) = (f32) M2C_FIELD(temp_10, f32 *, 0xC);
    func_004141F0__004495D8((s32) sp, (s32) &sp4, fparg0);
    M2C_FIELD(arg0, f32 *, 0x10) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 0) = sp4;
    M2C_FIELD(arg0, f32 *, 0x14) = sp4;
    M2C_FIELD(arg0, f32 *, 4) = (f32) -(*(f32 *)((u8 *)sp + 0x0));
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_004141F0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_004141F0__004496C0(void *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_004496C0(void *arg0, void *arg1, f32 fparg0) {
    s32 sp[1];
    f32 sp4[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f6;
    f32 temp_f8;

    func_004141F0__004496C0(sp, sp4, fparg0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 8);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0);
    temp_f2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f4 = 1.0f - sp4[0];
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_f0 = EE_RSQRT(1.0f, (temp_f3 * temp_f3) + (temp_f2 * temp_f2) + (temp_f1 * temp_f1));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    temp_f1_2 = temp_f1 * temp_f0;
    temp_f3_2 = temp_f3 * temp_f0;
    temp_f2_2 = temp_f2 * temp_f0;
    temp_f6 = temp_f3_2 * temp_f1_2 * temp_f4;
    temp_f0_2 = temp_f3_2 * temp_f2_2 * temp_f4;
    temp_f3_3 = temp_f3_2 * (*(f32 *)((u8 *)sp + 0x0));
    temp_f2_3 = temp_f2_2 * (*(f32 *)((u8 *)sp + 0x0));
    temp_f1_3 = temp_f1_2 * (*(f32 *)((u8 *)sp + 0x0));
    temp_f8 = temp_f2_2 * temp_f1_2 * temp_f4;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_f8 + temp_f3_3);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((temp_f1_2 * temp_f1_2 * temp_f4) + sp4[0]);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f0_2 + temp_f1_3);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_f6 - temp_f2_3);
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((temp_f3_2 * temp_f3_2 * temp_f4) + sp4[0]);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((temp_f2_2 * temp_f2_2 * temp_f4) + sp4[0]);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f0_2 - temp_f1_3);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f6 + temp_f2_3);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_f8 - temp_f3_3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004496C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_004141F0__004497E0(f32 *, f32 *, f32) __asm__("func_004141F0");

extern "C" void func_004497E0(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    struct { f32 x, y, z; } spv0;
    f32 sp10;
    f32 sp14[3];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f5;
    f32 temp_f8;
    f32 temp_f9;

    temp_f0 = M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    temp_f2 = M2C_FIELD(arg1, f32 *, 8);
    spv0.x = temp_f0;
    spv0.y = temp_f1;
    spv0.z = temp_f2;
    temp_f20 = sqrtf((temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2));
    func_004141F0__004497E0(&sp10, sp14, temp_f20);
    if (fabsf(temp_f20) > 0.00001f) {
        temp_f1_2 = 1.0f / temp_f20;
        spv0.z *= temp_f1_2;
        spv0.x *= temp_f1_2;
        spv0.y *= temp_f1_2;
    }
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    temp_f0_2 = 1.0f - sp14[0];
    temp_f8 = spv0.x * spv0.y * temp_f0_2;
    temp_f3 = spv0.x * sp10;
    temp_f1_3 = spv0.z * sp10;
    temp_f2_2 = spv0.y * sp10;
    temp_f9 = spv0.y * spv0.z * temp_f0_2;
    temp_f5 = spv0.x * spv0.z * temp_f0_2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f8 + temp_f1_3);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_f5 - temp_f2_2);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_f9 + temp_f3);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((spv0.z * spv0.z * temp_f0_2) + sp14[0]);
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((spv0.x * spv0.x * temp_f0_2) + sp14[0]);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((spv0.y * spv0.y * temp_f0_2) + sp14[0]);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f8 - temp_f1_3);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f5 + temp_f2_2);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (temp_f9 - temp_f3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_004497E0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00449968(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x30);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0x30);
    temp_f7 = M2C_FIELD(arg1, f32 *, 0x34);
    temp_f8 = M2C_FIELD(arg1, f32 *, 0x38);
    temp_f0 = temp_f3 + temp_f8;
    spv0.x = temp_f1;
    spv0.y = temp_f2;
    spv0.z = temp_f3;
    spv20.x = temp_f1 + temp_f6;
    spv20.y = temp_f2 + temp_f7;
    spv20.z = temp_f0;
    spv10.x = temp_f6;
    spv10.y = temp_f7;
    spv10.z = temp_f8;
#ifdef SM2_PORT
    sm2_port_vu0_lqc2(1, (char *)(long)(arg1));
    sm2_port_vu0_lqc2(2, (char *)(long)(arg1) + 0x10);
    sm2_port_vu0_lqc2(3, (char *)(long)(arg1) + 0x20);
    sm2_port_vu0_lqc2(4, (char *)(long)(arg1) + 0x30);
    sm2_port_vu0_lqc2(5, (char *)(long)(arg0));
    sm2_port_vu0_lqc2(6, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_lqc2(7, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_lqc2(8, (char *)(long)(arg0) + 0x30);
    sm2_port_vu0_op(0x4BE509BC); /* vmulax.xyzw $ACC, $vf1, $vf5x */
    sm2_port_vu0_op(0x4BE510BD); /* vmadday.xyzw $ACC, $vf2, $vf5y */
    sm2_port_vu0_op(0x4BE51A4A); /* vmaddz.xyzw $vf9, $vf3, $vf5z */
    sm2_port_vu0_op(0x4BE609BC); /* vmulax.xyzw $ACC, $vf1, $vf6x */
    sm2_port_vu0_op(0x4BE610BD); /* vmadday.xyzw $ACC, $vf2, $vf6y */
    sm2_port_vu0_op(0x4BE61A8A); /* vmaddz.xyzw $vf10, $vf3, $vf6z */
    sm2_port_vu0_op(0x4BE709BC); /* vmulax.xyzw $ACC, $vf1, $vf7x */
    sm2_port_vu0_op(0x4BE710BD); /* vmadday.xyzw $ACC, $vf2, $vf7y */
    sm2_port_vu0_op(0x4BE71ACA); /* vmaddz.xyzw $vf11, $vf3, $vf7z */
    sm2_port_vu0_op(0x4BE809BC); /* vmulax.xyzw $ACC, $vf1, $vf8x */
    sm2_port_vu0_op(0x4BE810BD); /* vmadday.xyzw $ACC, $vf2, $vf8y */
    sm2_port_vu0_op(0x4BE818BE); /* vmaddaz.xyzw $ACC, $vf3, $vf8z */
    sm2_port_vu0_op(0x4BE8230B); /* vmaddw.xyzw $vf12, $vf4, $vf8w */
    sm2_port_vu0_sqc2(9, (char *)(long)(arg0));
    sm2_port_vu0_sqc2(10, (char *)(long)(arg0) + 0x10);
    sm2_port_vu0_sqc2(11, (char *)(long)(arg0) + 0x20);
    sm2_port_vu0_sqc2(12, (char *)(long)(arg0) + 0x30);
#else
    __asm__ volatile("lqc2 $vf1, 0x0(%0)\n\tlqc2 $vf2, 0x10(%0)\n\tlqc2 $vf3, 0x20(%0)\n\tlqc2 $vf4, 0x30(%0)\n\tlqc2 $vf5, 0x0(%1)\n\tlqc2 $vf6, 0x10(%1)\n\tlqc2 $vf7, 0x20(%1)\n\tlqc2 $vf8, 0x30(%1)\n\tvmulax.xyzw $ACC, $vf1, $vf5x\n\tvmadday.xyzw $ACC, $vf2, $vf5y\n\tvmaddz.xyzw $vf9, $vf3, $vf5z\n\tvmulax.xyzw $ACC, $vf1, $vf6x\n\tvmadday.xyzw $ACC, $vf2, $vf6y\n\tvmaddz.xyzw $vf10, $vf3, $vf6z\n\tvmulax.xyzw $ACC, $vf1, $vf7x\n\tvmadday.xyzw $ACC, $vf2, $vf7y\n\tvmaddz.xyzw $vf11, $vf3, $vf7z\n\tvmulax.xyzw $ACC, $vf1, $vf8x\n\tvmadday.xyzw $ACC, $vf2, $vf8y\n\tvmaddaz.xyzw $ACC, $vf3, $vf8z\n\tvmaddw.xyzw $vf12, $vf4, $vf8w\n\tsqc2 $vf9, 0x0(%1)\n\tsqc2 $vf10, 0x10(%1)\n\tsqc2 $vf11, 0x20(%1)\n\tsqc2 $vf12, 0x30(%1)" :  : "r"(arg1), "r"(arg0) : "memory");
#endif
    M2C_FIELD(arg0, f32 *, 0x38) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = spv20.x;
    M2C_FIELD(arg0, f32 *, 0x34) = spv20.y;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449968);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00449214__00449A54(void *, void *, void *) __asm__("func_00449214");
extern "C" f32 D_0066A1EC__00449A54 __asm__("D_0066A1EC");
extern "C" M2C_UNK D_00698AF0__00449A54 __asm__("D_00698AF0");

extern "C" s32 func_00449A54(void *arg0) {
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;

    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x10) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x18) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x20) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0x18);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x3C) = (f32) D_0066A1EC__00449A54;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0x28);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x30) = 0.0f;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x34) = 0.0f;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x38) = 0.0f;
    M2C_FIELD(&D_00698AF0__00449A54, s32 *, 0xC) = 0;
    M2C_FIELD(&D_00698AF0__00449A54, s32 *, 0x1C) = 0;
    M2C_FIELD(&D_00698AF0__00449A54, s32 *, 0x2C) = 0;
    spv20.x = M2C_FIELD(arg0, f32 *, 0x30);
    spv20.y = M2C_FIELD(arg0, f32 *, 0x34);
    spv20.z = M2C_FIELD(arg0, f32 *, 0x38);
    func_00449214__00449A54(&spv10.x, &D_00698AF0__00449A54, &spv20.x);
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x30) = (f32) -spv10.x;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x34) = (f32) -spv10.y;
    M2C_FIELD(&D_00698AF0__00449A54, f32 *, 0x38) = (f32) -spv10.z;
    return (s32) &D_00698AF0__00449A54;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449A54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 D_00698AF0__00449B48 __asm__("D_00698AF0");

extern "C" s32 func_00449B48(void *arg0) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 *var_3;
    f32 *var_3_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f15;
    f32 temp_f16;
    f32 temp_f17;
    f32 temp_f18;
    f32 temp_f19;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f9;
    s32 var_4_2;
    s32 var_5;
    void *var_4;

    var_4 = arg0;
    var_3 = &sp30;
    var_5 = 3;
loop_1:
    var_5 -= 1;
    temp_f0 = M2C_FIELD(var_4, f32 *, 4);
    temp_f2 = M2C_FIELD(var_4, f32 *, 8);
    temp_f3 = M2C_FIELD(var_4, f32 *, 0xC);
    M2C_FIELD(var_3, f32 *, 0) = M2C_FIELD(var_4, f32 *, 0);
    var_4 += 0x10;
    M2C_FIELD(var_3, f32 *, 0x10) = temp_f0;
    M2C_FIELD(var_3, f32 *, 0x20) = temp_f2;
    M2C_FIELD(var_3, f32 *, 0x30) = temp_f3;
    var_3 += 1;
    if (var_5 >= 0) {
        goto loop_1;
    }
    var_3_2 = &D_00698AF0__00449B48;
    var_4_2 = 0xF;
    temp_f18 = sp58 * sp6C;
    temp_f11 = sp58 * sp64;
    temp_f19 = sp5C * sp64;
    temp_f21 = sp54 * sp6C;
    temp_f28 = sp54 * sp68;
    temp_f25 = sp50 * sp68;
    temp_f20 = sp5C * sp68;
    sp70 = sp50 * sp6C;
    temp_f9 = sp50 * sp64;
    temp_f26 = sp5C * sp60;
    temp_f31 = sp58 * sp60;
    temp_f30 = sp54 * sp60;
    sp74 = temp_f30;
    temp_f30_2 = (temp_f11 * sp40) + (temp_f25 * sp44) + (temp_f30 * sp48);
    temp_f0_2 = temp_f30_2 - ((temp_f28 * sp40) + (temp_f31 * sp44) + (temp_f9 * sp48));
    temp_f22 = sp30 * sp4C;
    temp_f24 = sp38 * sp4C;
    temp_f17 = ((temp_f18 * sp44) + (temp_f19 * sp48) + (temp_f28 * sp4C)) - ((temp_f20 * sp44) + (temp_f21 * sp48) + (temp_f11 * sp4C));
    temp_f29 = ((temp_f20 * sp40) + (sp70 * sp48) + (temp_f31 * sp4C)) - ((temp_f18 * sp40) + (temp_f26 * sp48) + (temp_f25 * sp4C));
    temp_f27 = ((temp_f21 * sp40) + (temp_f26 * sp44) + (temp_f9 * sp4C)) - ((temp_f19 * sp40) + (sp70 * sp44) + (temp_f30 * sp4C));
    temp_f23 = sp30 * sp48;
    temp_f16 = sp3C * sp48;
    sp78 = temp_f30_2;
    sp7C = temp_f0_2;
    temp_f1 = sp34 * sp4C;
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 4) = temp_f29;
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 8) = temp_f27;
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0xC) = temp_f0_2;
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0) = temp_f17;
    sp4 = temp_f16;
    sp18 = temp_f22;
    sp20 = temp_f23;
    sp0 = temp_f24;
    sp8 = temp_f1;
    temp_f12 = sp30 * sp44;
    sp90 = (temp_f20 * sp30) + (sp70 * sp38) + (temp_f31 * sp3C);
    temp_f15 = sp3C * sp44;
    temp_f10 = sp3C * sp40;
    temp_f3_2 = sp34 * sp48;
    temp_f2_2 = sp38 * sp44;
    spC = temp_f15;
    sp1C = temp_f10;
    sp10 = temp_f3_2;
    sp14 = temp_f2_2;
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x10) = (f32) (((temp_f20 * sp34) + (temp_f21 * sp38) + (temp_f11 * sp3C)) - ((temp_f18 * sp34) + (temp_f19 * sp38) + (temp_f28 * sp3C)));
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x14) = (f32) (((temp_f18 * sp30) + (temp_f26 * sp38) + (temp_f25 * sp3C)) - sp90);
    temp_f13 = sp34 * sp40;
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x18) = (f32) (((temp_f19 * sp30) + (sp70 * sp34) + (temp_f30 * sp3C)) - ((temp_f21 * sp30) + (temp_f26 * sp34) + (temp_f9 * sp3C)));
    temp_f4 = sp38 * sp40;
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x1C) = (f32) (((temp_f28 * sp30) + (temp_f31 * sp34) + (temp_f9 * sp38)) - ((temp_f11 * sp30) + (temp_f25 * sp34) + (temp_f30 * sp38)));
    sp24 = temp_f4;
    sp28 = temp_f12;
    sp2C = temp_f13;
    sp84 = (temp_f15 * sp60) + (temp_f22 * sp64) + (temp_f13 * sp6C);
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x20) = (f32) (((temp_f24 * sp64) + (temp_f15 * sp68) + (temp_f3_2 * sp6C)) - ((temp_f16 * sp64) + (temp_f1 * sp68) + (temp_f2_2 * sp6C)));
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x24) = (f32) (((temp_f16 * sp60) + (temp_f22 * sp68) + (temp_f4 * sp6C)) - ((temp_f24 * sp60) + (temp_f10 * sp68) + (temp_f23 * sp6C)));
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x28) = (f32) (((temp_f1 * sp60) + (temp_f10 * sp64) + (temp_f12 * sp6C)) - sp84);
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x2C) = (f32) (((temp_f2_2 * sp60) + (temp_f23 * sp64) + (temp_f13 * sp68)) - ((temp_f3_2 * sp60) + (temp_f4 * sp64) + (temp_f12 * sp68)));
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x30) = (f32) (((temp_f1 * sp58) + (temp_f2_2 * sp5C) + (temp_f16 * sp54)) - ((temp_f3_2 * sp5C) + (temp_f24 * sp54) + (temp_f15 * sp58)));
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x34) = (f32) (((temp_f23 * sp5C) + (temp_f24 * sp50) + (temp_f10 * sp58)) - ((temp_f22 * sp58) + (temp_f4 * sp5C) + (temp_f16 * sp50)));
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x38) = (f32) (((temp_f22 * sp54) + (temp_f13 * sp5C) + (temp_f15 * sp50)) - ((temp_f12 * sp5C) + (temp_f1 * sp50) + (temp_f10 * sp54)));
    M2C_FIELD(&D_00698AF0__00449B48, f32 *, 0x3C) = (f32) (((temp_f12 * sp58) + (temp_f3_2 * sp50) + (temp_f4 * sp54)) - ((temp_f23 * sp54) + (temp_f13 * sp58) + (temp_f2_2 * sp50)));
loop_3:
    var_4_2 -= 1;
    *var_3_2 *= 1.0f / ((sp30 * temp_f17) + (sp34 * temp_f29) + (sp38 * temp_f27) + (sp3C * sp7C));
    var_3_2 += 1;
    if (var_4_2 >= 0) {
        goto loop_3;
    }
    return (s32) &D_00698AF0__00449B48;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449B48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_00449FA8(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;

    temp_f7 = M2C_FIELD(arg2, f32 *, 8);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f1 = (M2C_FIELD(arg1, f32 *, 0) * temp_f2) + (M2C_FIELD(arg1, f32 *, 4) * temp_f5) + (M2C_FIELD(arg1, f32 *, 8) * temp_f7);
    temp_f0 = (M2C_FIELD(arg1, f32 *, 0x10) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x14) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x18) * temp_f7);
    spv0.x = temp_f1;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    temp_f8 = (M2C_FIELD(arg1, f32 *, 0x20) * temp_f2) + (M2C_FIELD(arg1, f32 *, 0x24) * temp_f5) + (M2C_FIELD(arg1, f32 *, 0x28) * temp_f7);
    spv0.y = temp_f0;
    M2C_FIELD(arg0, f32 *, 0) = temp_f1;
    M2C_FIELD(arg0, f32 *, 8) = temp_f8;
    spv0.z = temp_f8;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_00449FA8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A1EC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0044A024(...);
extern "C" float D_0066A1FC__0044A024 __asm__("D_0066A1FC");
extern "C" float D_0066A200__0044A024 __asm__("D_0066A200");
extern "C" float D_0066A204__0044A024 __asm__("D_0066A204");
extern "C" float D_0066A208__0044A024 __asm__("D_0066A208");
extern "C" float D_0066A20C__0044A024 __asm__("D_0066A20C");
extern "C" float D_0066A210__0044A024 __asm__("D_0066A210");
extern "C" float D_0066A214__0044A024 __asm__("D_0066A214");

extern "C" void func_0044A024(float *param_1,float *param_2) {
  float fVar1;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  float &fStack_30 = *(float *)(_frame + 0x20);
  float &fStack_2c = *(float *)(_frame + 0x24);
  float &fStack_28 = *(float *)(_frame + 0x28);
  
  fStack_48 = param_2[2] - param_1[0xe];
  fStack_50 = *param_2 - param_1[0xc];
  fStack_4c = param_2[1] - param_1[0xd];
  fVar1 = fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50;
  if (D_0066A1FC__0044A024 < fVar1) {
    fVar1 = D_0066A200__0044A024 / sqrtf(fVar1);
    fStack_48 = fStack_48 * fVar1;
    fStack_50 = fStack_50 * fVar1;
    fStack_4c = fStack_4c * fVar1;
  }
  if ((fStack_4c <= D_0066A204__0044A024) || (D_0066A208__0044A024 <= fStack_4c)) {
    if ((D_0066A210__0044A024 <= fStack_4c) || (fStack_4c <= D_0066A214__0044A024)) {
      fStack_2c = -(fStack_48 * 0.0f);
      fStack_28 = fStack_4c * 0.0f - D_0066A200__0044A024 * fStack_50;
      fStack_30 = D_0066A200__0044A024 * fStack_48;
      fVar1 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
      if (D_0066A1FC__0044A024 < fVar1) {
        fVar1 = D_0066A200__0044A024 / sqrtf(fVar1);
        fStack_28 = fStack_28 * fVar1;
        fStack_30 = fStack_30 * fVar1;
        fStack_2c = fStack_2c * fVar1;
      }
      fStack_40 = fStack_4c * fStack_28 - fStack_48 * fStack_2c;
      fStack_3c = fStack_48 * fStack_30 - fStack_50 * fStack_28;
      fStack_38 = fStack_50 * fStack_2c - fStack_4c * fStack_30;
      fVar1 = fStack_38 * fStack_38 + fStack_3c * fStack_3c + fStack_40 * fStack_40;
      if (D_0066A1FC__0044A024 < fVar1) {
        fVar1 = D_0066A200__0044A024 / sqrtf(fVar1);
        fStack_38 = fStack_38 * fVar1;
        fStack_40 = fStack_40 * fVar1;
        fStack_3c = fStack_3c * fVar1;
      }
      *param_1 = fStack_30;
      param_1[10] = fStack_48;
      param_1[1] = fStack_2c;
      param_1[2] = fStack_28;
      param_1[4] = fStack_40;
      param_1[5] = fStack_3c;
      param_1[6] = fStack_38;
      param_1[8] = fStack_50;
      param_1[9] = fStack_4c;
      return;
    }
    param_1[10] = 0.0f;
    param_1[1] = 0.0f;
    fVar1 = D_0066A200__0044A024;
    param_1[2] = 0.0f;
    param_1[6] = fVar1;
    *param_1 = fVar1;
    fVar1 = D_0066A20C__0044A024;
    param_1[4] = 0.0f;
    param_1[9] = fVar1;
  }
  else {
    param_1[10] = 0.0f;
    param_1[1] = 0.0f;
    fVar1 = D_0066A200__0044A024;
    param_1[2] = 0.0f;
    param_1[9] = fVar1;
    *param_1 = fVar1;
    fVar1 = D_0066A20C__0044A024;
    param_1[4] = 0.0f;
    param_1[6] = fVar1;
  }
  param_1[5] = 0.0f;
  param_1[8] = 0.0f;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A024);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code__0044A308(...);
extern "C" int D_00608D70__0044A308 __asm__("D_00608D70");
extern "C" float D_0066A218__0044A308 __asm__("D_0066A218");
extern "C" float D_0066A21C__0044A308 __asm__("D_0066A21C");

/* WARNING: Removing unreachable block (ram,0x0044a3bc) */

extern "C" u32 func_0044A308(float *param_1) {
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  float &fStack_10 = *(float *)(_frame + 0x10);
  float &fStack_c = *(float *)(_frame + 0x14);
  float &fStack_8 = *(float *)(_frame + 0x18);
  
  pfVar1 = afStack_20;
  if (D_00608D70__0044A308 == 0) {
    iVar3 = 2;
    do {
      fStack_10 = *param_1;
      iVar3 = iVar3 + -1;
      fStack_c = param_1[1];
      fStack_8 = param_1[2];
      param_1 = param_1 + 4;
      *pfVar1 = fStack_8 * fStack_8 + fStack_c * fStack_c + fStack_10 * fStack_10;
      pfVar1 = pfVar1 + 1;
    } while (-1 < iVar3);
    iVar3 = 1;
    iVar4 = 0;
    do {
      iVar2 = iVar3;
      if (afStack_20[iVar4] < afStack_20[iVar2 % 3] * D_0066A218__0044A308) {
        return 1;
      }
      if (afStack_20[iVar2 % 3] * D_0066A21C__0044A308 < afStack_20[iVar4]) {
        return 1;
      }
      iVar3 = iVar2 + 1;
      iVar4 = iVar2;
    } while (iVar2 < 3);
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A308);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0044A3F0 {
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
extern "C" float D_0066A234__0044A3F0 __asm__("D_0066A234");
extern "C" s32 func_00411AAC__0044A3F0(s32, void *) __asm__("func_00411AAC");

extern "C" s32 func_0044A3F0(s32 param_1,void *param_2) {
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_50 = *(float *)(_frame + 0x0);
  float &fStack_4c = *(float *)(_frame + 0x4);
  float &fStack_48 = *(float *)(_frame + 0x8);
  u32 &uStack_44 = *(u32 *)(_frame + 0xC);
  float &fStack_40 = *(float *)(_frame + 0x10);
  float &fStack_3c = *(float *)(_frame + 0x14);
  float &fStack_38 = *(float *)(_frame + 0x18);
  u32 &uStack_34 = *(u32 *)(_frame + 0x1C);
  float &fStack_30 = *(float *)(_frame + 0x20);
  float &fStack_2c = *(float *)(_frame + 0x24);
  float &fStack_28 = *(float *)(_frame + 0x28);
  u32 &uStack_24 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_20 = *(u32 *)(_frame + 0x30);
  u32 &uStack_1c = *(u32 *)(_frame + 0x34);
  u32 &uStack_18 = *(u32 *)(_frame + 0x38);
  u32 &uStack_14 = *(u32 *)(_frame + 0x3C);
  
  fStack_50 = *(float *)param_2;
  fStack_4c = EE_CLAMP(*(float *)((int)param_2 + 4));
  fStack_48 = EE_CLAMP(*(float *)((int)param_2 + 8));
  uStack_44 = *(u32 *)((int)param_2 + 0xc);
  uStack_20 = *(u32 *)((int)param_2 + 0x30);
  fStack_28 = EE_CLAMP(EE_RSQRT(D_0066A234__0044A3F0, fStack_48 * fStack_48 + fStack_4c * fStack_4c + fStack_50 * fStack_50));
  uStack_34 = *(u32 *)((int)param_2 + 0x1c);
  uStack_24 = *(u32 *)((int)param_2 + 0x2c);
  uStack_1c = *(u32 *)((int)param_2 + 0x34);
  uStack_18 = *(u32 *)((int)param_2 + 0x38);
  uStack_14 = *(u32 *)((int)param_2 + 0x3c);
  fStack_50 = EE_CLAMP(fStack_50 * fStack_28);
  fStack_4c = EE_CLAMP(fStack_4c * fStack_28);
  fStack_48 = EE_CLAMP(fStack_48 * fStack_28);
  fStack_40 = EE_CLAMP(*(float *)((int)param_2 + 0x10) * fStack_28);
  fStack_3c = EE_CLAMP(*(float *)((int)param_2 + 0x14) * fStack_28);
  fStack_38 = EE_CLAMP(*(float *)((int)param_2 + 0x18) * fStack_28);
  fStack_30 = EE_CLAMP(*(float *)((int)param_2 + 0x20) * fStack_28);
  fStack_2c = EE_CLAMP(*(float *)((int)param_2 + 0x24) * fStack_28);
  fStack_28 = EE_CLAMP(*(float *)((int)param_2 + 0x28) * fStack_28);
  func_00411AAC__0044A3F0(param_1,&fStack_50);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A3F0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A21C);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A234);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0044A548(void *arg0, void *arg1, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    s32 var_2;

    temp_f2 = M2C_FIELD(arg0, f32 *, 0);
    temp_f3 = M2C_FIELD(arg0, f32 *, 4);
    temp_f1 = M2C_FIELD(arg0, f32 *, 8);
    temp_f4 = (temp_f2 * temp_f2) + (temp_f3 * temp_f3) + (temp_f1 * temp_f1);
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) (temp_f1 * temp_f0);
        M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f2 * temp_f0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (temp_f3 * temp_f0);
    }
    temp_f2_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f1_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f4_2 = (temp_f2_2 * temp_f2_2) + (temp_f3_2 * temp_f3_2) + (temp_f1_2 * temp_f1_2);
    if (temp_f4_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4_2);
        M2C_FIELD(arg1, f32 *, 8) = (f32) (temp_f1_2 * temp_f0_2);
        M2C_FIELD(arg1, f32 *, 0) = (f32) (temp_f2_2 * temp_f0_2);
        M2C_FIELD(arg1, f32 *, 4) = (f32) (temp_f3_2 * temp_f0_2);
    }
    var_2 = 1;
    if (!(!((1.0f - fparg0) < fabsf((M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg1, f32 *, 4)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8)))))) {
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A548);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_0044A6AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0044A650 {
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
extern "C" float D_0066A244__0044A650 __asm__("D_0066A244");
extern "C" s32 func_0044A6AC__0044A650(void *, void *, void *, f32) __asm__("func_0044A6AC");

extern "C" s32 func_0044A650(s32 param_1,s32 param_2,float *param_3, f32 fparg0) {
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_20 = *(float *)(_frame + 0x0);
  float &fStack_1c = *(float *)(_frame + 0x4);
  float &fStack_18 = *(float *)(_frame + 0x8);
  
  fStack_18 = param_3[2] * D_0066A244__0044A650;
  fStack_20 = *param_3 * D_0066A244__0044A650;
  fStack_1c = param_3[1] * D_0066A244__0044A650;
  func_0044A6AC__0044A650(param_1,param_2,&fStack_20, fparg0);
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A650);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 629/629 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* ghidra */
struct code_0044A6AC {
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
extern "C" u32 D_00698540__0044A6AC __asm__("D_00698540");
extern "C" u32 D_00698544__0044A6AC __asm__("D_00698544");
extern "C" u32 D_00698548__0044A6AC __asm__("D_00698548");
extern "C" float D_0066A248__0044A6AC __asm__("D_0066A248");
extern "C" float D_0066A24C__0044A6AC __asm__("D_0066A24C");
extern "C" u32 D_0069854C__0044A6AC __asm__("D_0069854C");
extern "C" u32 D_00698550__0044A6AC __asm__("D_00698550");
extern "C" u32 D_00698554__0044A6AC __asm__("D_00698554");
extern "C" u32 D_00698558__0044A6AC __asm__("D_00698558");
extern "C" u32 D_0069855C__0044A6AC __asm__("D_0069855C");
extern "C" u32 D_00698560__0044A6AC __asm__("D_00698560");
extern "C" u32 D_00698564__0044A6AC __asm__("D_00698564");
extern "C" u32 D_00698568__0044A6AC __asm__("D_00698568");
extern "C" u32 D_0069856C__0044A6AC __asm__("D_0069856C");
extern "C" u32 D_00698570__0044A6AC __asm__("D_00698570");
extern "C" u32 D_00698574__0044A6AC __asm__("D_00698574");
extern "C" u32 D_00698578__0044A6AC __asm__("D_00698578");
extern "C" u32 D_0069857C__0044A6AC __asm__("D_0069857C");
extern "C" void func_0044934C__0044A6AC(s32, s32) __asm__("func_0044934C");
extern "C" void func_00449408__0044A6AC(void *, s32, s32, f32) __asm__("func_00449408");
extern "C" void func_004494F0__0044A6AC(void *, f32) __asm__("func_004494F0");
extern "C" void func_004495D8__0044A6AC(void *, f32) __asm__("func_004495D8");
extern "C" void func_00449968__0044A6AC(void *, void *) __asm__("func_00449968");

extern "C" s32 func_0044A6AC(void *param_1,void *param_2,void *param_3,float param_4) {
  float fVar1;
  float fVar2;
  u32 uVar3;
  u8 _sm2f[0x100] __attribute__((aligned(16)));
  u32 &uStack_100 = *(u32 *)(_sm2f + 0x0);
  u32 &uStack_fc = *(u32 *)(_sm2f + 0x4);
  u32 &uStack_f8 = *(u32 *)(_sm2f + 0x8);
  u32 &uStack_f4 = *(u32 *)(_sm2f + 0xC);
  u32 &uStack_f0 = *(u32 *)(_sm2f + 0x10);
  u32 &uStack_ec = *(u32 *)(_sm2f + 0x14);
  u32 &uStack_e8 = *(u32 *)(_sm2f + 0x18);
  u32 &uStack_e4 = *(u32 *)(_sm2f + 0x1C);
  u32 &uStack_e0 = *(u32 *)(_sm2f + 0x20);
  u32 &uStack_dc = *(u32 *)(_sm2f + 0x24);
  u32 &uStack_d8 = *(u32 *)(_sm2f + 0x28);
  u32 &uStack_d4 = *(u32 *)(_sm2f + 0x2C);
  u32 &uStack_d0 = *(u32 *)(_sm2f + 0x30);
  u32 &uStack_cc = *(u32 *)(_sm2f + 0x34);
  u32 &uStack_c8 = *(u32 *)(_sm2f + 0x38);
  u32 &uStack_c4 = *(u32 *)(_sm2f + 0x3C);
  u32 &uStack_c0 = *(u32 *)(_sm2f + 0x40);
  u32 &uStack_bc = *(u32 *)(_sm2f + 0x44);
  u32 &uStack_b8 = *(u32 *)(_sm2f + 0x48);
  u32 &uStack_b4 = *(u32 *)(_sm2f + 0x4C);
  u32 &uStack_b0 = *(u32 *)(_sm2f + 0x50);
  u32 &uStack_ac = *(u32 *)(_sm2f + 0x54);
  u32 &uStack_a8 = *(u32 *)(_sm2f + 0x58);
  u32 &uStack_a4 = *(u32 *)(_sm2f + 0x5C);
  u32 &uStack_a0 = *(u32 *)(_sm2f + 0x60);
  u32 &uStack_9c = *(u32 *)(_sm2f + 0x64);
  u32 &uStack_98 = *(u32 *)(_sm2f + 0x68);
  u32 &uStack_94 = *(u32 *)(_sm2f + 0x6C);
  u32 &uStack_90 = *(u32 *)(_sm2f + 0x70);
  u32 &uStack_8c = *(u32 *)(_sm2f + 0x74);
  u32 &uStack_88 = *(u32 *)(_sm2f + 0x78);
  u32 &uStack_84 = *(u32 *)(_sm2f + 0x7C);
  float &fStack_80 = *(float *)(_sm2f + 0x80);
  float &fStack_7c = *(float *)(_sm2f + 0x84);
  float &fStack_78 = *(float *)(_sm2f + 0x88);
  u32 * &puStack_70 = *(u32 * *)(_sm2f + 0x90);
  
  fVar2 = D_0066A24C__0044A6AC;
  fVar1 = D_0066A248__0044A6AC;
  puStack_70 = &uStack_d0;
  uStack_100 = D_00698540__0044A6AC;
  uStack_fc = D_00698544__0044A6AC;
  uStack_f8 = D_00698548__0044A6AC;
  uStack_f4 = D_0069854C__0044A6AC;
  uStack_f0 = D_00698550__0044A6AC;
  uStack_ec = D_00698554__0044A6AC;
  uStack_e8 = D_00698558__0044A6AC;
  uStack_e4 = D_0069855C__0044A6AC;
  uStack_e0 = D_00698560__0044A6AC;
  uStack_dc = D_00698564__0044A6AC;
  uStack_d8 = D_00698568__0044A6AC;
  uStack_d4 = D_0069856C__0044A6AC;
  uStack_c8 = *(u32 *)((int)param_2 + 8);
  uStack_c4 = D_0069857C__0044A6AC;
  uStack_d0 = *(u32 *)param_2;
  uStack_cc = *(u32 *)((int)param_2 + 4);
  if (D_0066A24C__0044A6AC < M2C_ABS(*(float *)param_3)) {
    uStack_c0 = D_00698540__0044A6AC;
    uStack_bc = D_00698544__0044A6AC;
    uStack_b8 = D_00698548__0044A6AC;
    uStack_b4 = D_0069854C__0044A6AC;
    uStack_b0 = D_00698550__0044A6AC;
    uStack_ac = D_00698554__0044A6AC;
    uStack_a8 = D_00698558__0044A6AC;
    uStack_a4 = D_0069855C__0044A6AC;
    uStack_a0 = D_00698560__0044A6AC;
    uStack_9c = D_00698564__0044A6AC;
    uStack_98 = D_00698568__0044A6AC;
    uStack_94 = D_0069856C__0044A6AC;
    uStack_90 = D_00698570__0044A6AC;
    uStack_8c = D_00698574__0044A6AC;
    uStack_88 = D_00698578__0044A6AC;
    uStack_84 = D_0069857C__0044A6AC;
    func_00449408__0044A6AC(&uStack_c0,(s32)(int)param_2,(s32)(int)param_3,*(float *)param_3);
    func_00449968__0044A6AC(&uStack_100,&uStack_c0);
  }
  if (fVar2 < M2C_ABS(*(float *)((int)param_3 + 4))) {
    uStack_bc = D_00698544__0044A6AC;
    uStack_c0 = D_00698540__0044A6AC;
    uStack_b8 = D_00698548__0044A6AC;
    uStack_b4 = D_0069854C__0044A6AC;
    uStack_b0 = D_00698550__0044A6AC;
    uStack_ac = D_00698554__0044A6AC;
    uStack_a8 = D_00698558__0044A6AC;
    uStack_a4 = D_0069855C__0044A6AC;
    uStack_a0 = D_00698560__0044A6AC;
    uStack_9c = D_00698564__0044A6AC;
    uStack_98 = D_00698568__0044A6AC;
    uStack_94 = D_0069856C__0044A6AC;
    uStack_90 = D_00698570__0044A6AC;
    uStack_8c = D_00698574__0044A6AC;
    uStack_88 = D_00698578__0044A6AC;
    uStack_84 = D_0069857C__0044A6AC;
    func_004494F0__0044A6AC(&uStack_c0,*(float *)((int)param_3 + 4));
    func_00449968__0044A6AC(&uStack_100,&uStack_c0);
  }
  if (fVar2 < M2C_ABS(*(float *)((int)param_3 + 8))) {
    uStack_bc = D_00698544__0044A6AC;
    uStack_c0 = D_00698540__0044A6AC;
    uStack_b8 = D_00698548__0044A6AC;
    uStack_b4 = D_0069854C__0044A6AC;
    uStack_b0 = D_00698550__0044A6AC;
    uStack_ac = D_00698554__0044A6AC;
    uStack_a8 = D_00698558__0044A6AC;
    uStack_a4 = D_0069855C__0044A6AC;
    uStack_a0 = D_00698560__0044A6AC;
    uStack_9c = D_00698564__0044A6AC;
    uStack_98 = D_00698568__0044A6AC;
    uStack_94 = D_0069856C__0044A6AC;
    uStack_90 = D_00698570__0044A6AC;
    uStack_8c = D_00698574__0044A6AC;
    uStack_88 = D_00698578__0044A6AC;
    uStack_84 = D_0069857C__0044A6AC;
    func_004495D8__0044A6AC(&uStack_c0,*(float *)((int)param_3 + 8));
    func_00449968__0044A6AC(&uStack_100,&uStack_c0);
  }
  if (fVar2 < M2C_ABS(param_4 - fVar1)) {
    uStack_bc = D_00698544__0044A6AC;
    uStack_c0 = D_00698540__0044A6AC;
    uStack_b8 = D_00698548__0044A6AC;
    uStack_b4 = D_0069854C__0044A6AC;
    uStack_b0 = D_00698550__0044A6AC;
    uStack_ac = D_00698554__0044A6AC;
    uStack_a8 = D_00698558__0044A6AC;
    uStack_a4 = D_0069855C__0044A6AC;
    uStack_a0 = D_00698560__0044A6AC;
    uStack_9c = D_00698564__0044A6AC;
    uStack_98 = D_00698568__0044A6AC;
    uStack_94 = D_0069856C__0044A6AC;
    uStack_90 = D_00698570__0044A6AC;
    uStack_8c = D_00698574__0044A6AC;
    uStack_88 = D_00698578__0044A6AC;
    uStack_84 = D_0069857C__0044A6AC;
    fStack_80 = param_4;
    fStack_7c = param_4;
    fStack_78 = param_4;
    func_0044934C__0044A6AC((s32)(int)&uStack_c0,(s32)(int)&fStack_80);
    func_00449968__0044A6AC(&uStack_100,&uStack_c0);
  }
  *(u32 *)param_1 = uStack_100;
  *(u32 *)((int)param_1 + 4) = uStack_fc;
  *(u32 *)((int)param_1 + 8) = uStack_f8;
  *(u32 *)((int)param_1 + 0xc) = uStack_f4;
  *(u32 *)((int)param_1 + 0x10) = uStack_f0;
  *(u32 *)((int)param_1 + 0x14) = uStack_ec;
  *(u32 *)((int)param_1 + 0x18) = uStack_e8;
  *(u32 *)((int)param_1 + 0x1c) = uStack_e4;
  *(u32 *)((int)param_1 + 0x20) = uStack_e0;
  *(u32 *)((int)param_1 + 0x24) = uStack_dc;
  *(u32 *)((int)param_1 + 0x28) = uStack_d8;
  *(u32 *)((int)param_1 + 0x2c) = uStack_d4;
  uVar3 = puStack_70[1];
  *(u32 *)((int)param_1 + 0x30) = uStack_d0;
  *(u32 *)((int)param_1 + 0x34) = uVar3;
  *(u32 *)((int)param_1 + 0x38) = puStack_70[2];
  *(u32 *)((int)param_1 + 0x3c) = puStack_70[3];
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/004484EC", func_0044A6AC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A24C);

INCLUDE_RODATA("asm/nonmatchings/cod/004484EC", D_0066A258);
