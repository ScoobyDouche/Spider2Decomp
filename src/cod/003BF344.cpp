#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 311/311 seeds, cover 0.99; arm 24/24 states, cover 0.97 (drafted by LLM) */
extern "C" f32 D_0065C3F0__003BF344 __asm__("D_0065C3F0");
extern "C" f32 D_0065C3F4__003BF344 __asm__("D_0065C3F4");
extern "C" f32 D_0065C3F8__003BF344 __asm__("D_0065C3F8");
extern "C" f32 D_0065C3FC__003BF344 __asm__("D_0065C3FC");
extern "C" f32 D_0065C400__003BF344 __asm__("D_0065C400");
extern "C" s32 func_003DBA28__003BF344(u8 *, f32 *, f32 *, f32 *, f32 *, s32, s32) __asm__("func_003DBA28");

extern "C" void func_003BF344(u8 *point, u8 *a, u8 *b, f32 *outA, f32 *outB)
{
    f32 v[10][4];
    f32 eps, scale, len2, inv, dot;
    f32 x, y, z;
    f32 da, db, length, total, one, value;

    if (a == b) {
        value = D_0065C3F0__003BF344;
        *outA = value;
        *outB = value;
        return;
    }

    v[1][0] = *(f32 *)(b + 0x04);
    v[1][1] = *(f32 *)(b + 0x08);
    v[1][2] = *(f32 *)(b + 0x0C);
    v[2][0] = *(f32 *)(a + 0x04);
    v[2][1] = *(f32 *)(a + 0x08);
    v[2][2] = *(f32 *)(a + 0x0C);

    eps = D_0065C3F4__003BF344;
    scale = D_0065C3F8__003BF344;

    v[3][0] = v[2][0] - v[1][0];
    v[3][1] = v[2][1] - v[1][1];
    v[3][2] = v[2][2] - v[1][2];

    len2 = v[3][0] * v[3][0] + v[3][1] * v[3][1] + v[3][2] * v[3][2];
    if (eps < len2) {
        inv = EE_DIV(D_0065C3F0__003BF344, EE_SQRT(len2));
        v[3][0] *= inv;
        v[3][1] *= inv;
        v[3][2] *= inv;
    }

    v[3][0] *= scale;
    v[3][1] *= scale;
    v[3][2] *= scale;

    v[0][0] = v[2][0] + v[3][0];
    v[0][1] = v[2][1] + v[3][1];
    v[0][2] = v[2][2] + v[3][2];

    v[2][0] = *(f32 *)(a + 0x04);
    v[2][1] = *(f32 *)(a + 0x08);
    v[2][2] = *(f32 *)(a + 0x0C);
    v[4][0] = *(f32 *)(b + 0x04);
    v[4][1] = *(f32 *)(b + 0x08);
    v[4][2] = *(f32 *)(b + 0x0C);

    v[5][0] = v[4][0] - v[2][0];
    v[5][1] = v[4][1] - v[2][1];
    v[5][2] = v[4][2] - v[2][2];

    len2 = v[5][0] * v[5][0] + v[5][1] * v[5][1] + v[5][2] * v[5][2];
    if (eps < len2) {
        inv = EE_DIV(D_0065C3F0__003BF344, EE_SQRT(len2));
        v[5][0] *= inv;
        v[5][1] *= inv;
        v[5][2] *= inv;
    }

    v[5][0] *= scale;
    v[5][1] *= scale;
    v[5][2] *= scale;

    v[1][0] = v[4][0] + v[5][0];
    v[1][1] = v[4][1] + v[5][1];
    v[1][2] = v[4][2] + v[5][2];

    v[2][0] = v[0][0] - v[1][0];
    v[2][1] = v[0][1] - v[1][1];
    v[2][2] = v[0][2] - v[1][2];

    length = EE_SQRT(v[2][0] * v[2][0] + v[2][1] * v[2][1] + v[2][2] * v[2][2]);
    if (length < D_0065C3FC__003BF344)
        goto fallback;

    if (!func_003DBA28__003BF344(a, v[1], v[0], v[2], v[4], 0, 0))
        goto fallback;

    if (!func_003DBA28__003BF344(b, v[0], v[1], v[3], v[4], 0, 0))
        goto fallback;

    v[7][0] = v[2][0] - v[3][0];
    v[7][1] = v[2][1] - v[3][1];
    v[7][2] = v[2][2] - v[3][2];

    v[6][2] = *(f32 *)(point + 0x08) - v[3][2];
    v[6][0] = *(f32 *)(point + 0x00) - v[3][0];
    v[6][1] = *(f32 *)(point + 0x04) - v[3][1];

    len2 = v[7][0] * v[7][0] + v[7][1] * v[7][1] + v[7][2] * v[7][2];
    if (eps < len2) {
        inv = EE_DIV(D_0065C3F0__003BF344, EE_SQRT(len2));
        v[7][2] *= inv;
        v[7][0] *= inv;
        v[7][1] *= inv;
    }

    dot = v[6][0] * v[7][0] + v[6][1] * v[7][1] + v[6][2] * v[7][2];

    v[8][2] = v[3][2] + dot * v[7][2];
    v[8][0] = v[3][0] + dot * v[7][0];
    v[8][1] = v[3][1] + dot * v[7][1];

    v[9][2] = v[3][2] - v[2][2];
    v[9][0] = v[3][0] - v[2][0];
    v[9][1] = v[3][1] - v[2][1];

    x = v[2][0] - v[8][0];
    y = v[2][1] - v[8][1];
    z = v[2][2] - v[8][2];
    da = EE_SQRT(x * x + y * y + z * z);

    length = EE_SQRT(v[9][0] * v[9][0] + v[9][1] * v[9][1] + v[9][2] * v[9][2]);

    x = v[3][0] - v[8][0];
    y = v[3][1] - v[8][1];
    z = v[3][2] - v[8][2];
    db = EE_SQRT(x * x + y * y + z * z);

    if (length < da || length < db) {
        if (da < db) {
            v[8][0] = v[2][0];
            v[8][1] = v[2][1];
            v[8][2] = v[2][2];
        } else {
            v[8][0] = v[3][0];
            v[8][1] = v[3][1];
            v[8][2] = v[3][2];
        }
    }

    x = v[3][0] - v[8][0];
    y = v[3][1] - v[8][1];
    z = v[3][2] - v[8][2];

    v[9][2] = v[2][2] - v[8][2];
    v[9][1] = v[2][1] - v[8][1];
    v[9][0] = v[2][0] - v[8][0];

    db = EE_SQRT(x * x + y * y + z * z);
    da = EE_SQRT(v[9][0] * v[9][0] + v[9][1] * v[9][1] + v[9][2] * v[9][2]);
    total = db + da;

    if (D_0065C3FC__003BF344 < total) {
        db = EE_DIV(db, total);
        one = D_0065C3F0__003BF344;
        da = EE_DIV(da, total);
        *outA = one - db;
        *outB = one - da;
        return;
    }

fallback:
    value = D_0065C400__003BF344;
    *outA = value;
    *outB = value;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BF344);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 358/358 seeds, cover 0.99; arm 24/24 states, cover 0.32 */
