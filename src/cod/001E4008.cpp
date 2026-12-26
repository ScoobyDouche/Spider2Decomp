#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 1.00 */
extern "C" s32 func_0010B8E4__001E4008(void *, s32) __asm__("func_0010B8E4");
extern "C" f32 D_006324A0__001E4008 __asm__("D_006324A0");
extern "C" f32 D_006324A4__001E4008 __asm__("D_006324A4");
typedef u8 *(*fn_001E4008)(void *, s32, s32, s32);

extern "C" void func_001E4008(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    if ((*(s32 *)(arg0 + 0x18) >> 3) & 1) {
        if (*(s32 *)(arg0 + 0xC) != 0) {
            *(f32 *)(arg0 + 0x4C) = D_006324A0__001E4008;
            return;
        }
        *(s32 *)(arg0 + 0x4C) = 0;
        return;
    }
    u8 *vt = *(u8 **)(arg0 + 0x10);
    u8 *r = ((fn_001E4008)*(void **)(vt + 0x64))(arg0 + *(s16 *)(vt + 0x60), parg1, parg2, parg3);
    if (func_0010B8E4__001E4008(r, 0x18) == 0) {
        *(s32 *)(arg0 + 0x4C) = 0;
        return;
    }
    vt = *(u8 **)(arg0 + 0x10);
    r = ((fn_001E4008)*(void **)(vt + 0x64))(arg0 + *(s16 *)(vt + 0x60), parg1, parg2, parg3);
    u8 *e = *(u8 **)(*(u8 **)(r + 0x34) + 0x124);
    vt = *(u8 **)(arg0 + 0x10);
    ((fn_001E4008)*(void **)(vt + 0x64))(arg0 + *(s16 *)(vt + 0x60), (s32)vt, parg2, parg3);
    if (e == 0) {
        *(s32 *)(arg0 + 0x4C) = 0;
        return;
    }
    *(s32 *)(arg0 + 0xB8) = *(s32 *)(e + 0x38);
    *(s32 *)(arg0 + 0xEC) = *(s32 *)(e + 0x3C);
    *(s8 *)(arg0 + 0xF0) = *(s32 *)(e + 0x40) > 0;
    *(s8 *)(arg0 + 0xF2) = *(s32 *)(e + 0x44) > 0;
    *(f32 *)(arg0 + 0x4C) = D_006324A4__001E4008;
    *(s8 *)(arg0 + 0xF1) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4008);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_0010326C__001E4138(s32) __asm__("func_0010326C");
extern "C" u8 *func_001C5D48__001E4138(s32, void *) __asm__("func_001C5D48");
extern "C" void func_001C7054__001E4138(void *, s32, void *, void *, void *, void *, s32, void *, void *, void *) __asm__("func_001C7054");
extern "C" void func_001D78F0__001E4138(void *, s32, s32, s32) __asm__("func_001D78F0");
extern "C" s32 func_003C7EA0__001E4138(s32) __asm__("func_003C7EA0");
typedef s32 (*vfn_001E4138)(u8 *, s32, s32, s32);

static inline void cp3_001E4138(u8 *d, u8 *s) {
  ((f32 *)d)[0] = ((f32 *)s)[0]; ((f32 *)d)[1] = ((f32 *)s)[1]; ((f32 *)d)[2] = ((f32 *)s)[2];
}

extern "C" void func_001E4138(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  u8 fr[0x70] __attribute__((aligned(16)));
  u8 *f = fr - 0x10;  /* f + off == sp + off */
  func_001D78F0__001E4138(p, parg1, parg2, parg3);
  u8 *vt = *(u8 **)(p + 0x10);
  s32 r = ((vfn_001E4138)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), parg1, parg2, parg3);
  func_0010326C__001E4138(r);
  vt = *(u8 **)(p + 0x10);
  u8 *q = (u8 *)((vfn_001E4138)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), parg1, parg2, parg3);
  *(u32 *)(q + 0x1c) |= 0x8000000;
  s32 m = func_003C7EA0__001E4138(0x74);
  u8 *o = func_001C5D48__001E4138(m, p);
  vt = *(u8 **)(o + 0x10);
  ((vfn_001E4138)*(void **)(vt + 0x94))(o + *(s16 *)(vt + 0x90), (s32)p, parg2, parg3);
  vt = *(u8 **)(o + 0x10);
  ((vfn_001E4138)*(void **)(vt + 0xb4))(o + *(s16 *)(vt + 0xb0), (s32)p, parg2, parg3);
  cp3_001E4138(f + 0x10, p + 0xbc);
  cp3_001E4138(f + 0x20, p + 0xc8);
  cp3_001E4138(f + 0x30, p + 0xd4);
  cp3_001E4138(f + 0x40, p + 0xe0);
  f[0x50] = p[0xf1];
  f[0x60] = p[0xf0];
  f[0x70] = p[0xf2];
  func_001C7054__001E4138(o, *(s32 *)(p + 0xb8), f + 0x10, f + 0x20, f + 0x30, f + 0x40,
      *(s32 *)(p + 0xec), f + 0x50, f + 0x60, f + 0x70);
  vt = *(u8 **)(p + 0x10);
  ((vfn_001E4138)*(void **)(vt + 0x3c))(p + *(s16 *)(vt + 0x38), (s32)o, (s32)(f + 0x10), (s32)(f + 0x20));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4138);
#endif

extern "C" M2C_UNK func_00103298__001E42D0(s32) __asm__("func_00103298");
extern "C" M2C_UNK func_001D7B8C__001E42D0(void *, s32) __asm__("func_001D7B8C");
extern "C" M2C_UNK func_00303644__001E42D0(s32, M2C_UNK) __asm__("func_00303644");

struct func_001E42D0_V1B { char pad[16]; };
struct func_001E42D0_V1 : func_001E42D0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001E42D0_V2B { char pad[16]; };
struct func_001E42D0_V2 : func_001E42D0_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001E42D0_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001E42D0_V4B { char pad[16]; };
struct func_001E42D0_V4 : func_001E42D0_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001E42D0_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
extern "C" void func_001E42D0(void *arg0, s32 arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    void **temp_2_2;
    void **temp_2_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001E42D0_V1 *)arg0)->f();
    M2C_FIELD(temp_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x1C) & 0xF7FFFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = ((func_001E42D0_V2 *)arg0)->f();
    temp_3_3 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x22C);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    if (((func_001E42D0_V3 *)temp_2_2)->f() != 0) {
        temp_2_3 = ((func_001E42D0_V4 *)arg0)->f();
        temp_3_5 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x234);
        func_00303644__001E42D0(((func_001E42D0_V5 *)temp_2_3)->f(), 1);
    }
    func_00103298__001E42D0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x60)));
    func_001D7B8C__001E42D0(arg0, arg1);
}

struct Q4 {
    s64 q[4];
    int operator==(const Q4 &o) const {
        u32 i = 0;
        const s64 *a = q;
        const s64 *b = o.q;
        int res;
        for (; i < 4; i++, b++, a++) {
            if (*a != *b) {
                res = 0;
                goto out;
            }
        }
        res = 1;
    out:
        return res;
    }
};
extern "C" s32 func_001D7C90__001E43AC(void *, Q4 *, s32, f32) __asm__("func_001D7C90");
extern "C" void func_003B2608__001E43AC(Q4 *, const char *, s32) __asm__("func_003B2608");
extern "C" char D_006324A8__001E43AC[] __asm__("D_006324A8");

extern "C" s32 func_001E43AC(void *arg0, Q4 *arg1, s32 arg2, f32 fparg0) {
    Q4 k;
    func_003B2608__001E43AC(&k, D_006324A8__001E43AC, 0x33);
    if (*arg1 == k) {
        int nz = fparg0 != 0.0f;
        if (nz) {
            M2C_FIELD(arg0, s8 *, 0xF2) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0xF2) = 0;
        }
        return 1;
    }
    return func_001D7C90__001E43AC(arg0, arg1, arg2, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_006324A8);

extern "C" s32 func_001D8098__001E4488(void *, s64 *, f32 *, s32) __asm__("func_001D8098");
extern "C" M2C_UNK func_003B2608__001E4488(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006324A8__001E4488 __asm__("D_006324A8");

extern "C" s32 func_001E4488(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001E4488(sp, &D_006324A8__001E4488, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_11;
block_6:
    temp_2 = M2C_FIELD(arg0, s8 *, 0xF2) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_9;
    }
    var_f1 += 4294967296.0f;
block_9:
    *arg2 = var_f1;
    return 1;
block_10:
    var_2 = 0;
    goto block_4;
block_11:
    return func_001D8098__001E4488(arg0, arg1, arg2, arg3);
}

extern "C" void func_001E4560(void) {
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E4568(void) {
    func_001D8494();
}

extern "C" void func_001D84B0__001E4584(void *, s32, s32) __asm__("func_001D84B0");

extern "C" void func_001E4584(void *arg0, s32 arg1, s32 arg2) {
    func_001D84B0__001E4584(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = -1;
}

/* ghidra */
typedef void code(...);
extern "C" u8 D_00634BB8;
extern "C" s32 * func_001D54E8__001E45B4(s32, s32, s32) __asm__("func_001D54E8");

extern "C" s32 func_001E45B4(s32 param_1, s32 arg1, s32 arg2) {
  int iVar1;
  
  func_001D54E8__001E45B4(param_1, arg1, arg2);
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0xc4) = 0;
  *(u32 *)(iVar1 + 0xcc) = 0;
  *(u32 *)(iVar1 + 200) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_00634BB8;
  return param_1;
}

extern "C" M2C_UNK func_001D564C__001E45F4(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00634BB8__001E45F4 __asm__("D_00634BB8");

extern "C" void func_001E45F4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634BB8__001E45F4;
    func_001D564C__001E45F4(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__001E461C(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_001E472C__001E461C(void *, s32, void *, f32, f32) __asm__("func_001E472C");
extern "C" M2C_UNK func_001D6E20__001E461C(void *, f32) __asm__("func_001D6E20");
extern "C" s32 func_0058E6C8__001E461C() __asm__("func_0058E6C8");

extern "C" void func_001E461C(void *arg0, f32 fparg0) {
    s64 sp[2];
    f32 temp_f0;
    void *temp_3;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0xC4) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xC4) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0xC4) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0xC4) <= 0.0f) {
        func_001E472C__001E461C(sp, (s32) arg0, arg0 + 0xB8, 1.0f, 3.0f);
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        func_001037B4__001E461C(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), sp, 0, 1, 0, 1.0f);
        M2C_FIELD(arg0, f32 *, 0xC4) = (f32) (M2C_FIELD(arg0, f32 *, 0xC8) + (M2C_FIELD((arg0 + 0xC8), f32 *, 4) * (((f32) func_0058E6C8__001E461C() * 9.313226e-10f) - 1.0f)));
    }
    func_001D6E20__001E461C(arg0, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E461C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96 */
/* hand repair: returns out; frame (pos sp+0, dir 0x10, query 0x20..0x83, tmp 0x90/0xA0); rodata constants; rand stale a0-a3 */
extern "C" f32 *func_00159CD4__001E472C(s32) __asm__("func_00159CD4");
extern "C" void func_003FC198__001E472C(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001E472C(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" s32 func_0058E6C8__001E472C(s32, s32, s32, s32) __asm__("func_0058E6C8");
extern "C" s32 D_005E0578__001E472C __asm__("D_005E0578");
extern "C" f32 D_00681F50__001E472C[3] __asm__("D_00681F50");
extern "C" f32 D_00681F60__001E472C[3] __asm__("D_00681F60");
extern "C" f32 D_006324C8__001E472C __asm__("D_006324C8");
extern "C" f32 D_006324CC__001E472C __asm__("D_006324CC");
extern "C" f32 D_006324D0__001E472C __asm__("D_006324D0");
extern "C" f32 D_006324D4__001E472C __asm__("D_006324D4");
extern "C" f32 D_006324D8__001E472C __asm__("D_006324D8");
extern "C" f32 D_006324DC__001E472C __asm__("D_006324DC");
#define F_001E472C(o) (*(f32 *)(f + (o)))
#define W_001E472C(o) (*(s32 *)(f + (o)))

extern "C" f32 *func_001E472C(f32 *out, s32 who, f32 *at, s32 r7, f32 lo, f32 hi) {
    u8 f[0xB0] __attribute__((aligned(16)));
    f32 sc = D_006324C8__001E472C;
    F_001E472C(0) = at[0]; F_001E472C(4) = at[1]; F_001E472C(8) = at[2];
    f32 one = D_006324CC__001E472C;
    f32 x = (f32)func_0058E6C8__001E472C((s32)out, who, (s32)at, r7) * sc - one;
    f32 z = (f32)func_0058E6C8__001E472C((s32)out, who, (s32)at, r7) * sc - one;
    F_001E472C(0x10) = x;
    W_001E472C(0x14) = 0;
    F_001E472C(0x18) = z;
    s32 r4 = (s32)out;
    if (x * x + z * z < D_006324D0__001E472C) {
        f32 *d = func_00159CD4__001E472C(who);
        r4 = who;
        F_001E472C(0x10) = d[0]; F_001E472C(0x14) = d[1]; F_001E472C(0x18) = d[2];
    }
    x = F_001E472C(0x10); f32 y = F_001E472C(0x14); z = F_001E472C(0x18);
    f32 l = x * x + y * y + z * z;
    if (D_006324D4__001E472C < l) {
        f32 k = one / __builtin_sqrtf(l);
        F_001E472C(0x18) = z * k; F_001E472C(0x10) = x * k; F_001E472C(0x14) = y * k;
    }
    f32 r = (f32)func_0058E6C8__001E472C(r4, who, (s32)at, r7);
    f32 pad = D_006324D8__001E472C;
    f32 dist = lo + (hi - lo) * (r * D_006324DC__001E472C);
    f32 px = F_001E472C(0), py = F_001E472C(4), pz = F_001E472C(8);
    F_001E472C(0x20) = px; F_001E472C(0x24) = py; F_001E472C(0x28) = pz;
    f32 e = dist + pad;
    f32 ez = e * F_001E472C(0x18), ex = e * F_001E472C(0x10), ey = e * F_001E472C(0x14);
    f[0x82] = 0; f[0x83] = 0; f[0x80] = 0; f[0x81] = 0;
    W_001E472C(0x78) = 0; W_001E472C(0x7C) = 0; W_001E472C(0x6C) = 0;
    F_001E472C(0xA8) = ez; F_001E472C(0xA0) = ex; F_001E472C(0xA4) = ey;
    F_001E472C(0x44) = D_00681F50__001E472C[0];
    F_001E472C(0x34) = pz + ez; F_001E472C(0x2C) = px + ex; F_001E472C(0x30) = py + ey;
    F_001E472C(0x90) = px + ex; F_001E472C(0x94) = py + ey; F_001E472C(0x98) = pz + ez;
    F_001E472C(0x48) = D_00681F50__001E472C[1]; F_001E472C(0x4C) = D_00681F50__001E472C[2];
    F_001E472C(0x38) = D_00681F60__001E472C[0]; F_001E472C(0x3C) = D_00681F60__001E472C[1];
    F_001E472C(0x50) = D_00681F60__001E472C[0]; F_001E472C(0x54) = D_00681F60__001E472C[1]; F_001E472C(0x58) = D_00681F60__001E472C[2];
    F_001E472C(0x5C) = D_00681F50__001E472C[0]; F_001E472C(0x60) = D_00681F50__001E472C[1]; F_001E472C(0x64) = D_00681F50__001E472C[2];
    F_001E472C(0x40) = D_00681F60__001E472C[2];
    W_001E472C(0x70) = 0; W_001E472C(0x68) = 0;
    if (func_003FC2C8__001E472C(f + 0x20, D_005E0578__001E472C, 0, 0) != 0) {
        f32 a = F_001E472C(0x44) * pad, b = F_001E472C(0x48) * pad, c = F_001E472C(0x4C) * pad;
        F_001E472C(0x90) = a; F_001E472C(0x94) = b; F_001E472C(0x98) = c;
        out[0] = F_001E472C(0x38) + a; out[1] = F_001E472C(0x3C) + b; out[2] = F_001E472C(0x40) + c;
    } else {
        f32 a = dist * F_001E472C(0x10), b = dist * F_001E472C(0x14), c = dist * F_001E472C(0x18);
        F_001E472C(0x90) = a; F_001E472C(0x94) = b; F_001E472C(0x98) = c;
        out[0] = F_001E472C(0) + a; out[1] = F_001E472C(4) + b; out[2] = F_001E472C(8) + c;
    }
    func_003FC198__001E472C(f + 0x20);
    return out;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E472C);
#endif

struct V3_1E { f32 x, y, z;
    V3_1E &operator=(const V3_1E &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern "C" V3_1E D_00681F60__001E4A64 __asm__("D_00681F60");
static inline bool ne1E(const V3_1E &a, const V3_1E &b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
struct Q1E;
struct QVT1E { char pad[0x220]; s16 off; s16 p; void (*get)(V3_1E *, Q1E *); };
struct Q1E { QVT1E *vt; };
struct O1E;
struct OVT1E { char pad[0x60]; s16 off; s16 p; Q1E *(*q)(O1E *); };
struct O1E { char pad[0x10]; OVT1E *vt; char pad2[0x38]; f32 x4C; char pad3[0x68]; V3_1E pos; };

extern "C" void func_001E4A64(O1E *o) {
    o->x4C = 0.0f;
    Q1E *q = o->vt->q((O1E *)((char *)o + o->vt->off));
    V3_1E t;
    q->vt->get(&t, (Q1E *)((char *)q + q->vt->off));
    o->pos = t;
    if (ne1E(o->pos, D_00681F60__001E4A64)) {
        o->x4C = 0.02f;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001D78F0__001E4B2C(void *, void *) __asm__("func_001D78F0");
extern "C" f32 D_006324E8__001E4B2C __asm__("D_006324E8");

extern "C" void func_001E4B2C(void *arg0, s32 arg1) {
    func_001D78F0__001E4B2C(arg0, (void *) arg1);
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, f32 *, 0xC8) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0xCC) = (f32) D_006324E8__001E4B2C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4B2C);
#endif

extern "C" M2C_UNK func_001D7B8C();

extern "C" void func_001E4B74(void) {
    func_001D7B8C();
}

extern "C" M2C_UNK func_001D7C90();

extern "C" void func_001E4B90(void) {
    func_001D7C90();
}

extern "C" M2C_UNK func_001D8098();

extern "C" void func_001E4BAC(void) {
    func_001D8098();
}

extern "C" void func_001E4BC8(void) {
}

extern "C" M2C_UNK func_001D8494();

extern "C" void func_001E4BD0(void) {
    func_001D8494();
}

extern "C" M2C_UNK func_001D84B0();

extern "C" void func_001E4BEC(void) {
    func_001D84B0();
}

#ifdef NON_MATCHING
/* equivalent: eq 209/209 seeds, cover 0.90 */
/* ghidra */
struct code_001E4C08 {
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
extern "C" void func_003B239C__001E4C08(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__001E4C08(void *, void *) __asm__("func_003B23C4");
extern "C" s32 func_0040FD50__001E4C08(void *) __asm__("func_0040FD50");
extern "C" s32 func_0040FD8C__001E4C08(void *) __asm__("func_0040FD8C");

extern "C" void func_001E4C08(void *param_1,void *param_2) {
  int iVar1;
  s64 lVar2;
  u8 *puVar3;
  int iVar4;
  u8 _frame[0xA0] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_a0)[32] = *(u8 (*)[32])(_frame + 0x0);
  u32 &uStack_80 = *(u32 *)(_frame + 0x20);
  u32 &uStack_7c = *(u32 *)(_frame + 0x24);
  u32 &uStack_78 = *(u32 *)(_frame + 0x28);
  u32 &uStack_74 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_70 = *(u32 *)(_frame + 0x30);
  u32 &uStack_6c = *(u32 *)(_frame + 0x34);
  u32 &uStack_68 = *(u32 *)(_frame + 0x38);
  u32 &uStack_64 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_60 = *(u32 *)(_frame + 0x40);
  u32 &uStack_5c = *(u32 *)(_frame + 0x44);
  u32 &uStack_58 = *(u32 *)(_frame + 0x48);
  int &iStack_54 = *(int *)(_frame + 0x4C);
  u32 &uStack_50 = *(u32 *)(_frame + 0x50);
  u32 &uStack_4c = *(u32 *)(_frame + 0x54);
  char &cStack_48 = *(char *)(_frame + 0x58);
  char &cStack_47 = *(char *)(_frame + 0x59);
  char &cStack_46 = *(char *)(_frame + 0x5A);
  char &cStack_45 = *(char *)(_frame + 0x5B);
  
  iVar4 = 0;
  puVar3 = (u8 *)((int)param_2 + 0x2b8);
  do {
    lVar2 = func_0040FD8C__001E4C08((void *)((int)param_2 + iVar4 * 0xbc + 0x5c));
    if ((int)param_1 == lVar2) {
      iVar1 = (**(code_001E4C08 **)(*(int *)param_1 + 0x224))
                        ((int)param_1 + (int)*(short *)(*(int *)param_1 + 0x220));
      func_003B239C__001E4C08(auStack_a0);
      cStack_48 = '\0';
      cStack_47 = '\0';
      cStack_46 = '\0';
      cStack_45 = '\0';
      iStack_54 = *(int *)(iVar1 + 0x9c);
      uStack_80 = *(u32 *)(iVar1 + 0x70);
      uStack_7c = *(u32 *)(iVar1 + 0x74);
      uStack_78 = *(u32 *)(iVar1 + 0x78);
      uStack_74 = *(u32 *)(iVar1 + 0x7c);
      uStack_70 = *(u32 *)(iVar1 + 0x80);
      uStack_6c = *(u32 *)(iVar1 + 0x84);
      uStack_68 = *(u32 *)(iVar1 + 0x88);
      uStack_64 = *(u32 *)(iVar1 + 0x8c);
      uStack_60 = *(u32 *)(iVar1 + 0x90);
      uStack_5c = *(u32 *)(iVar1 + 0x94);
      uStack_58 = *(u32 *)(iVar1 + 0x98);
      uStack_50 = *(u32 *)(iVar1 + 0xa0);
      uStack_4c = *(u32 *)(iVar1 + 0xa4);
      if (*(char *)(iVar1 + 0xa8) != '\0') {
        cStack_48 = *(char *)(iVar1 + 0xa8);
      }
      if (*(char *)(iVar1 + 0xa9) != '\0') {
        cStack_47 = *(char *)(iVar1 + 0xa9);
      }
      if (*(char *)(iVar1 + 0xaa) != '\0') {
        cStack_46 = *(char *)(iVar1 + 0xaa);
      }
      if (*(char *)(iVar1 + 0xab) != '\0') {
        cStack_45 = *(char *)(iVar1 + 0xab);
      }
      if ((u8 *)(iVar1 + 0x50) != auStack_a0) {
        func_003B23C4__001E4C08(auStack_a0,(u8 *)(iVar1 + 0x50));
      }
      if ((0 < iStack_54) &&
         (iVar1 = *(int *)(*(int *)((int)param_2 + 0x1c) + 4), lVar2 = func_0040FD50__001E4C08(&uStack_50),
         lVar2 == iVar1)) {
        *puVar3 = 1;
      }
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4C08);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_006324E8);

#ifdef NON_MATCHING
/* equivalent: eq 44/44 seeds, cover 1.00 */
extern "C" M2C_UNK func_0013650C__001E4DB4(void *) __asm__("func_0013650C");
extern "C" M2C_UNK func_001E831C__001E4DB4(void *, M2C_UNK *, void *, void *, M2C_UNK, M2C_UNK) __asm__("func_001E831C");
extern "C" s32 func_0058E6C8__001E4DB4(M2C_UNK, M2C_UNK) __asm__("func_0058E6C8");
extern "C" s32 D_005E1CB8__001E4DB4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634088__001E4DB4 __asm__("D_00634088");
extern "C" M2C_UNK D_00681F50__001E4DB4 __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001E4DB4 __asm__("D_00681F60");

extern "C" void *func_001E4DB4(void *arg0, void **arg1) {
    f32 temp_f0;
    s32 var_2_2;
    s32 var_3;
    s32 var_4;
    s32 var_6;
    s8 *var_2_3;
    void *temp_16;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *var_2;
    void *var_2_4;

    func_0013650C__001E4DB4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00634088__001E4DB4;
    temp_5 = *arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(temp_5, s32 (**)(void *, void *), 0x214)((void *)arg1 + M2C_FIELD(temp_5, s16 *, 0x210), temp_5);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    var_6 = 2;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    var_2 = arg0 + 0xE4;
    do {
        M2C_FIELD(var_2, s32 *, -0x8C) = 0;
        var_6 -= 1;
        M2C_FIELD(var_2, s32 *, -0x88) = 0;
        M2C_FIELD(var_2, f32 *, -0x3C) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 0);
        M2C_FIELD(var_2, f32 *, -0x38) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 4);
        M2C_FIELD(var_2, f32 *, -0x34) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 8);
        M2C_FIELD(var_2, f32 *, -0x30) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 0);
        M2C_FIELD(var_2, f32 *, -0x2C) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 4);
        M2C_FIELD(var_2, s8 *, 0x26) = 0;
        M2C_FIELD(var_2, f32 *, -0x28) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 8);
        M2C_FIELD(var_2, s8 *, 0x27) = 0;
        M2C_FIELD(var_2, s8 *, 0x24) = 0;
        M2C_FIELD(var_2, s8 *, 0x25) = 0;
        M2C_FIELD(var_2, s32 *, 0x1C) = 0;
        M2C_FIELD(var_2, s32 *, 0x20) = 0;
        M2C_FIELD(var_2, s32 *, 0x10) = 0;
        M2C_FIELD(var_2, f32 *, -0x18) = (f32) M2C_FIELD(&D_00681F50__001E4DB4, f32 *, 0);
        M2C_FIELD(var_2, f32 *, -0x14) = (f32) M2C_FIELD(&D_00681F50__001E4DB4, f32 *, 4);
        M2C_FIELD(var_2, f32 *, -0x10) = (f32) M2C_FIELD(&D_00681F50__001E4DB4, f32 *, 8);
        M2C_FIELD(var_2, f32 *, -0x24) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 0);
        M2C_FIELD(var_2, f32 *, -0x20) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 4);
        M2C_FIELD(var_2, f32 *, -0x1C) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 8);
        M2C_FIELD(var_2, f32 *, -0xC) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 0);
        M2C_FIELD(var_2, f32 *, -8) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 4);
        M2C_FIELD(var_2, f32 *, -4) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 8);
        M2C_FIELD(var_2, f32 *, 0) = (f32) M2C_FIELD(&D_00681F50__001E4DB4, f32 *, 0);
        M2C_FIELD(var_2, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001E4DB4, f32 *, 4);
        M2C_FIELD(var_2, s32 *, 0xC) = 0;
        M2C_FIELD(var_2, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001E4DB4, f32 *, 8);
        M2C_FIELD(var_2, s32 *, 0x14) = 0;
        M2C_FIELD(var_2, s8 *, 0x28) = 0;
        M2C_FIELD(var_2, s32 *, -0x90) = 0;
        M2C_FIELD(var_2, s32 *, -0x88) = 0;
        M2C_FIELD(var_2, s32 *, -0x8C) = 0;
        M2C_FIELD(var_2, s32 *, -0x40) = 0;
        var_2 += 0xBC;
    } while (var_6 != -1);
    var_2_2 = 2;
    temp_19 = arg0 + 0x354;
    temp_20 = arg0 + 0x360;
    temp_6 = arg0 + 0x368;
    temp_7 = arg0 + 0x37C;
    temp_18 = arg0 + 0x398;
    do {
        var_2_2 -= 1;
    } while (var_2_2 != -1);
    var_2_3 = arg0 + 0x2B8;
    var_3 = 2;
    do {
        *var_2_3 = 0;
        var_3 -= 1;
        var_2_3 += 1;
    } while (var_3 != -1);
    var_4 = 1;
    var_2_4 = arg0 + 0x2BC + 0x1C;
    do {
        M2C_FIELD(var_2_4, s8 *, 0x18) = 0;
        var_4 -= 1;
        M2C_FIELD(var_2_4, s32 *, -0x1C) = 0;
        M2C_FIELD(var_2_4, s32 *, -0x18) = 0;
        M2C_FIELD(var_2_4, f32 *, -8) = 1.0f;
        M2C_FIELD(var_2_4, f32 *, -0x14) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 0);
        M2C_FIELD(var_2_4, f32 *, -0x10) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 4);
        M2C_FIELD(var_2_4, f32 *, -0xC) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 8);
        M2C_FIELD(var_2_4, f32 *, 0) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 0);
        M2C_FIELD(var_2_4, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 4);
        M2C_FIELD(var_2_4, f32 *, 0xC) = 1.0f;
        M2C_FIELD(var_2_4, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001E4DB4, f32 *, 8);
        M2C_FIELD(var_2_4, f32 *, 0x10) = 1.0f;
        M2C_FIELD(var_2_4, f32 *, 0x14) = 1.0f;
        M2C_FIELD(var_2_4, s8 *, 0x18) = 1;
        M2C_FIELD(var_2_4, s32 *, -4) = 0;
        var_2_4 += 0x38;
    } while (var_4 != -1);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x338) = 0;
    M2C_FIELD(arg0, s32 *, 0x34C) = 0;
    M2C_FIELD(arg0, s32 *, 0x33C) = -1;
    M2C_FIELD(temp_19, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x354) = 0;
    M2C_FIELD(arg0, s32 *, 0x35C) = 0;
    M2C_FIELD(temp_20, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x360) = 0;
    M2C_FIELD(arg0, f32 *, 0x368) = 1.0f;
    M2C_FIELD(temp_6, s32 *, 0x10) = 0;
    M2C_FIELD(temp_6, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    M2C_FIELD(temp_6, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x37C) = 1.0f;
    M2C_FIELD(temp_7, f32 *, 4) = -1.0f;
    M2C_FIELD(temp_7, s32 *, 0x10) = 0;
    M2C_FIELD(temp_7, s32 *, 8) = 0;
    M2C_FIELD(temp_7, s32 *, 0xC) = 0;
    M2C_FIELD(temp_18, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x398) = 0;
    M2C_FIELD(arg0, s32 *, 0x3A0) = 0;
    if (D_005E1CB8__001E4DB4 == 0) {
        temp_16 = arg0 + 0x48;
        func_001E831C__001E4DB4(arg0, &D_00681F60__001E4DB4, temp_6, temp_7, -1, 1);
        M2C_FIELD(arg0, f32 *, 0x390) = 2.0f;
        M2C_FIELD(arg0, s32 *, 0x394) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x398) = 0x3F000000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x338) = 0x40A00000;
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (((((M2C_FIELD(arg0, s32 *, 0x50) & ~4) | 0x10) & 0xFFFBFFFF & ~0x20) | 0x28800) & ~1 & ~2);
        M2C_FIELD(temp_18, M2C_UNK32 *, 4) = 0x3E800000;
        M2C_FIELD(arg0, f32 *, 0x48) = 15.0f;
        M2C_FIELD(temp_16, f32 *, 4) = 5.0f;
        temp_f0 = (f32) func_0058E6C8__001E4DB4(-3, -2);
        M2C_FIELD(arg0, M2C_UNK32 *, 0x354) = 0x40000000;
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) (M2C_FIELD(arg0, f32 *, 0x48) + (M2C_FIELD(temp_16, f32 *, 4) * ((temp_f0 * 9.313226e-10f) - 1.0f)));
        M2C_FIELD(temp_19, M2C_UNK32 *, 4) = 0x3F000000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x360) = 0;
        M2C_FIELD(temp_20, M2C_UNK32 *, 4) = 0;
    }
    return (void *)arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E4DB4);
