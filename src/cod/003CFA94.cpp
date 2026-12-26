#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003C7EF0__003CFA94(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660D70__003CFA94 __asm__("D_00660D70");

extern "C" void func_003CFA94(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00660D70__003CFA94;
    if (temp_5 != 0) {
        func_003C7EF0__003CFA94(arg0, temp_5);
    }
}

extern "C" int func_003CFAC4(void) {
    return 0;
}

extern "C" M2C_UNK func_003CAD68(M2C_UNK, M2C_UNK);

extern "C" void func_003CFACC(void) {
    func_003CAD68(1, 0xFFFF);
}

extern "C" M2C_UNK func_003CAD68(M2C_UNK, M2C_UNK);

extern "C" void func_003CFAEC(void) {
    func_003CAD68(0, 0xFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.89; ARM 24/24 states, cover 0.33 */
/* ghidra */
struct code__003CFB0C {
    s32 operator()(int a) { return ((s32 (*)(int))(void *)this)(a); }
    s32 operator()(int a, u32 b) { return ((s32 (*)(int, u32))(void *)this)(a, b); }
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
extern "C" s32 func_00314654__003CFB0C(void *) __asm__("func_00314654");
extern "C" s32 func_00314684__003CFB0C(void *) __asm__("func_00314684");

extern "C" u32 func_003CFB0C(int *param_1,u32 param_2) {
  int iVar1;
  u32 uVar2;
  s64 lVar3;
  
  if (((((param_2 & 2) == 0) || (lVar3 = func_00314654__003CFB0C(param_1), lVar3 == 0)) &&
      (((param_2 & 4) == 0 || ((param_1[1] & 0x80000U) == 0)))) &&
     ((((param_2 & 0x20) == 0 || ((param_1[2] & 0x100000U) != 0)) ||
      (lVar3 = (**(code__003CFB0C **)(*param_1 + 0x20c))((int)param_1 + (int)*(short *)(*param_1 + 0x208), param_2),
      lVar3 != 0)))) {
    if ((param_2 & 0x40) != 0) {
      iVar1 = (**(code__003CFB0C **)(*param_1 + 0x3dc))((int)param_1 + (int)*(short *)(*param_1 + 0x3d8), param_2);
      lVar3 = (**(code__003CFB0C **)(*(int *)(iVar1 + 0xc) + 100))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 0x60));
      if (lVar3 == 1) goto LAB_003cfbec;
    }
    if ((param_2 & 0x10) == 0) {
      return 0;
    }
    lVar3 = func_00314684__003CFB0C(param_1);
    if (lVar3 == 0) {
      return 0;
    }
  }
LAB_003cfbec:
  if ((param_2 & 0x1c000) == 0) {
LAB_003cfc88:
    uVar2 = 1;
  }
  else {
    if ((param_2 & 0x4000) == 0) {
LAB_003cfc38:
      if (((param_2 & 0x8000) == 0) || ((param_1[1] & 0x200U) != 0)) {
        if ((param_2 & 0x10000) != 0) {
          if ((param_1[1] & 0x20000U) != 0) {
            return 0;
          }
          lVar3 = (**(code__003CFB0C **)(*param_1 + 0x84))((int)param_1 + (int)*(short *)(*param_1 + 0x80));
          if (lVar3 == 0) {
            return 0;
          }
        }
        goto LAB_003cfc88;
      }
    }
    else {
      iVar1 = (**(code__003CFB0C **)(*param_1 + 0x3dc))((int)param_1 + (int)*(short *)(*param_1 + 0x3d8), param_2);
      lVar3 = (**(code__003CFB0C **)(*(int *)(iVar1 + 0xc) + 100))
                        (iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 0x60));
      if (lVar3 != 1) goto LAB_003cfc38;
    }
    uVar2 = 0;
  }
  return uVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003CFB0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_0030AD58__003CFCA8(void *) __asm__("func_0030AD58");
extern "C" f32 *func_0031B94C__003CFCA8(void *, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DCEF8__003CFCA8(void *, void *, void *, f32) __asm__("func_003DCEF8");
extern "C" s32 func_003DC914__003CFCA8(void *, void *, void *, void *) __asm__("func_003DC914");
extern "C" s32 func_00433304__003CFCA8(void *, void *, void *, void *) __asm__("func_00433304");
extern "C" s32 func_00314ECC__003CFCA8(void *, s32) __asm__("func_00314ECC");
extern "C" s32 func_003CFB0C__003CFCA8(void *, s32) __asm__("func_003CFB0C");

static inline s32 ask_003CFCA8(u8 *o, u8 *vt, s32 slot) {
    return ((s32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline f32 askf_003CFCA8(u8 *o, u8 *vt, s32 slot) {
    return ((f32 (*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void askv_003CFCA8(f32 *to, u8 *o, u8 *vt, s32 slot) {
    ((void (*)(void *, void *))*(u32 *)(vt + slot + 4))(to, o + *(s16 *)(vt + slot));
}
static inline u8 *form_003CFCA8(u8 *self) { return (u8 *)ask_003CFCA8(self, *(u8 **)self, 0x3D8); }
static inline s32 kind_003CFCA8(u8 *form) { return ask_003CFCA8(form, *(u8 **)(form + 0xC), 0x60); }
static inline f32 *matrix_003CFCA8(u8 *self, void *when) {
    if (when != 0) return func_0031B94C__003CFCA8(when, self);
    if (*(s32 *)(self + 8) & 0x10000000) func_0030AD58__003CFCA8(self);
    return *(f32 **)(self + 0x30);
}
/* p in m's own space; gap keeps the offset from its origin */
static inline void local_003CFCA8(f32 *to, f32 *gap, f32 *p, f32 *m) {
    f32 x, y, z;
    gap[0] = p[0] - m[12];
    gap[1] = p[1] - m[13];
    gap[2] = p[2] - m[14];
    x = m[0] * gap[0] + m[1] * gap[1] + m[2] * gap[2];
    y = m[4] * gap[0] + m[5] * gap[1] + m[6] * gap[2];
    z = m[8] * gap[0] + m[9] * gap[1] + m[10] * gap[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 apart_003CFCA8(f32 *to, f32 *a, f32 *b) {
    to[0] = a[0] - b[0];
    to[1] = a[1] - b[1];
    to[2] = a[2] - b[2];
    return to[0] * to[0] + to[1] * to[1] + to[2] * to[2];
}
static inline void along_003CFCA8(f32 *to, f32 *step, f32 *dir, f32 *a, f32 *b, f32 t) {
    dir[0] = b[0] - a[0];
    dir[1] = b[1] - a[1];
    dir[2] = b[2] - a[2];
    step[0] = t * dir[0];
    step[1] = t * dir[1];
    step[2] = t * dir[2];
    to[0] = a[0] + step[0];
    to[1] = a[1] + step[1];
    to[2] = a[2] + step[2];
}
extern "C" s32 func_003CFCA8(u8 *self, void *when, s32 mask, u8 *who, u8 *shape) {
    struct {
        f32 a[4];
        f32 b[4];
        f32 c[4];
        f32 d[4];
        f32 e[4];
        f32 dir[4];
        f32 step2[4];
        f32 dir2[4];
        f32 t;
        f32 t2;
    } f __attribute__((aligned(16)));
    u8 *form = form_003CFCA8(self);
    u8 *o;
    u8 *vt;

    if (form == 0) return 0;
    if ((mask & 0x4000) && kind_003CFCA8(form) == 1) return 0;
    if ((who == 0 || *(s32 *)(who + 0x1C) != 0) && shape != 0) {
        f32 *p = (f32 *)(shape + 4);
        f32 *q = (f32 *)(shape + 0x10);
        f32 *m;
        f32 d2, r;
        s32 hit;
        if (*(s32 *)shape == 1) {
            if (*(s32 *)(self + 4) & 4) {
                askv_003CFCA8(f.b, self, *(u8 **)self, 0x4D0);
                d2 = apart_003CFCA8(f.a, f.b, p);
                r = q[0] + askf_003CFCA8(self, *(u8 **)self, 0x4C8);
                hit = d2 < r * r;
            } else {
                m = matrix_003CFCA8(self, when);
                local_003CFCA8(f.a, f.c, p, m);
                if (kind_003CFCA8(form_003CFCA8(self)) == 2) {
                    o = *(u8 **)(form_003CFCA8(self) + 0x10);
                    hit = func_003DCEF8__003CFCA8(o + 0x20, o + 0x10, f.a, q[0]);
                } else {
                    o = form_003CFCA8(self);
                    r = askf_003CFCA8(o, *(u8 **)(o + 0xC), 0x40);
                    o = form_003CFCA8(self);
                    askv_003CFCA8(f.c, o, *(u8 **)(o + 0xC), 0x38);
                    d2 = apart_003CFCA8(f.d, f.a, f.c);
                    r = q[0] + r;
                    hit = d2 < r * r;
                }
            }
        } else if (*(s32 *)(self + 4) & 4) {
            askv_003CFCA8(f.a, self, *(u8 **)self, 0x4D0);
            func_00433304__003CFCA8(p, q, f.a, &f.t);
            along_003CFCA8(f.c, f.e, f.dir, p, q, f.t);
            d2 = apart_003CFCA8(f.b, f.c, f.a);
            r = askf_003CFCA8(self, *(u8 **)self, 0x4C8);
            hit = d2 < r * r;
        } else {
            m = matrix_003CFCA8(self, when);
            local_003CFCA8(f.a, f.b, p, m);
            local_003CFCA8(f.b, f.c, q, m);
            if (kind_003CFCA8(form_003CFCA8(self)) == 2) {
                o = *(u8 **)(form_003CFCA8(self) + 0x10);
                hit = func_003DC914__003CFCA8(f.a, f.b, o + 0x10, o + 0x20);
            } else {
                o = form_003CFCA8(self);
                r = askf_003CFCA8(o, *(u8 **)(o + 0xC), 0x40);
                o = form_003CFCA8(self);
                askv_003CFCA8(f.c, o, *(u8 **)(o + 0xC), 0x38);
                func_00433304__003CFCA8(f.a, f.b, f.c, &f.t2);
                along_003CFCA8(f.e, f.step2, f.dir2, p, q, f.t2);
                d2 = apart_003CFCA8(f.d, f.e, f.c);
                hit = d2 < r * r;
            }
        }
        if (hit == 0) return 0;
    }
    if (who != 0) {
        u8 *other;
        if (*(u8 **)(who + 4) == self) return 0;
        o = *(u8 **)(who + 0x20);
        if (o != 0) {
            vt = *(u8 **)o;
            if (((s32 (*)(void *, void *, void *))*(u32 *)(vt + 0x14))(o + *(s16 *)(vt + 0x10), self, when) == 0) return 0;
        }
        other = *(u8 **)who;
        if (other != 0) {
            if (!(*(s32 *)(other + 4) & 0x4000)) return 0;
            if (kind_003CFCA8(form) == 1 && kind_003CFCA8(form_003CFCA8(*(u8 **)who)) == 1) {
                if (ask_003CFCA8(self, *(u8 **)self, 0x3E8) == 0) return 0;
                other = *(u8 **)who;
                if (ask_003CFCA8(other, *(u8 **)other, 0x3E8) == 0) return 0;
            }
            if (func_00314ECC__003CFCA8(self, *(s32 *)(*(u8 **)who + 0x38)) != 1) return 0;
            if (func_00314ECC__003CFCA8(*(u8 **)who, *(s32 *)(self + 0x38)) != 1) return 0;
        }
    }
    if (!(*(s32 *)(form + 8) & mask) && func_003CFB0C__003CFCA8(self, mask) == 0) return 0;
    return (*(s32 *)(self + 4) & 0x4000) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003CFCA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 186/186 seeds, cover 1.00; arm 24/24 states, cover 0.70 (drafted by LLM) */
struct Query {
    s32 unk0;
    void *vtbl;
    s32 *result;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 from[3];
    f32 to[3];
};

struct Frame {
    Query first;
    Query second;
    u32 count;
    u8 *items[15];
    f32 extent[4];
    s32 result;
};

extern "C" u8 D_00663660__003D0500[] __asm__("D_00663660");
extern "C" u8 D_00663640__003D0500[] __asm__("D_00663640");
extern "C" u8 D_00660F2C__003D0500[] __asm__("D_00660F2C");
extern "C" s32 D_005E4FF0__003D0500 __asm__("D_005E4FF0");
extern "C" s32 D_005E1AD0__003D0500 __asm__("D_005E1AD0");

extern "C" void func_003FB25C__003D0500(f32 *, f32 *, void *, f32 *) __asm__("func_003FB25C");
extern "C" void func_003D8CC4__003D0500(void *, f32 *, f32 *, void *) __asm__("func_003D8CC4");
extern "C" s32 func_003D6EB8__003D0500(void *, f32 *, f32 *, void *) __asm__("func_003D6EB8");
extern "C" void func_003D8F14__003D0500(void *, s32) __asm__("func_003D8F14");

extern "C" s32 func_003D0500(f32 *a0, f32 *a1, s32 a2) {
    Frame f;
    u32 i;
    s32 ret;

    f.first.vtbl = D_00663660__003D0500;
    D_005E4FF0__003D0500++;
    f.second.result = &f.result;
    f.second.vtbl = D_00663640__003D0500;
    f.second.to[2] = a1[2];
    f.first.result = &f.result;
    f.second.unkC = a2;
    f.second.from[0] = a0[0];
    f.second.from[1] = a0[1];
    f.second.from[2] = a0[2];
    f.second.to[0] = a1[0];
    f.second.to[1] = a1[1];
    f.second.unk14 = 2;
    f.result = 0;
    f.first.unk0 = 0;
    f.first.unkC = a2;
    f.first.unk10 = 0;
    f.first.from[0] = a0[0];
    f.first.from[1] = a0[1];
    f.first.to[2] = a1[2];
    f.first.from[2] = a0[2];
    f.first.to[0] = a1[0];
    f.first.to[1] = a1[1];
    f.first.unk14 = 2;
    f.second.unk0 = 0;
    f.second.unk10 = 0;
    D_005E1AD0__003D0500++;
    f.count = 0;
    f.extent[0] = *(f32 *)D_00660F2C__003D0500;
    f.extent[2] = *(f32 *)D_00660F2C__003D0500;
    f.extent[1] = *(f32 *)D_00660F2C__003D0500;
    func_003FB25C__003D0500(a0, a1, &f.count, f.extent);

    for (i = 0; i < f.count; i++) {
        void *obj = *(void **)(f.items[i] + 0xA4);
        if (obj != 0) {
            func_003D8CC4__003D0500(obj, a0, a1, &f.first);
        }
    }

    if (f.count >= 2) {
        f.count = 0;
        f.extent[2] = *(f32 *)D_00660F2C__003D0500;
        f.extent[0] = *(f32 *)D_00660F2C__003D0500;
        f.extent[1] = *(f32 *)D_00660F2C__003D0500;
        func_003FB25C__003D0500(a0, a1, &f.count, f.extent);
    }

    for (i = 0; i < f.count; i++) {
        func_003D6EB8__003D0500(*(void **)f.items[i], a0, a1, &f.second);
    }

    ret = f.result;
    func_003D8F14__003D0500(&f.second, 2);
    func_003D8F14__003D0500(&f.first, 2);
    return ret;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CFA94", func_003D0500);
#endif