/* m2c --context */
extern "C" void func_001395AC__003BF8E8(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__003BF8E8(s32) __asm__("func_00139810");
extern "C" void * func_003BDF80__003BF8E8(void) __asm__("func_003BDF80");
extern "C" s32 func_003BE854__003BF8E8(void *) __asm__("func_003BE854");
extern "C" void func_003C0740__003BF8E8(s32, s32, f32) __asm__("func_003C0740");
extern "C" void func_003CA660__003BF8E8(void *) __asm__("func_003CA660");
extern "C" void func_003BF344__003BF8E8(void *, s32, s32, f32 *, f32 *, M2C_UNK) __asm__("func_003BF344");
extern "C" void func_003CA78C__003BF8E8(void *, M2C_UNK) __asm__("func_003CA78C");

extern "C" void func_003BF8E8(void *arg0) {
    u8 _sm2f[0xB0] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 * &sp4 = *(s32 * *)(_sm2f + 0x4);
    void * &sp10 = *(void * *)(_sm2f + 0x10);
    void * &sp30 = *(void * *)(_sm2f + 0x30);
    void * &sp40 = *(void * *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    s32 * &sp60 = *(s32 * *)(_sm2f + 0x60);
    s32 * &sp70 = *(s32 * *)(_sm2f + 0x70);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    s32 * &sp88 = *(s32 * *)(_sm2f + 0x88);
    s32 * &sp8C = *(s32 * *)(_sm2f + 0x8C);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    s32 *temp_2_2;
    s32 *temp_2_4;
    s32 *temp_3_2;
    s32 *var_2;
    s32 temp_16;
    s32 temp_2_5;
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_2_8;
    s32 temp_3_3;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;
    u32 var_4_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_3;
    void *temp_3;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        temp_2 = func_003BDF80__003BF8E8();
        sp4 = NULL;
        temp_2_2 = func_00139810__003BF8E8(0x10);
        M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
        M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
        temp_3 = M2C_FIELD(arg0, void **, 0);
        sp4 = temp_2_2;
        sp10 = temp_3;
        sp30 = NULL;
        if (temp_3 != NULL) {
            do {
                temp_2_3 = M2C_FIELD(arg0, void **, 0);
                sp44 = 0.0f;
                sp40 = sp10;
                sp30 = temp_2_3;
                sp50 = 0;
                if (temp_2_3 != NULL) {
                    do {
                        func_003BF344__003BF8E8(func_003BDF80__003BF8E8(), M2C_FIELD(sp10, s32 *, 0x28), M2C_FIELD(sp30, s32 *, 0x28), &sp80, &sp84, 0);
                        sp44 += sp80;
                        if (sp30 != NULL) {
                            sp30 = M2C_FIELD(sp30, void **, 0x34);
                        }
                        sp50 = 0;
                    } while (sp30 != NULL);
                }
                sp70 = sp4;
                temp_2_4 = func_00139810__003BF8E8(0x10);
                var_2 = sp4;
                if ((temp_2_4 + 8) != 0) {
                    M2C_UFIELD(temp_2_4, 8) = M2C_ULD(sp40);
                    var_2 = sp70;
                }
                temp_3_2 = M2C_FIELD(var_2, s32 **, 4);
                M2C_FIELD(temp_2_4, s32 *, 0) = (s32) var_2;
                M2C_FIELD(temp_2_4, s32 **, 4) = temp_3_2;
                *temp_3_2 = temp_2_4;
                M2C_FIELD(var_2, s32 **, 4) = temp_2_4;
                sp60 = temp_2_4;
                if (sp10 != NULL) {
                    sp10 = M2C_FIELD(sp10, void **, 0x34);
                }
                sp30 = NULL;
            } while (sp10 != NULL);
        }
        var_4 = 0;
        var_3 = *sp4;
        sp88 = sp4;
        if ((s32) (var_3) != (s32) (sp4)) {
            do {
                var_3 = *(s32 *)var_3;
                var_4 += 1;
            } while ((s32) (var_3) != (s32) (sp88));
        }
        if (var_4 == 1) {
            temp_3_3 = *sp4;
            sp30 = temp_3_3;
            temp_2_5 = func_003BE854__003BF8E8(M2C_FIELD(temp_3_3, void **, 8));
            if (temp_2_5 != 0) {
                func_003C0740__003BF8E8(M2C_FIELD(temp_2_5, s32 *, 0x10), 1, 1.0f);
            }
        } else {
            var_4_2 = 0;
            var_2_2 = *sp4;
            sp8C = sp4;
            if ((s32) (var_2_2) != (s32) (sp4)) {
                do {
                    var_2_2 = *(s32 *)var_2_2;
                    var_4_2 += 1;
                } while ((s32) (var_2_2) != (s32) (sp4));
            }
            if (var_4_2 >= 2U) {
                func_003CA78C__003BF8E8(sp, 0);
                temp_16 = *sp4;
                sp30 = temp_16;
                temp_2_6 = *sp4;
                sp30 = temp_2_6;
                temp_17 = M2C_FIELD(temp_2_6, void **, 0);
                sp30 = temp_17;
                func_003BF344__003BF8E8(temp_2, M2C_FIELD(M2C_FIELD(temp_16, void **, 8), s32 *, 0x28), M2C_FIELD(M2C_FIELD(temp_17, void **, 8), s32 *, 0x28), &sp90, &sp94, 0);
                temp_2_7 = func_003BE854__003BF8E8(M2C_FIELD(temp_16, void **, 8));
                if (temp_2_7 != 0) {
                    func_003C0740__003BF8E8(M2C_FIELD(temp_2_7, s32 *, 0x10), 1, sp90);
                }
                temp_2_8 = func_003BE854__003BF8E8(M2C_FIELD(temp_17, void **, 8));
                if (temp_2_8 != 0) {
                    func_003C0740__003BF8E8(M2C_FIELD(temp_2_8, s32 *, 0x10), 1, sp94);
                }
            }
        }
        func_003CA660__003BF8E8(sp);
        if (sp4 != NULL) {
            func_001395AC__003BF8E8(sp4, 0x10);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BF8E8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_003BE854__003BFB98(void *) __asm__("func_003BE854");
extern "C" void func_003C0740__003BFB98(s32, s32, f32) __asm__("func_003C0740");
extern "C" void func_003BFB98(void *arg0) {
    void *sp0;
    s32 sp10;
    f32 temp_f20;
    s32 temp_2_2;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0);
    sp10 = 0;
    temp_f20 = 1.0f / (f32) M2C_FIELD(arg0, s32 *, 8);
    sp0 = temp_2;
    if (temp_2 != NULL) {
        do {
            temp_2_2 = func_003BE854__003BFB98(sp0);
            if (temp_2_2 != 0) {
                func_003C0740__003BFB98(M2C_FIELD(temp_2_2, s32 *, 0x10), 1, temp_f20);
            }
            if (sp0 != NULL) {
                sp0 = M2C_FIELD(sp0, void **, 0x34);
            }
            sp10 = 0;
        } while (sp0 != NULL);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFB98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 121/121 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
struct List {
    u8 *head;
    u8 *tail;
    s32 count;
};

struct Frame {
    List a;
    s32 pad0;
    List b;
    s32 pad1;
    u8 *cur20;
    s32 pad2[3];
    u8 *cur30;
    s32 pad3[3];
    u8 *cur40;
    s32 pad4[3];
    u8 *next50;
    s32 pad5[3];
    u8 *next60;
};

extern "C" u8 *D_005E2710__003BFC24 __asm__("D_005E2710");
extern "C" s32 D_005E3960__003BFC24 __asm__("D_005E3960");

extern "C" s32 func_003AA33C__003BFC24(void *) __asm__("func_003AA33C");
extern "C" void *func_003BABC0__003BFC24(void *) __asm__("func_003BABC0");
extern "C" s32 func_003BC774__003BFC24(void *) __asm__("func_003BC774");
extern "C" void *func_003BDF80__003BFC24(void) __asm__("func_003BDF80");
extern "C" s32 func_003BE068__003BFC24(void) __asm__("func_003BE068");
extern "C" void func_003BEF04__003BFC24(void *, void *) __asm__("func_003BEF04");
extern "C" void func_003BF8E8__003BFC24(void *) __asm__("func_003BF8E8");
extern "C" void func_003BFB98__003BFC24(void *) __asm__("func_003BFB98");
extern "C" void func_003C7EF0__003BFC24(s32) __asm__("func_003C7EF0");
extern "C" u8 *func_003E635C__003BFC24(s32, void *) __asm__("func_003E635C");

extern "C" void func_003BFC24(void)
{
    s32 first = 1;
    s32 second;
    s32 go;
    s32 handle;
    s32 obj = *(s32 *)(D_005E2710__003BFC24 + 0x1C4);

    if (obj != 0) {
        u8 *r = func_003E635C__003BFC24(obj, func_003BDF80__003BFC24());
        if (r != 0) {
            first = ((*(u16 *)(r + 0x60) >> 7) & 1) ^ 1;
        }
    }

    second = 0;
    handle = func_003BE068__003BFC24();
    if (func_003BABC0__003BFC24(&handle) != 0) {
        second = func_003BC774__003BFC24(func_003BABC0__003BFC24(&handle)) == 3;
    }

    go = 0;
    if (first == 0 || second == 0 || func_003AA33C__003BFC24(D_005E2710__003BFC24) != 0) {
        go = 1;
    }

    if (go != 0 && D_005E3960__003BFC24 == 0) {
        Frame f;

        f.a.head = 0;
        f.a.tail = 0;
        f.a.count = 0;
        f.b.head = 0;
        f.b.tail = 0;
        f.b.count = 0;
        func_003BEF04__003BFC24(&f.b, &f.a);

        if (f.a.count != 0) {
            func_003BF8E8__003BFC24(&f.a);
        } else if (f.b.count != 0) {
            func_003BFB98__003BFC24(&f.b);
        }

        f.cur20 = f.a.head;
        f.cur30 = 0;
        if (f.cur20 != 0) {
            do {
                u8 *n = f.cur20;
                s32 flags = *(s32 *)(n + 0x20);
                if (flags & 2) {
                    *(s32 *)(n + 0x20) = flags & ~2;
                    func_003C7EF0__003BFC24(*(s32 *)(n + 0x28));
                    *(s32 *)(n + 0x28) = *(s32 *)(n + 0x2C);
                }
                if (f.cur20 != 0) {
                    f.cur20 = *(u8 **)(f.cur20 + 0x34);
                }
                f.cur30 = 0;
            } while (f.cur20 != 0);
        }

        f.cur30 = f.b.head;
        f.cur40 = 0;
        if (f.cur30 != 0) {
            do {
                u8 *n = f.cur30;
                s32 flags = *(s32 *)(n + 0x20);
                if (flags & 2) {
                    *(s32 *)(n + 0x20) = flags & ~2;
                    func_003C7EF0__003BFC24(*(s32 *)(n + 0x28));
                    *(s32 *)(n + 0x28) = *(s32 *)(n + 0x2C);
                }
                if (f.cur30 != 0) {
                    f.cur30 = *(u8 **)(f.cur30 + 0x34);
                }
                f.cur40 = 0;
            } while (f.cur30 != 0);
        }

        while (f.a.count != 0) {
            u8 *n = f.a.head;
            u8 *next = 0;
            f.cur40 = n;
            if (n != 0) {
                u8 *prev = *(u8 **)(n + 0x38);
                next = *(u8 **)(n + 0x34);
                if (prev != 0) {
                    *(u8 **)(prev + 0x34) = next;
                } else {
                    **(u8 ***)(n + 0x3C) = next;
                }
                u8 *after = *(u8 **)(n + 0x34);
                if (after != 0) {
                    *(u8 **)(after + 0x38) = *(u8 **)(n + 0x38);
                } else {
                    u8 *list = *(u8 **)(n + 0x3C);
                    *(u8 **)(list + 4) = *(u8 **)(n + 0x38);
                }
                u8 *owner = *(u8 **)(n + 0x3C);
                *(s32 *)(owner + 8) = *(s32 *)(owner + 8) - 1;
                *(s32 *)(n + 0x3C) = 0;
                *(s32 *)(n + 0x34) = 0;
                *(s32 *)(n + 0x38) = 0;
            }
            f.next50 = next;
        }

        while (f.b.count != 0) {
            u8 *n = f.b.head;
            u8 *next = 0;
            f.cur40 = n;
            if (n != 0) {
                u8 *prev = *(u8 **)(n + 0x38);
                next = *(u8 **)(n + 0x34);
                if (prev != 0) {
                    *(u8 **)(prev + 0x34) = next;
                } else {
                    **(u8 ***)(n + 0x3C) = next;
                }
                u8 *after = *(u8 **)(n + 0x34);
                if (after != 0) {
                    *(u8 **)(after + 0x38) = *(u8 **)(n + 0x38);
                } else {
                    u8 *list = *(u8 **)(n + 0x3C);
                    *(u8 **)(list + 4) = *(u8 **)(n + 0x38);
                }
                u8 *owner = *(u8 **)(n + 0x3C);
                *(s32 *)(owner + 8) = *(s32 *)(owner + 8) - 1;
                *(s32 *)(n + 0x3C) = 0;
                *(s32 *)(n + 0x34) = 0;
                *(s32 *)(n + 0x38) = 0;
            }
            f.next60 = next;
        }

        f.b.head = 0;
        f.b.tail = 0;
        f.b.count = 0;
        f.a.head = 0;
        f.a.tail = 0;
        f.a.count = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFC24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.92 */
/* hhmm -> seconds-style: (t / 100) * 3600 + (t % 100) * 60 */
extern "C" u32 func_003BFF40(u32 t) {
    return (t / 100) * 3600 + (t % 100) * 60;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFF40);
#endif

extern "C" M2C_UNK func_00457A7C(void *);

extern "C" void *func_003BFF70(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_00457A7C(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457E60__003BFFBC(s32, s32) __asm__("func_00457E60");
extern "C" void func_003BFFBC(void *arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    f32 sp0;
    f32 sp4;
    void *temp_2;

    func_00457E60__003BFFBC((s32) (arg0 + 0x1C), arg1);
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    temp_2 = arg0 + 0x14;
    sp0 = 0.0f;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sp4 = fparg1;
    M2C_FIELD(temp_2, f32 *, 4) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x14) = sp0;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(temp_2, f32 *, 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFFBC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BABC0__003C0030(void *) __asm__("func_003BABC0");
extern "C" f32 func_003C0138__003C0030(void *) __asm__("func_003C0138");
extern "C" void func_003C0030(void *arg0, f32 fparg0) {
    f32 sp0;
    f32 sp4;
    s32 temp_3;
    void *temp_2;

    if (func_003BABC0__003C0030(arg0 + 4) != 0) {
        temp_3 = M2C_FIELD(arg0, s32 *, 0);
        if (!((temp_3 >> 3) & 1)) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_3 | 8);
            M2C_FIELD(arg0, f32 *, 8) = func_003C0138__003C0030(arg0);
            temp_2 = arg0 + 0x14;
            sp0 = 0.0f;
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            sp4 = fparg0;
            M2C_FIELD(temp_2, f32 *, 4) = fparg0;
            M2C_FIELD(arg0, f32 *, 0x14) = sp0;
            M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0) = 0x10;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0030);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_003C0138__003C00C0(void *) __asm__("func_003C0138");
extern "C" void func_003C00C0(void *arg0, f32 fparg0, f32 fparg1) {
    f32 sp0;
    f32 sp4;
    f32 temp_f0;
    void *temp_2;

    M2C_SFIELD(arg0, s32 *, 0) = (s32) (M2C_SFIELD(arg0, s32 *, 0) & 0xFFFFFFF7);
    temp_f0 = func_003C0138__003C00C0(arg0);
    M2C_SFIELD(arg0, f32 *, 0xC) = fparg0;
    temp_2 = arg0 + 0x14;
    M2C_SFIELD(arg0, f32 *, 8) = temp_f0;
    sp0 = 0.0f;
    sp4 = fparg1;
    M2C_SFIELD(temp_2, f32 *, 4) = fparg1;
    M2C_SFIELD(arg0, f32 *, 0x14) = sp0;
    M2C_SFIELD(arg0, f32 *, 0x14) = (f32) M2C_SFIELD(temp_2, f32 *, 4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C00C0);
#endif

extern "C" f32 func_003C0138(f32 *arg0) {
    f32 t = arg0[6];
    if (t > 0.0f) t = 1.0f - arg0[5] / t; else t = 1.0f;
    return arg0[2] + (arg0[3] - arg0[2]) * t;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_003BABC0__003C0190(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__003C0190(void *) __asm__("func_003BC164");
extern "C" void func_003BC34C__003C0190(void *) __asm__("func_003BC34C");
extern "C" void func_003BC4EC__003C0190(void *, f32) __asm__("func_003BC4EC");
extern "C" s32 func_003BD60C__003C0190(s32, s32) __asm__("func_003BD60C");
extern "C" f32 func_003C0138__003C0190(void *) __asm__("func_003C0138");
extern "C" void func_003C0190(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f21;
    s32 temp_3;
    s32 var_2;
    void *temp_17;
    void *temp_17_2;

    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) + fparg0);
    if (func_003BABC0__003C0190(arg0 + 4) == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0) ^ 1) & 1) {
            M2C_FIELD(arg0, s32 *, 0) = 0x10;
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 0) & 3) == 3) {
        temp_17 = arg0 + 4;
        M2C_FIELD(arg0, s32 *, 4) = func_003BD60C__003C0190(1, M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 0xFFFFFFFC);
        if (func_003BABC0__003C0190(temp_17) != 0) {
            M2C_FIELD(arg0, f32 *, 8) = 0.0f;
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 4);
            func_003BC4EC__003C0190(func_003BABC0__003C0190(temp_17), M2C_FIELD(arg0, f32 *, 8));
            func_003BC164__003C0190(func_003BABC0__003C0190(temp_17));
        } else {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 0x10);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0) & 4) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x14) - fparg0;
        M2C_FIELD(arg0, f32 *, 0x14) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
        }
        temp_17_2 = arg0 + 4;
        temp_f21 = func_003C0138__003C0190(arg0);
        func_003BC4EC__003C0190(func_003BABC0__003C0190(temp_17_2), temp_f21);
        temp_3 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_3 & 8) {
            var_2 = 1;
            if (!(M2C_FIELD(arg0, f32 *, 0x14) <= 0.0f)) {
                var_2 = 0;
            }
            if ((var_2 != 0) && (temp_f21 <= 0.0f)) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) ((temp_3 & 0xFFFFFFF7) | 0x10);
                func_003BC34C__003C0190(func_003BABC0__003C0190(temp_17_2));
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0190);
#endif

struct L_003C0334 { void *a; void *b; };
struct H_003C0334 { void *a; L_003C0334 *l; };
struct T_003C0334 { s32 a, b, c, d; };
extern "C" void *func_003C7EA0__003C0334(s32) __asm__("func_003C7EA0");
extern "C" L_003C0334 *func_00139810__003C0334(s32) __asm__("func_00139810");
extern "C" H_003C0334 *D_005E3A18__003C0334 __asm__("D_005E3A18");
extern "C" T_003C0334 *D_005E3A1C__003C0334 __asm__("D_005E3A1C");
extern "C" void func_003C0334(void) {
    s32 pad[8];
    H_003C0334 **ph = &D_005E3A18__003C0334;
    T_003C0334 **pt = &D_005E3A1C__003C0334;
    H_003C0334 *h = (H_003C0334 *)func_003C7EA0__003C0334(8);
    h->l = 0;
    L_003C0334 *l = func_00139810__003C0334(0x30);
    l->a = l;
    l->b = l;
    *ph = h;
    h->l = l;
    T_003C0334 *t = (T_003C0334 *)func_003C7EA0__003C0334(0x10);
    *pt = t;
    t->b = 0;
    t->d = 0;
    t->a = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 176/176 seeds, cover 0.77 */
/* ghidra */
typedef void code_003C03A8(...);
extern "C" u32 D_00686388__003C03A8 __asm__("D_00686388");
extern "C" void * D_005E3A18__003C03A8 __asm__("D_005E3A18");
extern "C" u32 * D_005E3A1C__003C03A8 __asm__("D_005E3A1C");
extern "C" void func_001395AC__003C03A8(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_003BABC0__003C03A8(void *) __asm__("func_003BABC0");
extern "C" void func_003BC34C__003C03A8(void *) __asm__("func_003BC34C");
extern "C" void func_003C7EF0__003C03A8(s32) __asm__("func_003C7EF0");
extern "C" void func_003CAA38__003C03A8(void *) __asm__("func_003CAA38");

extern "C" void func_003C03A8() {
  void *pvVar1;
  u32 uVar2;
  void *pvVar3;
  s32 lVar4;
  s32 lVar5;
  s32 lVar6;
  
  lVar4 = func_003BABC0__003C03A8(&D_00686388__003C03A8);
  if (lVar4 != 0) {
    lVar4 = func_003BABC0__003C03A8(&D_00686388__003C03A8);
    func_003BC34C__003C03A8((void *)lVar4);
    D_00686388__003C03A8 = 0;
  }
  pvVar1 = D_005E3A18__003C03A8;
  lVar4 = (s32)(int)D_005E3A18__003C03A8;
  if (lVar4 != 0) {
    func_003CAA38__003C03A8(D_005E3A18__003C03A8);
    if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
      func_001395AC__003C03A8(*(void **)((int)pvVar1 + 4),0x30);
    }
    func_003C7EF0__003C03A8(lVar4);
  }
  D_005E3A18__003C03A8 = (void *)0x0;
  lVar4 = (s32)(int)D_005E3A1C__003C03A8;
  if (lVar4 != 0) {
    pvVar1 = (void *)*D_005E3A1C__003C03A8;
    lVar6 = (s32)(int)pvVar1;
    pvVar3 = pvVar1;
    lVar5 = lVar6;
    while (lVar5 != (int)D_005E3A1C__003C03A8[1]) {
      pvVar3 = (void *)((int)pvVar3 + 0x28);
      lVar5 = (s32)(int)pvVar3;
    }
    if (lVar6 != 0) {
      uVar2 = (u32)(((D_005E3A1C__003C03A8[3] - (int)pvVar1) * -0x33333333 >> 3) * 0x28);
      if (uVar2 < 0x81) {
        func_001395AC__003C03A8(pvVar1,uVar2);
      }
      else {
        func_003C7EF0__003C03A8(lVar6);
      }
    }
    func_003C7EF0__003C03A8(lVar4);
  }
  D_005E3A1C__003C03A8 = (u32 *)0x0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C03A8);
#endif

/* m2c --context */
extern "C" void func_003CAA38__003C04C4(void *) __asm__("func_003CAA38");
extern "C" void *D_005E3A18__003C04C4 __asm__("D_005E3A18");
extern "C" void *D_005E3A1C__003C04C4 __asm__("D_005E3A1C");

extern "C" void func_003C04C4() {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    if (D_005E3A18__003C04C4 != NULL) {
        func_003CAA38__003C04C4(D_005E3A18__003C04C4);
    }
    char *sm2_g = (char *) D_005E3A1C__003C04C4;
    if (D_005E3A1C__003C04C4 != NULL) {
        temp_4 = M2C_FIELD(sm2_g, s32 *, 0);
        temp_3 = M2C_FIELD(sm2_g, s32 *, 4);
        var_2 = temp_4;
        if (temp_4 != temp_3) {
            do {
                var_2 += 0x28;
            } while (var_2 != temp_3);
        }
        M2C_FIELD(sm2_g, s32 *, 4) = temp_4;
    }
}

struct LNB_003C0534 { LNB_003C0534 *next; LNB_003C0534 *prev; };
struct LN_003C0534 : LNB_003C0534 { s32 data; };
struct LIB_003C0534 {
    LNB_003C0534 *node;
    LIB_003C0534(LNB_003C0534 *x) : node(x) {}
    LIB_003C0534() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_003C0534 &x) const { return node != x.node; }
};
struct LI_003C0534 : LIB_003C0534 {
    LI_003C0534(LN_003C0534 *x) : LIB_003C0534(x) {}
    LI_003C0534() {}
    LI_003C0534(const LI_003C0534 &x) : LIB_003C0534(x.node) {}
    s32 &operator*() const { return ((LN_003C0534 *)node)->data; }
    LI_003C0534 &operator++() { incr(); return *this; }
};
struct LL_003C0534 { LN_003C0534 *node; LI_003C0534 begin() { return (LN_003C0534 *)node->next; } LI_003C0534 end() { return node; } };
struct H_003C0534 { s32 a; LL_003C0534 l; };
extern "C" H_003C0534 *D_005E3A18__003C0534 __asm__("D_005E3A18");
extern "C" s32 func_003C0534(void) {
    s32 n = 0;
    for (LI_003C0534 it = D_005E3A18__003C0534->l.begin(); it != D_005E3A18__003C0534->l.end(); ++it)
        n += (*it >> 2) & 1;
    return n;
}

struct LNB_003C0594 { LNB_003C0594 *next; LNB_003C0594 *prev; };
struct LN_003C0594 : LNB_003C0594 { s32 data; };
struct LIB_003C0594 {
    LNB_003C0594 *node;
    LIB_003C0594(LNB_003C0594 *x) : node(x) {}
    LIB_003C0594() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_003C0594 &x) const { return node != x.node; }
};
struct LI_003C0594 : LIB_003C0594 {
    LI_003C0594(LN_003C0594 *x) : LIB_003C0594(x) {}
    LI_003C0594() {}
    LI_003C0594(const LI_003C0594 &x) : LIB_003C0594(x.node) {}
    s32 &operator*() const { return ((LN_003C0594 *)node)->data; }
    LI_003C0594 &operator++() { incr(); return *this; }
};
struct LL_003C0594 { LN_003C0594 *node; LI_003C0594 begin() { return (LN_003C0594 *)node->next; } LI_003C0594 end() { return node; } };
struct H_003C0594 { s32 a; LL_003C0594 l; };
extern "C" H_003C0594 *D_005E3A18__003C0594 __asm__("D_005E3A18");
extern "C" s32 func_003C0594(void) {
    s32 n = 0;
    for (LI_003C0594 it = D_005E3A18__003C0594->l.begin(); it != D_005E3A18__003C0594->l.end(); ++it)
        if ((*it >> 2) & 1) { if (((*it >> 3) & 1) == 0) n++; }
    return n;
}