#endif

/* m2c --context */
extern "C" void func_00136540__001E51A4(void *, s32) __asm__("func_00136540");
extern "C" void func_00322AF8__001E51A4(s32) __asm__("func_00322AF8");
extern "C" void func_003FC198__001E51A4(s32) __asm__("func_003FC198");
extern "C" M2C_UNK func_001E859C__001E51A4(void *) __asm__("func_001E859C");
extern "C" s32 D_005E1CB8__001E51A4 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634088__001E51A4 __asm__("D_00634088");

extern "C" void func_001E51A4(void *arg0, s32 arg1) {
    void *temp_16;
    void *temp_17;
    void *var_16;

    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00634088__001E51A4;
    if (D_005E1CB8__001E51A4 == 0) {
        func_001E859C__001E51A4(arg0);
    }
    temp_17 = arg0 + 0x54;

    if (temp_17 != NULL) {
        var_16 = (char *)arg0 + 0x288;
        while (temp_17 != var_16) {
            var_16 = (char *)var_16 - 0xBC;
            func_00322AF8__001E51A4((s32) var_16);
            func_003FC198__001E51A4((s32) ((char *)var_16 + 0x54));
        }
    }
    func_00136540__001E51A4(arg0, arg1);
}

extern "C" s32 D_005E0580;

