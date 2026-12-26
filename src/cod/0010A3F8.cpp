#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 365/365 seeds, cover 1.00; arm 24/24 states, cover 0.47 (drafted by LLM) */
extern "C" void func_003B2608__0010A3F8(void *, void *, s32) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__0010A3F8(void *, void *, s32) __asm__("func_0058C4C0");
extern "C" s32 D_005DED7C__0010A3F8 __asm__("D_005DED7C");
extern "C" s32 D_005DED80__0010A3F8 __asm__("D_005DED80");
extern "C" s32 D_005DED84__0010A3F8 __asm__("D_005DED84");
extern "C" u8 D_006807D8__0010A3F8[] __asm__("D_006807D8");
extern "C" u8 D_006807F8__0010A3F8[] __asm__("D_006807F8");
extern "C" u8 D_00680818__0010A3F8[] __asm__("D_00680818");
extern "C" u8 D_006263F0__0010A3F8[] __asm__("D_006263F0");
extern "C" u8 D_00626420__0010A3F8[] __asm__("D_00626420");
extern "C" u8 D_00626438__0010A3F8[] __asm__("D_00626438");
extern "C" void *D_005DEC40__0010A3F8[] __asm__("D_005DEC40");
extern "C" u32 D_00625FA8__0010A3F8[] __asm__("D_00625FA8");

extern "C" s32 func_0010A3F8(void *a0, void *a1, void *a2)
{
    u8 *obj = (u8 *)a0;
    u64 *name = (u64 *)a1;
    void **str = (void **)a2;
    u64 *key;
    u32 n;
    s32 match;
    s32 i;

    if (D_005DED7C__0010A3F8 == 0) {
        func_003B2608__0010A3F8(D_006807D8__0010A3F8, D_006263F0__0010A3F8, 0x33);
        D_005DED7C__0010A3F8 = 1;
    }
    key = (u64 *)D_006807D8__0010A3F8;
    match = 1;
    for (n = 0; n < 4; n++) {
        if (name[n] != key[n]) {
            match = 0;
            break;
        }
    }
    if (match) {
        for (i = 0; i < 32; i++) {
            if (i == 0 || i == 9 || i == 18) {
                continue;
            }
            if (func_0058C4C0__0010A3F8(*str, D_005DEC40__0010A3F8[i], 0x400) == 0) {
                u32 low = *(u8 *)(obj + 0x24);
                *(volatile u32 *)(obj + 0x24) = low;
                *(u32 *)(obj + 0x24) = low | (D_00625FA8__0010A3F8[i] & 0xFFFFFF00);
                return 1;
            }
        }
        return 1;
    }

    if (D_005DED80__0010A3F8 == 0) {
        func_003B2608__0010A3F8(D_006807F8__0010A3F8, D_00626420__0010A3F8, 0x33);
        D_005DED80__0010A3F8 = 1;
    }
    key = (u64 *)D_006807F8__0010A3F8;
    match = 1;
    for (n = 0; n < 4; n++) {
        if (name[n] != key[n]) {
            match = 0;
            break;
        }
    }
    if (match) {
        for (i = 0; i < 32; i++) {
            if (func_0058C4C0__0010A3F8(*str, D_005DEC40__0010A3F8[i], 0x400) == 0) {
                *(u32 *)(obj + 0x28) = *(u32 *)(obj + 0x28) | (D_00625FA8__0010A3F8[i] & 0xFFFFFF00);
                return 1;
            }
        }
        return 1;
    }

    if (D_005DED84__0010A3F8 == 0) {
        func_003B2608__0010A3F8(D_00680818__0010A3F8, D_00626438__0010A3F8, 0x33);
        D_005DED84__0010A3F8 = 1;
    }
    key = (u64 *)D_00680818__0010A3F8;
    match = 1;
    for (n = 0; n < 4; n++) {
        if (name[n] != key[n]) {
            match = 0;
            break;
        }
    }
    if (match) {
        for (i = 0; i < 32; i++) {
            if (func_0058C4C0__0010A3F8(*str, D_005DEC40__0010A3F8[i], 0x400) == 0) {
                *(u32 *)(obj + 0x28) = *(u32 *)(obj + 0x28) & (~D_00625FA8__0010A3F8[i] | 0xFF);
                return 1;
            }
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A3F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00108BBC__0010A6F0(void *, void *) __asm__("func_00108BBC");
extern "C" s32 func_0010A6F0(void *arg0, void *arg1, s32 arg2, s32 arg3, f32 fparg0) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_00108BBC__0010A6F0(arg0, arg1);
    if (!(temp_2 != 0)) {
        return 0;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    return M2C_FIELD(temp_3, s32 (**)(s32, s32, s32, s32, f32), 0x154)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x150), arg2, arg3, temp_2, fparg0);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A6F0);
#endif

/* m2c --context */
extern "C" s32 func_00108BBC__0010A75C(void *, void *) __asm__("func_00108BBC");
struct func_0010A75C_V1B { char pad[16]; };
struct func_0010A75C_V1 : func_0010A75C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual s32 f(s32, s32, s32); };
extern "C" s32 func_0010A75C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_00108BBC__0010A75C(arg0, (void *) arg1);
    if (temp_2 == 0) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    goto block_4;
