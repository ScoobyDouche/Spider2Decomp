#include "common.h"
#include "m2c_macros.h"
#include <stdarg.h>

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__002E08F4(...);
extern "C" int D_005E2710__002E08F4 __asm__("D_005E2710");
extern "C" int D_005E0FB8__002E08F4 __asm__("D_005E0FB8");
extern "C" s32 func_00108BBC__002E08F4(void *, void *) __asm__("func_00108BBC");
extern "C" void func_003B239C__002E08F4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002E08F4(void *, s32, s32) __asm__("func_003B2608");

extern "C" u8 D_00683EC0__002E08F4 __asm__("D_00683EC0");
extern "C" u8 D_00644168__002E08F4 __asm__("D_00644168");
struct func_002E08F4_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual s32 f(); };
struct func_002E08F4_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual s32 f(); };
struct func_002E08F4_GV3B { char pad[16]; };
struct func_002E08F4_GV3 : func_002E08F4_GV3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void f(); };
extern "C" void func_002E08F4(int param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  s32 uVar4;
  
  if (D_005E2710__002E08F4 != 0) {
    piVar1 = *(int **)(D_005E2710__002E08F4 + param_1 * 4 + 0x1c8);
    lVar3 = ((func_002E08F4_GV1 *)(piVar1))->f();
    if (lVar3 != 0) {
      if (D_005E0FB8__002E08F4 == 0) {
        func_003B239C__002E08F4(((s32)&D_00683EC0__002E08F4));
        func_003B2608__002E08F4(((s32)&D_00683EC0__002E08F4),((s32)&D_00644168__002E08F4),0x2f);
        D_005E0FB8__002E08F4 = 1;
      }
      uVar4 = ((func_002E08F4_GV2 *)(piVar1))->f();
      lVar3 = func_00108BBC__002E08F4(uVar4,((s32)&D_00683EC0__002E08F4));
      if (lVar3 != 0) {
        iVar2 = *(int *)((int)lVar3 + 0x10);
        ((func_002E08F4_GV3 *)(lVar3))->f();
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E08F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" int D_005E2710;
extern "C" s32 func_003E3A60__002E09DC(void *, void *, void *, void *, void *, s32, s32, f32) __asm__("func_003E3A60");
extern "C" f32 func_003FBF60__002E09DC(void *) __asm__("func_003FBF60");

extern "C" f32 func_002E09DC(void *param_1, void *param_2, f32 param_3) {
  f32 a[4];
  f32 b[4];

  if (func_003E3A60__002E09DC(*(void **)(D_005E2710 + 0x1c4), param_1, param_2, a,
                        b, 1, 0, param_3) == 0) {
    return func_003FBF60__002E09DC(param_2);
  }
  return a[1];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E09DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.98; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_003ED63C__002E0A40(s32, void *, void *) __asm__("func_003ED63C");
extern "C" u8 *func_0013E0E4__002E0A40(void *) __asm__("func_0013E0E4");
extern "C" u8 *func_0013E0F0__002E0A40(void *) __asm__("func_0013E0F0");
extern "C" void func_00292FF4__002E0A40(void *, void *) __asm__("func_00292FF4");
extern "C" void func_00302924__002E0A40(void *, void *) __asm__("func_00302924");
extern "C" void func_0030AD58__002E0A40(void *) __asm__("func_0030AD58");
extern "C" void func_004141F0__002E0A40(void *, void *, f32) __asm__("func_004141F0");
extern "C" void func_00214CD8__002E0A40(void *, f32, f32, f32, f32, f32, f32) __asm__("func_00214CD8");
extern "C" void func_00214E88__002E0A40(void *, void *, void *, void *, void *) __asm__("func_00214E88");
extern "C" void *func_003108AC__002E0A40(void *) __asm__("func_003108AC");
extern "C" f32 func_002E09DC__002E0A40(void *, void *, f32) __asm__("func_002E09DC");
extern "C" f32 *D_00605CB0__k __asm__("D_00605CB0");
extern "C" f32 D_00683EF0__002E0A40[] __asm__("D_00683EF0");
extern "C" f32 D_00683F10__002E0A40[] __asm__("D_00683F10");
extern "C" f32 D_006450E4__002E0A40 __asm__("D_006450E4");
extern "C" f32 D_006450E8__002E0A40 __asm__("D_006450E8");
extern "C" f32 D_006450EC__002E0A40 __asm__("D_006450EC");
extern "C" f32 D_006450F0__002E0A40 __asm__("D_006450F0");
extern "C" f32 D_006450F4__002E0A40 __asm__("D_006450F4");
extern "C" f32 D_006450F8__k __asm__("D_006450F8");
extern "C" f32 D_006450FC__002E0A40 __asm__("D_006450FC");
extern "C" f32 D_00645100__002E0A40 __asm__("D_00645100");
extern "C" f32 D_00645104__002E0A40 __asm__("D_00645104");

static inline f32 *matrix_002E0A40(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002E0A40(o);
    return *(f32 **)(o + 0x30);
}
static inline f32 arcsin_002E0A40(f32 x) {
    s32 i = (s32)(x * D_006450F8__k);
    return x < 0.0f ? -D_00605CB0__k[-i] : D_00605CB0__k[i];
}
static inline f32 clamp_002E0A40(f32 x, f32 lo, f32 hi) { return x < lo ? lo : hi < x ? hi : x; }

extern "C" void func_002E0A40(u8 *self, f32 *angle, f32 *scale, f32 *dist, f32 *way) {
    struct {
        f32 a[4], b[4];
        f32 dir[4];
        f32 n[4];
        f32 v[4];
        f32 pad[8];
        f32 at[4];
        f32 s0, c0, s1, c1, s2, c2, s3, c3;
        f32 *angle, *scale, *dist, *way;
    } f __attribute__((aligned(16)));
    f32 *m;
    u8 *o, *vt;
    f32 size, len, k, dot, far, fast, turn, reach, high, x, y, z;
    volatile f32 drop;
    s32 i, flat;

    f.angle = angle;
    f.scale = scale;
    f.dist = dist;
    f.way = way;
    func_003ED63C__002E0A40(*(s32 *)(self + 0x1CD8), f.a, f.b);
    len = f.a[0] * f.a[0] + f.a[1] * f.a[1] + f.a[2] * f.a[2];
    if (D_006450E4__002E0A40 < len) {
        k = EE_RSQRT(D_006450E8__002E0A40, len);
        f.a[2] *= k;
        f.a[0] *= k;
        f.a[1] *= k;
    }
    if (*(s32 *)(self + 0x18C4) == 7) {
        f32 side = *(f32 *)(self + 0x148C), ahead = *(f32 *)(self + 0x14BC);
        len = EE_SQRT(side * side + ahead * ahead);
        if (D_006450E8__002E0A40 < len) {
            ahead = EE_DIV(ahead, len);
            side = EE_DIV(side, len);
        }
        m = matrix_002E0A40(func_0013E0E4__002E0A40(self));
        side = -side;
        f.v[2] = m[8] * D_00683EF0__002E0A40[1] - m[9] * D_00683EF0__002E0A40[0];
        f.v[1] = m[10] * D_00683EF0__002E0A40[0] - m[8] * D_00683EF0__002E0A40[2];
        f.v[0] = m[9] * D_00683EF0__002E0A40[2] - m[10] * D_00683EF0__002E0A40[1];
        f.n[0] = side * f.v[0];
        f.n[1] = side * f.v[1];
        f.n[2] = side * f.v[2];
        m = matrix_002E0A40(func_0013E0E4__002E0A40(self));
        ahead = -ahead;
        f.v[0] = ahead * m[8];
        f.v[2] = ahead * m[10];
        f.v[1] = ahead * m[9];
        f.dir[0] = f.n[0] + f.v[0];
        f.dir[2] = f.n[2] + f.v[2];
        f.dir[1] = 0.0f;
    } else if (*(s32 *)(self + 0x18C4) == 2) {
        m = (f32 *)func_0013E0F0__002E0A40(self);
        f.dir[0] = m[8];
        f.dir[1] = m[9];
        f.dir[2] = m[10];
    } else {
        func_00292FF4__002E0A40(f.n, self);
        f.dir[0] = f.n[0];
        f.dir[1] = f.n[1];
        f.dir[2] = f.n[2];
    }
    f.n[0] = f.dir[0];
    f.n[1] = f.dir[1];
    f.n[2] = f.dir[2];
    len = EE_SQRT(f.dir[0] * f.dir[0] + f.dir[1] * f.dir[1] + f.dir[2] * f.dir[2]);
    flat = 1;
    if (D_006450EC__002E0A40 < len) {
        flat = 0;
        k = EE_DIV(D_006450E8__002E0A40, len);
        f.n[2] *= k;
        f.n[0] *= k;
        f.n[1] *= k;
    }
    o = func_0013E0E4__002E0A40(self);
    vt = *(u8 **)o;
    func_00302924__002E0A40(f.v, ((void *(*)(void *))*(u32 *)(vt + 0x234))(o + *(s16 *)(vt + 0x230)));
    fast = EE_SQRT(f.v[0] * f.v[0] + f.v[2] * f.v[2]);
    dot = clamp_002E0A40(f.a[0] * f.n[0] + f.a[1] * f.n[1] + f.a[2] * f.n[2], D_006450F0__002E0A40, D_006450E8__002E0A40);
    if (D_006450E8__002E0A40 < dot) {
        turn = 0.0f;
    } else if (dot < D_006450F0__002E0A40) {
        turn = D_006450F4__002E0A40;
    } else {
        turn = arcsin_002E0A40(dot) - D_006450FC__002E0A40;
        if (turn < 0.0f) turn = -turn;
    }
    if (D_006450FC__002E0A40 < turn) turn = D_006450F4__002E0A40 - turn;
    turn = clamp_002E0A40(turn * D_00645100__002E0A40, 0.0f, D_006450E8__002E0A40);
    fast = EE_DIV(fast, *(f32 *)(self + 0x1BB4));
    x = D_006450E8__002E0A40 - turn;
    turn = D_006450E8__002E0A40 - x * x;
    if (D_006450E8__002E0A40 < fast) fast = D_006450E8__002E0A40;
    x = D_006450E8__002E0A40 - fast;
    y = D_006450E8__002E0A40 - turn;
    z = *(f32 *)(self + 0x1BB0) * x + *(f32 *)(self + 0x1BB8) * fast;
    high = *(f32 *)(self + 0x1BC0) * turn + *(f32 *)(self + 0x1BBC) * y;
    far = *(f32 *)(self + 0x1BAC) * turn + z * y;
    if (flat != 0) {
        far = *(f32 *)(self + 0x1BA4);
        high = arcsin_002E0A40(*(f32 *)(self + 0x1BA0));
        if (high < 0.0f) high = 0.0f;
    }
    size = matrix_002E0A40(func_0013E0E4__002E0A40(self))[13];
    for (i = 0; i < 2; i++) {
        func_004141F0__002E0A40(&f.s0, &f.c0, high);
        k = f.c0;
        func_004141F0__002E0A40(&f.s1, &f.c1, high);
        func_00214CD8__002E0A40(f.v, k, f.s1, far, *(f32 *)(self + 0x1B94), *(f32 *)(self + 0x1B98), *(f32 *)(self + 0x1BA8));
        func_004141F0__002E0A40(&f.s2, &f.c2, high);
        drop = far * f.s2;              /* rounds before the sum */
        reach = size + drop - far;
        func_00214E88__002E0A40(f.v, func_0013E0E4__002E0A40(self), f.dir, D_00683F10__002E0A40, f.at);
        f.at[1] = size;
        x = func_002E09DC__002E0A40(f.at, func_003108AC__002E0A40(func_0013E0E4__002E0A40(self)), far);
        *f.dist = x;
        x = x + D_00645104__002E0A40;
        if (!(reach < x)) break;
        if (i == 0) {
            func_004141F0__002E0A40(&f.s3, &f.c3, high);
            far = clamp_002E0A40(EE_DIV(x - size, f.s3 - D_006450E8__002E0A40), *(f32 *)(self + 0x1BAC), *(f32 *)(self + 0x1BB0));
        } else {
            high = arcsin_002E0A40(clamp_002E0A40(EE_DIV(x + far - size, far), D_006450F0__002E0A40, D_006450E8__002E0A40));
            if (*(f32 *)(self + 0x1BC0) < high) high = *(f32 *)(self + 0x1BC0);
            else if (high < *(f32 *)(self + 0x1BBC)) high = *(f32 *)(self + 0x1BBC);
        }
    }
    *f.angle = high;
    *f.scale = far;
    way = f.way;
    way[0] = f.dir[0];
    way[2] = f.dir[2];
    way[1] = f.dir[1];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E0A40);
#endif

extern "C" void func_002E1310(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

extern "C" void func_002E1338(const char *fmt, ...) {
    va_list ap;
    va_start(ap, fmt);
    va_end(ap);
}

#ifdef NON_MATCHING
/* equivalent: eq 42/42 seeds, cover 1.00 */
/* ghidra */
struct code__002E1360 {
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
extern "C" u32 D_00645108__002E1360 __asm__("D_00645108");
extern "C" u32 D_005E5440__002E1360 __asm__("D_005E5440");
extern "C" void func_003F5804__002E1360(s32, void *, void *, void *, void *) __asm__("func_003F5804");
extern "C" s32 func_00449A54__002E1360(void *) __asm__("func_00449A54");

extern "C" s32 func_002E1360(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  u32 *puVar1;
  u32 *puVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_44 = *(u32 *)(_frame + 0xC);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  u32 &uStack_34 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_30 = *(u32 *)(_frame + 0x20);
  u32 &uStack_2c = *(u32 *)(_frame + 0x24);
  u32 &uStack_28 = *(u32 *)(_frame + 0x28);
  u32 &uStack_24 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_20 = *(u32 *)(_frame + 0x30);
  u32 &uStack_1c = *(u32 *)(_frame + 0x34);
  u32 &uStack_18 = *(u32 *)(_frame + 0x38);
  u32 &uStack_14 = *(u32 *)(_frame + 0x3C);
  
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_14 = D_00645108__002E1360;
  uStack_50 = D_00645108__002E1360;
  uStack_3c = D_00645108__002E1360;
  uStack_28 = D_00645108__002E1360;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  func_003F5804__002E1360(D_005E5440__002E1360,&uStack_50,param_2,param_3,param_4);
  puVar1 = (u32 *)func_00449A54__002E1360(&uStack_50);
  puVar2 = (u32 *)param_1;
  *puVar2 = *puVar1;
  puVar2[1] = puVar1[1];
  puVar2[2] = puVar1[2];
  puVar2[3] = puVar1[3];
  puVar2[4] = puVar1[4];
  puVar2[5] = puVar1[5];
  puVar2[6] = puVar1[6];
  puVar2[7] = puVar1[7];
  puVar2[8] = puVar1[8];
  puVar2[9] = puVar1[9];
  puVar2[10] = puVar1[10];
  puVar2[0xb] = puVar1[0xb];
  puVar2[0xc] = puVar1[0xc];
  puVar2[0xd] = puVar1[0xd];
  puVar2[0xe] = puVar1[0xe];
  puVar2[0xf] = puVar1[0xf];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1360);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584D20__002E1494(f32, f32) __asm__("func_00584D20");
extern "C" f32 D_00645110__002E1494 __asm__("D_00645110");

extern "C" f32 func_002E1494(void *arg0) {
    f32 temp_f13;
    f32 var_f1;

    temp_f13 = M2C_FIELD(arg0, f32 *, 0);
    if (temp_f13 != 0.0f) {
        var_f1 = func_00584D20__002E1494(M2C_FIELD(arg0, f32 *, 8), temp_f13);
    } else {
        var_f1 = -1.5707964f;
        if (M2C_FIELD(arg0, f32 *, 8) > 0.0f) {
            var_f1 = D_00645110__002E1494;
        }
    }
    return var_f1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1494);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002E08F4", D_00645110);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002E14F8(...);
extern "C" float D_00645140__002E14F8 __asm__("D_00645140");
extern "C" float D_00645144__002E14F8 __asm__("D_00645144");
extern "C" float D_00645148__002E14F8 __asm__("D_00645148");
extern "C" float D_0064514C__002E14F8 __asm__("D_0064514C");
extern "C" float D_00645150__002E14F8 __asm__("D_00645150");
extern "C" float D_00645154__002E14F8 __asm__("D_00645154");
extern "C" float D_00645158__002E14F8 __asm__("D_00645158");
extern "C" float D_0064515C__002E14F8 __asm__("D_0064515C");
extern "C" float D_00645160__002E14F8 __asm__("D_00645160");
extern "C" float D_00645164__002E14F8 __asm__("D_00645164");
extern "C" float D_00645168__002E14F8 __asm__("D_00645168");
extern "C" f32 func_002E1494__002E14F8(void *) __asm__("func_002E1494");

extern "C" s32 func_002E14F8(void *param_1,void *param_2) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = sqrtf(*(float *)((int)param_2 + 8) * *(float *)((int)param_2 + 8) +
               *(float *)((int)param_2 + 4) * *(float *)((int)param_2 + 4) +
               *(float *)param_2 * *(float *)param_2);
  fVar2 = func_002E1494__002E14F8(param_2);
  fVar6 = *(float *)((int)param_2 + 4) / fVar1;
  fVar4 = M2C_ABS(fVar6);
  if (fVar4 < D_00645140__002E14F8) {
    fVar5 = fVar4 * fVar4;
    fVar3 = fVar5 * fVar5 * fVar4;
    fVar4 = fVar5 * fVar4 * D_0064514C__002E14F8 + fVar3 * D_00645148__002E14F8 + fVar5 * fVar3 * D_00645144__002E14F8 +
            fVar4;
  }
  else {
    fVar5 = sqrtf((D_00645150__002E14F8 - fVar4) * D_00645140__002E14F8);
    fVar3 = fVar5 * fVar5;
    fVar4 = fVar3 * fVar3 * fVar5;
    fVar4 = fVar5 * D_00645160__002E14F8 +
            fVar3 * fVar5 * D_0064515C__002E14F8 + fVar4 * D_00645158__002E14F8 + fVar3 * fVar4 * D_00645154__002E14F8 +
            D_00645164__002E14F8;
  }
  if (fVar6 < 0.0f) {
    fVar4 = -fVar4;
  }
  fVar4 = D_00645168__002E14F8 - fVar4;
  *(float *)param_1 = fVar1;
  *(float *)((int)param_1 + 4) = fVar2;
  *(float *)((int)param_1 + 8) = fVar4;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E14F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_00584030__002E1690(f32) __asm__("func_00584030");
extern "C" f32 func_00584220__002E1690(f32) __asm__("func_00584220");

extern "C" s32 *func_002E1690(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    struct { f32 x, y, z; } spv0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f21_2;

    temp_f20 = fparg0 * func_00584030__002E1690(fparg1);
    spv0.x = temp_f20 * func_00584220__002E1690(fparg2);
    spv0.y = fparg0 * func_00584030__002E1690(fparg2);
    temp_f21 = fparg0 * func_00584220__002E1690(fparg1);
    temp_f21_2 = temp_f21 * func_00584220__002E1690(fparg2);
    M2C_FIELD(arg0, f32 *, 8) = temp_f21_2;
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    spv0.z = temp_f21_2;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1690);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002E173C(...);
extern "C" float D_0064516C__002E173C __asm__("D_0064516C");

extern "C" s32 func_002E173C(float param_1,s32 param_2,float *param_3,float *param_4) {
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  pfVar1 = (float *)param_2;
  fVar2 = *param_3;
  fVar3 = D_0064516C__002E173C - param_1;
  fVar4 = *param_4;
  fVar6 = param_3[1];
  fVar5 = param_4[1];
  pfVar1[2] = fVar3 * param_3[2] + param_1 * param_4[2];
  pfVar1[1] = fVar3 * fVar6 + param_1 * fVar5;
  *pfVar1 = fVar3 * fVar2 + param_1 * fVar4;
  return param_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E173C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" void func_004117DC__002E17D4(void *, void *, f32) __asm__("func_004117DC");
extern "C" M2C_UNK D_00683EF0__002E17D4 __asm__("D_00683EF0");

extern "C" s32 func_002E17D4(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv70;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 var_f1;

    temp_f1 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 4);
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
    temp_f7 = (spv0.y * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 8)) - (spv0.z * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 4));
    temp_f6 = (spv0.z * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 0)) - (spv0.x * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 8));
    temp_f1_2 = (spv0.x * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 4)) - (spv0.y * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 0));
    spv20.x = temp_f7;
    temp_f2_2 = (temp_f7 * temp_f7) + (temp_f6 * temp_f6) + (temp_f1_2 * temp_f1_2);
    spv10.x = temp_f7;
    spv20.y = temp_f6;
    spv10.y = temp_f6;
    spv20.z = temp_f1_2;
    spv10.z = temp_f1_2;
    if (temp_f2_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f2_2);
        spv10.x = temp_f7 * temp_f0_2;
        spv10.y = temp_f6 * temp_f0_2;
        spv10.z = temp_f1_2 * temp_f0_2;
    }
    temp_f9 = (spv0.x * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 0)) + (spv0.y * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 4)) + (spv0.z * M2C_FIELD(&D_00683EF0__002E17D4, f32 *, 8));
    temp_f8 = fabsf(temp_f9);
    if (temp_f8 < 0.5f) {
        temp_f0_3 = temp_f8 * temp_f8;
        temp_f2_3 = temp_f0_3 * temp_f8;
        temp_f1_3 = temp_f0_3 * temp_f2_3;
        var_f1 = (temp_f0_3 * temp_f1_3 * 0.05398124f) + (temp_f1_3 * 0.075f) + (temp_f2_3 * 0.1666667f) + temp_f8;
    } else {
        temp_f8_2 = sqrtf((1.0f - temp_f8) * 0.5f);
        temp_f0_4 = temp_f8_2 * temp_f8_2;
        temp_f2_4 = temp_f0_4 * temp_f8_2;
        temp_f1_4 = temp_f0_4 * temp_f2_4;
        var_f1 = (temp_f0_4 * temp_f1_4 * -0.1079625f) + (temp_f1_4 * -0.15f) + (temp_f2_4 * -0.3333333f) + (temp_f8_2 * -2.0f) + 1.570796f;
    }
    if (temp_f9 < 0.0f) {
        var_f1 = -var_f1;
    }
    func_004117DC__002E17D4(&spv30.x, &spv10.x, 1.5707964f - var_f1);
    temp_f7_2 = M2C_FIELD(arg2, f32 *, 8);
    temp_f4_2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f5 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2_5 = (spv30.x * temp_f4_2) + (spv40.x * temp_f5) + (spv50.x * temp_f7_2);
    temp_f1_5 = (spv30.y * temp_f4_2) + (spv40.y * temp_f5) + (spv50.y * temp_f7_2);
    M2C_FIELD(arg0, f32 *, 0) = temp_f2_5;
    spv70.x = temp_f2_5;
    M2C_FIELD(arg0, f32 *, 4) = temp_f1_5;
    temp_f0_5 = (spv30.z * temp_f4_2) + (spv40.z * temp_f5) + (spv50.z * temp_f7_2);
    spv70.y = temp_f1_5;
    spv20.x = temp_f2_5;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0_5;
    spv70.z = temp_f0_5;
    spv20.y = temp_f1_5;
    spv20.z = temp_f0_5;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E17D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* m2c --context */