extern "C" void func_001E523C(void) {
    D_005E0580 = 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 61/61 seeds, cover 0.79 */
/* equivalent: eq 53/53 seeds, cover 0.78 */
/* ghidra */
struct code__001E524C {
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
extern "C" void func_001395AC__001E524C(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__001E524C(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001E524C(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__001E524C(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__001E524C(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" void func_001E524C(int param_1,int param_2) {
  int *piVar1;
  void *pvVar2;
  u32 uVar3;
  int *piVar4;
  int iVar5;
  u32 uVar6;
  int *piVar7;
  int *piVar8;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_3c = *(int *)(_frame + 0x4);
  int (&aiStack_38)[2] = *(int (*)[2])(_frame + 0x8);
  
  piVar8 = (int *)(*(int **)(param_1 + 0x24))[1];
  piVar7 = (int *)**(int **)(param_1 + 0x24);
  if (piVar7 == piVar8) {
    piVar8 = *(int **)(param_1 + 0x24);
LAB_001e5298:
    piVar7 = (int *)piVar8[1];
    if (piVar7 == (int *)piVar8[3]) {
      aiStack_38[0] = 1;
      iStack_3c = (int)piVar7 - *piVar8 >> 2;
      piVar4 = aiStack_38;
      if (iStack_3c != 0) {
        piVar4 = &iStack_3c;
      }
      uVar3 = (iStack_3c + *piVar4) * 4;
      if (iStack_3c + *piVar4 == 0) {
        piVar4 = (int *)0x0;
        uVar3 = 0;
      }
      else if (uVar3 < 0x81) {
        piVar4 = (int *)func_00139810__001E524C(uVar3);
      }
      else {
        piVar4 = (int *)func_003C7EA0__001E524C(uVar3);
      }
      piVar1 = (int *)*piVar8;
      if (piVar7 == piVar1) {
        piVar7 = piVar4;
      }
      else {
        iVar5 = func_0058BAD8__001E524C(piVar4,piVar1,(int)piVar7 - (int)piVar1);
        piVar7 = (int *)(iVar5 + ((int)piVar7 - (int)piVar1));
      }
      iVar5 = aiStack_38[0];
      if (aiStack_38[0] == 0) {
        iVar5 = piVar8[3];
      }
      else {
        do {
          iVar5 = iVar5 + -1;
          *piVar7 = param_2;
          piVar7 = piVar7 + 1;
        } while (iVar5 != 0);
        iVar5 = piVar8[3];
      }
      pvVar2 = (void *)*piVar8;
      if ((s32)(int)pvVar2 != 0) {
        uVar6 = (u32)((iVar5 - (int)pvVar2 >> 2) << 2);
        if (uVar6 < 0x81) {
          func_001395AC__001E524C(pvVar2,uVar6);
        }
        else {
          func_003C7EF0__001E524C((s32)(int)pvVar2);
        }
      }
      *piVar8 = (int)piVar4;
      piVar8[3] = uVar3 + (int)piVar4;
      piVar8[1] = (int)piVar7;
    }
    else {
      if (piVar7 != (int *)0x0) {
        *piVar7 = param_2;
      }
      piVar8[1] = piVar8[1] + 4;
    }
  }
  else {
    iVar5 = *piVar7;
    while (piVar7 = piVar7 + 1, iVar5 != param_2) {
      if (piVar7 == piVar8) {
        piVar8 = *(int **)(param_1 + 0x24);
        goto LAB_001e5298;
      }
      iVar5 = *piVar7;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E524C);
#endif

extern "C" M2C_UNK func_0058BAD8__001E53F0(s32 *, void *, s32, s32) __asm__("func_0058BAD8");
extern "C" void func_001E53F0(void *arg0, s32 arg1)
{
  s32 *var_4;
  s32 temp_3;
  s32 temp_6;
  void *temp_16;
  s32 temp_7;
  void *temp_2;
  __typeof__((s8 *) arg0) xtmp_0 = (s8 *) arg0;
  void *temp_5;
  temp_2 = *((void **) (xtmp_0 + 0x24));
  temp_7 = *((s32 *) (((s8 *) temp_2) + 4));
  __typeof__((s8 *) temp_2) xtmp_2 = (s8 *) temp_2;
  var_4 = *((s32 **) (xtmp_2 + 0));
  if (((u32) var_4) != ((s32) temp_7))
  {
    loop_1:
    temp_3 = *var_4;

    if (!(temp_3 != arg1))
    {
      if ((*((s32 *) (0x20 + ((s8 *) arg0)))) == temp_3)
      {
        *((u32 *) (((s8 *) arg0) + 0x20)) = 0;
      }
      __typeof__((s8 *) arg0) xtmp_5 = (s8 *) arg0;
      temp_16 = *((void **) (0x24 + xtmp_5));
      temp_5 = 1 + var_4;
      __typeof__((s8 *) temp_16) xtmp_0 = (s8 *) temp_16;
      temp_6 = *((s32 *) (xtmp_0 + 4));
      if (((s32) temp_5) != ((u32) temp_6))
      {
        if (((s32) temp_6) != ((u32) temp_5))
        {
          func_0058BAD8__001E53F0(var_4, temp_5, ((s32) temp_6) - ((s32) temp_5), temp_7);
        }
      }
      __typeof__((s8 *) temp_16) xtmp_1 = (s8 *) temp_16;
      __typeof__(*((s32 *) (xtmp_1 + 4))) xtmp_3 = *((s32 *) (4 + xtmp_1));
      *((s32 *) (((u8 *) temp_16) + 4)) = (s32) (xtmp_3 - 4);
    }
    else
    {
      var_4 += 1;
      if (((s32) var_4) != ((s32) temp_7))
      {
        goto loop_1;
      }
    }
  }
}

/* m2c --context */
extern "C" void func_001E5478(s32 arg0) {
    s32 var_2;
    s8 *var_4;

    var_4 = arg0 + 0x2B8;
    var_2 = 2;
    do {
        *var_4 = 0;
        var_2 -= 1;
        var_4 += 1;
    } while (var_2 >= 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 159/159 seeds, cover 0.97 */
/* ghidra */
struct code_001E54A4 {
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
extern "C" s32 func_0030E600__001E54A4(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__001E54A4(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 func_0040FD8C__001E54A4(void *) __asm__("func_0040FD8C");

extern "C" void func_001E54A4(s32 param_1,s32 param_2) {
  s32 lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (int)param_2;
  iVar3 = (int)param_1;
  piVar4 = (int *)(iVar3 + 0x2ac + iVar2 * 4);
  if (*piVar4 != 0) {
    lVar1 = func_0040FD8C__001E54A4((void *)(iVar2 * 0xbc + iVar3 + 0x5c));
    if (lVar1 == 0) {
      *piVar4 = 0;
    }
    else {
      lVar1 = func_0040FD8C__001E54A4((void *)(iVar2 * 0xbc + iVar3 + 0x5c));
      lVar1 = func_0030F1FC__001E54A4((void *)lVar1,1);
      func_0030E600__001E54A4(lVar1,(s32)*piVar4);
      *piVar4 = 0;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E54A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001E553C(...);
extern "C" s32 func_0030E51C__001E553C(void *, s32, s32, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__001E553C(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 func_0040FD8C__001E553C(void *) __asm__("func_0040FD8C");

extern "C" void func_001E553C(s32 param_1,s32 param_2,s32 param_3) {
  s32 lVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0) {
    iVar3 = (int)param_2;
    iVar2 = (int)param_1;
    lVar1 = func_0040FD8C__001E553C((void *)(iVar3 * 0xbc + iVar2 + 0x5c));
    if (lVar1 != 0) {
      lVar1 = func_0040FD8C__001E553C((void *)(iVar3 * 0xbc + iVar2 + 0x5c));
      lVar1 = func_0030F1FC__001E553C((void *)lVar1,1);
      lVar1 = func_0030E51C__001E553C((void *)lVar1,param_3,param_1,0);
      *(int *)(iVar2 + iVar3 * 4 + 0x2ac) = (int)lVar1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E553C);
#endif

extern "C" M2C_UNK func_001E5640__001E55D4(void *, M2C_UNK, s32) __asm__("func_001E5640");

extern "C" void func_001E55D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 0x2000);
    func_001E5640__001E55D4(arg0, 1, arg1);
}

extern "C" M2C_UNK func_001E5640__001E5604(void *, M2C_UNK, M2C_UNK) __asm__("func_001E5640");

extern "C" void func_001E5604(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_5 & 0x2000) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_5 & ~0x2000);
        func_001E5640__001E5604(arg0, 1, 0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001E4C08__001E5640(void *, void *) __asm__("func_001E4C08");
extern "C" void func_001E54A4__001E5640(s32, s32) __asm__("func_001E54A4");
extern "C" void func_001E553C__001E5640(s32, s32, s32) __asm__("func_001E553C");
extern "C" s32 func_0040FD8C__001E5640(void *) __asm__("func_0040FD8C");
extern "C" struct Unk001E5640_byval { s32 x; };
extern "C" void func_001E5640(void *arg0, s32 arg1, Unk001E5640_byval arg2) {
    s32 sp0;
    s32 temp_16;
    void (*var_6)(void *, void *);
    void *temp_3;
    void *temp_3_2;

    sp0 = arg2.x;
    temp_16 = func_0040FD8C__001E5640((arg1 * 0xBC) + arg0 + 0x5C);
    if (func_0040FD8C__001E5640((void *) &arg2) != temp_16) {
        func_001E54A4__001E5640((s32) arg0, arg1);
        temp_3 = (arg1 * 0xBC) + arg0;
        temp_3_2 = temp_3 + 0x54;
        if (M2C_FIELD(temp_3_2, s32 *, 8) != sp0) {
            M2C_FIELD(temp_3_2, s32 *, 0x50) = 0;
        }
        M2C_FIELD(temp_3_2, s32 *, 8) = sp0;
        M2C_FIELD(temp_3, s32 *, 0x54) = 0;
        var_6 = M2C_FIELD(arg0, void (**)(void *, void *), 0x340);
        if (var_6 == NULL) {
            var_6 = func_001E4C08__001E5640;
        }
        func_001E553C__001E5640((s32) arg0, arg1, (s32) var_6);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5640);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.84; ARM 24/24 states, cover 0.46 */
extern "C" M2C_UNK func_001E5640__001E56F0(void *, M2C_UNK, s32) __asm__("func_001E5640");
extern "C" M2C_UNK func_0030AD58__001E56F0(void *) __asm__("func_0030AD58");
extern "C" s32 func_003226F0__001E56F0(void *, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");
extern "C" s32 func_003A7590__001E56F0(s32, M2C_UNK) __asm__("func_003A7590");
extern "C" void *func_003E7534__001E56F0(s32, s32) __asm__("func_003E7534");
extern "C" void *func_0040FD8C__001E56F0(void *) __asm__("func_0040FD8C");
extern "C" s32 D_005E2710__001E56F0 __asm__("D_005E2710");
extern "C" s32 D_00608314__001E56F0 __asm__("D_00608314");

extern "C" struct V3_001E56F0 { f32 x, y, z;
  V3_001E56F0() {}
  V3_001E56F0(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
  V3_001E56F0 operator-(const V3_001E56F0 &o) const { return V3_001E56F0(x - o.x, y - o.y, z - o.z); }
  f32 lenSq() const { return x*x + y*y + z*z; } };
extern "C" void func_001E56F0(void *arg0, f32 fparg0) {
    s32 r_0;
    s32 *var_4;
    s32 temp_16_3;
    s32 temp_17;
    s32 temp_3_3;
    s32 var_17;
    s32 var_18;
    s32 var_18_2;
    s32 var_22;
    s32 var_2;
    s32 var_30;
    s32 var_6;
    void **temp_5;
    void **temp_5_2;
    void **temp_5_3;
    void **temp_5_4;
    void **temp_5_5;
    void **temp_5_6;
    void **temp_5_7;
    void **temp_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;
    void *temp_5_8;
    void *temp_5_9;
    void *var_17_2;
    void *var_18_3;
    void *var_20;
    void *var_21;
    void *var_23;

    temp_5 = M2C_FIELD(arg0, void ***, 0x1C);
    temp_3 = *temp_5;
    var_6 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x21C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x218), temp_5) != 0) {
        temp_5_2 = M2C_FIELD(arg0, void ***, 0x1C);
        temp_3_2 = *temp_5_2;
        var_6 = M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *, void **, M2C_UNK), 0x21C)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x218), temp_5_2, 0), s32 *, 0x38);
    }
    func_001E5640__001E56F0(arg0, 0, var_6);
    temp_3_3 = M2C_FIELD(arg0, s32 *, 0x50);
    if (!(temp_3_3 & 0x2000)) {
        if (!(temp_3_3 & 1)) {
            func_001E5640__001E56F0(arg0, 1, 0);
        } else {
            temp_5_3 = M2C_FIELD(arg0, void ***, 0x1C);
            temp_3_4 = *temp_5_3;
            temp_16 = *M2C_FIELD(temp_3_4, void **(**)(void *, void **), 0x244)((void *)temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0x240), temp_5_3);
            temp_5_4 = M2C_FIELD(arg0, void ***, 0x1C);
            temp_3_5 = *temp_5_4;
            temp_17 = M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *, void **), 0x244)((void *)temp_5_4 + M2C_FIELD(temp_3_5, s16 *, 0x240), temp_5_4), s32 *, 4);
            if (((s32) ((s32) (temp_16)) != (s32) ((s32) (temp_17))) && (temp_5_5 = M2C_FIELD(arg0, void ***, 0x1C), temp_3_6 = *temp_5_5, r_0 = M2C_FIELD(temp_3_6, s32 (**)(void *, void **), 0x21C)((void *)temp_5_5 + M2C_FIELD(temp_3_6, s16 *, 0x218), temp_5_5), temp_4 = (M2C_FIELD(temp_16, s32 *, 4) != r_0) ? temp_16 : (temp_16 + 0x14), ((s32) ((s32) (temp_4)) != (s32) ((s32) (temp_17))))) {
                func_001E5640__001E56F0(arg0, 1, M2C_FIELD(M2C_FIELD(temp_4, void **, 4), s32 *, 0x38));
            } else {
                func_001E5640__001E56F0(arg0, 1, 0);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) & 2) {
        var_18 = 0;
        temp_16_2 = func_003E7534__001E56F0(D_00608314__001E56F0, 0);
        if ((s32) (temp_16_2) == (s32) (func_003A7590__001E56F0(D_005E2710__001E56F0, 0))) {
            temp_5_6 = M2C_FIELD(arg0, void ***, 0x1C);
            temp_3_7 = *temp_5_6;
            if (M2C_FIELD(temp_3_7, s32 (**)(void *, void **), 0x21C)((void *)temp_5_6 + M2C_FIELD(temp_3_7, s16 *, 0x218), temp_5_6) != 0) {
                temp_5_7 = M2C_FIELD(arg0, void ***, 0x1C);
                temp_3_8 = *temp_5_7;
                var_17 = 0;
                if (M2C_FIELD(M2C_FIELD(temp_3_8, void *(**)(void *, void **), 0x21C)((void *)temp_5_7 + M2C_FIELD(temp_3_8, s16 *, 0x218), temp_5_7), s32 *, 8) & 0x200) {
                    var_18_2 = -1;
loop_16:
                    temp_6 = M2C_FIELD(arg0, void ***, 0x1C);
                    temp_5_8 = *temp_6;
                    temp_16_3 = M2C_FIELD((D_005E2710__001E56F0 + (var_17 * 4)), s32 *, 0x1C8);
                    r_0 = M2C_FIELD(temp_5_8, s32 (**)(void *, void *, void **), 0x21C)((void *)temp_6 + M2C_FIELD(temp_5_8, s16 *, 0x218), temp_5_8, temp_6);
                    if (temp_16_3 == r_0) {
                        var_18_2 = var_17;
                    } else {
                        var_17 += 1;
                        if (var_17 < 4) {
                            goto loop_16;
                        }
                    }
                    var_18 = (var_18_2 <= -1) ? 0 : var_18_2;
                }
            }
        }
        func_001E5640__001E56F0(arg0, 2, M2C_FIELD(func_003E7534__001E56F0(D_00608314__001E56F0, var_18), s32 *, 0x38));
    } else {
        func_001E5640__001E56F0(arg0, 2, 0);
    }
    var_21 = arg0 + 0x5C;
    var_18_3 = arg0 + 0x288;
    var_20 = var_21;
    var_17_2 = arg0 + 0x54;
    var_23 = var_20;
    var_30 = 2;
    do {
        M2C_FIELD(var_17_2, s32 *, 0) = 0;
        M2C_FIELD(var_17_2, f32 *, 0x50) = (f32) (M2C_FIELD(var_17_2, f32 *, 0x50) + fparg0);
        if (func_0040FD8C__001E56F0(var_20) != NULL) {
            if (!(M2C_FIELD(var_17_2, f32 *, 0x50) <= 0.5f)) {
                var_22 = 0;
                temp_2 = func_0040FD8C__001E56F0(var_23);
                if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001E56F0(temp_2);
                }
                temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
                V3_001E56F0 v3d = *(V3_001E56F0 *)((char *)var_18_3 + 0) - *(V3_001E56F0 *)((char *)temp_2_2 + 48);
                temp_2_3 = temp_2_2 + 0x30;
                if ((v3d.lenSq()) > 9.0f) {
                    var_22 = (func_003226F0__001E56F0(var_17_2, 0x21, 0, 0) == 0) ? 0 : 1;
                }
                if (var_22 != 0) {
                    goto block_31;
                }
            } else {
block_31:
                temp_2_4 = func_0040FD8C__001E56F0(var_21);
                if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001E56F0(temp_2_4);
                }
                temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x30);
                M2C_FIELD(var_18_3, f32 *, 0) = (f32) M2C_FIELD(temp_2_5, f32 *, 0x30);
                temp_2_6 = temp_2_5 + 0x30;
                M2C_FIELD(var_18_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_6, f32 *, 4);
                M2C_FIELD(var_18_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_6, f32 *, 8);
            }
            func_003226F0__001E56F0(var_17_2, 0x21, 0, 0);
        }
        var_18_3 += 0xC;
        var_21 += 0xBC;
        var_17_2 += 0xBC;
        var_23 += 0xBC;
        var_30 -= 1;
        var_20 += 0xBC;
    } while (var_30 >= 0);
    temp_5_9 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_5_9 != NULL) {
        temp_2_7 = M2C_FIELD(temp_5_9, void **, 0x10);
        M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, void *, f32), 0x22C)((void *)temp_5_9 + M2C_FIELD(temp_2_7, s16 *, 0x228), temp_5_9, fparg0);
        return;
    }
    var_4 = arg0 + 0x30C;
    var_2 = 1;
    do {
        *var_4 = 0;
        var_2 -= 1;
        var_4 -= 14;
    } while (var_2 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E56F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 101/101 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00123D8C__001E5B50(s32, s32) __asm__("func_00123D8C");
extern "C" void func_001E5B50(void *arg0) {
    s64 sp[2];
    s32 *var_16;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 var_18;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_7;

    var_18 = 0;
    var_16 = arg0 + 0x2BC;
    do {
        temp_5 = *var_16;
        if (temp_5 != 0) {
            temp_6 = M2C_FIELD(arg0, void **, 0x20);
            temp_3 = M2C_FIELD(temp_6, void **, 0x10);
            if (M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0xC)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 8), temp_5, temp_6) != 0) {
                if (func_00123D8C__001E5B50(M2C_FIELD(arg0, s32 *, 0x32C), var_18) != 1) {
                    temp_7 = M2C_FIELD(arg0, void **, 0x20);
                    temp_2 = M2C_FIELD(temp_7, void **, 0x10);
                    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, s32, void *), 0x24)(sp, (void *)temp_7 + M2C_FIELD(temp_2, s16 *, 0x20), *var_16, temp_7);
                    goto block_5;
                }
            } else {
block_5:
                *var_16 = 0;
            }
        }
        var_18 += 1;
        var_16 += 14;
    } while (var_18 < 2);
    temp_5_2 = M2C_FIELD(arg0, s32 *, 0x330);
    if (temp_5_2 != 0) {
        temp_6_2 = M2C_FIELD(arg0, void **, 0x20);
        temp_3_2 = M2C_FIELD(temp_6_2, void **, 0x10);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, void *), 0xC)((void *)temp_6_2 + M2C_FIELD(temp_3_2, s16 *, 8), temp_5_2, temp_6_2) == 0) {
            M2C_FIELD(arg0, s32 *, 0x330) = 0;
            M2C_FIELD(arg0, s32 *, 0x350) = 0;
        }
    }
    temp_5_3 = M2C_FIELD(arg0, s32 *, 0x334);
    if (temp_5_3 != 0) {
        temp_6_3 = M2C_FIELD(arg0, void **, 0x20);
        temp_3_3 = M2C_FIELD(temp_6_3, void **, 0x10);
        if (M2C_FIELD(temp_3_3, s32 (**)(void *, s32, void *), 0xC)((void *)temp_6_3 + M2C_FIELD(temp_3_3, s16 *, 8), temp_5_3, temp_6_3) == 0) {
            M2C_FIELD(arg0, s32 *, 0x334) = 0;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5B50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_0010B3AC__001E5C64(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" s32 func_0040FD8C__001E5C64(void *) __asm__("func_0040FD8C");
extern "C" void func_001E5C64(s32 arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    s32 *temp_16;
    s32 temp_17;
    void *temp_2;
    void *temp_2_2;

    temp_17 = arg1 * 0x38;
    temp_16 = arg0 + 0x2D4 + temp_17;
    *temp_16 = arg2;
    if ((arg2 != 0) && (func_0040FD8C__001E5C64(arg2 + 8) != 0)) {
        func_0010B3AC__001E5C64(sp, func_0040FD8C__001E5C64(*temp_16 + 8), 1);
        temp_2 = temp_17 + arg0;
        temp_2_2 = temp_2 + 0x2D8;
        M2C_FIELD(temp_2, f32 *, 0x2D8) = (*(f32 *)((u8 *)sp + 0x0));
        M2C_FIELD(temp_2_2, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
        M2C_FIELD(temp_2_2, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5C64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001E5CF8(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_5;
    void *temp_5_2;
    void *temp_5_3;

    temp_5 = arg1 * 0x38;
    M2C_FIELD((arg0 + temp_5), s32 *, 0x2D4) = 0;
    temp_5_2 = temp_5 + arg0;
    temp_5_3 = temp_5_2 + 0x2D8;
    M2C_FIELD(temp_5_2, f32 *, 0x2D8) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_5_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_5_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5CF8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0010B3AC__001E5D2C(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_00123B60__001E5D2C(void *, s32, s32) __asm__("func_00123B60");
extern "C" s32 func_00123D8C__001E5D2C(void *, s32) __asm__("func_00123D8C");
extern "C" s32 func_00123E08__001E5D2C(void *, s32) __asm__("func_00123E08");
extern "C" u8 *func_00123E98__001E5D2C(void *, s32) __asm__("func_00123E98");
extern "C" u8 *func_00123F10__001E5D2C(void *, s32) __asm__("func_00123F10");
extern "C" void func_0030AD58__001E5D2C(void *) __asm__("func_0030AD58");
extern "C" f32 func_0032205C__001E5D2C(void *, s32) __asm__("func_0032205C");
extern "C" u8 *func_0040FD8C__001E5D2C(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0040FFA8__001E5D2C(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0058E6C8__001E5D2C(void) __asm__("func_0058E6C8");
extern "C" f32 D_00632530__001E5D2C __asm__("D_00632530");
extern "C" f32 D_00632534__001E5D2C __asm__("D_00632534");
extern "C" f32 D_00632538__001E5D2C __asm__("D_00632538");
extern "C" f32 D_0063253C__001E5D2C __asm__("D_0063253C");
extern "C" f32 D_00632540__001E5D2C __asm__("D_00632540");
extern "C" f32 D_00632544__001E5D2C __asm__("D_00632544");
extern "C" f32 D_00632548__001E5D2C __asm__("D_00632548");
extern "C" f32 D_0063254C__001E5D2C __asm__("D_0063254C");
extern "C" f32 D_00681F60__001E5D2C[] __asm__("D_00681F60");

static inline u8 *call_001E5D2C(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_001E5D2C(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_001E5D2C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_001E5D2C(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_001E5D2C(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_001E5D2C(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_001E5D2C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001E5D2C(o);
    return *(f32 **)(o + 0x30);
}
/* one of its two sights */
struct Sight_001E5D2C {
    s32 locked;
    f32 wait, shake[3], skill;
    u8 *mark;
    f32 at[3], small, large, scale;
    s8 on, pad[3];
};
static inline f32 chance_001E5D2C(f32 k) {
    f32 r = (f32)func_0058E6C8__001E5D2C() * D_00632534__001E5D2C;
    r = r - D_00632530__001E5D2C;
    return r * k;
}
static inline s32 shown_001E5D2C(Sight_001E5D2C *p, u8 *gun) {
    if (*(s32 *)(gun + 0xC) == 0 || func_0040FFA8__001E5D2C(gun + 0xC) == 0) return 0;
    if (*(s32 *)(gun + 0x18) != 0 && !((*(s32 *)(*(u8 **)(func_0040FFA8__001E5D2C(gun + 0xC) + 0x110) + 0x88) >> 11) & 1)) return 0;
    if (p->on == 0) return 0;
    return p->mark == 0 || func_0040FD8C__001E5D2C(p->mark + 8) != 0;
}
#define DOTS_001E5D2C (*(void **)(self + 0x32C))
#define HOLDER_001E5D2C (*(u8 **)(*(u8 **)(self + 0x1C) + 4))
/* moves the dots its two guns' sights throw, shaking more the worse it aims */
extern "C" void func_001E5D2C(u8 *self, f32 dt) {
    struct {
        f32 v[4], d[4];
    } f __attribute__((aligned(16)));
    Sight_001E5D2C *p = (Sight_001E5D2C *)(self + 0x2BC);
    u8 *gun, *o;
    f32 k;
    s32 i, held;

    for (i = 0; i < 2; i++, p++) {
        gun = func_00123F10__001E5D2C(DOTS_001E5D2C, i);
        held = func_00123D8C__001E5D2C(DOTS_001E5D2C, i) == 1;
        if (!held) {
            p->wait = 0.0f;
        } else {
            p->wait -= dt;
            if (p->wait < 0.0f) p->wait = 0.0f;
            if (p->wait <= 0.0f) {
                put_001E5D2C(p->shake, D_00681F60__001E5D2C);
                k = (D_00632530__001E5D2C - p->skill) * D_0063253C__001E5D2C;
                f.v[0] = chance_001E5D2C(k);
                f.v[1] = chance_001E5D2C(k);
                f.v[2] = chance_001E5D2C(k);
                put_001E5D2C(p->shake, f.v);
                k = (p->skill < 0.0f ? -p->skill : p->skill) * D_00632540__001E5D2C;
                p->wait = k + D_00632544__001E5D2C;
            }
        }
        if (held && gun != 0 && shown_001E5D2C(p, gun)) {
            if (func_00123E08__001E5D2C(DOTS_001E5D2C, i) == 0) func_00123B60__001E5D2C(DOTS_001E5D2C, i, 1);
        } else {
            if (func_00123E08__001E5D2C(DOTS_001E5D2C, i) != 0) func_00123B60__001E5D2C(DOTS_001E5D2C, i, 0);
        }
        if (func_00123E08__001E5D2C(DOTS_001E5D2C, i) == 0) continue;
        gun = func_00123E98__001E5D2C(DOTS_001E5D2C, i);
        put_001E5D2C(f.v, p->mark != 0 ? place_001E5D2C(func_0040FD8C__001E5D2C(p->mark + 8)) + 12 : p->at);
        if (p->mark != 0 && call_001E5D2C(func_0040FD8C__001E5D2C(p->mark + 8), 0x208) != 0) {
            func_0010B3AC__001E5D2C(f.d, func_0040FD8C__001E5D2C(p->mark + 8), 1);
            put_001E5D2C(f.v, f.d);
        }
        if (p->mark != 0) {
            k = func_0032205C__001E5D2C(p->mark, 0);
        } else {
            sub_001E5D2C(f.d, p->at, place_001E5D2C(HOLDER_001E5D2C) + 12);
            k = EE_SQRT(dot_001E5D2C(f.d, f.d));
        }
        if (D_00632548__001E5D2C < k) {
            add_001E5D2C(f.v, f.v, p->shake);
        } else {
            k = k * D_0063254C__001E5D2C;
            times_001E5D2C(f.d, p->shake, k);
            add_001E5D2C(f.v, f.v, f.d);
        }
        if (i == 0) {
            times_001E5D2C(f.d, place_001E5D2C(HOLDER_001E5D2C), D_00632538__001E5D2C);
            add_001E5D2C(f.v, f.v, f.d);
        } else {
            times_001E5D2C(f.d, place_001E5D2C(HOLDER_001E5D2C), D_00632538__001E5D2C);
            sub_001E5D2C(f.v, f.v, f.d);
        }
        put_001E5D2C((f32 *)(gun + 0x38), f.v);
        *(f32 *)(gun + 0x64) = (p->locked != 0 ? p->large : p->small) * p->scale;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E5D2C);
#endif

/* m2c --context */
struct func_001E6398_V1B { char pad[16]; };
struct func_001E6398_V1 : func_001E6398_V1B {  virtual s32 f(s32); };
extern "C" s32 func_001E6398(void *arg0, s32 arg1) {
    s32 temp_5;
    s32 var_2;
    void *temp_3;
    void *temp_6;

    temp_5 = M2C_FIELD(({ s32 sm2_m = arg1 * 0x38; arg0 + sm2_m; }), s32 *, 0x2BC);
    var_2 = 0;
    if (temp_5 != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x20);
        if (temp_6 != NULL) {
            temp_3 = M2C_FIELD(temp_6, void **, 0x10);
            var_2 = ((func_001E6398_V1 *)temp_6)->f(temp_5) != 0;
        }
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.83; ARM 24/24 states, cover 0.12 */
extern "C" s32 func_00123D8C__001E63E8(s32, s32) __asm__("func_00123D8C");
extern "C" void *func_00123F10__001E63E8(s32, s32) __asm__("func_00123F10");
extern "C" s32 func_001244B4__001E63E8(s32, void *) __asm__("func_001244B4");
extern "C" s32 func_001E6398__001E63E8(void *, s32) __asm__("func_001E6398");
extern "C" void *func_001FFD10__001E63E8(s32, void *) __asm__("func_001FFD10");
extern "C" M2C_UNK func_001FFDA0__001E63E8(void *, void **, s32, s32, f32) __asm__("func_001FFDA0");
extern "C" void *func_0020035C__001E63E8(s32, void *) __asm__("func_0020035C");
extern "C" M2C_UNK func_00200404__001E63E8(void *, s32, s32, void **, s32, s32, f32, f32) __asm__("func_00200404");
extern "C" M2C_UNK func_00200514__001E63E8(void *, void *, s32, void **, s32, s32, f32, f32) __asm__("func_00200514");
extern "C" void *func_00201E28__001E63E8(s32, void *) __asm__("func_00201E28");
extern "C" M2C_UNK func_00201E90__001E63E8(void *, void **) __asm__("func_00201E90");
extern "C" M2C_UNK func_00201EF8__001E63E8(void *, void **, s32) __asm__("func_00201EF8");
extern "C" void *func_00202480__001E63E8(s32, void *) __asm__("func_00202480");
extern "C" M2C_UNK func_002024F8__001E63E8(void *, void **, M2C_UNK) __asm__("func_002024F8");
extern "C" M2C_UNK func_0020260C__001E63E8(void *, void **, void *, M2C_UNK) __asm__("func_0020260C");
extern "C" void *func_00203880__001E63E8(s32, void *) __asm__("func_00203880");
extern "C" M2C_UNK func_002038E4__001E63E8(void *, void **, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_002038E4");
extern "C" M2C_UNK func_0030AD58__001E63E8(void *, f32) __asm__("func_0030AD58");
extern "C" s32 func_003C7EA0__001E63E8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void **func_0040FFA8__001E63E8(void *) __asm__("func_0040FFA8");

extern "C" s32 func_001E63E8(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, f32 fparg0, f32 fparg1) {
    s64 sp[4];
    s32 sp20;
    s32 sp24;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 temp_2;
    s32 var_21;
    s32 var_3;
    void **temp_18;
    void **temp_2_11;
    void **temp_2_12;
    void **temp_2_19;
    void **temp_2_3;
    void **temp_30;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_17;
    void *temp_22;
    void *temp_23;
    void *temp_2_10;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_2;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *var_16;
    void *var_5;

    var_21 = arg3;
    sp20 = arg1;
    sp24 = arg4;
    if (M2C_FIELD(arg0, s32 *, 0x32C) == 0) {
        goto block_42;
    }
    if (func_001E6398__001E63E8(arg0, arg1) != 0) {
        goto block_43;
    }
    temp_2 = func_00123D8C__001E63E8(M2C_FIELD(arg0, s32 *, 0x32C), sp20);
    if (temp_2 != 1) {
        goto block_43;
    }
    temp_2_2 = func_00123F10__001E63E8(M2C_FIELD(arg0, s32 *, 0x32C), sp20);
    var_3 = 0;
    if (temp_2_2 == NULL) {
        goto block_42;
    }
    temp_16 = temp_2_2 + 0xC;
    if (M2C_FIELD(temp_2_2, s32 *, 0xC) == 0) {
        goto block_6;
    }
    var_3 = (func_0040FFA8__001E63E8(temp_16) != NULL) ? temp_2 : 0;
block_6:
    if (var_3 == 0) {
        goto block_43;
    }
    if (var_21 >= 0) {
        goto block_9;
    }
    var_21 = func_001244B4__001E63E8(M2C_FIELD(arg0, s32 *, 0x32C), temp_2_2);
block_9:
    if (var_21 <= 0) {
        goto block_43;
    }
    temp_2_3 = func_0040FFA8__001E63E8(temp_16);
    temp_3 = *temp_2_3;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x1A4);
    if (temp_5((void *)temp_2_3 + M2C_FIELD(temp_3, s16 *, 0x1A0), temp_5) == 0) {
        goto block_26;
    }
    temp_30 = func_0040FFA8__001E63E8(temp_16);
    if (var_21 >= 2) {
        goto block_13;
    }
    goto block_25;
block_13:
    if (fabsf(fparg1) > 0.0001f) {
        goto block_16;
    }
    goto block_25;
block_16:
    temp_16_2 = M2C_FIELD(arg0, void **, 0x20);
    temp_2_4 = func_0020035C__001E63E8(func_003C7EA0__001E63E8(0x78), temp_16_2);
    temp_2_5 = M2C_FIELD(temp_2_4, void **, 0x10);
    M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2_4 + M2C_FIELD(temp_2_5, s16 *, 0x90), temp_16_2);
    temp_2_6 = M2C_FIELD(temp_2_4, void **, 0x10);
    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *), 0xB4)((void *)temp_2_4 + M2C_FIELD(temp_2_6, s16 *, 0xB0));
    if (arg2 == NULL) {
        goto block_19;
    }
    func_00200404__001E63E8(temp_2_4, M2C_FIELD(arg2, s32 *, 0x38), sp24, temp_30, var_21, M2C_FIELD(temp_2_2, s32 *, 0x10), fparg1, fparg0);
    goto block_24;
block_19:
    temp_16_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4);
    if (!(M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000)) {
        goto block_21;
    }
    func_0030AD58__001E63E8(temp_16_3, fparg1);
block_21:
    temp_22 = M2C_FIELD(temp_16_3, void **, 0x30);
    temp_16_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4);
    temp_23 = temp_22 + 0x30;
    if (!(M2C_FIELD(temp_16_4, s32 *, 8) & 0x10000000)) {
        goto block_23;
    }
    func_0030AD58__001E63E8(temp_16_4, fparg0);
block_23:
    temp_2_7 = M2C_FIELD(temp_16_4, void **, 0x30);
    temp_2_8 = temp_2_7 + 0x20;
    temp_f5 = M2C_FIELD(temp_2_7, f32 *, 0x20) * 100.0f;
    temp_f4 = M2C_FIELD(temp_2_8, f32 *, 8) * 100.0f;
    temp_f3 = M2C_FIELD(temp_2_8, f32 *, 4) * 100.0f;
    ((f32 *)sp)[0] = M2C_FIELD(temp_22, f32 *, 0x30) + temp_f5;
    ((f32 *)sp)[1] = M2C_FIELD(temp_23, f32 *, 4) + temp_f3;
    ((f32 *)sp)[2] = M2C_FIELD(temp_23, f32 *, 8) + temp_f4;
    func_00200514__001E63E8(temp_2_4, sp, sp24, temp_30, var_21, M2C_FIELD(temp_2_2, s32 *, 0x10), fparg1, fparg0);
block_24:
    var_5 = temp_2_4;
    goto block_41;
block_25:
    temp_17 = M2C_FIELD(arg0, void **, 0x20);
    var_16 = func_001FFD10__001E63E8(func_003C7EA0__001E63E8(0x50), temp_17);
    temp_2_9 = M2C_FIELD(var_16, void **, 0x10);
    M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, void *), 0x94)((void *)var_16 + M2C_FIELD(temp_2_9, s16 *, 0x90), temp_17);
    temp_2_10 = M2C_FIELD(var_16, void **, 0x10);
    M2C_FIELD(temp_2_10, M2C_UNK (**)(void *), 0xB4)((void *)var_16 + M2C_FIELD(temp_2_10, s16 *, 0xB0));
    func_001FFDA0__001E63E8(var_16, temp_30, var_21, M2C_FIELD(temp_2_2, s32 *, 0x10), fparg0);
    goto block_40;
block_26:
    temp_2_11 = func_0040FFA8__001E63E8(temp_16);
    temp_3_2 = *temp_2_11;
    temp_5_2 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x1AC);
    if (temp_5_2((void *)temp_2_11 + M2C_FIELD(temp_3_2, s16 *, 0x1A8), temp_5_2) == 0) {
        goto block_38;
    }
    temp_2_12 = func_0040FFA8__001E63E8(temp_16);
    temp_16_5 = M2C_FIELD(arg0, void **, 0x20);
    if (!(M2C_FIELD(temp_2_12, s32 *, 0x11C) & 0x4000)) {
        goto block_32;
    }
    temp_2_13 = func_00202480__001E63E8(func_003C7EA0__001E63E8(0x68), temp_16_5);
    temp_2_14 = M2C_FIELD(temp_2_13, void **, 0x10);
    M2C_FIELD(temp_2_14, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2_13 + M2C_FIELD(temp_2_14, s16 *, 0x90), temp_16_5);
    temp_2_15 = M2C_FIELD(temp_2_13, void **, 0x10);
    M2C_FIELD(temp_2_15, M2C_UNK (**)(void *), 0xB4)((void *)temp_2_13 + M2C_FIELD(temp_2_15, s16 *, 0xB0));
    if (arg2 == NULL) {
        goto block_30;
    }
    func_0020260C__001E63E8(temp_2_13, temp_2_12, arg2, 0);
    goto block_31;
block_30:
    func_002024F8__001E63E8(temp_2_13, temp_2_12, 0);
block_31:
    var_5 = temp_2_13;
    goto block_41;
block_32:
    temp_2_16 = func_00201E28__001E63E8(func_003C7EA0__001E63E8(0x58), temp_16_5);
    temp_2_17 = M2C_FIELD(temp_2_16, void **, 0x10);
    M2C_FIELD(temp_2_17, M2C_UNK (**)(void *, void *), 0x94)((void *)temp_2_16 + M2C_FIELD(temp_2_17, s16 *, 0x90), temp_16_5);
    temp_2_18 = M2C_FIELD(temp_2_16, void **, 0x10);
    M2C_FIELD(temp_2_18, M2C_UNK (**)(void *), 0xB4)((void *)temp_2_16 + M2C_FIELD(temp_2_18, s16 *, 0xB0));
    if (arg2 == NULL) {
        goto block_36;
    }
    if (!(M2C_FIELD(arg2, s32 *, 8) & 0x10000000)) {
        goto block_35;
    }
    func_0030AD58__001E63E8(arg2, fparg0);
block_35:
    func_00201EF8__001E63E8(temp_2_16, temp_2_12, M2C_FIELD(arg2, s32 *, 0x30) + 0x30);
    goto block_37;
block_36:
    func_00201E90__001E63E8(temp_2_16, temp_2_12);
block_37:
    var_5 = temp_2_16;
    goto block_41;
block_38:
    temp_2_19 = func_0040FFA8__001E63E8(temp_16);
    temp_3_3 = *temp_2_19;
    temp_5_3 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x1B4);
    if (temp_5_3((void *)temp_2_19 + M2C_FIELD(temp_3_3, s16 *, 0x1B0), temp_5_3) == 0) {
        goto block_42;
    }
    temp_18 = func_0040FFA8__001E63E8(temp_16);
    temp_17 = M2C_FIELD(arg0, void **, 0x20);
    var_16 = func_00203880__001E63E8(func_003C7EA0__001E63E8(0xF0), temp_17);
    temp_2_20 = M2C_FIELD(var_16, void **, 0x10);
    M2C_FIELD(temp_2_20, M2C_UNK (**)(void *, void *), 0x94)((void *)var_16 + M2C_FIELD(temp_2_20, s16 *, 0x90), temp_17);
    temp_2_21 = M2C_FIELD(var_16, void **, 0x10);
    M2C_FIELD(temp_2_21, M2C_UNK (**)(void *), 0xB4)((void *)var_16 + M2C_FIELD(temp_2_21, s16 *, 0xB0));
    func_002038E4__001E63E8(var_16, temp_18, 0, 7, 3, 0);
block_40:
    var_5 = var_16;
block_41:
    temp_3_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x10);
    M2C_FIELD((arg0 + (sp20 * 0x38)), s32 *, 0x2BC) = M2C_FIELD(temp_3_4, s32 (**)(void *, void *, void *), 0x3C)(M2C_FIELD(arg0, void **, 0x20) + M2C_FIELD(temp_3_4, s16 *, 0x38), var_5, M2C_FIELD(arg0, void **, 0x20));
    return 1;
block_42:
block_43:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E63E8);
#endif

extern "C" s32 func_001599C8(s32, s32);

extern "C" s32 func_001E6934(void *arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_2 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    return func_001599C8(temp_2, M2C_FIELD(arg0, s32 *, 0x330));
}

extern "C" s32 func_001599C8(s32, s32);

extern "C" s32 func_001E6964(void *arg0) {
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_2 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    return func_001599C8(temp_2, M2C_FIELD(arg0, s32 *, 0x334));
}

#ifdef NON_MATCHING
/* equivalent: eq 68/68 seeds, cover 1.00 */
extern "C" u8 *func_001599C8__001E6994(void *, s32) __asm__("func_001599C8");
extern "C" void func_00200350__001E6994(void *) __asm__("func_00200350");

extern "C" void func_001E6994(u8 *arg0, s32 arg1, s32 parg2, s32 parg3) {
    s64 sp[2];
    s32 *t = (s32 *)(arg0 + 0x2BC + arg1 * 0x38);
    s32 v = *t;
    u8 *o, *vt;
    if (v == 0) return;
    o = *(u8 **)(arg0 + 0x20);
    vt = *(u8 **)(o + 0x10);
    if (((s32 (*)(u8 *, s32, u8 *, s32))*(void **)(vt + 0xc))(o + *(s16 *)(vt + 8), v, o, parg3) != 0) {
        u8 *o2 = func_001599C8__001E6994(*(void **)(arg0 + 0x20), *t);
        vt = *(u8 **)(o2 + 0x10);
        if (((s32 (*)(u8 *))*(void **)(vt + 0xac))(o2 + *(s16 *)(vt + 0xa8)) != 0) {
            func_00200350__001E6994(o2);
            return;
        }
        o = *(u8 **)(arg0 + 0x20);
        vt = *(u8 **)(o + 0x10);
        ((void (*)(void *, u8 *, s32, u8 *))*(void **)(vt + 0x24))(sp, o + *(s16 *)(vt + 0x20), *t, o);
    }
    *t = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E6994);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 349/349 seeds, cover 0.98; arm 24/24 states, cover 0.27 */
extern "C" void *func_0040FFA8__001E6A5C(void *) __asm__("func_0040FFA8");
extern "C" s32 func_0011F638__001E6A5C(void *) __asm__("func_0011F638");
extern "C" void func_0033679C__001E6A5C(void *, s32, void *, s32, f32) __asm__("func_0033679C");
extern "C" u8 *func_00337C84__001E6A5C(void *) __asm__("func_00337C84");
extern "C" u8 D_00681F60__001E6A5C[] __asm__("D_00681F60");

extern "C" s32 func_001E6A5C(u8 *a0, u8 *a1) {
    if ((*(u32 *)(a0 + 0x50) & 0x10u) != 0 || a1 == 0) {
        return 1;
    }
    s32 has_ent = 0;
    if (*(u32 *)(a1 + 0xC) != 0) {
        has_ent = (func_0040FFA8__001E6A5C(a1 + 0xC) != 0) ? 1 : 0;
    }
    if (has_ent == 0 || *(s32 *)(a1 + 0x18) != 0) {
        return 1;
    }
    s32 st = func_0011F638__001E6A5C(a1);
    if (st != 1) {
        return 1;
    }
    void *e = func_0040FFA8__001E6A5C(a1 + 0xC);
    func_0033679C__001E6A5C(e, 1, D_00681F60__001E6A5C, 0, 0.0f);
    void *e2 = func_0040FFA8__001E6A5C(a1 + 0xC);
    u8 *ent = func_00337C84__001E6A5C(e2);
    if (ent == 0) {
        return 1;
    }
    u8 *vt = *(u8 **)ent;
    if (((s32 (*)(void *))(*(void **)(vt + 0x20C)))(ent + *(s16 *)(vt + 0x208)) == 0) {
        return 1;
    }
    vt = *(u8 **)ent;
    u8 *p16 = *(u8 **)(a0 + 0x1C);
    u8 *c1 = ((u8 *(*)(void *))(*(void **)(vt + 0x214)))(ent + *(s16 *)(vt + 0x210));
    u32 b1 = p16[0x24];
    u32 w1 = *(u32 *)(c1 + 0x24);
    s32 match = 0;
    if (b1 != (w1 & 0xFFu) || b1 == 0) {
        if ((*(u32 *)(p16 + 0x28) & 0xFFFFFF00u & w1) != 0) {
            match = 1;
        }
    }
    if (match != 0) {
        return 1;
    }
    vt = *(u8 **)ent;
    p16 = *(u8 **)(a0 + 0x1C);
    u8 *c2 = ((u8 *(*)(void *))(*(void **)(vt + 0x214)))(ent + *(s16 *)(vt + 0x210));
    u32 m1 = *(u32 *)(p16 + 0x24);
    u32 m2 = *(u32 *)(c2 + 0x24);
    s32 r7 = 0;
    if ((m1 & 0xFFu) == (m2 & 0xFFu) && (m1 & 0xFFu) != 0) {
        r7 = 1;
    } else {
        s32 r6 = 0;
        if ((m1 & 0xFF00u) != 0 && (m2 & 0xFF00u) != 0) {
            r6 = 1;
        } else if ((m1 & 0xFF0000u) != 0 && (m2 & 0xFF0000u) != 0) {
            r6 = 1;
        } else if ((m1 & 0xFF000000u) != 0 && (m2 & 0xFF000000u) != 0) {
            r6 = 1;
        }
        if (r6 != 0) {
            r7 = 1;
        }
    }
    return (r7 != 0) ? 0 : 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E6A5C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 1.00; arm 24/24 states, cover 0.98 (structured inputs) */
extern "C" void func_00123504__001E6C54(void *, s32) __asm__("func_00123504");
extern "C" u8 *func_001267C4__001E6C54(void *) __asm__("func_001267C4");
extern "C" u8 *func_00126804__001E6C54(void *) __asm__("func_00126804");
extern "C" u8 *func_00126DF8__001E6C54(s32, s32) __asm__("func_00126DF8");
extern "C" s32 func_001367FC__001E6C54(s32, void *, void *, void *, void *, void *) __asm__("func_001367FC");
extern "C" void func_001375FC__001E6C54(void *, f32) __asm__("func_001375FC");
extern "C" s32 func_00137E60__001E6C54(void *, void *, s32) __asm__("func_00137E60");
extern "C" s32 func_001386B8__001E6C54(void *, void *, s32) __asm__("func_001386B8");
extern "C" void func_001E56F0__001E6C54(void *, f32) __asm__("func_001E56F0");
extern "C" s32 func_001E6934__001E6C54(void *) __asm__("func_001E6934");
extern "C" void func_001E7768__001E6C54(void *) __asm__("func_001E7768");
extern "C" s32 func_001FC278__001E6C54(void *, void *) __asm__("func_001FC278");
extern "C" void func_0030245C__001E6C54(void *, s32) __asm__("func_0030245C");
extern "C" s32 func_00302E54__001E6C54(void *) __asm__("func_00302E54");
extern "C" s32 func_00303D88__001E6C54(void *) __asm__("func_00303D88");
extern "C" u8 *func_0040FD8C__001E6C54(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0041005C__001E6C54(void *) __asm__("func_0041005C");
extern "C" u8 *func_004101C4__001E6C54(void *) __asm__("func_004101C4");
extern "C" s32 func_0058E6C8__001E6C54(void) __asm__("func_0058E6C8");
extern "C" u8 *D_005E2710__001E6C54 __asm__("D_005E2710");
extern "C" u8 D_00632558__001E6C54[] __asm__("D_00632558");
extern "C" u8 D_00632568__001E6C54[] __asm__("D_00632568");
extern "C" f32 D_0063257C__001E6C54 __asm__("D_0063257C");
extern "C" f32 D_00632580__001E6C54 __asm__("D_00632580");
extern "C" f32 D_00632584__001E6C54 __asm__("D_00632584");
extern "C" f32 D_00632588__001E6C54 __asm__("D_00632588");
extern "C" f32 D_0063258C__001E6C54 __asm__("D_0063258C");

static inline u8 *call_001E6C54(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_001E6C54(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_001E6C54(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* counts a timer down to nothing */
static inline f32 tick_001E6C54(u8 *self, s32 at, f32 dt) {
    f32 t = *(f32 *)(self + at) - dt;
    if (t < 0.0f) t = 0.0f;
    *(f32 *)(self + at) = t;
    return t;
}
static inline f32 about_001E6C54(u8 *self, s32 at) {
    f32 r = (f32)func_0058E6C8__001E6C54() * D_00632580__001E6C54 - D_00632584__001E6C54;
    return *(f32 *)(self + at) + *(f32 *)(self + at + 4) * r;
}
static inline u8 *who_001E6C54(u8 *self) { return *(u8 **)(self + 0x1C); }
static inline u8 *body_001E6C54(u8 *self) { return *(u8 **)(who_001E6C54(self) + 4); }
static inline u8 *solid_001E6C54(u8 *self) { return call_001E6C54(body_001E6C54(self), 0x230); }
/* does this blow come from one of the three it knows? */
static inline s32 known_001E6C54(u8 *self, u8 *blow, s32 i) {
    u8 *it = func_0040FD8C__001E6C54(self + 0x5C + i * 0xBC), *w;
    s32 bits;
    if (it == func_00126804__001E6C54(blow)) return 1;
    if (!(self[0x51] & 0x80)) return 0;
    w = who_001E6C54(self);
    bits = *(s32 *)(func_001267C4__001E6C54(blow) + 0x24);
    if ((bits & 0xFF) == w[0x24] && w[0x24] != 0) return 0;
    return (*(s32 *)(w + 0x28) & 0xFFFFFF00 & bits) != 0;
}
/* the move that gets out of the way of what is coming */
static inline void dodge_001E6C54(u8 *self, u8 *plan) {
    s32 id[4] __attribute__((aligned(16)));
    u8 *blow, *o, *foe, *a, *b, *c, *w;
    s8 *name;
    s32 i, move;

    *(s32 *)(self + 0x344) = 0;
    *(s32 *)(self + 0x34C) = 0;
    blow = func_00126DF8__001E6C54(*(s32 *)(who_001E6C54(self) + 0x34), 9);
    if (blow != 0) {
        for (i = 0; i < 3; i++) {
            if (!known_001E6C54(self, blow, i)) continue;
            name = *(s8 **)(blow + 0xC);
            if (name != 0 && *name != 0) {
                move = with_001E6C54(who_001E6C54(self), 0x588, (s32)name);
            } else {
                w = who_001E6C54(self);
                move = with_001E6C54(w, 0x5A8, (s32)func_001267C4__001E6C54(blow));
            }
            if (move == 0) move = with_001E6C54(who_001E6C54(self), 0x588, (s32)D_00632558__001E6C54);
            *(s32 *)(self + 0x344) = move;
            if (move != 0) *(s32 *)(self + 0x34C) = *(s32 *)(func_00126804__001E6C54(blow) + 0x38);
            break;
        }
    }
    if (*(s32 *)(self + 0x344) == 0 && (*(s32 *)(self + 0x50) & 0x1000)) {
        id[0] = 0;
        if (func_001FC278__001E6C54(body_001E6C54(self), id) != 0) {   /* a grenade close by */
            o = func_004101C4__001E6C54(id);
            id[1] = *(s32 *)(o + 0xE0);
            if (func_0041005C__001E6C54(&id[1]) != 0) {
                w = who_001E6C54(self);
                id[2] = *(s32 *)(o + 0xE0);
                move = with_001E6C54(w, 0x5A0, *(s32 *)(func_0041005C__001E6C54(&id[2]) + 0x110) + 0x60);
                if (move == 0) move = with_001E6C54(who_001E6C54(self), 0x588, (s32)D_00632568__001E6C54);
                *(s32 *)(self + 0x344) = move;
                if (move != 0) *(s32 *)(self + 0x34C) = id[0];
            }
        }
    }
    if (*(s32 *)(self + 0x344) == 0) return;
    foe = 0;
    o = func_0040FD8C__001E6C54(self + 0x34C);
    if (o != 0 && call_001E6C54(o, 0x208) != 0) foe = call_001E6C54(o, 0x210);
    a = mine_001E6C54(plan, 0x2A8);
    b = mine_001E6C54(plan, 0x2B0);
    c = mine_001E6C54(plan, 0x2B8);
    o = mine_001E6C54(plan, 0x2C0);
    move = func_001367FC__001E6C54(*(s32 *)(self + 0x344), foe, a, b, c, o);
    *(s32 *)(self + 0x348) = move;
    if (move == 0) return;
    *(s32 *)(who_001E6C54(self) + 0x1C) |= 0x72000250;
    if (call_001E6C54(body_001E6C54(self), 0x228) != 0 && (*(s32 *)(solid_001E6C54(self) + 0xC) & 0x80000)) func_0030245C__001E6C54(solid_001E6C54(self), 0);
    *(s32 *)(self + 0x50) |= 8;
}
/* down on the ground and not getting up by itself? */
static inline s32 lying_001E6C54(u8 *self) {
    u8 *n = *(u8 **)(who_001E6C54(self) + 0x4C);
    if ((*(u8 **)(self + 0x32C))[0x143] == 0 || n == 0 || *(s32 *)(n + 0x14) != 1 || !(*(s32 *)(n + 0x18) >> 3 & 1)) return 0;
    return !(call_001E6C54(body_001E6C54(self), 0x228) != 0 && (*(s32 *)(solid_001E6C54(self) + 0xC) & 4) && func_00302E54__001E6C54(solid_001E6C54(self)) == 0);
}
/* free to do something of its own accord? */
static inline s32 free_001E6C54(u8 *self) {
    s32 on;
    if (!(D_00632588__001E6C54 < *(f32 *)(self + 0x394))) return 0;
    if (call_001E6C54(body_001E6C54(self), 0x80) == 0 || call_001E6C54(body_001E6C54(self), 0x228) == 0) return 0;
    if (func_00302E54__001E6C54(solid_001E6C54(self)) != 0 || call_001E6C54(who_001E6C54(self), 0x288) != 0) return 0;
    on = *(s32 *)(who_001E6C54(self) + 0x1C);
    if ((on & 0xC0) == 0x80 || (on & 0x30) == 0x20 || (on & 0x3000000) == 0x1000000) return 1;
    return (*(s32 *)(solid_001E6C54(self) + 0xC) & 0x80000) && func_00303D88__001E6C54(solid_001E6C54(self)) == 0;
}
static inline void push_001E6C54(u8 *self, s32 at, s32 x) {
    *(s32 *)(self + at) = *(s32 *)(self + at + 4);
    *(s32 *)(self + at + 4) = x;
}
/* a fighter's mind for one frame */
extern "C" void func_001E6C54(u8 *self, u8 *plan, f32 dt) {
    s32 busy, now, x;
    u8 *own;

    *(u8 **)(self + 0x32C) = call_001E6C54(who_001E6C54(self), 0x98);
    if (*(u8 **)(self + 0x32C) == 0) *(u8 **)(self + 0x32C) = call_001E6C54(who_001E6C54(self), 0x80);
    if (plan == 0) return;
    busy = *(s32 *)(self + 0x50) < 0 || (*(s32 *)(self + 0x50) & 0x40000000);
    own = *(u8 **)(self + 0x20);
    now = *(s32 *)(D_005E2710__001E6C54 + 0x1B8);
    if (*(s32 *)(self + 0x33C) == now) return;
    if (own != 0) plan = own;
    *(s32 *)(self + 0x33C) = now;
    *(s32 *)(self + 0x50) &= ~8;
    if (call_001E6C54(body_001E6C54(self), 0x80) != 0 && mine_001E6C54(plan, 0x250) != 0 && call_001E6C54(who_001E6C54(self), 0x288) == 0
        && call_001E6C54(who_001E6C54(self), 0x2D0) == 0 && mine_001E6C54(plan, 0x260) == 0
        && (*(s32 *)(plan + 0xC) == 0 || (*(s32 *)(self + 0x50) & 0x800))) dodge_001E6C54(self, plan);
    if (!(*(s32 *)(self + 0x50) & 0x10000)) {
        if (!lying_001E6C54(self)) {
            *(f32 *)(self + 0x338) = D_0063257C__001E6C54;
        } else if (tick_001E6C54(self, 0x338, dt) <= 0.0f) {
            func_00123504__001E6C54(*(void **)(self + 0x32C), 2);
            *(f32 *)(self + 0x338) = D_0063257C__001E6C54;
        }
    }
    if (busy) func_001E56F0__001E6C54(self, dt);
    if (func_001E6934__001E6C54(self) == 0) tick_001E6C54(self, 0x35C, dt);
    tick_001E6C54(self, 0x44, dt);
    if (*(s32 *)(self + 0x2C) == 0xE) mine_001E6C54(plan, 0x230);
    if (*(void **)(self + 0x28) != 0) {
        func_001375FC__001E6C54(*(void **)(self + 0x28), dt);
        if (*(f32 *)(self + 0x44) <= 0.0f || busy) {
            x = func_001386B8__001E6C54(*(void **)(self + 0x28), self, 1);
            push_001E6C54(self, 0x3C, x);
        }
        if (*(s32 *)(self + 0x2C) != 0xE || *(s32 *)(self + 0x30) != 0xE || busy
            || *(s32 *)(plan + 0xC8) != -1 || *(s32 *)(plan + 0xC0) != -1 || *(s32 *)(plan + 0xC4) != -1) {
            x = func_00137E60__001E6C54(*(void **)(self + 0x28), self, *(s32 *)(self + 0x2C));
            push_001E6C54(self, 0x34, x);
        }
    } else {
        push_001E6C54(self, 0x34, 1);
        push_001E6C54(self, 0x3C, 1);
        *(s32 *)(self + 0x30) = 0xE;
    }
    *(s32 *)(self + 0x2C) = 0xE;
    if (*(f32 *)(self + 0x44) <= 0.0f) *(f32 *)(self + 0x44) = about_001E6C54(self, 0x48);
    *(s32 *)(self + 0x50) &= ~0x200;
    if (!free_001E6C54(self)) {
        *(s32 *)(self + 0x3A0) = *(s32 *)(self + 0x390);
    } else if (tick_001E6C54(self, 0x3A0, dt) <= 0.0f) {
        if ((f32)func_0058E6C8__001E6C54() * D_0063258C__001E6C54 < *(f32 *)(self + 0x394)) func_001E7768__001E6C54(self);
        else *(f32 *)(self + 0x3A0) = about_001E6C54(self, 0x398);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E6C54);
#endif

/* m2c --context */
extern "C" void func_0030245C__001E7768(void *, s32) __asm__("func_0030245C");
extern "C" void func_001E7768(void *arg0) {
    void **temp_5_3;
    void **temp_6;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_2;

    temp_4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x20000000);
    temp_3 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x10000000);
    temp_4_2 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x02000000);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x1C) | 0x40000000);
    temp_4_3 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x10);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) | 0x40);
    temp_4_4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) | 0x02000000);
    temp_5 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) | 0x200);
    temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void ***, 4);
    temp_5_2 = *temp_6;
    if (M2C_FIELD(temp_5_2, s32 (**)(void *), 0x22C)((void *)temp_6 + M2C_FIELD(temp_5_2, s16 *, 0x228)) != 0) {
        temp_5_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void ***, 4);
        temp_3_4 = *temp_5_3;
        temp_2 = M2C_FIELD(temp_3_4, void * (**)(void *), 0x234)((void *)temp_5_3 + M2C_FIELD(temp_3_4, s16 *, 0x230));
        if (M2C_FIELD(temp_2, s32 *, 0xC) & 0x80000) {
            func_0030245C__001E7768(temp_2, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 0x200);
}

struct Unk001E7884_0;
struct Unk001E7884_0 {
    char pad0[0x20];
    int f20;
};

extern "C" void func_001E7884(Unk001E7884_0* a4, int a5) {
    a4->f20 = a5;
}

/* m2c --context */
extern "C" void func_001E788C(void *arg0) {
    s32 *var_2;
    s32 var_3;

    var_3 = 1;
    var_2 = arg0 + 0x2F4;
    do {
        *var_2 = 0;
        var_3 -= 1;
        var_2 -= 14;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    M2C_FIELD(arg0, s32 *, 0x350) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = 0;
}

/* m2c --context */
extern "C" void func_001E5B50__001E78C0(void *) __asm__("func_001E5B50");
extern "C" M2C_UNK func_001E5D2C__001E78C0(s32, f32) __asm__("func_001E5D2C");

extern "C" void func_001E78C0(s32 arg0, f32 fparg0) {
    func_001E5B50__001E78C0((void *) arg0);
    func_001E5D2C__001E78C0(arg0, fparg0);
}

extern "C" M2C_UNK func_00137158__001E78FC(s32, void *) __asm__("func_00137158");
extern "C" M2C_UNK func_00137360__001E78FC(s32, void *) __asm__("func_00137360");
extern "C" s32 D_005DED14__001E78FC __asm__("D_005DED14");
extern "C" M2C_UNK D_005DED18__001E78FC __asm__("D_005DED18");

extern "C" void func_001E78FC(void *arg0, s32 arg1) {
    s32 temp_4;

    if (arg1 == 0) {
        if ((*((M2C_UNK *)({ u8 *sm2_s = (u8 *)&D_005DED18__001E78FC; sm2_s + (D_005DED14__001E78FC * 4); }))) != 0) {
            func_001E78FC(arg0, (*((M2C_UNK *)({ u8 *sm2_s = (u8 *)&D_005DED18__001E78FC; sm2_s + (D_005DED14__001E78FC * 4); }))));
            return;
        }
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x28);
    if (arg1 != temp_4) {
        if (temp_4 != 0) {
            func_00137158__001E78FC(temp_4, arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x28) = arg1;
        if (arg1 != 0) {
            func_00137360__001E78FC(arg1, arg0);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 185/185 seeds, cover 0.94 */
/* ghidra */
struct code_001E7990 {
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
extern "C" u32 D_005DFC70__001E7990 __asm__("D_005DFC70");
extern "C" s32 func_00123F98__001E7990(s32, s32, s32, s32) __asm__("func_00123F98");

extern "C" s32 func_001E7990(void *param_1,s32 param_2) {
  bool bVar1;
  int *piVar2;
  s32 lVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  piVar2 = *(int **)((int)param_1 + 0x24);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (*piVar2 != piVar2[1]) {
    iVar6 = 0x10;
    switch(param_2) {
    case 0:
    case 1:
      return 1;
    case 2:
      iVar6 = 0x11;
      break;
    case 3:
      iVar6 = 0x12;
      lVar3 = func_00123F98__001E7990((s32)*(int *)((int)param_1 + 0x32c),2,0,1);
      if (lVar3 < 1) {
        return 0;
      }
      break;
    case 4:
      iVar6 = 0x13;
    }
    if (iVar6 == 0x10) {
      return 0;
    }
    iVar4 = *(int *)((int)param_1 + 0x20);
    if (iVar4 == 0) {
      piVar2 = *(int **)((int)param_1 + 0x24);
    }
    else {
      if (*(int *)(iVar4 + 0x14) == iVar6) {
        if (*(float *)(iVar4 + 0x50) <= 0.0f) {
          return 0;
        }
        if (*(u32 **)(iVar4 + 0x48) == &D_005DFC70__001E7990 + iVar6 * 3) {
          return 0;
        }
        return 1;
      }
      piVar2 = *(int **)((int)param_1 + 0x24);
    }
    piVar5 = (int *)*piVar2;
    if (piVar5 != (int *)piVar2[1]) {
      iVar4 = *piVar5;
      while( true ) {
        if (*(int *)(iVar4 + 0x14) == iVar6) {
          if (*(float *)(iVar4 + 0x50) <= 0.0f) {
            return 0;
          }
          bVar1 = false;
          if ((iVar4 != 0) &&
             (bVar1 = true, *(u32 **)(iVar4 + 0x48) != &D_005DFC70__001E7990 + iVar6 * 3)) {
            bVar1 = false;
          }
          if (bVar1) {
            return 0;
          }
          return 1;
        }
        piVar5 = piVar5 + 1;
        if (piVar5 == (int *)piVar2[1]) break;
        iVar4 = *piVar5;
      }
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E7990);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 0.89 */
/* m2c --context */
extern "C" s32 func_00123F98__001E7B18(s32, s32, s32, s32) __asm__("func_00123F98");
extern "C" M2C_UNK func_0058BBD4__001E7B18(void *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" M2C_UNK D_005DFC70__001E7B18 __asm__("D_005DFC70");

extern "C" void func_001E7B18(void *arg0, void *arg1) {
    s32 temp_19;
    s32 temp_4;
    s32 var_5;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    func_0058BBD4__001E7B18(arg1, 0, 0x14);
    M2C_FIELD(arg1, s32 *, 0) = 1;
    temp_2 = M2C_FIELD(arg0, void **, 0x24);
    if (((s32) (temp_2) != (s32) (NULL)) && ((s32) (M2C_FIELD(temp_2, void ***, 0)) != (s32) (M2C_FIELD(temp_2, s32 *, 4)))) {
        M2C_FIELD(arg1, s32 *, 4) = 1;
        temp_2_2 = M2C_FIELD(arg0, void **, 0x24);
        temp_19 = M2C_FIELD(temp_2_2, s32 *, 4);
        var_16 = M2C_FIELD(temp_2_2, void ***, 0);
        if ((s32) (var_16) != (s32) (temp_19)) {
            do {
                temp_2_3 = *var_16;
                if (M2C_FIELD(temp_2_3, f32 *, 0x50) > 0.0f) {
                    temp_4 = M2C_FIELD(temp_2_3, s32 *, 0x14);
                    var_5 = 0;
                    if (temp_2_3 != NULL) {
                        var_5 = ((M2C_FIELD(temp_2_3, s32 *, 0x48) ^ (s32) ((M2C_UNK *)((u8 *)&D_005DFC70__001E7B18 + (temp_4 * 0xC)))) != 0) ? 0 : 1;
                    }
                    if (var_5 == 0) {
                        switch (temp_4) {
                        case 17:
                            M2C_FIELD(arg1, s32 *, 8) = 1;
                            break;
                        case 19:
                            M2C_FIELD(arg1, s32 *, 0x10) = 1;
                            break;
                        case 18:
                            M2C_FIELD(arg1, s32 *, 0xC) = (s32) (func_00123F98__001E7B18(M2C_FIELD(arg0, s32 *, 0x32C), 2, 0, 1) > 0);
                            break;
                        }
                    }
                }
                var_16 += 1;
            } while ((s32) (var_16) != (s32) (temp_19));
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E7B18);
#endif

extern "C" s32 func_001E7C84(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x28);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = M2C_FIELD(temp_3, s8 *, 0x7C) != 0;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 304/304 seeds, cover 0.82 */
/* ghidra */
struct code_001E7CA0 {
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
extern "C" int * D_005E057C__001E7CA0 __asm__("D_005E057C");
extern "C" void func_0030AD58__001E7CA0(void *) __asm__("func_0030AD58");

extern "C" s32 func_001E7CA0(void *param_1,s32 param_2,s32 param_3,float param_4) {
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  s32 lVar5;
  s32 lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar10 = param_4 * param_4;
  lVar6 = 0;
  if (D_005E057C__001E7CA0 != (int *)0x0) {
    pvVar1 = (void *)*D_005E057C__001E7CA0;
    pvVar2 = *(void **)(*(int *)((int)param_1 + 0x1c) + 4);
    if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)pvVar2 + 0x30);
    }
    else {
      func_0030AD58__001E7CA0(pvVar2);
      iVar3 = *(int *)((int)pvVar2 + 0x30);
    }
    while (pvVar1 != (void *)0x0) {
      if (pvVar1 != param_1) {
        if (param_2 == 0x10) {
          iVar4 = *(int *)((int)pvVar1 + 0x1c);
        }
        else {
          if ((*(int *)((int)pvVar1 + 0x20) == 0) ||
             (*(int *)(*(int *)((int)pvVar1 + 0x20) + 0x14) != param_2)) goto LAB_001e7e30;
          iVar4 = *(int *)((int)pvVar1 + 0x1c);
        }
        pvVar2 = *(void **)(iVar4 + 4);
        if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
          iVar4 = *(int *)((int)pvVar2 + 0x30);
        }
        else {
          func_0030AD58__001E7CA0(pvVar2);
          iVar4 = *(int *)((int)pvVar2 + 0x30);
        }
        fVar8 = *(float *)(iVar4 + 0x30) - *(float *)(iVar3 + 0x30);
        fVar7 = *(float *)(iVar4 + 0x34) - *(float *)(iVar3 + 0x34);
        fVar9 = *(float *)(iVar4 + 0x38) - *(float *)(iVar3 + 0x38);
        fVar7 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
        if (fVar7 < fVar10) {
          lVar5 = 1;
          if (param_3 != 0) {
            iVar4 = **(int **)((int)param_1 + 0x1c);
            iVar4 = (**(code_001E7CA0 **)(iVar4 + 0x374))
                              ((int)*(int **)((int)param_1 + 0x1c) + (int)*(short *)(iVar4 + 0x370))
            ;
            lVar5 = (**(code_001E7CA0 **)(*(int *)(iVar4 + 0x7c) + 100))
                              (0,iVar4 + *(short *)(*(int *)(iVar4 + 0x7c) + 0x60),
                               *(u32 *)(*(int *)((int)pvVar1 + 0x1c) + 4));
          }
          if (lVar5 != 0) {
            lVar6 = (s32)(int)pvVar1;
            fVar10 = fVar7;
          }
        }
      }
LAB_001e7e30:
      if (pvVar1 != (void *)0x0) {
        pvVar1 = *(void **)((int)pvVar1 + 0xc);
      }
    }
  }
  return lVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E7CA0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 215/215 seeds, cover 0.80 */
/* ghidra */
struct code_001E7E88 {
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
extern "C" int * D_005E057C__001E7E88 __asm__("D_005E057C");
extern "C" float D_006325A4__001E7E88 __asm__("D_006325A4");
extern "C" f32 func_00321F58__001E7E88(void *, s32) __asm__("func_00321F58");
extern "C" s32 func_0040FD8C__001E7E88(void *) __asm__("func_0040FD8C");

extern "C" s32 func_001E7E88(s32 param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  float fVar3;
  s32 lVar4;
  s32 lVar5;
  void *pvVar6;
  s32 lVar7;
  float fVar8;
  
  lVar7 = 0;
  if (D_005E057C__001E7E88 != (int *)0x0) {
    pvVar6 = (void *)((int)param_1 + 0x5c);
    lVar4 = func_0040FD8C__001E7E88(pvVar6);
    fVar3 = D_006325A4__001E7E88;
    if (lVar4 != 0) {
      iVar1 = *D_005E057C__001E7E88;
      while (iVar1 != 0) {
        lVar4 = func_0040FD8C__001E7E88((void *)(iVar1 + 0x5c));
        if ((((lVar4 != 0) && (iVar2 = *(int *)(iVar1 + 0x20), iVar2 != 0)) &&
            ((*(int *)(iVar2 + 0x18) >> 3 & 1U) != 0)) &&
           ((param_2 == 0x3e || (*(int *)(iVar2 + 0x14) == param_2)))) {
          lVar4 = func_0040FD8C__001E7E88((void *)(iVar1 + 0x5c));
          lVar5 = func_0040FD8C__001E7E88(pvVar6);
          if ((lVar4 == lVar5) && (fVar8 = func_00321F58__001E7E88((void *)(iVar1 + 0x54),0), fVar8 < fVar3))
          {
            lVar7 = (s32)((int)lVar7 + 1);
          }
        }
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 0xc);
        }
      }
    }
  }
  return lVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E7E88);
#endif

extern "C" M2C_UNK (*D_005E0590)();

extern "C" void func_001E7FC4(void) {
    D_005E0590();
}

extern "C" M2C_UNK (*D_005E0594)();

extern "C" void func_001E7FE8(void) {
    D_005E0594();
}

extern "C" M2C_UNK func_003B2608__001E800C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006325B8__001E800C __asm__("D_006325B8");

extern "C" s32 func_001E800C(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_3;

    var_16 = arg1;
    func_003B2608__001E800C(sp, &D_006325B8__001E800C, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return 0;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x3A4;
    M2C_FIELD(arg0, f32 *, 0x3A4) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_006325A4);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_006325B8);

#ifdef NON_MATCHING
/* equivalent: eq 211/211 seeds, cover 0.98 */
extern "C" M2C_UNK func_0030AD58__001E80B8(void *, u32) __asm__("func_0030AD58");
extern "C" M2C_UNK func_003B2608__001E80B8(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006325B8__001E80B8 __asm__("D_006325B8");

extern "C" s32 func_001E80B8(void *arg0, s64 *arg1, void *arg2) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;
    void *temp_16;
    void *var_4_2;

    var_16 = arg1;
    func_003B2608__001E80B8(sp, &D_006325B8__001E80B8, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_14;
    }
    var_2_2 = 1;
    if (M2C_FIELD(arg0, f32 *, 0x3B0) > 0.0001f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    var_4_2 = arg0 + 0x3A4;
    if (var_2_2 == 0) {
        goto block_10;
    }
    goto block_13;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_12;
    }
    func_0030AD58__001E80B8(temp_16, var_5);
block_12:
    var_4_2 = M2C_FIELD(temp_16, s32 *, 0x30) + 0x30;
block_13:
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(var_4_2, f32 *, 0);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(var_4_2, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(var_4_2, f32 *, 8);
    return 1;
block_14:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E80B8);
#endif

extern "C" M2C_UNK func_001E859C__a663() __asm__("func_001E859C");

extern "C" M2C_UNK func_001E859C__001E81C0(s32) __asm__("func_001E859C");
extern "C" void func_001E81C0(s32 arg0) {
    func_001E859C__001E81C0(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.91 */
/* m2c --context */
extern "C" void func_001366AC__001E81DC(void *) __asm__("func_001366AC");
extern "C" void func_001E831C__001E81DC(void *) __asm__("func_001E831C");
extern "C" s32 func_00324558__001E81DC(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B2608__001E81DC(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00630770__001E81DC __asm__("D_00630770");
extern "C" s64 D_006820A0__001E81DC __asm__("D_006820A0");

extern "C" void func_001E81DC(void *arg0, s32 arg1, void *arg2, s32 arg3, void *arg4) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_2;

    func_001366AC__001E81DC(arg0);
    M2C_FIELD(arg0, M2C_UNK *, 0x50) = M2C_UNALIGNED32(M2C_FIELD(M2C_FIELD(arg4, void **, 4), M2C_UNK *, 0));
    M2C_FIELD(arg4, void **, 4) = (void *) (M2C_FIELD(arg4, void **, 4) + 4);
    M2C_FIELD(arg0, void **, 0x1C) = arg2;
    func_001E831C__001E81DC(arg0);
    func_003B2608__001E81DC(sp, (s32) &D_00630770__001E81DC, 0x2C);
    temp_2 = M2C_FIELD(arg4, void **, 4);
    M2C_ULD((*(s8 *)((u8 *)sp + 0x0))) = M2C_UFIELD(temp_2, 0);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x8))) = M2C_UFIELD(temp_2, 8);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x10))) = M2C_UFIELD(temp_2, 0x10);
    M2C_ULD((*(s32 *)((u8 *)sp + 0x18))) = M2C_UFIELD(temp_2, 0x18);
    M2C_FIELD(arg4, void **, 4) = (void *) (temp_2 + 0x20);
    if ((*(s8 *)((u8 *)sp + 0x0)) == 0) {
        goto block_13;
    }
    var_6 = 0;
    var_5 = &D_006820A0__001E81DC;
    var_4 = sp;
loop_2:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_9;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_2;
    }
    var_2 = 1;
block_5:
    if (var_2 != 0) {
        goto block_7;
    }
    goto block_10;
block_7:
    var_2_2 = (s32) M2C_FIELD(arg2, void **, 4);
    goto block_12;
block_9:
    var_2 = 0;
    goto block_5;
block_10:
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4), s32 *, 4) & 4)) {
        goto block_13;
    }
    var_2_2 = func_00324558__001E81DC(M2C_FIELD(arg2, void **, 4), (s32) sp, 1);
block_12:
    M2C_FIELD(arg0, s32 *, 0x18) = var_2_2;
block_13:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E81DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.94 */
/* m2c --context */
extern "C" void func_001E523C__001E831C(s32) __asm__("func_001E523C");
extern "C" void func_001E78FC__001E831C(void *, s32) __asm__("func_001E78FC");
extern "C" void func_0030AD58__001E831C(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__001E831C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" s32 D_005DED14__001E831C __asm__("D_005DED14");
extern "C" M2C_UNK D_005DED18__001E831C __asm__("D_005DED18");
extern "C" void *D_005E057C__001E831C __asm__("D_005E057C");
extern "C" M2C_UNK D_00681F60__001E831C __asm__("D_00681F60");

extern "C" void func_001E831C(void *arg0) {
    void *sp10;
    s32 *var_20;
    s32 var_21;
    void *temp_16;
    void *temp_23;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *var_18;
    void *var_19;

    M2C_FIELD(arg0, void **, 0xC) = NULL;
    M2C_FIELD(arg0, void **, 0x10) = NULL;
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, s32 *, 0x32C) = 0;
    if (D_005E057C__001E831C == NULL) {
        temp_2 = func_003C7EA0__001E831C(0xC);
        D_005E057C__001E831C = temp_2;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        func_001E523C__001E831C((s32) arg0);
    }
    temp_2_2 = M2C_FIELD(D_005E057C__001E831C, void **, 4);
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_2_2, void **, 0xC) = arg0;
        M2C_FIELD(arg0, void **, 0xC) = NULL;
        M2C_FIELD(arg0, void **, 0x10) = (void *) M2C_FIELD(D_005E057C__001E831C, void **, 4);
        goto block_10;
    }
    M2C_FIELD(arg0, void **, 0x10) = NULL;
    M2C_FIELD(arg0, void **, 0xC) = (void *) M2C_FIELD(D_005E057C__001E831C, void **, 0);
    temp_2_3 = M2C_FIELD(D_005E057C__001E831C, void **, 0);
    if (temp_2_3 != NULL) {
        M2C_FIELD(temp_2_3, void **, 0x10) = arg0;
    }
    M2C_FIELD(D_005E057C__001E831C, void **, 0) = arg0;
    if (M2C_FIELD(arg0, void **, 0xC) == NULL) {
block_10:
        M2C_FIELD(D_005E057C__001E831C, void **, 4) = arg0;
    }
    M2C_FIELD(arg0, void **, 0x14) = (void *) D_005E057C__001E831C;
    M2C_FIELD(D_005E057C__001E831C, s32 *, 8) = (s32) (M2C_FIELD(D_005E057C__001E831C, s32 *, 8) + 1);
    sp10 = arg0 + 0x3C;
    temp_23 = arg0 + 0x3A4;
    var_20 = arg0 + 0x2AC;
    var_18 = arg0 + 0x288;
    var_19 = arg0 + 0x54;
    var_21 = 2;
    do {
        M2C_FIELD(var_19, s32 *, 0) = 0;
        M2C_FIELD(var_19, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4), s32 *, 0x38);
        temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 4);
        if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
            func_0030AD58__001E831C(temp_16);
        }
        temp_2_4 = M2C_FIELD(temp_16, void **, 0x30);
        var_19 += 0xBC;
        var_21 -= 1;
        M2C_FIELD(var_18, f32 *, 0) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x30);
        temp_2_5 = temp_2_4 + 0x30;
        M2C_FIELD(var_18, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
        M2C_FIELD(var_18, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
        *var_20 = 0;
        var_18 += 0xC;
        var_20 += 1;
    } while (var_21 >= 0);
    temp_2_6 = func_003C7EA0__001E831C(0x10);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, void **, 0x24) = temp_2_6;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    M2C_FIELD(arg0, s32 *, 0x350) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = 0;
    M2C_FIELD(arg0, s32 *, 0x34C) = 0;
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD((arg0 + 0x34), s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0xE;
    M2C_FIELD(arg0, s32 *, 0x30) = 0xE;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(sp10, s32 *, 4) = 1;
    M2C_FIELD(temp_2_6, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    M2C_FIELD(arg0, f32 *, 0x3A0) = (f32) M2C_FIELD(arg0, f32 *, 0x390);
    M2C_FIELD(arg0, s32 *, 0x35C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) & 0xFFF7FFFF & 0x7FFFFFFF & 0xBFFFFFFF);
    M2C_FIELD(arg0, s32 *, 0x340) = 0;
    M2C_FIELD(temp_2_6, s32 *, 4) = 0;
    M2C_FIELD(temp_2_6, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x3A4) = (f32) M2C_FIELD(&D_00681F60__001E831C, f32 *, 0);
    M2C_FIELD(temp_23, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001E831C, f32 *, 4);
    M2C_FIELD(temp_23, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001E831C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3B0) = -1.0f;
    func_001E78FC__001E831C(arg0, *((M2C_UNK *)((u8 *)&D_005DED18__001E831C + (D_005DED14__001E831C * 4))));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E831C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* ghidra */
typedef void code__001E859C(...);
extern "C" int D_005E057C__001E859C __asm__("D_005E057C");
extern "C" void func_00137158__001E859C(s32, int) __asm__("func_00137158");
extern "C" void func_001395AC__001E859C(void *, s32) __asm__("func_001395AC");
extern "C" void func_001E54A4__001E859C(int, int) __asm__("func_001E54A4");
extern "C" void func_00322AF8__001E859C(s32) __asm__("func_00322AF8");
extern "C" void func_003C7EF0__001E859C(s32) __asm__("func_003C7EF0");

extern "C" void func_001E859C(s32 param_1) {
  void *pvVar1;
  bool bVar2;
  int iVar3;
  u32 *puVar4;
  s32 lVar5;
  u32 uVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = (int)param_1;
  if (*(int *)(iVar7 + 0x28) == 0) {
    puVar4 = *(u32 **)(iVar7 + 0x24);
  }
  else {
    func_00137158__001E859C(*(int *)(iVar7 + 0x28),param_1);
    *(u32 *)(iVar7 + 0x28) = 0;
    puVar4 = *(u32 **)(iVar7 + 0x24);
  }
  if ((s32)(int)puVar4 != 0) {
    pvVar1 = (void *)*puVar4;
    if ((s32)(int)pvVar1 != 0) {
      uVar6 = (u32)((puVar4[3] - (int)pvVar1 >> 2) << 2);
      if (uVar6 < 0x81) {
        func_001395AC__001E859C(pvVar1,uVar6);
      }
      else {
        func_003C7EF0__001E859C((s32)(int)pvVar1);
      }
    }
    func_003C7EF0__001E859C((s32)(int)puVar4);
  }
  *(u32 *)(iVar7 + 0x24) = 0;
  bVar2 = false;
  if (param_1 != 0) {
    bVar2 = *(int *)(iVar7 + 0x14) == D_005E057C__001E859C;
  }
  lVar5 = (s32)D_005E057C__001E859C;
  if (bVar2) {
    if (param_1 == 0) {
      iVar3 = *(int *)(D_005E057C__001E859C + 8);
      goto LAB_001e86b4;
    }
    if (*(int *)(iVar7 + 0x10) == 0) {
      **(u32 **)(iVar7 + 0x14) = *(u32 *)(iVar7 + 0xc);
    }
    else {
      *(u32 *)(*(int *)(iVar7 + 0x10) + 0xc) = *(u32 *)(iVar7 + 0xc);
    }
    if (*(int *)(iVar7 + 0xc) == 0) {
      *(u32 *)(*(int *)(iVar7 + 0x14) + 4) = *(u32 *)(iVar7 + 0x10);
    }
    else {
      *(u32 *)(*(int *)(iVar7 + 0xc) + 0x10) = *(u32 *)(iVar7 + 0x10);
    }
    *(int *)(*(int *)(iVar7 + 0x14) + 8) = *(int *)(*(int *)(iVar7 + 0x14) + 8) + -1;
    *(u32 *)(iVar7 + 0xc) = 0;
    *(u32 *)(iVar7 + 0x10) = 0;
    *(u32 *)(iVar7 + 0x14) = 0;
    lVar5 = (s32)D_005E057C__001E859C;
  }
  iVar3 = *(int *)((int)lVar5 + 8);
LAB_001e86b4:
  if (iVar3 == 0) {
    if (lVar5 != 0) {
      puVar4 = (u32 *)lVar5;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      func_003C7EF0__001E859C(lVar5);
    }
    D_005E057C__001E859C = 0;
  }
  iVar7 = iVar7 + 0x54;
  iVar3 = 0;
  do {
    lVar5 = (s32)iVar7;
    iVar8 = iVar3 + 1;
    func_001E54A4__001E859C(param_1,iVar3);
    iVar7 = iVar7 + 0xbc;
    func_00322AF8__001E859C(lVar5);
    iVar3 = iVar8;
  } while (iVar8 < 3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E859C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001D54E8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 87/87 seeds, cover 1.00 */
extern "C" M2C_UNK func_001D54E8__001E8720(void *, s32, s32) __asm__("func_001D54E8");
extern "C" M2C_UNK func_001E524C__001E8720(s32, void *) __asm__("func_001E524C");
extern "C" s32 func_003C7EC8__001E8720(s32) __asm__("func_003C7EC8");
extern "C" M2C_UNK func_0058BBD4__001E8720(s32, M2C_UNK, s32) __asm__("func_0058BBD4");
extern "C" s32 D_005E1CB8__001E8720 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00633DB8__001E8720 __asm__("D_00633DB8");

extern "C" void *func_001E8720(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    void **temp_6;
    void **temp_6_2;
    void *temp_18;
    void *temp_19;
    void *temp_3;
    void *temp_3_2;

    temp_18 = arg0 + 0xD8;
    temp_19 = arg0 + 0xE0;
    func_001D54E8__001E8720(arg0, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0xB8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633DB8__001E8720;
    M2C_FIELD(temp_18, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xD8) = 0;
    M2C_FIELD(temp_19, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    if (D_005E1CB8__001E8720 == 0) {
        temp_6 = M2C_FIELD(arg0, void ***, 0);
        temp_3 = *temp_6;
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, void **), 0x7C)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x78), 1, temp_6);
        M2C_FIELD(arg0, s32 *, 0x100) = temp_2;
        if (temp_2 == 0) {
            temp_6_2 = M2C_FIELD(arg0, void ***, 0);
            temp_3_2 = *temp_6_2;
            M2C_FIELD(arg0, s32 *, 0x100) = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK, void **), 0x74)((void *)temp_6_2 + M2C_FIELD(temp_3_2, s16 *, 0x70), 1, temp_6_2);
        }
        func_001E524C__001E8720(M2C_FIELD(arg0, s32 *, 0x100), arg0);
        M2C_FIELD(arg0, s32 *, 0x10C) = 0;
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0xD8) = 0x40000000;
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(temp_18, M2C_UNK32 *, 4) = 0x3F800000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0xE0) = 0x3F800000;
        M2C_FIELD(temp_19, M2C_UNK32 *, 4) = 0x3F000000;
        M2C_FIELD(arg0, s32 *, 0xD0) = -1;
        M2C_FIELD(arg0, s32 *, 0xC0) = -1;
        M2C_FIELD(arg0, s32 *, 0xBC) = -1;
        M2C_FIELD(arg0, s32 *, 0xC8) = -1;
        M2C_FIELD(arg0, s32 *, 0xC4) = -1;
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
        temp_2_2 = func_003C7EC8__001E8720(M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        M2C_FIELD(arg0, s32 *, 0xE8) = temp_2_2;
        func_0058BBD4__001E8720(temp_2_2, 0, M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        temp_2_3 = func_003C7EC8__001E8720(M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        M2C_FIELD(arg0, s32 *, 0xEC) = temp_2_3;
        func_0058BBD4__001E8720(temp_2_3, 0, M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        temp_2_4 = func_003C7EC8__001E8720(M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        M2C_FIELD(arg0, s32 *, 0xF0) = temp_2_4;
        func_0058BBD4__001E8720(temp_2_4, 0, M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        temp_2_5 = func_003C7EC8__001E8720(M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        M2C_FIELD(arg0, s32 *, 0xF4) = temp_2_5;
        func_0058BBD4__001E8720(temp_2_5, 0, M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        temp_2_6 = func_003C7EC8__001E8720(M2C_FIELD(arg0, s32 *, 0xB8) * 4);
        M2C_FIELD(arg0, s32 *, 0xF8) = temp_2_6;
        func_0058BBD4__001E8720(temp_2_6, 0, M2C_FIELD(arg0, s32 *, 0xB8) * 4);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E8720);
#endif

extern "C" M2C_UNK func_001D564C(void *, s32);
extern "C" M2C_UNK func_001E53F0__ext(s32, void *) __asm__("func_001E53F0");
extern "C" M2C_UNK func_003C7F0C(s32);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00633DB8;

extern "C" void func_001E8910(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;

    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633DB8;
    if (D_005E1CB8 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x100);
        if (temp_4 != 0) {
            func_001E53F0__ext(temp_4, arg0);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0xE8);
        if (temp_4_2 != 0) {
            func_003C7F0C(temp_4_2);
        }
        temp_4_3 = M2C_FIELD(arg0, s32 *, 0xEC);
        if (temp_4_3 != 0) {
            func_003C7F0C(temp_4_3);
        }
        temp_4_4 = M2C_FIELD(arg0, s32 *, 0xF0);
        if (temp_4_4 != 0) {
            func_003C7F0C(temp_4_4);
        }
        temp_4_5 = M2C_FIELD(arg0, s32 *, 0xF4);
        if (temp_4_5 != 0) {
            func_003C7F0C(temp_4_5);
        }
        temp_4_6 = M2C_FIELD(arg0, s32 *, 0xF8);
        if (temp_4_6 != 0) {
            func_003C7F0C(temp_4_6);
        }
    }
    func_001D564C(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001E6C54__001E89D8(s32, void *, f32) __asm__("func_001E6C54");

extern "C" void func_001E89D8(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    void *temp_3;
    void *temp_3_2;

    func_001E6C54__001E89D8(M2C_FIELD(arg0, s32 *, 0x100), arg0, fparg0);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 3) & 1) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0x1E4)(arg0 + M2C_FIELD(temp_3, s16 *, 0x1E0)) == 0) {
            temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
            if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x264)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x260)) != 0) {
                goto block_3;
            }
        } else {
            goto block_3;
        }
    } else {
block_3:
        temp_f0 = M2C_FIELD(arg0, f32 *, 0xD4) - fparg0;
        M2C_FIELD(arg0, f32 *, 0xD4) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0xD4) = 0.0f;
        }
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x104) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x104) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x104) = 0.0f;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 72/72 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_005E057C__001E8A9C __asm__("D_005E057C");
extern "C" s32 D_005E0584__001E8A9C __asm__("D_005E0584");
extern "C" s32 D_005E0588__001E8A9C __asm__("D_005E0588");
extern "C" void *D_005E2710__001E8A9C __asm__("D_005E2710");