block_2:
    return 0;
block_4:
    return ((func_0010A75C_V1 *)temp_2)->f(arg2, arg3, arg4);
}

/* m2c --context */
extern "C" s32 func_00108BBC__0010A7C8(void *, void *) __asm__("func_00108BBC");
struct func_0010A7C8_V1B { char pad[16]; };
struct func_0010A7C8_V1 : func_0010A7C8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 f(s32, s32, s32); };
extern "C" s32 func_0010A7C8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_00108BBC__0010A7C8(arg0, (void *) arg1);
    if (temp_2 == 0) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    goto block_4;
block_2:
    return 0;
block_4:
    return ((func_0010A7C8_V1 *)temp_2)->f(arg2, arg3, arg4);
}

/* m2c --context */
extern "C" s32 func_00108BBC__0010A834(void *, void *) __asm__("func_00108BBC");
struct func_0010A834_V1B { char pad[16]; };
struct func_0010A834_V1 : func_0010A834_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual s32 f(s32, s32, s32); };
extern "C" s32 func_0010A834(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_2;
    void *temp_3;

    temp_2 = func_00108BBC__0010A834(arg0, (void *) arg1);
    if (temp_2 == 0) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_2, void **, 0x10);
    goto block_4;
block_2:
    return 0;
block_4:
    return ((func_0010A834_V1 *)temp_2)->f(arg2, arg3, arg4);
}

/* m2c --context */
extern "C" s32 func_0010A8A0(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    void *temp_3;
    void *temp_7;

    temp_7 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_7 == NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_7, void **, 0x150);
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(temp_3, s32 (**)(void *, s32, s32, f32), 0x2AC)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x2A8), arg1, arg2, fparg0);
}