extern "C" void func_004117DC__002E1AB4(void *, void *, f32) __asm__("func_004117DC");
extern "C" f32 D_006451CC__002E1AB4 __asm__("D_006451CC");
extern "C" M2C_UNK D_00683EF0__002E1AB4 __asm__("D_00683EF0");

extern "C" s32 func_002E1AB4(void *arg0, void *arg1, void *arg2) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv70;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 var_f1;

    temp_f1 = M2C_FIELD(arg1, f32 *, 8);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0);
    temp_f3 = M2C_FIELD(arg1, f32 *, 4);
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
    temp_f6 = (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 4) * spv0.z) - (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 8) * spv0.y);
    temp_f5 = (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 8) * spv0.x) - (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 0) * spv0.z);
    temp_f1_2 = (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 0) * spv0.y) - (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 4) * spv0.x);
    spv20.x = temp_f6;
    temp_f2_2 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f1_2 * temp_f1_2);
    spv10.x = temp_f6;
    spv20.y = temp_f5;
    spv10.y = temp_f5;
    spv20.z = temp_f1_2;
    spv10.z = temp_f1_2;
    if (temp_f2_2 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f2_2);
        spv10.x = temp_f6 * temp_f0_2;
        spv10.y = temp_f5 * temp_f0_2;
        spv10.z = temp_f1_2 * temp_f0_2;
    }
    temp_f9 = (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 0) * spv0.x) + (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 4) * spv0.y) + (M2C_FIELD(&D_00683EF0__002E1AB4, f32 *, 8) * spv0.z);
    temp_f8 = fabsf(temp_f9);
    if (temp_f8 < 0.5f) {
        temp_f0_3 = temp_f8 * temp_f8;
        temp_f2_3 = temp_f0_3 * temp_f8;
        temp_f1_3 = temp_f0_3 * temp_f2_3;
        var_f1 = (temp_f0_3 * temp_f1_3 * 0.05398124f) + (temp_f1_3 * 0.075f) + (temp_f2_3 * 0.1666667f) + temp_f8;
    } else {
        temp_f8_2 = sqrtf((1.0f - temp_f8) * 0.5f);
        temp_f0_4 = temp_f8_2 * temp_f8_2;
        temp_f2_4 = temp_f0_4 * temp_f8_2;
        temp_f1_4 = temp_f0_4 * temp_f2_4;
        var_f1 = (temp_f0_4 * temp_f1_4 * -0.1079625f) + (temp_f1_4 * -0.15f) + (temp_f2_4 * -0.3333333f) + (temp_f8_2 * -2.0f) + 1.570796f;
    }
    if (temp_f9 < 0.0f) {
        var_f1 = -var_f1;
    }
    func_004117DC__002E1AB4(&spv30.x, &spv10.x, D_006451CC__002E1AB4 - var_f1);
    temp_f7 = M2C_FIELD(arg2, f32 *, 8);
    temp_f4_2 = M2C_FIELD(arg2, f32 *, 0);
    temp_f5_2 = M2C_FIELD(arg2, f32 *, 4);
    temp_f2_5 = (spv30.x * temp_f4_2) + (spv40.x * temp_f5_2) + (spv50.x * temp_f7);
    temp_f1_5 = (spv30.y * temp_f4_2) + (spv40.y * temp_f5_2) + (spv50.y * temp_f7);
    M2C_FIELD(arg0, f32 *, 0) = temp_f2_5;
    spv70.x = temp_f2_5;
    M2C_FIELD(arg0, f32 *, 4) = temp_f1_5;
    temp_f0_5 = (spv30.z * temp_f4_2) + (spv40.z * temp_f5_2) + (spv50.z * temp_f7);
    spv70.y = temp_f1_5;
    spv20.x = temp_f2_5;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0_5;
    spv70.z = temp_f0_5;
    spv20.y = temp_f1_5;
    spv20.z = temp_f0_5;
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1AB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 28/28 seeds, cover 0.89 */
extern "C" s32 func_00302E54__002E1D94(s32) __asm__("func_00302E54");