extern "C" void func_001E8A9C() {
    void *sp0;
    s32 sp10;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;
    s32 var_5;
    void *temp_2_3;

    if (D_005E057C__001E8A9C != NULL) {
        temp_2 = M2C_FIELD(D_005E2710__001E8A9C, s32 *, 0x1B8);
        if (D_005E0588__001E8A9C != temp_2) {
            D_005E0588__001E8A9C = temp_2;
            temp_2_2 = D_005E0584__001E8A9C + 1;
            D_005E0584__001E8A9C = temp_2_2;
            if (temp_2_2 >= M2C_FIELD(D_005E057C__001E8A9C, s32 *, 8)) {
                D_005E0584__001E8A9C = 0;
            }
            temp_2_3 = M2C_FIELD(D_005E057C__001E8A9C, void **, 0);
            sp10 = 0;
            var_5 = 0;
            sp0 = temp_2_3;
            if (temp_2_3 != NULL) {
                do {
                    if (var_5 == D_005E0584__001E8A9C) {
                        var_2 = M2C_FIELD(sp0, s32 *, 0x50) | (1 << 0x1F);
                    } else {
                        var_2 = M2C_FIELD(sp0, s32 *, 0x50) & 0x7FFFFFFF;
                    }
                    M2C_FIELD(sp0, s32 *, 0x50) = var_2;
                    if (sp0 != NULL) {
                        sp0 = M2C_FIELD(sp0, void **, 0xC);
                    }
                    var_5 += 1;
                } while ((s32) (sp0) != (s32) (sp10));
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E8A9C);
#endif

extern "C" M2C_UNK func_001E89D8__ext() __asm__("func_001E89D8");

extern "C" M2C_UNK func_001E89D8__001E8B60(void *, f32) __asm__("func_001E89D8");
extern "C" void func_001E8B60(void *arg0, f32 fparg0) {
    func_001E89D8__001E8B60(arg0, fparg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.96 */
/* ghidra */
typedef s32 code_001E8B88(...);
extern "C" float D_006325E0__001E8B88 __asm__("D_006325E0");
extern "C" s32 func_0018A14C__001E8B88(void *, s32, void *, s32, f32) __asm__("func_0018A14C");
extern "C" void func_001D78F0__001E8B88(void *, void *) __asm__("func_001D78F0");
extern "C" void func_001E7884__001E8B88(void *, s32) __asm__("func_001E7884");
extern "C" void func_0030AD58__001E8B88(void *) __asm__("func_0030AD58");

extern "C" void func_001E8B88(s32 param_1,void *param_2) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  u32 v[3];
  
  pvVar4 = (void *)param_1;
  piVar1 = (int *)(**(code_001E8B88 **)(*(int *)((int)pvVar4 + 0x10) + 100))
                            ((int)pvVar4 + (int)*(short *)(*(int *)((int)pvVar4 + 0x10) + 0x60));
  (**(code_001E8B88 **)(*piVar1 + 0x1a4))((int)piVar1 + (int)*(short *)(*piVar1 + 0x1a0),1);
  func_001D78F0__001E8B88(pvVar4,param_2);
  func_001E7884__001E8B88(*(void **)((int)pvVar4 + 0x100),param_1);
  if ((*(u32 *)(*(int *)((int)pvVar4 + 0x100) + 0x50) & 0x4000) == 0) {
    *(u32 *)((int)pvVar4 + 0xd4) = 0;
  }
  *(float *)&*(u32 *)((int)pvVar4 + 0x108) = 5.0f;
  iVar2 = (**(code_001E8B88 **)(*(int *)((int)pvVar4 + 0x10) + 100))
                    ((int)pvVar4 + (int)*(short *)(*(int *)((int)pvVar4 + 0x10) + 0x60));
  if (*(u8 *)(iVar2 + 0x27) != '\0') {
    pvVar3 = (void *)(**(code_001E8B88 **)(*(int *)((int)pvVar4 + 0x10) + 0x6c))
                               ((int)pvVar4 + (int)*(short *)(*(int *)((int)pvVar4 + 0x10) + 0x68));
    if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
      iVar2 = *(int *)((int)pvVar3 + 0x30);
    }
    else {
      func_0030AD58__001E8B88(pvVar3);
      iVar2 = *(int *)((int)pvVar3 + 0x30);
    }
    v[0] = *(u32 *)(iVar2 + 0x30);
    v[1] = *(u32 *)(iVar2 + 0x34);
    v[2] = *(u32 *)(iVar2 + 0x38);
    iVar2 = (**(code_001E8B88 **)(*(int *)((int)pvVar4 + 0x10) + 0x6c))
                      ((int)pvVar4 + (int)*(short *)(*(int *)((int)pvVar4 + 0x10) + 0x68));
    func_0018A14C__001E8B88(v,1,(void *)0x2,(s32)*(int *)(iVar2 + 0x38),D_006325E0__001E8B88);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E8B88);
#endif

/* m2c --context */
extern "C" void func_001D7B8C__001E8CC4(void *, s32) __asm__("func_001D7B8C");
extern "C" void func_001E788C__001E8CC4(void *) __asm__("func_001E788C");
extern "C" void func_001E8CC4(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    func_001E788C__001E8CC4(M2C_FIELD(arg0, void **, 0x100));
    func_001D7B8C__001E8CC4(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x1A4);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x1A0), 0);
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    temp_3_3 = arg0 + 0xBC;
    if (M2C_FIELD(arg0, s32 *, 0xC0) != -1) {
        M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(temp_3_3, s32 *, 4);
        M2C_FIELD(temp_3_3, s32 *, 4) = -1;
    }
    temp_3_4 = arg0 + 0xC4;
    if (M2C_FIELD(arg0, s32 *, 0xC8) != -1) {
        M2C_FIELD(arg0, s32 *, 0xC4) = (s32) M2C_FIELD(temp_3_4, s32 *, 4);
        M2C_FIELD(temp_3_4, s32 *, 4) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
}

extern "C" s32 func_00123D8C(s32, s32);
extern "C" M2C_UNK func_001E5C64__a1084(void *, s32, void *) __asm__("func_001E5C64");

extern "C" void func_001E8D70(void *arg0) {
    s32 var_16;
    void *temp_4;

    var_16 = 0;
    do {
        if (func_00123D8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), var_16) == 1) {
            temp_4 = M2C_FIELD(arg0, void **, 0x100);
            func_001E5C64__a1084(temp_4, var_16, temp_4 + 0x54);
        } else {
            func_001E5C64__a1084(M2C_FIELD(arg0, void **, 0x100), var_16, NULL);
        }
        var_16 += 1;
    } while (var_16 < 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 607/607 seeds, cover 0.84; arm 24/24 states, cover 0.66 (drafted by LLM) */
extern "C" u8 *func_00159D2C__001E8DF4(void *) __asm__("func_00159D2C");
extern "C" void func_0030AD58__001E8DF4(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00324558__001E8DF4(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_0033822C__001E8DF4(void *, s32, void *, void *, void *, void *, void *, void *, s32, s32) __asm__("func_0033822C");
extern "C" void func_003B239C__001E8DF4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001E8DF4(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_0040FD8C__001E8DF4(void *) __asm__("func_0040FD8C");
extern "C" s32 func_00438104__001E8DF4(void *, void *, void *, void *, void *, void *) __asm__("func_00438104");
extern "C" u8 *D_005DED58__001E8DF4 __asm__("D_005DED58");
extern "C" u8 *D_005DED5C__001E8DF4 __asm__("D_005DED5C");
extern "C" u8 D_006325E8__001E8DF4[] __asm__("D_006325E8");
extern "C" u8 D_006325F8__001E8DF4[] __asm__("D_006325F8");
extern "C" u8 D_00632608__001E8DF4[] __asm__("D_00632608");
extern "C" u8 D_00632618__001E8DF4[] __asm__("D_00632618");
extern "C" f32 D_00632628__001E8DF4 __asm__("D_00632628");
extern "C" f32 D_0063262C__001E8DF4 __asm__("D_0063262C");
extern "C" f32 D_00632630__001E8DF4 __asm__("D_00632630");
extern "C" f32 D_00632634__001E8DF4 __asm__("D_00632634");
extern "C" u8 D_00681F60__001E8DF4[] __asm__("D_00681F60");

extern "C" void func_001E8DF4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 flags)
{
    u8 frame[0xA0] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    u8 *target;
    u8 *node;
    u8 *root;
    u8 *vt;
    u8 *name;
    u8 *p;
    u8 *q;
    u8 *dir = frame + 0x10;
    u8 *pos = frame + 0x20;
    u8 *start = frame + 0x30;
    u8 *end = frame + 0x40;
    u8 *hit = frame + 0x50;
    u8 *normal = frame + 0x60;
    f32 x, y, z;
    f32 length;
    f32 scale;
    f32 dx, dy, dz;
    s32 special;

    *(s32 *)(frame + 0x90) = arg1;
    *(s32 *)(frame + 0x94) = arg3;
    target = func_0040FD8C__001E8DF4(frame + 0x90);
    if (!target)
        return;

    vt = *(u8 **)(self + 0x10);
    node = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

    vt = *(u8 **)(self + 0x10);
    root = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));

    if (*(s32 *)(root + 0x04) & 4) {
        name = 0;
        if (flags & 0x20)
            name = D_006325E8__001E8DF4;
        else if (flags & 0x40)
            name = D_006325F8__001E8DF4;
        else if (flags & 0x80)
            name = D_00632608__001E8DF4;
        else if (flags & 0x100)
            name = D_00632618__001E8DF4;

        if (name) {
            vt = *(u8 **)(self + 0x10);
            root = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            func_003B239C__001E8DF4(dir);
            func_003B2608__001E8DF4(dir, name, 0x2C);
            node = func_00324558__001E8DF4(root, dir, 1);
        }

        if (!node) {
            vt = *(u8 **)(self + 0x10);
            node = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        }
    }

    if (*(s32 *)(target + 0x08) & 0x10000000)
        func_0030AD58__001E8DF4(target);
    p = *(u8 **)(target + 0x30) + 0x30;

    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__001E8DF4(node);
    q = *(u8 **)(node + 0x30) + 0x30;

    x = *(f32 *)(p + 0x00) - *(f32 *)(q + 0x00);
    z = *(f32 *)(p + 0x08) - *(f32 *)(q + 0x08);
    y = *(f32 *)(p + 0x04) - *(f32 *)(q + 0x04);
    *(f32 *)(dir + 0x00) = x;
    *(f32 *)(dir + 0x08) = z;
    *(f32 *)(dir + 0x04) = y;

    length = EE_SQRT((x * x + y * y) + z * z);
    if (D_00632628__001E8DF4 < length) {
        scale = EE_DIV(D_0063262C__001E8DF4, length);
        *(f32 *)(dir + 0x00) = x * scale;
        *(f32 *)(dir + 0x04) = y * scale;
        *(f32 *)(dir + 0x08) = z * scale;
    } else {
        p = func_00159D2C__001E8DF4(self);
        *(f32 *)(dir + 0x00) = *(f32 *)(p + 0x00);
        *(f32 *)(dir + 0x04) = *(f32 *)(p + 0x04);
        *(f32 *)(dir + 0x08) = *(f32 *)(p + 0x08);
    }

    if (*(s32 *)(node + 0x08) & 0x10000000)
        func_0030AD58__001E8DF4(node);
    p = *(u8 **)(node + 0x30) + 0x30;
    *(f32 *)(pos + 0x00) = *(f32 *)(p + 0x00);
    *(f32 *)(pos + 0x04) = *(f32 *)(p + 0x04);
    *(f32 *)(pos + 0x08) = *(f32 *)(p + 0x08);

    if (*(s32 *)(target + 0x08) & 0x10000000)
        func_0030AD58__001E8DF4(target);

    scale = D_00632630__001E8DF4;
    p = *(u8 **)(target + 0x30) + 0x30;
    dz = *(f32 *)(dir + 0x08) * scale;
    dx = *(f32 *)(dir + 0x00) * scale;
    dy = *(f32 *)(dir + 0x04) * scale;
    *(f32 *)(end + 0x08) = dz;
    *(f32 *)(end + 0x00) = dx;
    *(f32 *)(end + 0x04) = dy;

    z = *(f32 *)(p + 0x08) - dz;
    x = *(f32 *)(p + 0x00) - dx;
    y = *(f32 *)(p + 0x04) - dy;
    *(f32 *)(start + 0x08) = z;
    *(f32 *)(start + 0x00) = x;
    *(f32 *)(start + 0x04) = y;

    if (*(s32 *)(target + 0x08) & 0x10000000)
        func_0030AD58__001E8DF4(target);
    p = *(u8 **)(target + 0x30) + 0x30;
    *(f32 *)(end + 0x00) = *(f32 *)(p + 0x00);
    *(f32 *)(end + 0x04) = *(f32 *)(p + 0x04);
    *(f32 *)(end + 0x08) = *(f32 *)(p + 0x08);

    if (*(s32 *)(target + 0x08) & 0x10000000)
        func_0030AD58__001E8DF4(target);

    if (func_00438104__001E8DF4(start, end, target, *(u8 **)(target + 0x30), hit, normal)) {
        x = *(f32 *)(normal + 0x00);
        y = *(f32 *)(normal + 0x04);
        z = *(f32 *)(normal + 0x08);
        scale = D_00632634__001E8DF4;
        dx = x * scale;
        dy = y * scale;
        dz = z * scale;

        f32 hx = *(f32 *)(hit + 0x00) + dx;
        f32 hy = *(f32 *)(hit + 0x04) + dy;
        f32 hz = *(f32 *)(hit + 0x08) + dz;

        *(f32 *)(dir + 0x00) = x;
        *(f32 *)(frame + 0x80) = dx;
        *(f32 *)(frame + 0x84) = dy;
        *(f32 *)(frame + 0x88) = dz;
        *(f32 *)(pos + 0x08) = hz;
        *(f32 *)(frame + 0x78) = hz;
        *(f32 *)(pos + 0x00) = hx;
        *(f32 *)(pos + 0x04) = hy;
        *(f32 *)(frame + 0x70) = hx;
        *(f32 *)(frame + 0x74) = hy;
        *(f32 *)(dir + 0x04) = y;
        *(f32 *)(dir + 0x08) = *(f32 *)(normal + 0x08);
    }

    special = 0;
    if (*(s32 *)(frame + 0x94) == 6 || (flags & 0x2010))
        special = (flags & 0x1000) == 0;

    if (special) {
        vt = *(u8 **)(target + 0x00);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x21C))(target + *(s16 *)(vt + 0x218))) {
            vt = *(u8 **)(target + 0x00);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x224))(target + *(s16 *)(vt + 0x220));
            if (*(s8 *)(p + 0xAA))
                special = 0;
        }
    }

    if (special)
        func_0033822C__001E8DF4(D_005DED5C__001E8DF4, 0, pos, dir, 0, target, 0, D_00681F60__001E8DF4, 1, 1);
    else
        func_0033822C__001E8DF4(D_005DED58__001E8DF4, 0, pos, dir, 0, target, 0, D_00681F60__001E8DF4, 1, 1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E8DF4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.90 */
/* m2c --context */
extern "C" void func_001D5804__001E9344(void *, s32) __asm__("func_001D5804");
extern "C" void func_0030AD58__001E9344(void *) __asm__("func_0030AD58");
extern "C" void func_001E9344(void *arg0, s32 arg1) {
    s32 var_20;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_001D5804__001E9344(arg0, arg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), void **, 4);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__001E9344(temp_16);
    }
    var_3 = 1;
    if (!(M2C_FIELD(M2C_FIELD(temp_16, void **, 0x30), f32 *, 0x14) < -0.8f)) {
        var_3 = 0;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    if (var_3 != 0) {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x50) | 0x80;
    } else {
        var_2 = M2C_FIELD(temp_4, s32 *, 0x50) & ~0x80;
    }
    M2C_FIELD(temp_4, s32 *, 0x50) = var_2;
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    var_20 = 0;
    temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    temp_16_2 = M2C_FIELD(temp_2, void **, 4);
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__001E9344(temp_16_2);
    }
    var_3_2 = 1;
    if (!(M2C_FIELD(M2C_FIELD(temp_16_2, void **, 0x30), f32 *, 0x14) > 0.8f)) {
        var_3_2 = 0;
    }
    if (var_3_2 == 0) {
        temp_16_3 = M2C_FIELD(temp_2, void **, 4);
        if (M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__001E9344(temp_16_3);
        }
        var_3_3 = 1;
        if (!(M2C_FIELD(M2C_FIELD(temp_16_3, void **, 0x30), f32 *, 0x14) < -0.8f)) {
            var_3_3 = 0;
        }
        if (var_3_3 != 0) {
            goto block_17;
        }
        goto block_18;
    }
