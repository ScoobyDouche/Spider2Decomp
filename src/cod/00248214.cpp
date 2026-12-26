#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.90 (structured inputs) */
extern "C" void func_001596C4__00248214(void *, f32) __asm__("func_001596C4");
extern "C" f32 *func_00231530__00248214(void *) __asm__("func_00231530");
extern "C" void func_002315E8__00248214(void *, void *) __asm__("func_002315E8");
extern "C" f32 *func_0023167C__00248214(void *) __asm__("func_0023167C");
extern "C" s32 func_002380B4__00248214(void *, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00248214(void *, s32) __asm__("func_00238174");
extern "C" void func_00238434__00248214(void *, s32) __asm__("func_00238434");
extern "C" void func_00238610__00248214(void *, void *, void *, s32) __asm__("func_00238610");
extern "C" void func_00239200__00248214(void *, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__00248214(void *, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_002FB0C8__00248214(void *) __asm__("func_002FB0C8");
extern "C" void func_00301F4C__00248214(void *, void *, void *, f32, f32) __asm__("func_00301F4C");
extern "C" void func_00302150__00248214(void *) __asm__("func_00302150");
extern "C" u8 *func_00302900__00248214(void *) __asm__("func_00302900");
extern "C" void func_0030AD58__00248214(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__00248214(void *, void *, s32) __asm__("func_003B2608");
extern "C" void func_003FC198__00248214(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00248214(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FCB8__00248214(void *) __asm__("func_0040FCB8");
extern "C" void func_0056AFE8__00248214(void *) __asm__("func_0056AFE8");
extern "C" u8 D_0063AF60__00248214[] __asm__("D_0063AF60");
extern "C" f32 D_0063B0C0__00248214 __asm__("D_0063B0C0");
extern "C" f32 D_0063B0C4__00248214 __asm__("D_0063B0C4");
extern "C" f32 D_0063B0C8__00248214 __asm__("D_0063B0C8");
extern "C" f32 D_0063B0CC__00248214 __asm__("D_0063B0CC");
extern "C" f32 D_0063B0D0__00248214 __asm__("D_0063B0D0");
extern "C" f32 D_0063B0D4__00248214 __asm__("D_0063B0D4");
extern "C" f32 D_00682990__00248214[] __asm__("D_00682990");
extern "C" f32 D_006829A0__00248214[] __asm__("D_006829A0");
extern "C" u8 D_00682CC8__00248214[] __asm__("D_00682CC8");

static inline u8 *call_00248214(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_00248214(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00248214(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00248214(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00248214(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00248214(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_00248214(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00248214(o);
    return *(f32 **)(o + 0x30);
}
struct Ray_00248214 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline void aim_00248214(Ray_00248214 *r, f32 *hit, f32 *normal) {
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_00248214(r->hit, hit);
    put_00248214(r->normal, normal);
    put_00248214(r->hit2, hit);
    put_00248214(r->normal2, normal);
}
/* the caught body wakes up again */
static inline void free_00248214(u8 *self, u8 *it) {
    u8 *w;
    s32 id;
    *(s32 *)(call_00248214(it, 0x210) + 0x20) &= ~1;
    w = *(u8 **)(self + 0x70);
    id = func_002380B4__00248214(w, *(void **)(self + 0x2C));
    func_00239200__00248214(w, id, 0.0f, D_0063B0C0__00248214);
    func_00239298__00248214(w, id, 0.0f, D_0063B0C0__00248214);
}
static inline void push_00248214(u8 *body, f32 *v) {
    u8 *vt = *(u8 **)body;
    ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(body + *(s16 *)(vt + 0x60), v, 1, D_00682CC8__00248214, 0);
}
/* a thrown web flies to its catch, reels it in and throws it on; nonzero when done */
extern "C" s32 func_00248214(u8 *self, f32 dt) {
    struct {
        f32 pos[4], way[4], v[4], w[4], x[4];
        Ray_00248214 ray;
        s32 pad[4];
        f32 low[4];
    } f __attribute__((aligned(16)));
    Ray_00248214 *up = (Ray_00248214 *)f.w;
    f32 *aim = (f32 *)(self + 0x34), *p, len, step, top, y;
    u8 *web = *(u8 **)(self + 0x70), *it, *body, *o;
    s32 mode;

    if (func_00238174__00248214(web, func_002380B4__00248214(web, *(void **)(self + 0x2C))) != 0) return 1;
    func_001596C4__00248214(self, dt);
    it = func_0040FCB8__00248214(self + 0x30);
    if (it == 0) return 1;
    if (call_00248214(it, 0x208) != 0 && call_00248214(it, 0x228) != 0 && !(*(s32 *)(call_00248214(it, 0x230) + 0xC) & 0x80000)) free_00248214(self, it);
    if (call_00248214(it, 0x208) != 0 && !(*(s32 *)(call_00248214(it, 0x210) + 0x20) & 1)) return 1;
    put_00248214(f.pos, func_0023167C__00248214(*(void **)(self + 0x2C)));
    sub_00248214(f.way, aim, f.pos);
    len = EE_SQRT(dot_00248214(f.way, f.way));
    if (D_0063B0C4__00248214 < len) times_00248214(f.way, f.way, EE_DIV(D_0063B0C8__00248214, len));
    step = *(f32 *)(self + 0x40) * dt;
    if (*(u32 *)(self + 0x68) < 2) {
        if (!(len < step)) {
            times_00248214(f.w, f.way, step);
            add_00248214(f.v, f.pos, f.w);
            func_002315E8__00248214(*(void **)(self + 0x2C), f.v);
        } else if (*(s32 *)(self + 0x68) == 0) {
            func_002315E8__00248214(*(void **)(self + 0x2C), aim);
            mode = *(s32 *)(self + 0x64);
            if (mode == 0) {
                p = func_0023167C__00248214(*(void **)(self + 0x2C));
                times_00248214(f.w, (f32 *)(self + 0x50), D_0063B0CC__00248214);
                add_00248214(f.v, p, f.w);
                put_00248214(aim, f.v);
                *(f32 *)(self + 0x40) = *(f32 *)(self + 0x60) < D_0063B0D0__00248214 ? D_0063B0D0__00248214 : *(f32 *)(self + 0x60);
            } else if (mode == 1) {
                p = func_00231530__00248214(*(void **)(self + 0x2C));
                sub_00248214(f.v, (f32 *)(self + 0x44), p);
                put_00248214(aim, f.v);
                p = func_0023167C__00248214(*(void **)(self + 0x2C));
                times_00248214(f.x, aim, D_0063B0CC__00248214);
                add_00248214(f.v, p, f.x);
                put_00248214(aim, f.v);
                *(f32 *)(self + 0x40) = D_0063B0D0__00248214;
            }
            put_00248214(f.ray.from, func_0023167C__00248214(*(void **)(self + 0x2C)));
            put_00248214(f.ray.to, aim);
            aim_00248214(&f.ray, D_006829A0__00248214, D_00682990__00248214);
            if (func_003FC2C8__00248214(&f.ray, 0x4003, 0, 0) != 0) {
                times_00248214(f.w, f.ray.normal, D_0063B0C0__00248214);
                add_00248214(f.v, f.ray.hit, f.w);
                put_00248214(aim, f.v);
            }
            *(s32 *)(self + 0x68) = 1;
            web = *(u8 **)(self + 0x70);
            o = *(u8 **)(self + 0x2C);
            func_003B2608__00248214(f.v, D_0063AF60__00248214, 0x18);
            func_00238610__00248214(web, o, f.v, 0);
            func_003FC198__00248214(&f.ray);
        } else {
            func_002315E8__00248214(*(void **)(self + 0x2C), aim);
            if (call_00248214(it, 0x228) != 0) {
                body = call_00248214(it, 0x230);
                if (*(s32 *)(body + 0xC) & 0x80000) {
                    o = func_00302900__00248214(body);
                    func_0056AFE8__00248214(o);
                    *(s32 *)(o + 0x1A4C) = 0;
                } else {
                    func_00302150__00248214(body);
                }
                func_002FB0C8__00248214(body);
                if (call_00248214(it, 0x208) != 0) free_00248214(self, it);
                mode = *(s32 *)(self + 0x64);
                if (mode == 0) {
                    times_00248214(f.v, (f32 *)(self + 0x50), *(f32 *)(self + 0x60));
                    push_00248214(body, f.v);
                } else if (mode == 1) {
                    top = place_00248214(it)[13];
                    if (!(*(f32 *)(self + 0x48) < top)) top = *(f32 *)(self + 0x48);
                    if (*(f32 *)(self + 0x5C) < top) {       /* room above both ends? */
                        *(f32 *)(self + 0x5C) = top + D_0063B0D4__00248214;
                        p = place_00248214(it) + 12;
                        add_00248214(f.v, (f32 *)(self + 0x44), p);
                        times_00248214(f.v, f.v, D_0063B0C0__00248214);
                        put_00248214(up->from, f.v);
                        up->to[0] = f.v[0];
                        up->to[1] = *(f32 *)(self + 0x5C);
                        up->to[2] = f.v[2];
                        aim_00248214(up, D_006829A0__00248214, D_00682990__00248214);
                        if (func_003FC2C8__00248214(up, 0x4003, 0, 0) != 0) {
                            y = up->hit[1] + up->normal[1];
                            if (top < y) *(f32 *)(self + 0x5C) = y;
                        }
                        func_003FC198__00248214(up);
                    }
                    put_00248214(f.v, D_006829A0__00248214);
                    func_00301F4C__00248214(f.w, place_00248214(it) + 12, self + 0x44, *(f32 *)(self + 0x5C), *(f32 *)(body + 0xC4));
                    put_00248214(f.v, f.w);
                    push_00248214(body, f.v);
                }
            }
            *(s32 *)(self + 0x68) = 2;
        }
    }
    web = *(u8 **)(self + 0x70);
    func_00238434__00248214(web, func_002380B4__00248214(web, *(void **)(self + 0x2C)));
    *(s32 *)(*(u8 **)(self + 0x2C) + 0xC0) |= 1;
    return *(s32 *)(self + 0x68) == 2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00248214", func_00248214);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 D_0063B0D8__00248C94 __asm__("D_0063B0D8");
extern "C" void func_001C0A84__00248C94(void *, s32, s32, s32) __asm__("func_001C0A84");
extern "C" void func_0022E5C8__00248C94(s32, void *, s32, s32) __asm__("func_0022E5C8");
extern "C" void func_00230EA0__00248C94(s32, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_002380B4__00248C94(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238174__00248C94(s32, s32) __asm__("func_00238174");
extern "C" void func_002384AC__00248C94(s32, s32) __asm__("func_002384AC");
extern "C" void func_0024424C__00248C94(void *, s32, s32, s32) __asm__("func_0024424C");

extern "C" void func_00248C94(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  u8 fr[0x10] __attribute__((aligned(16)));
  if (*(s32 *)(p + 0xb0) == 1) func_0024424C__00248C94(p, parg1, parg2, parg3);
  else func_001C0A84__00248C94(p, parg1, parg2, parg3);
  fr[3] = 0;
  fr[0] = 0xff; fr[1] = 0xff; fr[2] = 0xff;
  func_0022E5C8__00248C94(*(s32 *)(p + 0x50), fr, parg2, parg3);
  fr[4] = 0xff; fr[6] = 0xff; fr[5] = 0xff; fr[7] = 0;
  func_0022E5C8__00248C94(*(s32 *)(p + 0xa0), fr + 4, parg2, parg3);
  s32 h = *(s32 *)(p + 0x9c);
  if (func_00238174__00248C94(h, func_002380B4__00248C94(h, *(s32 *)(p + 0x50))) == 0) {
    func_00230EA0__00248C94(*(s32 *)(p + 0x50), 0.0f, D_0063B0D8__00248C94);
    h = *(s32 *)(p + 0x9c);
    func_002384AC__00248C94(h, func_002380B4__00248C94(h, *(s32 *)(p + 0x50)));
  }
  h = *(s32 *)(p + 0x9c);
  if (func_00238174__00248C94(h, func_002380B4__00248C94(h, *(s32 *)(p + 0xa0))) == 0) {
    func_00230EA0__00248C94(*(s32 *)(p + 0xa0), 0.0f, D_0063B0D8__00248C94);
    h = *(s32 *)(p + 0x9c);
    func_002384AC__00248C94(h, func_002380B4__00248C94(h, *(s32 *)(p + 0xa0)));
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00248214", func_00248C94);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code_00248DD4 {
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
extern "C" float D_0063B0DC__00248DD4 __asm__("D_0063B0DC");
extern "C" float D_0063B0E0__00248DD4 __asm__("D_0063B0E0");
extern "C" float D_0063B0E4__00248DD4 __asm__("D_0063B0E4");
extern "C" float D_0063B0E8__00248DD4 __asm__("D_0063B0E8");
extern "C" float D_0063B0EC__00248DD4 __asm__("D_0063B0EC");
extern "C" float D_0063B0F0__00248DD4 __asm__("D_0063B0F0");
extern "C" void func_001C0AB0__00248DD4(void *) __asm__("func_001C0AB0");
extern "C" void func_0022E5C8__00248DD4(void *, void *) __asm__("func_0022E5C8");
extern "C" s32 func_002380B4__00248DD4(s32, s32) __asm__("func_002380B4");
extern "C" void func_00238434__00248DD4(void *, s32) __asm__("func_00238434");
extern "C" void * func_00244C5C__00248DD4(void *, s32) __asm__("func_00244C5C");
extern "C" void func_00244FE8__00248DD4(void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_00244FE8");
extern "C" s32 func_003C7EA0__00248DD4(s32) __asm__("func_003C7EA0");

extern "C" void func_00248DD4(void *param_1) {
  void *pvVar1;
  u32 uVar2;
  s32 lVar3;
  s32 lVar4;
  float fVar5;
  float fVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 &uStack_40 = *(u8 *)(_frame + 0x0);
  u8 &uStack_3f = *(u8 *)(_frame + 0x1);
  u8 &uStack_3e = *(u8 *)(_frame + 0x2);
  u8 &uStack_3d = *(u8 *)(_frame + 0x3);
  u8 &uStack_3c = *(u8 *)(_frame + 0x4);
  u8 &uStack_3b = *(u8 *)(_frame + 0x5);
  u8 &uStack_3a = *(u8 *)(_frame + 0x6);
  u8 &uStack_39 = *(u8 *)(_frame + 0x7);
  
  lVar4 = (s32)(int)param_1;
  fVar5 = D_0063B0DC__00248DD4;
  func_001C0AB0__00248DD4(param_1);
  pvVar1 = *(void **)((int)param_1 + 0x9c);
  lVar3 = func_002380B4__00248DD4((s32)(int)pvVar1,(s32)*(int *)((int)param_1 + 0x50));
  func_00238434__00248DD4(pvVar1,lVar3);
  pvVar1 = *(void **)((int)param_1 + 0x9c);
  lVar3 = func_002380B4__00248DD4((s32)(int)pvVar1,(s32)*(int *)((int)param_1 + 0xa0));
  func_00238434__00248DD4(pvVar1,lVar3);
  uStack_40 = 0xff;
  uStack_3f = 0xff;
  uStack_3e = 0xff;
  uStack_3d = 0;
  func_0022E5C8__00248DD4(*(void **)((int)param_1 + 0x50),&uStack_40);
  uStack_3c = 0xff;
  uStack_3a = 0xff;
  uStack_3b = 0xff;
  uStack_39 = 0;
  func_0022E5C8__00248DD4(*(void **)((int)param_1 + 0xa0),&uStack_3c);
  fVar6 = *(float *)((int)param_1 + 0xac) * D_0063B0E0__00248DD4;
  if (fVar5 < fVar6) {
    fVar6 = fVar5;
  }
  pvVar1 = (void *)func_003C7EA0__00248DD4(0x60);
  pvVar1 = func_00244C5C__00248DD4(pvVar1,lVar4);
  (**(code_00248DD4 **)(*(int *)((int)pvVar1 + 0x10) + 0x94))
            ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x10) + 0x90),lVar4);
  (**(code_00248DD4 **)(*(int *)((int)pvVar1 + 0x10) + 0xb4))
            ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x10) + 0xb0));
  func_00244FE8__00248DD4(pvVar1,(s32)*(int *)((int)param_1 + 0x9c),(s32)*(int *)((int)param_1 + 0xa0),
                (s32)*(int *)((int)param_1 + 0x54),D_0063B0E4__00248DD4,D_0063B0E8__00248DD4,D_0063B0EC__00248DD4,
                D_0063B0E4__00248DD4,fVar6);
  uVar2 = (**(code_00248DD4 **)(*(int *)((int)param_1 + 0x10) + 0x3c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x38),pvVar1);
  *(u32 *)((int)param_1 + 0xa8) = uVar2;
  pvVar1 = (void *)func_003C7EA0__00248DD4(0x60);
  pvVar1 = func_00244C5C__00248DD4(pvVar1,lVar4);
  (**(code_00248DD4 **)(*(int *)((int)pvVar1 + 0x10) + 0x94))
            ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x10) + 0x90),lVar4);
  (**(code_00248DD4 **)(*(int *)((int)pvVar1 + 0x10) + 0xb4))
            ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 0x10) + 0xb0));
  func_00244FE8__00248DD4(pvVar1,(s32)*(int *)((int)param_1 + 0x9c),(s32)*(int *)((int)param_1 + 0x50),
                (s32)*(int *)((int)param_1 + 0x54),0.0f,0.0f,fVar5,D_0063B0F0__00248DD4,
                *(float *)((int)param_1 + 0xac));
  uVar2 = (**(code_00248DD4 **)(*(int *)((int)param_1 + 0x10) + 0x3c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x38),pvVar1);
  *(u32 *)((int)param_1 + 0xb0) = 0;
  *(u32 *)((int)param_1 + 0xa4) = uVar2;
  *(u32 *)((int)param_1 + 0x98) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00248214", func_00248DD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 258/258 seeds, cover 0.99 */
extern "C" M2C_UNK func_001596C4__00248FF8(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_002380B4__00248FF8(s32, void *) __asm__("func_002380B4");
extern "C" s32 func_00238174__00248FF8(s32, s32) __asm__("func_00238174");
extern "C" M2C_UNK func_00238434__00248FF8(s32, s32) __asm__("func_00238434");
extern "C" s32 func_0024351C__00248FF8(void *, f32) __asm__("func_0024351C");
extern "C" M2C_UNK func_00244B68__00248FF8(void *, s32) __asm__("func_00244B68");

extern "C" s32 func_00248FF8(void *arg0, f32 fparg0) {
    s64 sp[2];
    f32 temp_f0;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_3;
    s32 var_2;
    void *temp_2;
    void *temp_4;
    void *temp_7;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x9C);
    var_2 = 1;
    if (func_00238174__00248FF8(temp_16, func_002380B4__00248FF8(temp_16, M2C_FIELD(arg0, void **, 0x50))) != 0) {
        goto block_11;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_3 != 0) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (temp_3 == 1) {
        goto block_9;
    }
    goto block_10;
block_6:
    temp_f0 = M2C_FIELD(arg0, f32 *, 0xAC) - fparg0;
    M2C_FIELD(arg0, f32 *, 0xAC) = temp_f0;
    if (!(temp_f0 <= 0.0f)) {
        goto block_8;
    }
    temp_7 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & ~1);
    M2C_FIELD(temp_7, M2C_UNK (**)(void *, void *, s32, void *), 0x24)(sp, (void *)arg0 + M2C_FIELD(temp_7, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0xA4), temp_7);
    temp_2 = arg0 + 0x8C;
    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (M2C_FIELD(arg0, f32 *, 0x8C) - M2C_FIELD(temp_2, f32 *, 4));
    M2C_FIELD(temp_2, f32 *, 4) = 0.0f;
    func_00244B68__00248FF8(arg0, (s32)0);
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
block_8:
    func_001596C4__00248FF8(arg0, fparg0);
    goto block_10;
block_9:
    var_2 = 1;
    if (func_0024351C__00248FF8(arg0, fparg0) != 0) {
        goto block_11;
    }
block_10:
    temp_16_2 = M2C_FIELD(arg0, s32 *, 0x9C);
    func_00238434__00248FF8(temp_16_2, func_002380B4__00248FF8(temp_16_2, M2C_FIELD(arg0, void **, 0x50)));
    temp_4 = M2C_FIELD(arg0, void **, 0x50);
    var_2 = 0;
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) | 1);
block_11:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00248214", func_00248FF8);
#endif

/* ghidra */
typedef void code(...);
extern "C" u8 D_0063BCF8;
extern "C" void * func_001C09C8__00249134(s32, s32) __asm__("func_001C09C8");

extern "C" s32 func_00249134(s32 param_1, s32 arg1) {
  int iVar1;
  
  func_001C09C8__00249134(param_1, arg1);
  iVar1 = (int)param_1;
  *(u32 *)(iVar1 + 0x30) = 0;
  *(u32 *)(iVar1 + 0x48) = 0;
  *(u32 *)(iVar1 + 0x4c) = 0;
  *(u8 **)(iVar1 + 0x10) = &D_0063BCF8;
  return param_1;
}

/* m2c --context */
extern "C" s32 * func_0010B3AC__00249174(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" s32 func_0040FCB8__00249174(void *) __asm__("func_0040FCB8");
struct V3 { f32 x, y, z; V3 &operator=(const V3 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
extern "C" void func_00249174(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    V3 sp;
    void *temp_2;

    M2C_SFIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_SFIELD(arg0, s32 *, 0x30) = arg4;
    M2C_SFIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_SFIELD(arg0, f32 *, 0x44) = fparg1;
    M2C_SFIELD(arg0, f32 *, 0x4C) = fparg2;
    M2C_SFIELD(arg0, f32 *, 0x70) = fparg3;
    M2C_SFIELD(arg0, s32 *, 0x78) = arg5;
    M2C_SFIELD(arg0, s32 *, 0x7C) = arg6;
    M2C_SFIELD(arg0, s32 *, 0x94) = arg1;
    M2C_SFIELD(arg0, s32 *, 0x8C) = 0;
    func_0010B3AC__00249174(&sp, func_0040FCB8__00249174(arg0 + 0x30), 1);
    *(V3 *)((u8 *)arg0 + 0x34) = sp;
    M2C_SFIELD(arg0, s32 *, 0x74) = arg2;
}

/* m2c --context */
extern "C" void func_00249200(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    temp_2 = arg0 + 0x34;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(arg4, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x40) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x70) = fparg2;
    M2C_FIELD(arg0, s32 *, 0x78) = arg5;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg6;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = arg2;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00248214", D_0063B0F0);