/* m2c --context */
extern "C" s32 func_0010A8D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_8;

    temp_8 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_8 == NULL) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(temp_8, void **, 0x150);
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(temp_3, s32 (**)(void *, s32, s32, s32), 0x2B4)(temp_8 + M2C_FIELD(temp_3, s16 *, 0x2B0), arg1, arg2, arg3);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__0010A910(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_005DED88__0010A910 __asm__("D_005DED88");

extern "C" s32 func_0010A910(void **arg0, void **arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_16 = M2C_FIELD(*arg0, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__0010A910(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 0x30) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 0);
    temp_2_2 = temp_2 + 0x30;
    temp_f0 = M2C_FIELD(temp_2_2, f32 *, 4) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 4);
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 8) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 8);
    temp_16_2 = M2C_FIELD(*arg1, void **, 4);
    temp_f20 = (temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f3 * temp_f3);
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0010A910(temp_16_2);
    }
    temp_2_3 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0x30) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 0);
    temp_2_4 = temp_2_3 + 0x30;
    temp_f0_2 = M2C_FIELD(temp_2_4, f32 *, 8) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 8);
    temp_f1_2 = M2C_FIELD(temp_2_4, f32 *, 4) - M2C_FIELD(&D_005DED88__0010A910, f32 *, 4);
    temp_f1_3 = temp_f20 - ((temp_f2 * temp_f2) + (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2));
    var_2 = 1;
    if (!(!(temp_f1_3 > 0.0f))) {
        return var_2;
    }
    var_2 = -1;
    if (!(temp_f1_3 < 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010A910);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__0010AA50(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_005DED88__0010AA50 __asm__("D_005DED88");

extern "C" s32 func_0010AA50(void **arg0, void **arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    s32 var_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_16 = M2C_FIELD(*arg1, void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__0010AA50(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f1 = M2C_FIELD(temp_2, f32 *, 0x30) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 0);
    temp_2_2 = temp_2 + 0x30;
    temp_f0 = M2C_FIELD(temp_2_2, f32 *, 4) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 4);
    temp_f3 = M2C_FIELD(temp_2_2, f32 *, 8) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 8);
    temp_16_2 = M2C_FIELD(*arg0, void **, 4);
    temp_f20 = (temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f3 * temp_f3);
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0010AA50(temp_16_2);
    }
    temp_2_3 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_3, f32 *, 0x30) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 0);
    temp_2_4 = temp_2_3 + 0x30;
    temp_f0_2 = M2C_FIELD(temp_2_4, f32 *, 8) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 8);
    temp_f1_2 = M2C_FIELD(temp_2_4, f32 *, 4) - M2C_FIELD(&D_005DED88__0010AA50, f32 *, 4);
    temp_f1_3 = temp_f20 - ((temp_f2 * temp_f2) + (temp_f1_2 * temp_f1_2) + (temp_f0_2 * temp_f0_2));
    var_2 = 1;
    if (!(!(temp_f1_3 > 0.0f))) {
        return var_2;
    }
    var_2 = -1;
    if (!(temp_f1_3 < 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010AA50);
#endif

/* m2c --context */
extern "C" s32 func_0010A910__0010AB90(void *, void *) __asm__("func_0010A910");
extern "C" s32 func_0010AA50__0010AB90(void *, void *) __asm__("func_0010AA50");
extern "C" M2C_UNK func_0058DCD8__0010AB90(s32, s32, M2C_UNK, s32 (*)(void *, void *)) __asm__("func_0058DCD8");
extern "C" M2C_UNK D_005DED88__0010AB90 __asm__("D_005DED88");

extern "C" void func_0010AB90(void *arg0, void *arg1, s32 arg2) {
    s32 temp_4;
    s32 temp_4_2;

    if (arg0 != NULL) {
        if ((u32) ((s32) (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0)) >> 2) >= 2U) {
            M2C_FIELD(&D_005DED88__0010AB90, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(&D_005DED88__0010AB90, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(&D_005DED88__0010AB90, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
            if (arg2 & 1) {
                temp_4 = M2C_FIELD(arg0, s32 *, 0);
                func_0058DCD8__0010AB90(temp_4, (s32) (M2C_FIELD(arg0, s32 *, 4) - temp_4) >> 2, 4, func_0010A910__0010AB90);
            } else if (arg2 & 2) {
                temp_4_2 = M2C_FIELD(arg0, s32 *, 0);
                func_0058DCD8__0010AB90(temp_4_2, (s32) (M2C_FIELD(arg0, s32 *, 4) - temp_4_2) >> 2, 4, func_0010AA50__0010AB90);
            }
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_0030AD58__0010AC40(void *) __asm__("func_0030AD58");
extern "C" f32 D_00626478__0010AC40 __asm__("D_00626478");
extern "C" f32 D_0062647C__0010AC40 __asm__("D_0062647C");
extern "C" f32 D_00626480__0010AC40 __asm__("D_00626480");
extern "C" f32 D_00626484__0010AC40 __asm__("D_00626484");
extern "C" f32 D_00626488__0010AC40 __asm__("D_00626488");
extern "C" f32 D_00680D28__0010AC40[] __asm__("D_00680D28");

static inline f32 *matrix_0010AC40(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0010AC40(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *get_0010AC40(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline f32 dot_0010AC40(f32 *a, f32 *b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}
static inline void toward_0010AC40(f32 *to, f32 *p, f32 *from, f32 eps, f32 *one) {
    f32 d2;
    to[0] = p[0] - from[0];
    to[1] = p[1] - from[1];
    to[2] = p[2] - from[2];
    d2 = to[0] * to[0] + to[1] * to[1] + to[2] * to[2];
    if (eps < d2) {
        f32 k = EE_RSQRT(*one, d2);
        to[0] *= k;
        to[1] *= k;
        to[2] *= k;
    }
}
extern "C" f32 *func_0010AC40(f32 *out, u8 *obj, s32 ends) {
    f32 a[4];
    f32 b[4];
    f32 da[4];
    f32 db[4];
    f32 *from;
    u8 *o;

    if (obj == 0) {
        from = D_00680D28__0010AC40;
    } else if (get_0010AC40(obj, *(u8 **)obj, 0xA8) == 0) {
        from = matrix_0010AC40(obj) + 12;
    } else {
        u8 *vt = *(u8 **)obj;
        ((void (*)(void *, s32))*(u32 *)(vt + 0x4AC))(obj + *(s16 *)(vt + 0x4A8), 0);
        if (ends != 0 && get_0010AC40(obj, *(u8 **)obj, 0x3D8) != 0 &&
            (o = get_0010AC40(obj, *(u8 **)obj, 0x3D8), (s32)get_0010AC40(o, *(u8 **)(o + 0xC), 0x60) == 1)) {
            f32 *p = (f32 *)get_0010AC40(obj, *(u8 **)obj, 0x3D8);
            f32 *m = matrix_0010AC40(obj);
            f32 near, t;
            s32 i;
            for (i = 0; i < 3; i++) {
                a[i] = m[i] * p[4] + m[i + 4] * p[5] + m[i + 8] * p[6] + m[i + 12];
                b[i] = m[i] * p[7] + m[i + 4] * p[8] + m[i + 8] * p[9] + m[i + 12];
            }
            toward_0010AC40(da, a, matrix_0010AC40(obj) + 12, D_00626478__0010AC40, &D_0062647C__0010AC40);
            toward_0010AC40(db, b, matrix_0010AC40(obj) + 12, D_00626478__0010AC40, &D_0062647C__0010AC40);
            near = D_00626480__0010AC40;
            i = 4;
            if (!(near < __builtin_fabsf(dot_0010AC40(da, matrix_0010AC40(obj) + 4)))) {
                i = 8;
                if (!(near < __builtin_fabsf(dot_0010AC40(da, matrix_0010AC40(obj) + 8)))) {
                    f32 x = a[0] + b[0];
                    f32 y = a[1] + b[1];
                    f32 z = a[2] + b[2];
                    f32 half = D_00626484__0010AC40;
                    out[0] = x * half;
                    out[1] = y * half;
                    out[2] = z * half;
                    return out;
                }
            }
            t = dot_0010AC40(da, matrix_0010AC40(obj) + i);
            from = t <= dot_0010AC40(db, matrix_0010AC40(obj) + i) ? b : a;
        } else if (get_0010AC40(obj, *(u8 **)obj, 0x208) != 0) {
            f32 *pos = matrix_0010AC40(obj) + 12;
            f32 *up = matrix_0010AC40(obj) + 4;
            f32 tall, x, y, z;
            u8 *vt2 = *(u8 **)obj;
            tall = ((f32 (*)(void *))*(u32 *)(vt2 + 0x4CC))(obj + *(s16 *)(vt2 + 0x4C8));
            x = tall * up[0] * D_00626488__0010AC40;
            y = tall * up[1] * D_00626488__0010AC40;
            z = tall * up[2] * D_00626488__0010AC40;
            x = pos[0] + x;
            z = pos[2] + z;
            y = pos[1] + y;
            out[0] = x;
            out[2] = z;
            out[1] = y;
            return out;
        } else {
            from = matrix_0010AC40(obj) + 12;
        }
    }
    out[0] = from[0];
    out[1] = from[1];
    out[2] = from[2];
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010AC40);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 918/918 seeds, cover 0.97; arm 24/24 states, cover 0.32 (drafted by LLM) */
extern "C" f32 D_0062648C__0010B3AC __asm__("D_0062648C");
extern "C" f32 D_00626490__0010B3AC __asm__("D_00626490");
extern "C" u8 D_00680D28__0010B3AC[] __asm__("D_00680D28");
extern "C" s32 func_0010AC40__0010B3AC(void *, void *, s32, void *, void *, void *) __asm__("func_0010AC40");
extern "C" void func_0030AD58__0010B3AC(void *) __asm__("func_0030AD58");

extern "C" s32 *func_0010B3AC(void *arg0, void *arg1, s32 arg2)
{
    u8 *out = (u8 *)arg0;
    u8 *obj = (u8 *)arg1;
    u8 *vt;
    u8 *sub;
    u8 *mat;
    u8 *pos;
    u8 *axis;
    f32 sp[28];
    f32 half;
    f32 scale;
    f32 factor;
    f32 x, y, z;
    f32 x2, y2, z2;
    f32 dx, dy, dz;
    f32 sx, sy, sz;

    if (obj == 0) {
        pos = D_00680D28__0010B3AC;
    } else {
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0xAC))
            (obj + *(s16 *)(vt + 0xA8))) {
            vt = *(u8 **)obj;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x4AC))
                (obj + *(s16 *)(vt + 0x4A8), 0);

            vt = *(u8 **)obj;
            if (arg2 &&
                ((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))
                    (obj + *(s16 *)(vt + 0x3D8))) {
                vt = *(u8 **)obj;
                sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))
                    (obj + *(s16 *)(vt + 0x3D8));
                vt = *(u8 **)(sub + 0xC);
                if (((s32 (*)(void *))*(u32 *)(vt + 0x64))
                    (sub + *(s16 *)(vt + 0x60)) == 1) {
                    vt = *(u8 **)obj;
                    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))
                        (obj + *(s16 *)(vt + 0x3D8));

                    if (*(s32 *)(obj + 0x8) & 0x10000000)
                        func_0030AD58__0010B3AC(obj);
                    mat = *(u8 **)(obj + 0x30);

                    half = D_0062648C__0010B3AC;
                    x = *(f32 *)(mat + 0x00) * *(f32 *)(sub + 0x10)
                      + *(f32 *)(mat + 0x10) * *(f32 *)(sub + 0x14)
                      + *(f32 *)(mat + 0x20) * *(f32 *)(sub + 0x18)
                      + *(f32 *)(mat + 0x30);
                    sp[20] = x;
                    y = *(f32 *)(mat + 0x04) * *(f32 *)(sub + 0x10)
                      + *(f32 *)(mat + 0x14) * *(f32 *)(sub + 0x14)
                      + *(f32 *)(mat + 0x24) * *(f32 *)(sub + 0x18)
                      + *(f32 *)(mat + 0x34);
                    sp[21] = y;
                    z = *(f32 *)(mat + 0x08) * *(f32 *)(sub + 0x10)
                      + *(f32 *)(mat + 0x18) * *(f32 *)(sub + 0x14)
                      + *(f32 *)(mat + 0x28) * *(f32 *)(sub + 0x18)
                      + *(f32 *)(mat + 0x38);

                    sp[16] = x;
                    sp[17] = y;
                    sp[8] = x;
                    sp[9] = y;
                    sp[22] = z;
                    sp[18] = z;
                    sp[10] = z;

                    x2 = *(f32 *)(mat + 0x00) * *(f32 *)(sub + 0x1C)
                       + *(f32 *)(mat + 0x10) * *(f32 *)(sub + 0x20)
                       + *(f32 *)(mat + 0x20) * *(f32 *)(sub + 0x24)
                       + *(f32 *)(mat + 0x30);
                    sp[24] = x2;
                    sx = x + x2;
                    y2 = *(f32 *)(mat + 0x04) * *(f32 *)(sub + 0x1C)
                       + *(f32 *)(mat + 0x14) * *(f32 *)(sub + 0x20)
                       + *(f32 *)(mat + 0x24) * *(f32 *)(sub + 0x24)
                       + *(f32 *)(mat + 0x34);
                    sp[25] = y2;
                    z2 = *(f32 *)(mat + 0x08) * *(f32 *)(sub + 0x1C)
                       + *(f32 *)(mat + 0x18) * *(f32 *)(sub + 0x20)
                       + *(f32 *)(mat + 0x28) * *(f32 *)(sub + 0x24)
                       + *(f32 *)(mat + 0x38);

                    sp[16] = x2;
                    sp[11] = x2;
                    sp[12] = y2;
                    sp[17] = y2;
                    sp[13] = z2;
                    sp[26] = z2;
                    sp[18] = z2;
                    sp[14] = *(f32 *)(sub + 0x28);
                    sp[0] = x;
                    sp[1] = y;
                    sp[2] = z;
                    sp[3] = x2;
                    sp[4] = sp[12];
                    sp[5] = sp[13];
                    sp[6] = sp[14];

                    sz = z + sp[5];
                    sy = y + sp[4];
                    sp[8] = sx * half;
                    sp[14] = sz;
                    sp[13] = sy;
                    sp[12] = sx;
                    sp[10] = sz * half;
                    sp[9] = sy * half;

                    func_0010AC40__0010B3AC(sp + 12, obj, 1, sub + 0x1C,
                                  sp + 11, sp + 3);

                    x = sp[8];
                    y = sp[9];
                    z = sp[10];
                    dx = sp[12] - x;
                    dy = sp[13] - y;
                    dz = sp[14] - z;
                    sx = dx * half;
                    sy = dy * half;
                    sz = dz * half;
                    sp[16] = dx;
                    sp[17] = dy;
                    sp[18] = dz;
                    sp[20] = sx;
                    sp[21] = sy;
                    sp[22] = sz;
                    *(f32 *)(out + 0x0) = x + sx;
                    *(f32 *)(out + 0x4) = y + sy;
                    *(f32 *)(out + 0x8) = z + sz;
                    return (s32 *)out;
                }
            }

            vt = *(u8 **)obj;
            if (((s32 (*)(void *))*(u32 *)(vt + 0x20C))
                (obj + *(s16 *)(vt + 0x208))) {
                vt = *(u8 **)obj;
                if (((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))
                    (obj + *(s16 *)(vt + 0x3D8))) {
                    vt = *(u8 **)obj;
                    sub = ((u8 *(*)(void *))*(u32 *)(vt + 0x3DC))
                        (obj + *(s16 *)(vt + 0x3D8));
                    vt = *(u8 **)(sub + 0xC);
                    if (((s32 (*)(void *))*(u32 *)(vt + 0x64))
                        (sub + *(s16 *)(vt + 0x60)) == 1) {
                        if (*(s32 *)(obj + 0x8) & 0x10000000)
                            func_0030AD58__0010B3AC(obj);
                        mat = *(u8 **)(obj + 0x30);
                        pos = mat + 0x30;

                        if (*(s32 *)(obj + 0x8) & 0x10000000)
                            func_0030AD58__0010B3AC(obj);
                        vt = *(u8 **)obj;
                        axis = *(u8 **)(obj + 0x30) + 0x10;
                        scale = ((f32 (*)(void *))*(u32 *)(vt + 0x4CC))
                            (obj + *(s16 *)(vt + 0x4C8));

                        x = scale * *(f32 *)(axis + 0x0);
                        z = scale * *(f32 *)(axis + 0x8);
                        y = scale * *(f32 *)(axis + 0x4);
                        factor = D_00626490__0010B3AC;
                        sp[4] = x;
                        sp[6] = z;
                        sp[5] = y;
                        sp[2] = z * factor;
                        sp[0] = x * factor;
                        sp[1] = y * factor;

                        x = *(f32 *)(pos + 0x0) + sp[0];
                        z = *(f32 *)(pos + 0x8) + sp[2];
                        y = *(f32 *)(pos + 0x4) + sp[1];
                        *(f32 *)(out + 0x0) = x;
                        *(f32 *)(out + 0x8) = z;
                        *(f32 *)(out + 0x4) = y;
                        return (s32 *)out;
                    }
                }
            }
        }

        if (*(s32 *)(obj + 0x8) & 0x10000000)
            func_0030AD58__0010B3AC(obj);
        pos = *(u8 **)(obj + 0x30) + 0x30;
    }

    *(f32 *)(out + 0x0) = *(f32 *)(pos + 0x0);
    *(f32 *)(out + 0x4) = *(f32 *)(pos + 0x4);
    *(f32 *)(out + 0x8) = *(f32 *)(pos + 0x8);
    return (s32 *)out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010B3AC);