block_17:
    if (M2C_FIELD(temp_2, s32 *, 0x18) & 0x200000) {
block_18:
        var_20 = 1;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
    if (var_20 != 0) {
        var_2_2 = M2C_FIELD(temp_4_2, s32 *, 0x50) | 0x40;
    } else {
        var_2_2 = M2C_FIELD(temp_4_2, s32 *, 0x50) & ~0x40;
    }
    M2C_FIELD(temp_4_2, s32 *, 0x50) = var_2_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E9344);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_00104D80__001E94F8(void *, s32) __asm__("func_00104D80");
extern "C" void func_001C88E0__001E94F8(void *, f32) __asm__("func_001C88E0");
extern "C" void func_001D6E20__001E94F8(void *, f32) __asm__("func_001D6E20");
extern "C" void func_001E78C0__001E94F8(void *, f32) __asm__("func_001E78C0");
extern "C" void func_0030AD58__001E94F8(void *) __asm__("func_0030AD58");
extern "C" s32 func_003226F0__001E94F8(void *, s32, s32, s32) __asm__("func_003226F0");
extern "C" u8 *func_0040FD8C__001E94F8(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0058E6C8__001E94F8(void) __asm__("func_0058E6C8");
extern "C" f32 D_00632640__k __asm__("D_00632640");
extern "C" f32 D_00632644__k __asm__("D_00632644");
extern "C" f32 D_00632648__001E94F8 __asm__("D_00632648");
extern "C" f32 D_0063264C__001E94F8 __asm__("D_0063264C");
extern "C" f32 D_00632650__001E94F8 __asm__("D_00632650");

static inline u8 *call_001E94F8(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline u8 *mine_001E94F8(u8 *self, s32 slot) { return call_001E94F8(self, *(u8 **)(self + 0x10), slot); }
static inline void step_001E94F8(u8 *self, s32 slot, f32 dt) {
    u8 *vt = *(u8 **)(self + 0x10);
    ((void (*)(void *, f32))*(u32 *)(vt + slot + 4))(self + *(s16 *)(vt + slot), dt);
}
/* how far its body points up */
static inline f32 up_001E94F8(u8 *who) {
    u8 *body = *(u8 **)(who + 4);
    if (*(s32 *)(body + 8) & 0x10000000) func_0030AD58__001E94F8(body);
    return *(f32 *)(*(u8 **)(body + 0x30) + 0x14);
}
/* on a wall */
static inline s32 wall_001E94F8(u8 *self) {
    u8 *who = mine_001E94F8(self, 0x60);
    if (!(D_00632640__k < up_001E94F8(who)) && !(up_001E94F8(who) < D_00632644__k)) return 1;
    return (*(s32 *)(who + 0x18) & 0x200000) != 0;
}
static inline s32 ceiling_001E94F8(u8 *self) { return up_001E94F8(mine_001E94F8(self, 0x60)) < D_00632644__k; }
static inline s32 enemy_001E94F8(u8 *a, u8 *b) {
    u32 have = *(u32 *)(b + 0x24);
    if (a[0x24] == (have & 0xFF) && a[0x24] != 0) return 0;
    return (*(u32 *)(a + 0x28) & 0xFFFFFF00 & have) != 0;
}
#define STATE_001E94F8 (*(u8 **)(self + 0x100))
/* one step of a shooter: picks a stance, aims, and holds or pulls the trigger */
extern "C" void func_001E94F8(u8 *self, f32 dt) {
    s32 gun[4] __attribute__((aligned(16)));
    u8 *st, *o, *vt;
    s32 free, stop, foe, k;

    k = *(s32 *)(STATE_001E94F8 + 0x50);
    free = k < 0 || (k & 0x40000000);
    func_001E78C0__001E94F8(STATE_001E94F8, dt);
    if (free) {
        stop = 0;
        if (!(*(s32 *)(STATE_001E94F8 + 0x50) & 0x40)) stop = wall_001E94F8(self);
        if (!stop && (*(s32 *)(STATE_001E94F8 + 0x50) & 0x40)) stop = !wall_001E94F8(self);
        if (!stop && !(STATE_001E94F8[0x50] >> 7)) stop = ceiling_001E94F8(self);
        if (!stop && (STATE_001E94F8[0x50] >> 7)) stop = !ceiling_001E94F8(self);
        if (stop) {
            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *, s32))*(u32 *)(vt + 0x19C))(self + *(s16 *)(vt + 0x198), 1);
        }
    }
    mine_001E94F8(self, 0x1A8);
    st = STATE_001E94F8;
    if (*(s32 *)(st + 0x50) & 8) {
        *(s32 *)(st + 0x50) &= ~8;
        if (mine_001E94F8(self, 0x260) == 0) {
            st = STATE_001E94F8;
            if (*(s32 *)(*(u8 **)(st + 0x32C) + 0xC) == 0) {
                if (*(s32 *)(st + 0x344) != 0) {
                    s32 a = *(s32 *)(st + 0x344), b = *(s32 *)(st + 0x348);
                    vt = *(u8 **)(self + 0x10);
                    gun[0] = *(s32 *)(st + 0x34C);
                    o = func_0040FD8C__001E94F8(gun);
                    if (((s32 (*)(void *, s32, s32, void *))*(u32 *)(vt + 0x25C))(self + *(s16 *)(vt + 0x258), a, b, o) != 0) {
                        k = *(s32 *)(STATE_001E94F8 + 0x348);
                        if (k == 2 || k == 1) *(s32 *)(self + 0xD4) = 0;
                    }
                }
                volatile f32 more;                           /* rounds before the sum */
                k = func_0058E6C8__001E94F8();
                st = STATE_001E94F8;
                more = *(f32 *)(st + 0x364) * ((f32)k * D_00632648__001E94F8 - D_0063264C__001E94F8);
                *(f32 *)(st + 0x35C) = *(f32 *)(st + 0x360) + more;
            }
        }
    } else if (mine_001E94F8(self, 0x260) == 0 && func_0040FD8C__001E94F8(st = STATE_001E94F8 + 0x5C) != 0) {
        step_001E94F8(self, 0x1C8, dt);
        if (mine_001E94F8(self, 0x260) != 0) {
            func_00104D80__001E94F8(mine_001E94F8(self, 0x60), 0);
        } else if (free || (*(s32 *)(STATE_001E94F8 + 0x50) & 0x80000) || *(s32 *)(self + 0xC8) != -1 ||
                   *(s32 *)(self + 0xC4) != -1 || *(s32 *)(self + 0xC0) != -1) {
            step_001E94F8(self, 0x1D0, dt);
        }
        if (free) {
            foe = 1;
            o = func_0040FD8C__001E94F8(STATE_001E94F8 + 0x5C);
            if (call_001E94F8(o, *(u8 **)o, 0x208) != 0) {
                u8 *me = mine_001E94F8(self, 0x60);
                o = func_0040FD8C__001E94F8(STATE_001E94F8 + 0x5C);
                foe = enemy_001E94F8(me, call_001E94F8(o, *(u8 **)o, 0x210));
            }
            if (func_003226F0__001E94F8(STATE_001E94F8 + 0x54, 0x21, 0, 0) == 0) {
                *(f32 *)(self + 0x108) = *(f32 *)(self + 0x108) - dt;
                if (*(f32 *)(self + 0x108) < 0.0f) *(f32 *)(self + 0x108) = 0.0f;
                if (*(f32 *)(self + 0x108) <= 0.0f || !foe) {
                    o = mine_001E94F8(self, 0x60);
                    call_001E94F8(o, *(u8 **)o, 0x140);
                    *(f32 *)(self + 0x108) = 0.0f;
                }
            } else {
                o = mine_001E94F8(self, 0x60);
                if (foe) {
                    vt = *(u8 **)o;
                    ((void (*)(void *, s32))*(u32 *)(vt + 0x13C))(o + *(s16 *)(vt + 0x138), 0);
                } else {
                    call_001E94F8(o, *(u8 **)o, 0x140);
                }
                *(f32 *)(self + 0x108) = D_00632650__001E94F8;
            }
        }
    }
    if (free) func_001D6E20__001E94F8(self, dt);
    else func_001C88E0__001E94F8(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E94F8);