struct LNB_003C0604 { LNB_003C0604 *next; LNB_003C0604 *prev; };
struct LN_003C0604 : LNB_003C0604 { s32 data; };
struct LIB_003C0604 {
    LNB_003C0604 *node;
    LIB_003C0604(LNB_003C0604 *x) : node(x) {}
    LIB_003C0604() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_003C0604 &x) const { return node != x.node; }
};
struct LI_003C0604 : LIB_003C0604 {
    LI_003C0604(LN_003C0604 *x) : LIB_003C0604(x) {}
    LI_003C0604() {}
    LI_003C0604(const LI_003C0604 &x) : LIB_003C0604(x.node) {}
    s32 &operator*() const { return ((LN_003C0604 *)node)->data; }
    LI_003C0604 &operator++() { incr(); return *this; }
};
struct LL_003C0604 { LN_003C0604 *node; LI_003C0604 begin() { return (LN_003C0604 *)node->next; } LI_003C0604 end() { return node; } };
struct H_003C0604 { s32 a; LL_003C0604 l; };
extern "C" H_003C0604 *D_005E3A18__003C0604 __asm__("D_005E3A18");
extern "C" s32 func_003C0604(void) {
    s32 n = 0;
    for (LI_003C0604 it = D_005E3A18__003C0604->l.begin(); it != D_005E3A18__003C0604->l.end(); ++it)
        n += *it & 1;
    return n;
}

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
struct Node_003C0660 { Node_003C0660 *next; Node_003C0660 *prev; };
struct List_003C0660 { s32 pad; Node_003C0660 *head; };
extern "C" List_003C0660 *D_005E3A18__003C0660 __asm__("D_005E3A18");
extern "C" void func_003C0030__003C0660(void *, f32) __asm__("func_003C0030");