#endif

extern "C" M2C_UNK func_00127778(s32);

extern "C" void func_0010B8AC(void *arg0) {
    func_00127778(M2C_FIELD(arg0, s32 *, 0x34));
}

extern "C" M2C_UNK func_001277F4(s32);

extern "C" void func_0010B8C8(void *arg0) {
    func_001277F4(M2C_FIELD(arg0, s32 *, 0x34));
}

extern "C" s32 func_0010B8E4(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0xC) != 0;
}

extern "C" u32 func_0010B900(void *arg0, s32 arg1)
{
  return ((*((u32 *) (((s8 *) arg0) + 0x34))) + 4) + (arg1 * 0xC);
}

struct E_10B9 { s32 id; char pad[0x34]; };
struct O_10B9 { char pad[0x1B0]; E_10B9 *arr; u16 n; };
extern "C" E_10B9 *func_0010B918(O_10B9 *o, s32 arg1) {
    s32 i;
    for (i = 0; i < o->n; i++) {
        E_10B9 *e = &o->arr[(u16)i];
        if (e->id == arg1) return e;
    }
    return 0;
}

extern "C" s32 func_003C7EA0(M2C_UNK);
extern "C" s32 func_0043ABF8(s32, s32);

extern "C" void func_0010B960(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = func_0043ABF8(func_003C7EA0(0xA4), M2C_FIELD(arg0, s32 *, 4));
    }
}