#endif

extern "C" void func_001E9C3C(void) {
}

extern "C" M2C_UNK (*D_005E0598)();

extern "C" void func_001E9C44(void) {
    D_005E0598();
}

extern "C" M2C_UNK (*D_005E059C)();

extern "C" void func_001E9C68(void) {
    D_005E059C();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_2, param_3 on to func_001E800C explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_001C8B70__001E9C8C(s32, s32, s32, s32) __asm__("func_001C8B70");
extern "C" s32 func_001E800C__001E9C8C(void *, s32, s32) __asm__("func_001E800C");

extern "C" s32 func_001E9C8C(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = func_001E800C__001E9C8C(*(u32 *)((int)param_1 + 0x100), param_2, param_3);
  uVar2 = 1;
  if (lVar1 == 0) {
    uVar2 = func_001C8B70__001E9C8C(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E9C8C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_2, param_3 on to func_001E80B8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_001C8B78__001E9CFC(s32, s32, s32, s32) __asm__("func_001C8B78");
extern "C" s32 func_001E80B8__001E9CFC(void *, s32, s32) __asm__("func_001E80B8");

extern "C" s32 func_001E9CFC(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 lVar1;
  s32 uVar2;
  
  lVar1 = func_001E80B8__001E9CFC(*(u32 *)((int)param_1 + 0x100), param_2, param_3);
  uVar2 = 1;
  if (lVar1 == 0) {
    uVar2 = func_001C8B78__001E9CFC(param_1,param_2,param_3,param_4);
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E9CFC);
#endif

extern "C" M2C_UNK func_0018A4B4(s32, M2C_UNK);

extern "C" M2C_UNK func_001D8494__c1262(void *) __asm__("func_001D8494");
extern "C" void func_001E9D6C(void *arg0) {
    s32 temp_4;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), u8 *, 0x27) != 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        func_0018A4B4(M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), s32 *, 0x38), 1);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp_4 != 0) {
        func_001E53F0__ext(temp_4, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    func_001D8494__c1262(arg0);
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1, arg2 on to func_001D84B0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.93 */
extern "C" M2C_UNK func_001D84B0__001E9DEC(void *, s32, s32) __asm__("func_001D84B0");
extern "C" M2C_UNK func_001E524C__001E9DEC(s32, void *) __asm__("func_001E524C");

extern "C" void func_001E9DEC(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 (*temp_6)(void *, M2C_UNK);
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_4_6;
    s32 temp_4_7;
    u32 temp_2_3;
    u32 temp_2_4;
    u32 temp_2_5;
    u32 temp_2_6;
    u32 temp_2_7;
    u32 temp_2_8;
    u32 temp_3_3;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001D84B0__001E9DEC(arg0, arg1, arg2);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x7C);
    temp_2_2 = temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x78), 1);
    M2C_FIELD(arg0, s32 *, 0x100) = temp_2_2;
    func_001E524C__001E9DEC(temp_2_2, arg0);
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    temp_4 = M2C_FIELD(arg4, s32 *, 0);
    temp_2_3 = 4 - (temp_4 & 3);
    if (temp_2_3 < 4U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_4 + temp_2_3);
    }
    temp_4_2 = M2C_FIELD(arg4, s32 *, 4);
    temp_2_4 = 4 - (temp_4_2 & 3);
    if (temp_2_4 < 4U) {
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_2 + temp_2_4);
    }
    temp_4_3 = M2C_FIELD(arg4, s32 *, 0);
    temp_2_5 = 4 - (temp_4_3 & 3);
    if (temp_2_5 < 4U) {
        M2C_FIELD(arg4, s32 *, 0) = (s32) (temp_4_3 + temp_2_5);
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) M2C_FIELD(arg4, s32 *, 0);
    temp_4_4 = M2C_FIELD(arg4, s32 *, 4);
    M2C_FIELD(arg4, s32 *, 0) = (s32) (M2C_FIELD(arg4, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0xB8) * 4));
    temp_3_3 = 4 - (temp_4_4 & 3);
    if (temp_3_3 < 4U) {
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_4 + temp_3_3);
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) M2C_FIELD(arg4, s32 *, 4);
    temp_4_5 = M2C_FIELD(arg4, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0xB8) * 4);
    temp_2_6 = 4 - (temp_4_5 & 3);
    M2C_FIELD(arg4, s32 *, 4) = temp_4_5;
    if (temp_2_6 < 4U) {
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_5 + temp_2_6);
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) M2C_FIELD(arg4, s32 *, 4);
    temp_4_6 = M2C_FIELD(arg4, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0xB8) * 4);
    temp_2_7 = 4 - (temp_4_6 & 3);
    M2C_FIELD(arg4, s32 *, 4) = temp_4_6;
    if (temp_2_7 < 4U) {
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_6 + temp_2_7);
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) M2C_FIELD(arg4, s32 *, 4);
    temp_4_7 = M2C_FIELD(arg4, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0xB8) * 4);
    temp_2_8 = 4 - (temp_4_7 & 3);
    M2C_FIELD(arg4, s32 *, 4) = temp_4_7;
    if (temp_2_8 < 4U) {
        M2C_FIELD(arg4, s32 *, 4) = (s32) (temp_4_7 + temp_2_8);
    }
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) M2C_FIELD(arg4, s32 *, 4);
    M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0xB8) * 4));
    M2C_FIELD(arg0, s32 *, 0xD0) = -1;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0xBC) = -1;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC4) = -1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E4008", func_001E9DEC);