extern "C" void func_003C0660(void) {
    for (Node_003C0660 *it = D_005E3A18__003C0660->head->next; it != D_005E3A18__003C0660->head; it = it->next)
        func_003C0030__003C0660((char *)it + 8, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0660);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 78/78 seeds, cover 1.00 */
/* ghidra */
typedef void code_003C06BC(...);
extern "C" int D_005E3A18__003C06BC __asm__("D_005E3A18");
extern "C" int func_0058F890__003C06BC(char *, u8 *) __asm__("func_0058F890");

extern "C" int func_003C06BC(s32 param_1) {
  int *piVar1;
  s32 lVar2;
  
  piVar1 = *(int **)(D_005E3A18__003C06BC + 4);
  do {
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)*(int *)(D_005E3A18__003C06BC + 4)) {
      return 0;
    }
    lVar2 = func_0058F890__003C06BC(piVar1[9],param_1);
  } while (lVar2 != 0);
  return (int)(piVar1 + 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C06BC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 302/302 seeds, cover 0.88; arm 24/24 states, cover 0.16 (drafted by LLM) */
struct Elem_003C0740 {
    u64 q[4];
    f32 f;
    s32 v;
};

struct Vec_003C0740 {
    Elem_003C0740 *start;
    Elem_003C0740 *finish;
    s32 unk8;
    Elem_003C0740 *end;
};

struct Frame_003C0740 {
    Elem_003C0740 e;
    u8 pad[8];
    s32 oldSize;
    s32 one;
};

extern "C" u32 func_0058C1C0__003C0740(void *) __asm__("func_0058C1C0");
extern "C" void func_0058BA2C__003C0740(void *, void *, u32) __asm__("func_0058BA2C");
extern "C" void *func_003C7EA0__003C0740(s32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__003C0740(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__003C0740(void *, s32) __asm__("func_003C7EF0");
extern "C" void func_001395AC__003C0740(void *, s32) __asm__("func_001395AC");
extern "C" Vec_003C0740 *D_005E3A1C__003C0740 __asm__("D_005E3A1C");

extern "C" void func_003C0740(void *str, s32 val, f32 f)
{
    Frame_003C0740 st;
    Vec_003C0740 *v = D_005E3A1C__003C0740;

    if ((u32)(v->finish - v->start) < 8) {
        u32 len = func_0058C1C0__003C0740(str);
        s32 i;
        for (i = 3; i >= 0; i--) {
            st.e.q[i] = 0;
        }
        func_0058BA2C__003C0740(&st.e, str, len);
        st.e.v = val;
        st.e.f = f;

        v = D_005E3A1C__003C0740;
        Elem_003C0740 *position = v->finish;
        if (position != v->end) {
            if (position != 0) {
                for (i = 0; i < 4; i++) {
                    position->q[i] = st.e.q[i];
                }
                position->f = st.e.f;
                position->v = st.e.v;
            }
            v->finish = v->finish + 1;
        } else {
            st.one = 1;
            st.oldSize = position - v->start;
            s32 newLen = st.oldSize + *(st.oldSize != 0 ? &st.oldSize : &st.one);
            Elem_003C0740 *newStart;
            if (newLen != 0) {
                u32 bytes = newLen * 0x28;
                if (bytes > 0x80) {
                    newStart = (Elem_003C0740 *)func_003C7EA0__003C0740(bytes);
                } else {
                    newStart = (Elem_003C0740 *)func_00139810__003C0740(bytes);
                }
            } else {
                newStart = 0;
            }

            Elem_003C0740 *p = v->start;
            Elem_003C0740 *cur = newStart;
            while (p != position) {
                if (cur != 0) {
                    for (i = 0; i < 4; i++) {
                        cur->q[i] = p->q[i];
                    }
                    cur->f = p->f;
                    cur->v = p->v;
                }
                p++;
                cur++;
            }

            s32 n = st.one;
            if (n == 1) {
                if (cur != 0) {
                    for (i = 0; i < 4; i++) {
                        cur->q[i] = st.e.q[i];
                    }
                    cur->f = st.e.f;
                    cur->v = st.e.v;
                }
                cur++;
            } else {
                while (n != 0) {
                    n--;
                    if (cur != 0) {
                        for (i = 0; i < 4; i++) {
                            cur->q[i] = st.e.q[i];
                        }
                        cur->f = st.e.f;
                        cur->v = st.e.v;
                    }
                    cur++;
                }
            }

            Elem_003C0740 *oldStart = v->start;
            Elem_003C0740 *oldEnd = v->end;
            if (oldStart != 0) {
                u32 bytes = (oldEnd - oldStart) * 0x28;
                if (bytes > 0x80) {
                    func_003C7EF0__003C0740(oldStart, bytes);
                } else {
                    func_001395AC__003C0740(oldStart, bytes);
                }
            }
            v->start = newStart;
            v->finish = cur;
            v->end = newStart + newLen;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0740);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.80 */
/* m2c --context */
extern "C" void *D_005E3A18__003C0A94 __asm__("D_005E3A18");

extern "C" s32 *func_003C0A94() {
    void *sp0;
    void **sp10;
    s32 *temp_2_3;
    s32 *var_5;
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    var_5 = NULL;
    temp_3 = *M2C_FIELD(D_005E3A18__003C0A94, void ***, 4);
    sp0 = temp_3;
    temp_2 = M2C_FIELD(D_005E3A18__003C0A94, void ***, 4);
    sp10 = temp_2;
    if (temp_3 != temp_2) {
        do {
            temp_2_3 = sp0 + 8;
            if ((((s32) M2C_FIELD(sp0, s32 *, 8) >> 2) & 1) && ((var_5 == NULL) || (M2C_FIELD(temp_2_3, f32 *, 0xC) < M2C_FIELD(var_5, f32 *, 0xC)))) {
                var_5 = temp_2_3;
            }
            temp_3_2 = M2C_FIELD(sp0, void **, 0);
            sp0 = temp_3_2;
            temp_2_2 = M2C_FIELD(D_005E3A18__003C0A94, void ***, 4);
            sp10 = temp_2_2;
        } while (temp_3_2 != temp_2_2);
    }
    return var_5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0A94);
#endif

/* m2c --context */
extern "C" s32 func_0058F890__003C0B20(s32, s32) __asm__("func_0058F890");
extern "C" void *D_005E3A1C__003C0B20 __asm__("D_005E3A1C");

extern "C" s32 func_003C0B20(s32 arg0) {
    s32 var_16;
    s32 var_4;

    var_16 = M2C_FIELD(D_005E3A1C__003C0B20, s32 *, 0);
    if (var_16 != M2C_FIELD(D_005E3A1C__003C0B20, s32 *, 4)) {
        var_4 = var_16;
loop_2:
        if (func_0058F890__003C0B20(var_4, arg0) == 0) {
            return 1;
        }
        var_16 += 0x28;
        var_4 = var_16;
        if (var_16 == M2C_FIELD(D_005E3A1C__003C0B20, s32 *, 4)) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 507/507 seeds, cover 1.00; arm 24/24 states, cover 0.77 (drafted by LLM) */
extern "C" u8 *D_005E2710__003C0B98 __asm__("D_005E2710");
extern "C" u8 *D_005E20C0__003C0B98 __asm__("D_005E20C0");
extern "C" f32 D_005E3A20__003C0B98 __asm__("D_005E3A20");
extern "C" f32 D_005E3A24__003C0B98 __asm__("D_005E3A24");
extern "C" f32 D_005E3A28__003C0B98 __asm__("D_005E3A28");
extern "C" f32 D_005E3A2C__003C0B98 __asm__("D_005E3A2C");
extern "C" f32 D_005E3A30__003C0B98 __asm__("D_005E3A30");
extern "C" f32 D_005E3A34__003C0B98 __asm__("D_005E3A34");
extern "C" f32 D_005E3A38__003C0B98 __asm__("D_005E3A38");
extern "C" u8 D_0065C410__003C0B98[] __asm__("D_0065C410");
extern "C" f32 D_0065C41C__003C0B98 __asm__("D_0065C41C");
extern "C" u8 D_00685C30__003C0B98[] __asm__("D_00685C30");
extern "C" s32 D_00686388__003C0B98 __asm__("D_00686388");

extern "C" s32 *func_00302924__003C0B98(void *, void *) __asm__("func_00302924");
extern "C" void *func_003BABC0__003C0B98(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__003C0B98(void *, f32) __asm__("func_003BC164");
extern "C" void func_003BC37C__003C0B98(void *, f32) __asm__("func_003BC37C");
extern "C" f32 func_003BC4E4__003C0B98(void *) __asm__("func_003BC4E4");
extern "C" void func_003BC4EC__003C0B98(void *, f32) __asm__("func_003BC4EC");
extern "C" s32 func_003BD7D4__003C0B98(s32, void *) __asm__("func_003BD7D4");

extern "C" void func_003C0B98(f32 arg0)
{
    f32 vec[3];
    u8 *obj;
    u8 *vt;
    u8 *state;
    u8 *data;
    u8 *base;
    void *ptr;
    f32 magnitude;
    f32 target;
    f32 current;
    f32 factor;
    f32 value;
    f32 scale;
    s32 mode;

    obj = *(u8 **)(D_005E2710__003C0B98 + 0x1C8);
    if (!obj)
        return;

    vt = *(u8 **)obj;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(
            obj + *(s16 *)(vt + 0x228))) {
        obj = *(u8 **)(D_005E2710__003C0B98 + 0x1C8);
        vt = *(u8 **)obj;
        ptr = ((void *(*)(void *))*(u32 *)(vt + 0x234))(
            obj + *(s16 *)(vt + 0x230));
        func_00302924__003C0B98(vec, ptr);
    } else {
        vec[0] = *(f32 *)(D_00685C30__003C0B98 + 0x0);
        vec[1] = *(f32 *)(D_00685C30__003C0B98 + 0x4);
        vec[2] = *(f32 *)(D_00685C30__003C0B98 + 0x8);
    }

    magnitude = EE_SQRT(vec[0] * vec[0] + vec[1] * vec[1] +
                        vec[2] * vec[2]);

    if (!func_003BABC0__003C0B98(&D_00686388__003C0B98)) {
        D_00686388__003C0B98 = func_003BD7D4__003C0B98(2, D_0065C410__003C0B98);
        if (!func_003BABC0__003C0B98(&D_00686388__003C0B98))
            return;

        func_003BC164__003C0B98(func_003BABC0__003C0B98(&D_00686388__003C0B98), arg0);
        func_003BC4EC__003C0B98(func_003BABC0__003C0B98(&D_00686388__003C0B98), 0.0f);
    }

    target = EE_DIV(magnitude - D_005E3A20__003C0B98,
                    D_005E3A24__003C0B98 - D_005E3A20__003C0B98);

    current = func_003BC4E4__003C0B98(func_003BABC0__003C0B98(&D_00686388__003C0B98));
    current = EE_DIV(current - D_005E3A28__003C0B98,
                     D_005E3A2C__003C0B98 - D_005E3A28__003C0B98);

    if (current < target) {
        current += D_005E3A38__003C0B98;
        if (D_0065C41C__003C0B98 < current)
            current = D_0065C41C__003C0B98;
    } else if (target < current) {
        current -= D_005E3A38__003C0B98;
        if (current < 0.0f)
            current = 0.0f;
    }

    factor = D_0065C41C__003C0B98;
    state = *(u8 **)(D_005E20C0__003C0B98 + 0x50);
    if (*(s8 *)(state + 0x4FF9) || *(s8 *)(state + 0x4FF8))
        factor = 0.0f;

    value = D_005E3A28__003C0B98 + (D_005E3A2C__003C0B98 - D_005E3A28__003C0B98) * current;
    ptr = func_003BABC0__003C0B98(&D_00686388__003C0B98);
    value *= factor;
    func_003BC4EC__003C0B98(ptr, value);

    scale = D_0065C41C__003C0B98;
    if (D_005E2710__003C0B98) {
        obj = *(u8 **)(D_005E2710__003C0B98 + 0x1C8);
        if (obj) {
            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x1FC))(
                    obj + *(s16 *)(vt + 0x1F8))) {
                vt = *(u8 **)obj;
                data = ((u8 *(*)(void *))*(u32 *)(vt + 0x204))(
                    obj + *(s16 *)(vt + 0x200));
                mode = *(s32 *)(data + 0x2C);

                switch (mode) {
                case 0:
                    base = D_005E2710__003C0B98;
                    scale = *(f32 *)(base + 0x1A4) *
                            *(f32 *)(base + 0x1A8) *
                            *(f32 *)(base + 0x1AC);
                    break;
                case 1:
                    scale = *(f32 *)(data + 0xC);
                    break;
                case 2:
                    base = D_005E2710__003C0B98;
                    scale = *(f32 *)(base + 0x1A4) *
                            *(f32 *)(base + 0x1A8) *
                            *(f32 *)(base + 0x1AC) *
                            *(f32 *)(data + 0xC);
                    break;
                default:
                    scale = D_0065C41C__003C0B98;
                    break;
                }
            } else {
                base = D_005E2710__003C0B98;
                scale = *(f32 *)(base + 0x1A4) *
                        *(f32 *)(base + 0x1A8) *
                        *(f32 *)(base + 0x1AC);
            }
        }
    }

    value = D_005E3A30__003C0B98 + (D_005E3A34__003C0B98 - D_005E3A30__003C0B98) * current;
    value *= scale;
    func_003BC37C__003C0B98(func_003BABC0__003C0B98(&D_00686388__003C0B98), value);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0B98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *D_00608314__003C0F14 __asm__("D_00608314");
extern "C" u8 *D_005E3A18__003C0F14 __asm__("D_005E3A18");
extern "C" u8 *D_005E3A1C__003C0F14 __asm__("D_005E3A1C");
extern "C" s32 D_005E3A3C__003C0F14 __asm__("D_005E3A3C");
extern "C" f32 D_0065C420__003C0F14 __asm__("D_0065C420");
extern "C" f32 D_0065C424__003C0F14 __asm__("D_0065C424");

extern "C" void func_001395AC__003C0F14(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__003C0F14(s32) __asm__("func_00139810");
extern "C" void *func_003BFF70__003C0F14(void *) __asm__("func_003BFF70");
extern "C" void func_003BFFBC__003C0F14(void *, void *, f32, f32) __asm__("func_003BFFBC");
extern "C" void func_003C0030__003C0F14(void *, f32) __asm__("func_003C0030");
extern "C" void func_003C00C0__003C0F14(void *, f32, f32) __asm__("func_003C00C0");
extern "C" f32 func_003C0138__003C0F14(void *) __asm__("func_003C0138");
extern "C" void func_003C0190__003C0F14(void *, f32) __asm__("func_003C0190");
extern "C" s32 func_003C0534__003C0F14(void) __asm__("func_003C0534");
extern "C" s32 func_003C0594__003C0F14(void) __asm__("func_003C0594");
extern "C" s32 func_003C0604__003C0F14(void) __asm__("func_003C0604");
extern "C" u8 *func_003C06BC__003C0F14(void *) __asm__("func_003C06BC");
extern "C" u8 *func_003C0A94__003C0F14(void) __asm__("func_003C0A94");
extern "C" s32 func_003C0B20__003C0F14(s32) __asm__("func_003C0B20");
extern "C" void func_003C0B98__003C0F14(f32) __asm__("func_003C0B98");
extern "C" void *func_00457CF8__003C0F14(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__003C0F14(void *, s32) __asm__("func_00457DD0");

extern "C" void func_003C0F14(f32 dt)
{
    u8 frame[0x70] __attribute__((aligned(16)));
    u8 *list;
    u8 *queue;
    u8 *node;
    u8 *entry;
    u8 *obj;
    u8 *next;
    u8 *prev;
    u8 *sentinel;
    u8 *first;
    u8 *last;
    u8 *p;
    u8 *temp;
    s32 changed;
    s32 count;
    f32 scale;
    f32 value;
    f32 current;
    union {
        f32 f;
        u32 u;
    } amount;

    if (*(s32 *)(D_00608314__003C0F14 + 0x220) == 0) {
        queue = D_005E3A1C__003C0F14;
        first = *(u8 **)(queue + 0x0);
        last = *(u8 **)(queue + 0x4);
        for (p = first; p != last; p += 0x28) {
        }
        *(u8 **)(queue + 0x4) = first;
        return;
    }

    list = D_005E3A18__003C0F14;
    node = *(u8 **)(list + 0x4);
    for (;;) {
        node = *(u8 **)(node + 0x0);
        *(u8 **)(frame + 0x0) = node;
        sentinel = *(u8 **)(list + 0x4);
        *(u8 **)(frame + 0x10) = sentinel;
        if (node == sentinel)
            break;

        obj = node + 0x8;
        if ((*(s32 *)(node + 0x8) & 0x8) == 0) {
            if (func_003C0B20__003C0F14(*(s32 *)(node + 0x24)) == 0)
                func_003C0030__003C0F14(obj, D_0065C420__003C0F14);
        }

        node = *(u8 **)(frame + 0x0);
        list = D_005E3A18__003C0F14;
    }

    queue = D_005E3A1C__003C0F14;
    entry = *(u8 **)(queue + 0x0);
    while (entry != *(u8 **)(queue + 0x4)) {
        obj = func_003C06BC__003C0F14(entry);
        changed = 0;

        if (obj != 0) {
            if (*(s32 *)(entry + 0x24) != 0) {
                scale = D_0065C420__003C0F14;
                if (*(f32 *)(obj + 0x10) < scale) {
                    current = func_003C0138__003C0F14(obj);
                    value = *(f32 *)(entry + 0x20);
                    amount.f = (value - current) * scale;
                } else {
                    current = func_003C0138__003C0F14(obj);
                    value = *(f32 *)(entry + 0x20);
                    amount.f = (value - current) * D_0065C424__003C0F14;
                }
                amount.u &= 0x7FFFFFFF;
                func_003C00C0__003C0F14(obj, value, amount.f);
            } else {
                func_003C00C0__003C0F14(obj, *(f32 *)(entry + 0x20), 0.0f);
            }
        } else {
            temp = frame + 0x20;
            for (;;) {
                count = func_003C0594__003C0F14();
                if (count < D_005E3A3C__003C0F14)
                    break;
                if (func_003C0604__003C0F14() <= 0)
                    break;

                obj = func_003C0A94__003C0F14();
                if (obj != 0) {
                    changed = 1;
                    func_003C0030__003C0F14(obj, D_0065C424__003C0F14);
                }
            }

            scale = D_0065C420__003C0F14;
            func_003BFF70__003C0F14(temp);
            if (changed || func_003C0594__003C0F14() > 0)
                scale = D_0065C424__003C0F14;
            if (*(s32 *)(entry + 0x24) == 0)
                scale = 0.0f;

            func_003BFFBC__003C0F14(temp, entry, *(f32 *)(entry + 0x20), scale);

            *(u8 **)(frame + 0x60) = *(u8 **)(D_005E3A18__003C0F14 + 0x4);
            node = (u8 *)func_00139810__003C0F14(0x30);
            obj = node + 0x8;
            if (obj != 0) {
                *(s32 *)(node + 0x8) = *(s32 *)(frame + 0x20);
                *(s32 *)(obj + 0x4) = *(s32 *)(frame + 0x24);
                *(f32 *)(obj + 0x8) = *(f32 *)(frame + 0x28);
                *(f32 *)(obj + 0xC) = *(f32 *)(frame + 0x2C);
                *(f32 *)(obj + 0x10) = *(f32 *)(frame + 0x30);
                *(s32 *)(node + 0x1C) = 0;
                *(f32 *)(node + 0x20) = *(f32 *)(frame + 0x38);
                *(f32 *)(node + 0x1C) = *(f32 *)(frame + 0x34);
                func_00457CF8__003C0F14(node + 0x24, frame + 0x3C);
            }

            sentinel = *(u8 **)(frame + 0x60);
            prev = *(u8 **)(sentinel + 0x4);
            *(u8 **)(node + 0x0) = sentinel;
            *(u8 **)(node + 0x4) = prev;
            *(u8 **)(prev + 0x0) = node;
            *(u8 **)(sentinel + 0x4) = node;
            *(u8 **)(frame + 0x50) = node;
            func_00457DD0__003C0F14(frame + 0x3C, 2);
        }

        entry += 0x28;
        queue = D_005E3A1C__003C0F14;
    }

    first = *(u8 **)(queue + 0x0);
    last = *(u8 **)(queue + 0x4);
    for (p = first; p != last; p += 0x28) {
    }
    *(u8 **)(queue + 0x4) = first;

    list = D_005E3A18__003C0F14;
    sentinel = *(u8 **)(list + 0x4);
    node = *(u8 **)(sentinel + 0x0);
    *(u8 **)(frame + 0x10) = node;
    sentinel = *(u8 **)(list + 0x4);
    *(u8 **)(frame + 0x20) = sentinel;

    while (node != sentinel) {
        node = *(u8 **)(frame + 0x10);
        obj = node + 0x8;
        if ((*(s32 *)(node + 0x8) & 1) != 0) {
            if (func_003C0534__003C0F14() < 2)
                *(s32 *)(node + 0x8) |= 2;
        }

        func_003C0190__003C0F14(obj, dt);

        node = *(u8 **)(frame + 0x10);
        if ((*(s32 *)(obj + 0x0) & 0x10) != 0) {
            *(u8 **)(frame + 0x30) = node;
            next = *(u8 **)(node + 0x0);
            prev = *(u8 **)(node + 0x4);
            *(u8 **)(prev + 0x0) = next;
            *(u8 **)(next + 0x4) = prev;
            func_00457DD0__003C0F14(node + 0x24, 2);
            if (node != 0)
                func_001395AC__003C0F14(node, 0x30);
            *(u8 **)(frame + 0x10) = next;
            *(u8 **)(frame + 0x20) = next;
        } else {
            *(u8 **)(frame + 0x10) = *(u8 **)(node + 0x0);
        }

        list = D_005E3A18__003C0F14;
        node = *(u8 **)(frame + 0x10);
        sentinel = *(u8 **)(list + 0x4);
        *(u8 **)(frame + 0x20) = sentinel;
    }

    func_003C0B98__003C0F14(dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0F14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__003C1354 {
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
extern "C" u32 D_0065C428__003C1354 __asm__("D_0065C428");
extern "C" s32 func_003C7EA0__003C1354(s32) __asm__("func_003C7EA0");

extern "C" s32 func_003C1354(s32 param_1) {
  u32 uVar1;
  u32 *puVar2;
  u32 *puVar3;
  
  puVar3 = (u32 *)param_1;
  puVar3[3] = 0;
  *(u8 *)(puVar3 + 8) = 0;
  *(u8 *)((int)puVar3 + 0x21) = 0;
  uVar1 = D_0065C428__003C1354;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[4] = puVar3[3];
  puVar3[5] = uVar1;
  puVar3[6] = 0;
  puVar3[7] = 4;
  *(u8 *)((int)puVar3 + 0x21) = 1;
  puVar3[2] = puVar3[3];
  *(u8 *)(puVar3 + 8) = 0;
  puVar2 = (u32 *)func_003C7EA0__003C1354(0x10);
  *puVar3 = puVar2;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[3] = 0;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C1354);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.96 */
extern "C" void func_001395AC__003C13F0(M2C_UNK *, u32, M2C_UNK *) __asm__("func_001395AC");
extern "C" void func_003C7EF0__003C13F0(...) __asm__("func_003C7EF0");

extern "C" void func_003C13F0(M2C_UNK *arg0, s32 arg1) {
    M2C_UNK *temp_16;
    M2C_UNK *temp_6;
    s32 temp_3;
    s32 var_2;
    u32 temp_5;

    temp_16 = *arg0;
    if (temp_16 != NULL) {
        temp_6 = M2C_FIELD(temp_16, M2C_UNK **, 0);
        temp_3 = M2C_FIELD(temp_16, s32 *, 4);
        if ((s32) (temp_6) != (s32) (temp_3)) {
            var_2 = (s32) temp_6;
            do {
                var_2 += 0x38;
            } while (var_2 != temp_3);
        }
        if (temp_6 != NULL) {
            temp_5 = ((s32) (((s32) (M2C_FIELD(temp_16, s32 *, 0xC)) - (s32) (temp_6)) * 0xB6DB6DB7) >> 3) * 0x38;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__003C13F0(temp_6, temp_5, temp_6);
            } else {
                func_001395AC__003C13F0(temp_6, temp_5, temp_6);
            }
        }
        func_003C7EF0__003C13F0(temp_16);
    }
    if (arg1 & 1) {
        func_003C7EF0__003C13F0(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C13F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.89; arm 24/24 states, cover 0.89 (structured inputs) */
extern "C" void func_001395AC__003C14C0(void *, s32) __asm__("func_001395AC");
extern "C" void * func_00139810__003C14C0(s32) __asm__("func_00139810");
extern "C" void * func_003C7EA0__003C14C0(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__003C14C0(void *) __asm__("func_003C7EF0");
extern "C" void func_003CAAB8__003C14C0(void *, s32) __asm__("func_003CAAB8");
extern "C" f32 D_0065C42C__003C14C0 __asm__("D_0065C42C");
extern "C" f32 D_00685C30__003C14C0[] __asm__("D_00685C30");

static inline void put_003C14C0(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_003C14C0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_003C14C0(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_003C14C0(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_003C14C0(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a bead on the line */
struct Bead_003C14C0 {
    s32 tied;
    f32 at[3], was[3], push[3], v28[3];
    u8 fixed, b35, pad36[2];
};
struct Beads_003C14C0 { Bead_003C14C0 *begin, *end; s32 pad8; Bead_003C14C0 *top; };
struct Line_003C14C0 {
    Beads_003C14C0 *beads;
    s32 count, w8;
    f32 step;
};
/* (all but the two bytes nothing uses) */
static inline void copy_003C14C0(Bead_003C14C0 *to, Bead_003C14C0 *x) {
    if (to == 0) return;
    to->tied = x->tied;
    put_003C14C0(to->at, x->at);
    put_003C14C0(to->was, x->was);
    put_003C14C0(to->push, x->push);
    put_003C14C0(to->v28, x->v28);
    to->fixed = x->fixed;
    to->b35 = x->b35;
}
static inline void push_003C14C0(Beads_003C14C0 *v, Bead_003C14C0 *x) {
    Bead_003C14C0 *it = v->end, *mem, *to;
    s32 n, room;
    if (it != v->top) {
        copy_003C14C0(it, x);
        v->end++;
        return;
    }
    n = it - v->begin;
    room = n + ((u32)n < 1 ? 1 : n);                         /* twice the room */
    if (room != 0) mem = (Bead_003C14C0 *)((u32)(room * 56) > 128 ? func_003C7EA0__003C14C0(room * 56) : func_00139810__003C14C0(room * 56));
    else mem = 0;
    to = mem;
    for (it = v->begin; it != v->end; it++, to++) copy_003C14C0(to, it);
    copy_003C14C0(to, x);
    to++;
    it = v->begin;
    if (it != 0) {
        n = (v->top - it) * 56;
        if ((u32)n > 128) func_003C7EF0__003C14C0(it);
        else func_001395AC__003C14C0(it, n);
    }
    v->begin = mem;
    v->end = to;
    v->top = mem + room;
}
/* strings n beads and one more from one place to another, each pushed more than the last */
extern "C" void func_003C14C0(Line_003C14C0 *self, f32 *from, f32 *to, s32 n, f32 *push, s32 tied) {
    f32 d[4], a[4], b[4], t;
    Bead_003C14C0 bead;
    s32 i;

    self->count = n + 1;
    sub_003C14C0(d, to, from);
    self->step = EE_DIV(EE_SQRT(dot_003C14C0(d, d)), (f32)n);
    self->beads->end = self->beads->begin;
    func_003CAAB8__003C14C0(self->beads, self->count);
    for (i = 0; i < self->count; i++) {
        t = EE_DIV((f32)i, (f32)(self->count - 1));
        bead.tied = i == 0 ? tied : 0;
        times_003C14C0(a, from, D_0065C42C__003C14C0 - t);
        times_003C14C0(b, to, t);
        add_003C14C0(bead.at, a, b);
        put_003C14C0(bead.was, bead.at);
        times_003C14C0(bead.push, push, t);
        put_003C14C0(bead.v28, D_00685C30__003C14C0);
        bead.fixed = i == 0;
        bead.b35 = 0;
        push_003C14C0(self->beads, &bead);
    }
    self->w8 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C14C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.91; arm 24/24 states, cover 0.91 (structured inputs) */
extern "C" void func_003CAAB8__003C1AEC(void *, s32) __asm__("func_003CAAB8");
extern "C" void *func_003C7EA0__003C1AEC(s32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__003C1AEC(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__003C1AEC(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__003C1AEC(void *, s32) __asm__("func_001395AC");
extern "C" f32 D_00685C30__003C1AEC[] __asm__("D_00685C30");

struct Knot_003C1AEC {
    s32 owner;
    f32 at[3];
    f32 was[3];
    f32 pull[3];
    f32 extra[3];
    u8 first;
    u8 other;
};
struct Knots_003C1AEC {
    u8 *begin;
    u8 *finish;
    s32 pad;
    u8 *end;
};
static inline void copy_003C1AEC(u8 *dst, u8 *src) {
    Knot_003C1AEC *to = (Knot_003C1AEC *)dst;
    Knot_003C1AEC *from = (Knot_003C1AEC *)src;
    s32 i;
    if (to == 0) return;
    to->owner = from->owner;
    for (i = 0; i < 12; i++) to->at[i] = from->at[i];
    to->first = from->first;
    to->other = from->other;
}
static inline void push_003C1AEC(Knots_003C1AEC *list, u8 *knot) {
    if (list->finish != list->end) {
        copy_003C1AEC(list->finish, knot);
        list->finish += 0x38;
    } else {
        u8 *last = list->finish;
        u32 count = (last - list->begin) / 0x38;
        u32 bytes = (count + (count < 1 ? 1 : count)) * 0x38;
        u8 *mem = 0;
        u8 *to;
        u8 *from;
        if (bytes != 0) mem = (u8 *)(bytes > 0x80 ? func_003C7EA0__003C1AEC(bytes) : func_00139810__003C1AEC(bytes));
        to = mem;
        for (from = list->begin; from != last; from += 0x38, to += 0x38) copy_003C1AEC(to, from);
        copy_003C1AEC(to, knot);
        to += 0x38;
        from = list->begin;
        if (from != 0) {
            u32 old = ((list->end - from) / 0x38) * 0x38;
            if (old > 0x80) func_003C7EF0__003C1AEC(from);
            else func_001395AC__003C1AEC(from, old);
        }
        list->begin = mem;
        list->finish = to;
        list->end = mem + bytes;
    }
}
static inline f32 far_003C1AEC(f32 *a, f32 *b) {
    f32 x = a[0] - b[0];
    f32 y = a[1] - b[1];
    f32 z = a[2] - b[2];
    return EE_SQRT(x * x + y * y + z * z);
}
extern "C" void func_003C1AEC(u8 *self, f32 *start, f32 *stop, f32 *mid, s32 n, f32 *pull, s32 owner, f32 length) {
    Knots_003C1AEC *list;
    s32 i;

    *(f32 *)(self + 0xC) = 0.0f;
    *(s32 *)(self + 4) = n + 2;
    if (length <= *(f32 *)(self + 0xC)) {
        f32 *from = start;
        for (i = 0; i < n; i++) {
            *(f32 *)(self + 0xC) += far_003C1AEC(mid + i * 3, from);
            from = mid + i * 3;
        }
        *(f32 *)(self + 0xC) += far_003C1AEC(stop, from);
    } else {
        *(f32 *)(self + 0xC) = length;
    }
    *(f32 *)(self + 0xC) = EE_DIV(*(f32 *)(self + 0xC), (f32)(*(s32 *)(self + 4) - 1));
    list = *(Knots_003C1AEC **)self;
    list->finish = list->begin;
    func_003CAAB8__003C1AEC(list, *(s32 *)(self + 4));
    for (i = 0; i < *(s32 *)(self + 4); i++) {
        Knot_003C1AEC knot;
        f32 t = EE_DIV((f32)i, (f32)(*(s32 *)(self + 4) - 1));
        f32 *at;
        s32 j;
        knot.owner = i == 0 ? owner : 0;
        if (i == 0) at = start;
        else if (n < i) at = stop;
        else at = mid + (i - 1) * 3;
        for (j = 0; j < 3; j++) {
            knot.at[j] = at[j];
            knot.was[j] = at[j];
            knot.pull[j] = t * pull[j];
            knot.extra[j] = D_00685C30__003C1AEC[j];
        }
        knot.first = i == 0;
        knot.other = 0;
        push_003C1AEC(*(Knots_003C1AEC **)self, (u8 *)&knot);
    }
    *(s32 *)(self + 8) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C1AEC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003BF344", D_0065C42C);
