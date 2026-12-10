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

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00117D1C);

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

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00118AB4);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00119388);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001195E4);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_001199A0);

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_00119BAC);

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

INCLUDE_ASM("asm/nonmatchings/cod/00117C4C", func_0011BEB8);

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