#endif

extern "C" s32 func_001E9FC8(s32, s32 arg1) {
    if ((arg1 == 6) || (arg1 == 8)) {
        return 1;
    }
    return 0;
}

extern "C" int func_001E9FEC(void) {
    return -4294967297;
}

struct O1E9 { char p[0xC]; s32 c; char p2[0x18-0x10]; s32 f18; char p3[0xC0-0x1C]; s32 c0; char p4[4]; s32 c8; };
extern "C" s32 func_001E9FF4(O1E9 *arg0, s32 arg1) {
    if (arg0->c != 0 || ((arg0->f18 >> 3) & 1) == 0) return 0;
    s32 v = 0;
    if (~arg0->c8 != 0 || ~arg0->c0 != 0) v = 1;
    if (v) return 0;
    if (arg1 == 6 || arg1 == 8) return 1;
    return 0;
}

extern "C" s32 func_001EA068(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 var_6;

    if ((arg1 == 6) || (arg1 == 8)) {
        var_6 = 0;
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38) == arg1) && ((temp_3 = M2C_FIELD(arg0, s32 *, 0xC0), (temp_3 != -1)) || ((M2C_FIELD(arg0, s32 *, 0xC8) != temp_3) && (M2C_FIELD(arg0, s32 *, 0xC) != 0)))) {
            var_6 = 1;
        }
        return var_6;
    }
    return 0;
}

extern "C" s32 func_001EA0C4(void *arg0, s32 arg1) {
    s32 var_3;
    s32 var_6;

    if ((arg1 == 6) || (arg1 == 8)) {
        var_6 = 0;
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x38) == arg1) && (M2C_FIELD(arg0, s32 *, 0xC) == 0)) {
            var_3 = 0;
            if ((~M2C_FIELD(arg0, s32 *, 0xC8) != 0) || (~M2C_FIELD(arg0, s32 *, 0xC0) != 0)) {
                var_3 = 1;
            }
            if (var_3 == 0) {
                goto block_8;
            }
        } else {
block_8:
            var_6 = 1;
        }
        return var_6;
    }
    return 1;
}

extern "C" s32 func_001EA134(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) == 0;
}

extern "C" void func_001EA140(void) {
}

extern "C" int func_001EA148(void) {
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_00632650);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_00632660);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_00632668);

INCLUDE_RODATA("asm/nonmatchings/cod/001E4008", D_00632670);
