#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 30/30 seeds, cover 1.00 */
extern "C" f32 D_00647DB0__002FE174 __asm__("D_00647DB0");

extern "C" f32 func_002FE174(u8 *self, s32 parg1, s32 parg2, s32 parg3) {
    struct { s32 a; f32 k; } out;
    u8 *o, *vt;
    void *fn;
    if (0.0f < *(f32 *)(self + 0xC0)) {
        *(f32 *)(self + 0xE8) = *(f32 *)(self + 0xC0);
    } else {
        f32 v;
        if (*(u32 *)(self + 0xC) & 0x80000) {
            v = D_00647DB0__002FE174;
        } else {
            o = *(u8 **)(self + 4);
            vt = *(u8 **)o;
            fn = *(void **)(vt + 0x47C);
            v = ((f32 (*)(u8 *, void *, s32, s32))fn)(o + *(s16 *)(vt + 0x478), fn, parg2, parg3);
        }
        *(f32 *)(self + 0xE8) = v;
    }
    if (*(s8 *)(self + 0x155) != 0) {
        o = *(u8 **)(self + 4);
        vt = *(u8 **)o;
        ((void (*)(void *, u8 *, u8 *, s32))*(void **)(vt + 0x3AC))(&out, o + *(s16 *)(vt + 0x3A8), o, parg3);
        *(f32 *)(self + 0xE8) = *(f32 *)(self + 0xE8) * out.k;
    }
    return *(f32 *)(self + 0xE8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE174);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 311/311 seeds, cover 0.91 */
extern "C" void func_0030CE74__002FE224(void *, void *) __asm__("func_0030CE74");
extern "C" s32 func_0040FD8C__002FE224(s32 *) __asm__("func_0040FD8C");

extern "C" void func_002FE224(void *arg0, void *arg1) {
    s32 h, cur;
    void *o;

    if (arg1 != NULL) {
        func_0030CE74__002FE224(M2C_FIELD(arg0, void **, 4), arg1);
        M2C_FIELD(arg0, s32 *, 0x78) = M2C_FIELD(arg1, s32 *, 0x38);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        h = func_0040FD8C__002FE224(&M2C_FIELD(arg0, s32 *, 0x78));
        if (h != 0) {
            o = M2C_FIELD(arg0, void **, 4);
            cur = M2C_FIELD(o, s32 *, 0x3C);
            if (cur != 0 && cur == h) {
                func_0030CE74__002FE224(o, NULL);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE224);
#endif

extern "C" s32 func_0040FD8C(s32);
extern "C" s32 func_002FE2A8(void *arg0)
{
  s32 temp_2;
  s32 var_17;
  var_17 = 0;
  temp_2 = func_0040FD8C(arg0 + 0x78);
  if (!(temp_2 == 0))
  {
    var_17 = temp_2;
  }
  else
  {
    *((s32 *) (((s8 *) arg0) + 0x78)) = 0;
  }
  return var_17;
}

struct V002FE2EC { f32 x, y, z; };
struct O002FE2EC { char pad[0x30]; s8 on; };
extern "C" s32 func_0030184C__002FE2EC(V002FE2EC *, O002FE2EC *, V002FE2EC *) __asm__("func_0030184C");
extern "C" V002FE2EC *func_002FE2EC(V002FE2EC *out, char *arg1, V002FE2EC *in) {
    V002FE2EC v;
    V002FE2EC t;
    O002FE2EC **pp = (O002FE2EC **)(arg1 + 0xEC);
    s32 i = 4;
    v.x = in->x; v.y = in->y; v.z = in->z;
    do {
        O002FE2EC *o = *pp;
        if (o != 0 && o->on != 0) {
            func_0030184C__002FE2EC(&t, o, &v);
            v.x = t.x; v.y = t.y; v.z = t.z;
        }
        i--;
        pp++;
    } while (i >= 0);
    out->x = v.x; out->y = v.y; out->z = v.z;
    return out;
}

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE39C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" M2C_UNK D_006852C8__002FE784 __asm__("D_006852C8");

extern "C" void func_002FE784(void *arg0, void *arg1, s32 arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f9;
    f32 var_f0;
    f32 var_f1;

    temp_f4 = -M2C_FIELD(arg1, f32 *, 4);
    temp_f2 = -M2C_FIELD(arg1, f32 *, 0);
    temp_f1 = -M2C_FIELD(arg1, f32 *, 8);
    spv0.y = temp_f4;
    temp_f5 = (temp_f2 * temp_f2) + (temp_f4 * temp_f4) + (temp_f1 * temp_f1);
    spv0.x = temp_f2;
    spv0.z = temp_f1;
    if (temp_f5 > 9.9999994e-11f) {
        temp_f0 = 1.0f / sqrtf(temp_f5);
        spv0.x = temp_f2 * temp_f0;
        spv0.y = temp_f4 * temp_f0;
        spv0.z = temp_f1 * temp_f0;
    }
    temp_f5_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f6 = M2C_FIELD(arg1, f32 *, 4);
    temp_f4_2 = M2C_FIELD(arg1, f32 *, 8);
    temp_f7 = sqrtf((temp_f5_2 * temp_f5_2) + (temp_f6 * temp_f6) + (temp_f4_2 * temp_f4_2));
    temp_f1_2 = temp_f7 - M2C_FIELD(arg0, f32 *, 0x138);
    if (!(temp_f1_2 < 0.01f)) {
        if (temp_f7 > 0.0001f) {
            temp_f3 = temp_f1_2 * temp_f4_2;
            temp_f2_2 = temp_f1_2 * temp_f5_2;
            temp_f0_2 = 1.0f / temp_f7;
            temp_f1_3 = temp_f1_2 * temp_f6;
            spv30.x = temp_f2_2;
            spv30.y = temp_f1_3;
            spv30.z = temp_f3;
            temp_f3_2 = temp_f3 * temp_f0_2;
            temp_f2_3 = temp_f2_2 * temp_f0_2;
            temp_f1_4 = temp_f1_3 * temp_f0_2;
            spv10.x = temp_f2_3;
            spv10.y = temp_f1_4;
            spv10.z = temp_f3_2;
            spv20.x = temp_f2_3;
            spv20.y = temp_f1_4;
            spv20.z = temp_f3_2;
        } else {
            goto block_6;
        }
    } else {
block_6:
        spv10.x = M2C_FIELD(&D_006852C8__002FE784, f32 *, 0);
        spv10.y = M2C_FIELD(&D_006852C8__002FE784, f32 *, 4);
        spv10.z = M2C_FIELD(&D_006852C8__002FE784, f32 *, 8);
    }
    temp_f0_3 = sqrtf((spv10.x * spv10.x) + (spv10.z * spv10.z));
    if (temp_f7 > 0.001f) {
        temp_f3_3 = temp_f0_3 / temp_f7;
        if (spv10.y > 0.0f) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x140);
        } else {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x144);
        }
        var_f1 = (temp_f3_3 * M2C_FIELD(arg0, f32 *, 0x13C)) + ((1.0f - temp_f3_3) * var_f0);
    } else {
        var_f1 = 0.0f;
    }
    temp_f4_3 = M2C_FIELD(arg1, f32 *, 8);
    temp_f7_2 = M2C_FIELD(arg1, f32 *, 4);
    temp_f6_2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f0_4 = var_f1 * M2C_FIELD(arg0, f32 *, 0x134) * ((spv10.x * spv10.x) + (spv10.y * spv10.y) + (spv10.z * spv10.z)) * fparg0;
    temp_f1_5 = spv0.z * temp_f0_4;
    temp_f2_4 = spv0.x * temp_f0_4;
    temp_f3_4 = spv0.y * temp_f0_4;
    temp_f9 = temp_f4_3 + temp_f1_5;
    spv0.z = temp_f1_5;
    temp_f5_3 = temp_f6_2 + temp_f2_4;
    spv0.x = temp_f2_4;
    temp_f1_6 = temp_f7_2 + temp_f3_4;
    spv0.y = temp_f3_4;
    spv20.x = temp_f5_3;
    spv20.y = temp_f1_6;
    spv20.z = temp_f9;
    if (((temp_f6_2 * temp_f5_3) + (temp_f7_2 * temp_f1_6) + (temp_f4_3 * temp_f9)) < 0.0f) {
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(&D_006852C8__002FE784, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(&D_006852C8__002FE784, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(&D_006852C8__002FE784, f32 *, 8);
        return;
    }
    M2C_FIELD(arg1, f32 *, 8) = temp_f9;
    M2C_FIELD(arg1, f32 *, 0) = temp_f5_3;
    M2C_FIELD(arg1, f32 *, 4) = temp_f1_6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FE784);
#endif

/* m2c --context */
extern "C" s32 func_003017DC__002FEA28(void *) __asm__("func_003017DC");
extern "C" s32 func_002FEA28(s32 arg0) {
    s32 var_17;
    s32 var_2;
    void **var_16;
    void *temp_4;

    var_16 = arg0 + 0xEC;
    var_17 = 0;
loop_1:
    temp_4 = *var_16;
    if (!((temp_4 == NULL) || (M2C_FIELD(temp_4, s8 *, 0x30) == 0) || (var_2 = 1, (func_003017DC__002FEA28(temp_4) == 0)))) {
        return var_2;
    }
    var_17 += 1;
    var_16 += 1;
    if (var_17 >= 5) {
        var_2 = 0;
    } else {
        goto loop_1;
    }
    return var_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FEA90);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647DD0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00302900__002FEFC0(void *) __asm__("func_00302900");
extern "C" void func_0056B3E4__002FEFC0(void *, void *, void *, s32) __asm__("func_0056B3E4");
extern "C" void func_0056B458__002FEFC0(void *, s32, s32) __asm__("func_0056B458");
extern "C" void func_002FEFC0(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    M2C_UNK sp10[4];
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 sp40[4];
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    s32 temp_18;

    temp_18 = func_00302900__002FEFC0(arg0);
    if (arg2 == 1) {
        func_0056B3E4__002FEFC0((void *) temp_18, sp, sp10, (s32) sp40);
        temp_f4 = M2C_FIELD(arg1, f32 *, 8);
        temp_f3 = M2C_FIELD(arg1, f32 *, 0);
        temp_f5 = M2C_FIELD(arg1, f32 *, 4);
        spv20.x = temp_f3;
        spv20.y = temp_f5;
        spv20.z = temp_f4;
        temp_f1 = sp40[0] * M2C_FIELD(*M2C_FIELD(temp_18, void ***, 0x28), f32 *, 0xF0);
        temp_f4_2 = temp_f4 * temp_f1;
        temp_f3_2 = temp_f3 * temp_f1;
        temp_f5_2 = temp_f5 * temp_f1;
        spv20.z = temp_f4_2;
        spv20.x = temp_f3_2;
        spv20.y = temp_f5_2;
        temp_f2 = 1.0f / M2C_FIELD(*M2C_FIELD(temp_18, void ***, 0x28), f32 *, 0xF0);
        spv30.z = temp_f2 * temp_f4_2;
        spv30.x = temp_f2 * temp_f3_2;
        spv30.y = temp_f2 * temp_f5_2;
        func_0056B458__002FEFC0((void *) temp_18, 0, (s32) &spv30.x);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FEFC0);
#endif

extern "C" int func_002FF0AC(void) {
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF0B4);

extern "C" void func_002FF56C(void *arg0, void *arg1) {
    void *temp_2;

    temp_2 = arg0 + 0x5C;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
}

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002FF6A4__002FF58C(void *, void *, void *, void *, void *, void *, void *, void *) __asm__("func_002FF6A4");
extern "C" s32 * func_00302924__002FF58C(void *, void *) __asm__("func_00302924");
extern "C" M2C_UNK func_002FEA90__002FF58C(void *, void *, M2C_UNK *, f32) __asm__("func_002FEA90");
extern "C" M2C_UNK func_0030AD58__002FF58C(void *) __asm__("func_0030AD58");
extern "C" f32 D_00647DEC__002FF58C __asm__("D_00647DEC");

extern "C" void func_002FF58C(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s64 sp[8];
    M2C_UNK sp40[4];
    M2C_UNK sp50[4];
    void *temp_16;
    void *temp_16_2;

    {
        f32 *m = (f32 *)sp;
        s32 i;
        for (i = 0; i < 16; i++) m[i] = 0.0f;
        m[0] = m[5] = m[10] = m[15] = D_00647DEC__002FF58C;
    }
    temp_16 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002FF58C(temp_16);
    }
    temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
    func_00302924__002FF58C(sp50, arg0);
    func_002FF6A4__002FF58C(arg0, (void *) arg1, (void *) arg2, (void *) arg3, temp_16_2, sp50, sp, sp40);
    func_002FEA90__002FF58C(arg0, sp, sp40, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF58C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FF6A4);

/* m2c --context */
extern "C" void func_002FFD00(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xC);
    s32 sm2_b = temp_3 & 4;
    if ((sm2_b != 0) != arg1) {
        var_2 = temp_3 | 4;
        if (arg1 == 0) {
            var_2 = temp_3 & ~4;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_2;
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
}

struct Unk002FFD34_0;
struct Unk002FFD34_0 {
    char pad0[0x98];
    float f98;
};

extern "C" void func_002FFD34(Unk002FFD34_0* a4, float f12) {
    a4->f98 = f12;
}

/* m2c --context */
extern "C" s32 func_003B08A8__002FFD3C(void *, s32) __asm__("func_003B08A8");
extern "C" void *func_003C7EA0__002FFD3C(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_002FFD3C(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0xD0) = func_003B08A8__002FFD3C(func_003C7EA0__002FFD3C(0x94), (s32) arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0xD0);
}

/* m2c --context */
struct func_002FFD80_V1B { char pad[28]; };
struct func_002FFD80_V1 : func_002FFD80_V1B { virtual ~func_002FFD80_V1(); };
extern "C" void func_002FFD80(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0xD0);
    if ((M2C_FIELD(temp_6, s8 *, 0x18) != 0) && (temp_6 != NULL)) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x1C);
        delete (func_002FFD80_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0xD0) = NULL;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E00);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E08);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E10);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E20);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E30);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E40);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E58);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E78);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647E98);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EF0);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647EF8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F00);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F10);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F18);

INCLUDE_ASM("asm/nonmatchings/cod/002FE174", func_002FFDD0);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F50);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F60);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F78);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647F98);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FB0);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FC8);

INCLUDE_RODATA("asm/nonmatchings/cod/002FE174", D_00647FE8);