extern "C" s32 func_002E1D94(u8 **self, void *parg1, void *parg2, void *parg3) {
    u8 *o, *vt, *p;
    s32 t17;
    o = *(u8 **)(*self + 0x16C);
    vt = *(u8 **)o;
    p = *(u8 **)(((u8 *(*)(u8 *, u8 *, void *, void *))*(void **)(vt + 0x214))(o + *(s16 *)(vt + 0x210), o, parg2, parg3) + 0x44);
    o = *(u8 **)(*self + 0x16C);
    vt = *(u8 **)o;
    t17 = ((s32 (*)(u8 *, u8 *))*(void **)(vt + 0x234))(o + *(s16 *)(vt + 0x230), o);
    if (*(s32 *)(p + 0x18C4) == 8) return 3;
    vt = *(u8 **)(p + 0x150);
    if (((s32 (*)(u8 *))*(void **)(vt + 0x244))(p + *(s16 *)(vt + 0x240)) != 0) {
        if (*(s8 *)(p + 0x1ED3) != 0) return 1;
        if (*(s8 *)(p + 0x1ED5) != 0) return 1;
        if (*(s8 *)(p + 0x1ED6) != 0) return 1;
        return *(s32 *)(p + 0x18C4) == 3;
    }
    return func_00302E54__002E1D94(t17) == 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E08F4", func_002E1D94);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/002E08F4", D_006451CC);