extern "C" void func_0010B9A4(void) {
}

extern "C" void func_0010B9AC(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_005DECD8__0010B9B4[] __asm__("D_005DECD8");
extern "C" u8 D_005DECE8__0010B9B4[] __asm__("D_005DECE8");
extern "C" u8 D_005DECF8__0010B9B4[] __asm__("D_005DECF8");

extern "C" void func_00312930__0010B9B4(void *) __asm__("func_00312930");

extern "C" void func_0010B9B4()
{
    u8 *node;

    while (*(s32 *)(D_005DECD8__0010B9B4 + 0x8)) {
        node = *(u8 **)D_005DECD8__0010B9B4;
        func_00312930__0010B9B4(*(void **)(node + 0x4));
    }

    while (*(s32 *)(D_005DECE8__0010B9B4 + 0x8)) {
        node = *(u8 **)D_005DECE8__0010B9B4;
        func_00312930__0010B9B4(*(void **)(node + 0x4));
    }

    while (*(s32 *)(D_005DECF8__0010B9B4 + 0x8)) {
        node = *(u8 **)D_005DECF8__0010B9B4;
        func_00312930__0010B9B4(*(void **)(node + 0x4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010B9B4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 66/66 seeds, cover 1.00 */
extern "C" M2C_UNK func_0030AD58__0010BA84(void *) __asm__("func_0030AD58");
extern "C" void *func_003E7534__0010BA84(s32, s32) __asm__("func_003E7534");
extern "C" void *D_005E2710__0010BA84 __asm__("D_005E2710");
extern "C" s32 D_00608314__0010BA84 __asm__("D_00608314");

extern "C" struct V3_0010BA84 { f32 x, y, z;
  V3_0010BA84() {}
  V3_0010BA84(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_0010BA84 operator-(const V3_0010BA84 &o) const { return V3_0010BA84(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" f32 func_0010BA84(void *arg0) {
    f32 temp_f3_2;
    f32 var_f20;
    s32 var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    var_17 = 0;
    var_f20 = 3.4028235e38f;
    if (!(M2C_FIELD(D_005E2710__0010BA84, s32 *, 0x1E8) > 0)) {
        return var_f20;
    }
    do {
        temp_2 = func_003E7534__0010BA84(D_00608314__0010BA84, var_17);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0010BA84(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        V3_0010BA84 v3d = *(V3_0010BA84 *)((char *)temp_2_2 + 48) - *(V3_0010BA84 *)((char *)arg0 + 0);
        temp_2_3 = temp_2_2 + 0x30;
        temp_f3_2 = v3d.lenSq();
        if (temp_f3_2 < var_f20) {
            var_f20 = temp_f3_2;
        }
        var_17 += 1;
    } while (var_17 < M2C_FIELD(D_005E2710__0010BA84, s32 *, 0x1E8));
    return var_f20;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BA84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 255/255 seeds, cover 0.91 */
extern "C" f32 func_0010BA84__0010BB94(s32) __asm__("func_0010BA84");
extern "C" M2C_UNK func_0030AD58__0010BB94(void *) __asm__("func_0030AD58");
extern "C" s32 func_0030EE00__0010BB94(void *, s32, s32) __asm__("func_0030EE00");
extern "C" M2C_UNK func_0043ADC4__0010BB94(void *, M2C_UNK) __asm__("func_0043ADC4");
extern "C" M2C_UNK func_0043AF88__0010BB94(void *, M2C_UNK) __asm__("func_0043AF88");
extern "C" s32 D_005E1AB4__0010BB94 __asm__("D_005E1AB4");
extern "C" void *D_005E2710__0010BB94 __asm__("D_005E2710");

extern "C" void func_0010BB94(void *arg0) {
    f32 temp_f20;
    s32 temp_3_2;
    s32 temp_5;
    s32 temp_6;
    s32 var_2;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;

    if (M2C_FIELD(arg0, void **, 0x68) == NULL) {
        goto block_26;
    }
    temp_3 = M2C_FIELD(arg0, void **, 4);
    temp_5 = M2C_FIELD(temp_3, s32 *, 4);
    if (!(temp_5 & 0x4000)) {
        goto block_25;
    }
    temp_6 = M2C_FIELD(temp_3, s32 *, 8);
    temp_f20 = M2C_FIELD(M2C_FIELD(D_005E2710__0010BB94, void **, 0xE0), f32 *, 8);
    if (temp_5 & 0x200) {
        goto block_4;
    }
    if (!(temp_6 & 0x200)) {
        goto block_23;
    }
block_4:
    if (temp_6 & 0x40000) {
        goto block_23;
    }
    if (temp_5 & 0x8000) {
        goto block_7;
    }
    goto block_9;
block_7:
    var_2 = func_0030EE00__0010BB94(temp_3, temp_5, temp_6);
    goto block_10;
block_9:
    var_2 = M2C_FIELD(temp_3, s32 *, 0x6C) != D_005E1AB4__0010BB94;
block_10:
    temp_16 = M2C_FIELD(arg0, void **, 4);
    if (var_2 == 0) {
        goto block_13;
    }
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x200)) {
        goto block_23;
    }
block_13:
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_15;
    }
    func_0030AD58__0010BB94(temp_16);
block_15:
    if (!(func_0010BA84__0010BB94(M2C_FIELD(temp_16, s32 *, 0x30) + 0x30) <= (temp_f20 * temp_f20))) {
        goto block_23;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x68);
    temp_3_2 = M2C_FIELD(temp_4, s32 *, 4);
    if (temp_3_2 == 3) {
        goto block_19;
    }
    if (temp_3_2 == 2) {
        goto block_19;
    }
    func_0043ADC4__0010BB94(temp_4, 3);
    goto block_20;
block_19:
    func_0043AF88__0010BB94(temp_4, 0);
block_20:
    temp_5_2 = M2C_FIELD(arg0, void **, 4);
    temp_3_3 = M2C_FIELD(temp_5_2, void **, 0);
    if (M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x3F4)((void *)temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x3F0), temp_5_2) == 0) {
        goto block_26;
    }
    temp_5_3 = M2C_FIELD(arg0, void **, 4);
    temp_3_4 = M2C_FIELD(temp_5_3, void **, 0);
    if (M2C_FIELD(temp_3_4, s32 (**)(void *, void *), 0x22C)((void *)temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0x228), temp_5_3) == 0) {
        goto block_26;
    }
    temp_5_4 = M2C_FIELD(arg0, void **, 4);
    temp_3_5 = M2C_FIELD(temp_5_4, void **, 0);
    temp_2 = M2C_FIELD(temp_3_5, void *(**)(void *, void *), 0x234)((void *)temp_5_4 + M2C_FIELD(temp_3_5, s16 *, 0x230), temp_5_4);
    M2C_FIELD(temp_2, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2, s32 *, 0xC) | 0x4000);
    goto block_25;
block_23:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x68);
    if (M2C_FIELD(temp_4_2, s32 *, 4) == 0) {
        goto block_26;
    }
    func_0043ADC4__0010BB94(temp_4_2, 0);
block_25:
block_26:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BB94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 89/89 seeds, cover 0.88 */
/* ghidra */
struct code_0010BD4C {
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
extern "C" float D_00626498__0010BD4C __asm__("D_00626498");
extern "C" s32 func_00419D04__0010BD4C(void *) __asm__("func_00419D04");
extern "C" s32 func_0058E6C8__0010BD4C() __asm__("func_0058E6C8");

extern "C" void func_0010BD4C(int *param_1,s32 param_2,s32 param_3) {
  short sVar1;
  int iVar2;
  s32 lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  
  iVar2 = func_0058E6C8__0010BD4C();
  iVar4 = *(int *)param_1[1];
  fVar6 = (float)iVar2 * D_00626498__0010BD4C;
  uStack_50 = (**(code_0010BD4C **)(iVar4 + 0x48c))(param_1[1] + (int)*(short *)(iVar4 + 0x488),param_2);
  lVar3 = func_00419D04__0010BD4C(&uStack_50);
  if (lVar3 != 0) {
    iVar4 = (int)lVar3;
    lVar3 = (**(code_0010BD4C **)(*(int *)(iVar4 + 0x70) + 0x6c))
                      (iVar4 + *(short *)(*(int *)(iVar4 + 0x70) + 0x68));
    if (lVar3 == 0) {
      iVar2 = *(int *)(iVar4 + 0x70);
      sVar1 = *(short *)(iVar2 + 0x18);
      fVar5 = (float)(**(code_0010BD4C **)(iVar2 + 0x34))(iVar4 + *(short *)(iVar2 + 0x30));
      (**(code_0010BD4C **)(iVar2 + 0x1c))(fVar6 * fVar5,iVar4 + sVar1);
    }
  }
  if ((-1 < param_3) &&
     (lVar3 = (**(code_0010BD4C **)(*param_1 + 0x2d4))((int)param_1 + (int)*(short *)(*param_1 + 0x2d0)),
     lVar3 != 0)) {
    iVar2 = (**(code_0010BD4C **)(*param_1 + 0x2d4))((int)param_1 + (int)*(short *)(*param_1 + 0x2d0));
    iVar4 = **(int **)(iVar2 + 4);
    uStack_4c = (**(code_0010BD4C **)(iVar4 + 0x48c))
                          ((int)*(int **)(iVar2 + 4) + (int)*(short *)(iVar4 + 0x488),param_3);
    lVar3 = func_00419D04__0010BD4C((u32)&uStack_50 | 4);
    if (lVar3 != 0) {
      iVar4 = (int)lVar3;
      lVar3 = (**(code_0010BD4C **)(*(int *)(iVar4 + 0x70) + 0x6c))
                        (iVar4 + *(short *)(*(int *)(iVar4 + 0x70) + 0x68));
      if (lVar3 == 0) {
        iVar2 = *(int *)(iVar4 + 0x70);
        sVar1 = *(short *)(iVar2 + 0x18);
        fVar5 = (float)(**(code_0010BD4C **)(iVar2 + 0x34))(iVar4 + *(short *)(iVar2 + 0x30));
        (**(code_0010BD4C **)(iVar2 + 0x1c))(fVar6 * fVar5,iVar4 + sVar1);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0010A3F8", func_0010BD4C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006264F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626508);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626510);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626528);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626540);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626548);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626550);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626560);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626570);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626580);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626598);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006265F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626608);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626620);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626638);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626648);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626658);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626668);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626680);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626698);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006266F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626708);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626718);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626720);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626730);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626740);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626750);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626758);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626768);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626778);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626780);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626790);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_006267F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626800);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626810);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626820);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626830);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626840);

INCLUDE_RODATA("asm/nonmatchings/cod/0010A3F8", D_00626850);
