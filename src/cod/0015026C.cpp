#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef void code__0015026C(...);
extern "C" int D_005DF894__0015026C __asm__("D_005DF894");
extern "C" s64 D_006812C8__0015026C __asm__("D_006812C8");
extern "C" void func_003B239C__0015026C(void *) __asm__("func_003B239C");
extern "C" void func_003B23C4__0015026C(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__0015026C(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_00629588__0015026C __asm__("D_00629588");
extern "C" u32 func_0015026C(int param_1,s64 param_2) {
  bool bVar1;
  s64 *plVar2;
  s64 *plVar3;
  u32 uVar4;
  s64 *plVar5;
  u32 uVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  s64 (&alStack_70)[4] = *(s64 (*)[4])(_frame + 0x0);
  s64 (&alStack_50)[4] = *(s64 (*)[4])(_frame + 0x20);
  
  plVar3 = alStack_70;
  if (D_005DF894__0015026C == 0) {
    func_003B239C__0015026C(((s32)&D_006812C8__0015026C));
    func_003B2608__0015026C(((s32)&D_006812C8__0015026C),((s32)&D_00629588__0015026C),0x2f);
    D_005DF894__0015026C = 1;
  }
  uVar6 = 0;
  if (param_2 != 0) {
    plVar5 = (s64 *)((int)param_2 + 0x18);
    func_003B239C__0015026C(alStack_70);
    if (plVar5 != alStack_70) {
      func_003B23C4__0015026C(alStack_70,plVar5);
    }
    plVar2 = (s64 *)(param_1 + 0x18);
    uVar4 = 0;
    do {
      bVar1 = false;
      if (*plVar3 != *plVar2) goto LAB_00150324;
      uVar4 = uVar4 + 1;
      plVar2 = plVar2 + 1;
      plVar3 = plVar3 + 1;
    } while (uVar4 < 4);
    bVar1 = true;
LAB_00150324:
    if (bVar1) {
      uVar6 = 1;
    }
    else {
      plVar3 = alStack_50;
      func_003B239C__0015026C(plVar3);
      if (plVar5 != plVar3) {
        func_003B23C4__0015026C(plVar3,plVar5);
      }
      plVar5 = &D_006812C8__0015026C;
      uVar4 = 0;
      do {
        bVar1 = false;
        if (*plVar3 != *plVar5) goto LAB_00150380;
        uVar4 = uVar4 + 1;
        plVar5 = plVar5 + 1;
        plVar3 = plVar3 + 1;
      } while (uVar4 < 4);
      bVar1 = true;
LAB_00150380:
      if (!bVar1) {
        return 0;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_0015026C);
#endif

/* m2c --context */
extern "C" void func_0014BD7C__001503B0(void *, void *, s32, s32, f32) __asm__("func_0014BD7C");
extern "C" void func_001503B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    func_0014BD7C__001503B0(arg0, (void *) arg1, arg4, arg5, fparg0);
    M2C_FIELD(arg0, s32 *, 0x84) = arg2;
    M2C_FIELD(arg0, s32 *, 0x88) = arg3;
}

/* m2c --context */
extern "C" void func_0014BCC8__001503FC(void *) __asm__("func_0014BCC8");
extern "C" void func_001503FC(void *arg0, s32 arg1, s32 arg2) {
    func_0014BCC8__001503FC(arg0);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s8 *, 0x8C) = 0;
    M2C_FIELD(arg0, s8 *, 0x8D) = 0;
    M2C_FIELD(arg0, s8 *, 0x8E) = 0;
    M2C_FIELD(arg0, s8 *, 0x81) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
}

extern "C" M2C_UNK func_0014BD54();

extern "C" void func_00150438(void) {
    func_0014BD54();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" s32 func_0010B8E4__00150454(void *, s32) __asm__("func_0010B8E4");
extern "C" void func_0030AD58__00150454(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__00150454(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00150454(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" u8 *func_0040FD8C__00150454(void *) __asm__("func_0040FD8C");
extern "C" f32 func_00584030__00150454(f32) __asm__("func_00584030");
extern "C" s32 D_005DF898__00150454 __asm__("D_005DF898");
extern "C" f32 D_00629CA0__00150454 __asm__("D_00629CA0");
extern "C" f32 D_00629CA4__00150454 __asm__("D_00629CA4");
extern "C" f32 D_00629CA8__00150454 __asm__("D_00629CA8");
extern "C" f32 D_00629CAC__00150454 __asm__("D_00629CAC");
extern "C" f32 D_00629CB0__00150454 __asm__("D_00629CB0");
extern "C" f32 D_006812E8__00150454 __asm__("D_006812E8");
extern "C" f32 D_006817B8__00150454[] __asm__("D_006817B8");
extern "C" f32 D_006817C8__00150454[] __asm__("D_006817C8");

struct Ray_00150454 {
    f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
    s32 a, b, c, d, e, f;
    s8 g[4];
    s32 pad[3];
};
static inline u8 *mine_00150454(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a body's matrix, brought up to date */
static inline f32 *place_00150454(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00150454(o);
    return *(f32 **)(o + 0x30);
}
static inline void put_00150454(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_00150454(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00150454(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_00150454(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00150454(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static inline void unit_00150454(f32 *v) {
    f32 n = dot_00150454(v, v);
    if (D_00629CAC__00150454 < n) times_00150454(v, v, EE_RSQRT(D_00629CA0__00150454, n));
}
static inline void aim_00150454(Ray_00150454 *r, f32 *from, f32 *to) {
    put_00150454(r->from, from);
    put_00150454(r->to, to);
    r->g[0] = 0;
    r->g[1] = 0;
    r->g[2] = 0;
    r->g[3] = 0;
    r->a = 0;
    r->b = 0;
    r->c = 0;
    r->e = 0;
    r->f = 0;
    put_00150454(r->normal, D_006817B8__00150454);
    put_00150454(r->hit, D_006817C8__00150454);
    put_00150454(r->hit2, D_006817C8__00150454);
    put_00150454(r->normal2, D_006817B8__00150454);
}
/* picks a camera spot beside whoever is near, on one side or the other */
extern "C" void func_00150454(u8 *self) {
    struct {
        f32 way[4], ahead[4], off[4], face[4], back[4], spot[4], v[4], side[4];
        Ray_00150454 one, two;
        s32 id;
        f32 *old;
        s32 pad[2];
    } f __attribute__((aligned(16)));
    f32 *aim = (f32 *)(self + 0x54);
    u8 *link, *me, *it;
    f32 a, b, *m;

    f.old = (f32 *)(self + 0x90);
    if (func_0010B8E4__00150454(mine_00150454(self, 0x60), 0x16) == 0) {
        if ((s8)self[0x8C] != 0) {
            put_00150454(aim, f.old);
            self[0x8C] = 0;
            if (*(u8 **)(self + 0x88) != 0) *(f32 *)(*(u8 **)(self + 0x88) + 0x14) = D_00629CA0__00150454;
        }
        return;
    }
    link = *(u8 **)(*(u8 **)(mine_00150454(self, 0x60) + 0x34) + 0x10C);
    mine_00150454(self, 0x60);
    while (link != 0) {
        if (D_005DF898__00150454 == 0) {
            D_006812E8__00150454 = func_00584030__00150454(D_00629CA8__00150454);
            D_005DF898__00150454 = 1;
        }
        m = place_00150454(mine_00150454(self, 0x68));
        sub_00150454(f.way, m + 12, (f32 *)(link + 0x10));
        unit_00150454(f.way);
        f.id = *(s32 *)(link + 0x38);
        it = func_0040FD8C__00150454(&f.id);
        put_00150454(f.ahead, place_00150454(it) + 8);
        unit_00150454(f.ahead);
        put_00150454(f.face, (f32 *)(link + 0x10));
        m = place_00150454(mine_00150454(self, 0x68));
        sub_00150454(f.off, f.face, m + 12);
        unit_00150454(f.off);
        put_00150454(f.face, place_00150454(mine_00150454(self, 0x68)) + 8);
        unit_00150454(f.face);
        f.back[0] = -f.face[0];
        f.back[1] = -f.face[1];
        f.back[2] = -f.face[2];
        a = dot_00150454(f.face, f.off);
        b = dot_00150454(f.back, f.off);
        if ((s8)self[0x8C] == 0) {
            if (D_006812E8__00150454 < a) self[0x8D] = 1;
            else if (D_006812E8__00150454 < b) self[0x8E] = 1;
        } else if ((s8)self[0x8E] != 0) {
            self[0x8E] = 0.0f < b;
        } else if ((s8)self[0x8D] != 0) {
            self[0x8D] = 0.0f < a;
        }
        if ((self[0x8E] != 0 || self[0x8D] != 0) && 0.0f < dot_00150454(f.ahead, f.way)) {
            me = mine_00150454(self, 0x68);
            m = place_00150454(me);
            times_00150454(f.v, f.ahead, *(f32 *)(link + 0x34));
            if (self[0x8D] != 0) {
                sub_00150454(f.spot, m + 12, f.v);
                times_00150454(f.side, place_00150454(it), D_00629CA4__00150454);
                sub_00150454(f.spot, f.spot, f.side);
            } else {
                add_00150454(f.spot, m + 12, f.v);
                times_00150454(f.side, place_00150454(it), D_00629CA4__00150454);
                add_00150454(f.spot, f.spot, f.side);
            }
            aim_00150454(&f.one, place_00150454(it) + 12, f.spot);
            if (func_003FC2C8__00150454(&f.one, 1, 0, 0) != 0) {
                add_00150454(f.v, f.one.normal, f.one.normal);
                add_00150454(f.spot, f.one.hit, f.v);
            }
            put_00150454(f.old, aim);
            put_00150454(aim, f.spot);
            aim_00150454(&f.two, place_00150454(mine_00150454(self, 0x68)) + 12, f.spot);
            self[0x8C] = 1;
            if (*(u8 **)(self + 0x88) != 0) *(f32 *)(*(u8 **)(self + 0x88) + 0x14) = D_00629CB0__00150454;
            func_003FC198__00150454(&f.two);
            func_003FC198__00150454(&f.one);
        }
        link = *(u8 **)link;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150454);
#endif

extern "C" f32 func_00150E54(void *arg0) { f32 b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x50); f32 a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC); return a * b; }

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.94 */
extern "C" M2C_UNK func_00104808__00150E6C(s32, M2C_UNK, f32) __asm__("func_00104808");
extern "C" M2C_UNK func_0013EE44__00150E6C(void *) __asm__("func_0013EE44");
extern "C" f32 func_001402D0__00150E6C(void *, f32 *, s32) __asm__("func_001402D0");
extern "C" void *func_0014BB68__00150E6C(void *) __asm__("func_0014BB68");
extern "C" f32 func_00150E54__00150E6C(void *) __asm__("func_00150E54");
extern "C" M2C_UNK func_0045915C__00150E6C(s32, f32 *, M2C_UNK, M2C_UNK, f32) __asm__("func_0045915C");
extern "C" f32 func_00459D84__00150E6C(s32, f32) __asm__("func_00459D84");

extern "C" void *func_00150E6C(void *arg0, void *arg1, void *arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f4;
    f32 temp_f5;
    s32 var_2;
    s32 var_condition_bit;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    spv0.x = M2C_FIELD(arg2, f32 *, 0);
    spv0.y = M2C_FIELD(arg2, f32 *, 4);
    spv0.z = M2C_FIELD(arg2, f32 *, 8);
    temp_f21 = func_00150E54__00150E6C(arg1);
    temp_f1 = EE_CLAMP(M2C_FIELD(arg1, f32 *, 0x9C) + (EE_DIV((fparg0 * temp_f21), func_00459D84__00150E6C(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x12C), -1.0f))));
    M2C_FIELD(arg1, f32 *, 0x9C) = temp_f1;
    func_0045915C__00150E6C(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x12C), &spv10.x, 0, 0, temp_f1);
    var_2 = 0;
    temp_f0 = EE_CLAMP(spv10.x - M2C_FIELD(arg2, f32 *, 0));
    temp_f2 = EE_CLAMP(spv10.z - M2C_FIELD(arg2, f32 *, 8));
    temp_f1_2 = EE_CLAMP(spv10.y - M2C_FIELD(arg2, f32 *, 4));
    spv20.x = spv10.x;
    temp_f21_2 = EE_CLAMP((temp_f0 * temp_f0) + (temp_f1_2 * temp_f1_2) + (temp_f2 * temp_f2));
    spv20.y = spv10.y;
    temp_f22 = EE_CLAMP(temp_f21_2 + 1.0f);
    spv20.z = spv10.z;
    spv30.x = temp_f0;
    spv30.y = temp_f1_2;
    spv30.z = temp_f2;
    spv40.x = spv10.x;
    spv40.y = spv10.y;
    spv40.z = spv10.z;
    if ((spv10.x > -1e30f) && (spv10.x < 1e30f) && (spv10.y > -1e30f) && (spv10.y < 1e30f) && (spv10.z > -1e30f) && (spv10.z < 1e30f)) {
        var_2 = 1;
    }
    if ((var_2 != 0) && (temp_f12 = M2C_FIELD(arg1, f32 *, 0x9C), spv0.x = spv40.x, spv0.y = spv40.y, spv0.z = spv40.z, (temp_f12 >= 0.01f))) {
        func_0045915C__00150E6C(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x12C), &spv20.x, 0, 0, temp_f12 - 0.01f);
        temp_f5 = EE_CLAMP(spv0.x - spv20.x);
        temp_f4 = EE_CLAMP(spv0.y - spv20.y);
        temp_f2_2 = EE_CLAMP(spv0.z - spv20.z);
        spv70.x = temp_f5;
        temp_f1_3 = EE_CLAMP((temp_f5 * temp_f5) + (temp_f4 * temp_f4) + (temp_f2_2 * temp_f2_2));
        spv70.y = temp_f4;
        spv70.z = temp_f2_2;
        if (temp_f1_3 > 9.9999994e-11f) {
            temp_f0_2 = EE_RSQRT(1.0f, temp_f1_3);
            spv60.x = temp_f0_2 * temp_f5;
            spv60.y = temp_f0_2 * temp_f4;
            spv60.z = temp_f0_2 * temp_f2_2;
        } else {
            spv60.x = temp_f5;
            spv60.y = temp_f4;
            spv60.z = temp_f2_2;
        }
        spv50.x = spv0.x + spv60.x;
        spv50.y = spv0.y + spv60.y;
        spv50.z = spv0.z + spv60.z;
        temp_f0_3 = func_001402D0__00150E6C(M2C_FIELD(arg1, void **, 0x14), &spv50.x, M2C_FIELD(arg1, s8 *, 0x6A) != 0);
        var_condition_bit = temp_f21_2 < temp_f22;
        if (fabsf(temp_f0_3) > 0.004363323f) {
            temp_3 = M2C_FIELD(arg1, void **, 0x10);
            func_00104808__00150E6C(M2C_FIELD(temp_3, s32 (**)(void *), 0x64)(arg1 + M2C_FIELD(temp_3, s16 *, 0x60)), 0, temp_f0_3);
            goto block_14;
        }
    } else {
block_14:
        var_condition_bit = temp_f21_2 < temp_f22;
    }
    if (!var_condition_bit || !(M2C_FIELD(arg1, f32 *, 0x9C) < 1.0f)) {
        M2C_FIELD(arg1, s8 *, 0x81) = 1;
        temp_2 = func_0014BB68__00150E6C(arg1);
        temp_3_2 = arg1 + 0x48;
        M2C_FIELD(arg1, f32 *, 0x48) = (f32) M2C_FIELD(temp_2, f32 *, 0);
        M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
        M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
        func_0013EE44__00150E6C(M2C_FIELD(arg1, void **, 0x14));
    }
    M2C_FIELD(arg0, f32 *, 0) = spv0.x;
    M2C_FIELD(arg0, f32 *, 4) = spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = spv0.z;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_00150E6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 82/82 seeds, cover 0.96 */
/* ghidra */
struct code__001511DC {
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
extern "C" u8 D_00629CD0__001511DC[] __asm__("D_00629CD0");
extern "C" u32 D_006817C8__001511DC __asm__("D_006817C8");
extern "C" u32 D_006817CC__001511DC __asm__("D_006817CC");
extern "C" u32 D_006817D0__001511DC __asm__("D_006817D0");
extern "C" s32 func_0030AD58__001511DC(s32) __asm__("func_0030AD58");
extern "C" void func_0030B3C0__001511DC(void *) __asm__("func_0030B3C0");
extern "C" s32 func_003244C0__001511DC(void *, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__001511DC(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001511DC(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0040FC7C__001511DC(void *) __asm__("func_0040FC7C");
extern "C" s32 func_0040FCB8__001511DC(void *) __asm__("func_0040FCB8");
extern "C" void func_0044D074__001511DC(s32, void *, void *, void *, s32, void *) __asm__("func_0044D074");

extern "C" void func_001511DC(int param_1,u32 *param_2,u32 *param_3,s32 param_4) {
  u32 uVar1;
  int iVar2;
  u32 *puVar3;
  s32 uVar4;
  s32 lVar5;
  u8 _frame[0xE0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_e0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_dc = *(u32 *)(_frame + 0x4);
  u32 &uStack_d8 = *(u32 *)(_frame + 0x8);
  u32 &uStack_c0 = *(u32 *)(_frame + 0x20);
  u32 &uStack_bc = *(u32 *)(_frame + 0x24);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x28);
  u32 &uStack_b4 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x30);
  u32 &uStack_ac = *(u32 *)(_frame + 0x34);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x38);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x40);
  u32 &uStack_9c = *(u32 *)(_frame + 0x44);
  u32 &uStack_98 = *(u32 *)(_frame + 0x48);
  u32 &uStack_94 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_90 = *(u32 *)(_frame + 0x50);
  u32 &uStack_8c = *(u32 *)(_frame + 0x54);
  u32 &uStack_88 = *(u32 *)(_frame + 0x58);
  u32 &uStack_84 = *(u32 *)(_frame + 0x5C);
  u8 (&auStack_80)[32] = *(u8 (*)[32])(_frame + 0x60);
  u32 (&auStack_60)[4] = *(u32 (*)[4])(_frame + 0x80);
  
  iVar2 = (**(code__001511DC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  uVar1 = *(u32 *)(iVar2 + 0x6c);
  uVar4 = (**(code__001511DC **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  func_003B239C__001511DC(&uStack_e0);
  func_003B2608__001511DC(&uStack_e0,(int)D_00629CD0__001511DC,0x2c);
  uVar4 = func_003244C0__001511DC(uVar4,&uStack_e0,1);
  iVar2 = (int)uVar4;
  if ((*(u8 *)(iVar2 + 0x5a) & 1) == 0) {
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  else {
    func_0030B3C0__001511DC(uVar4);
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  uStack_e0 = *(u32 *)(iVar2 + 0x30);
  uStack_dc = *(u32 *)(iVar2 + 0x34);
  uStack_d8 = *(u32 *)(iVar2 + 0x38);
  uVar4 = (**(code__001511DC **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  iVar2 = (int)uVar4;
  if ((*(u32 *)(iVar2 + 8) & 0x10000000) == 0) {
    puVar3 = *(u32 **)(iVar2 + 0x30);
  }
  else {
    func_0030AD58__001511DC(uVar4);
    puVar3 = *(u32 **)(iVar2 + 0x30);
  }
  uStack_90 = *param_2;
  uStack_c0 = *puVar3;
  uStack_bc = puVar3[1];
  uStack_b8 = puVar3[2];
  uStack_b4 = puVar3[3];
  uStack_b0 = puVar3[4];
  uStack_ac = puVar3[5];
  uStack_a8 = puVar3[6];
  uStack_a4 = puVar3[7];
  uStack_a0 = puVar3[8];
  uStack_9c = puVar3[9];
  uStack_98 = puVar3[10];
  uStack_94 = puVar3[0xb];
  uStack_84 = puVar3[0xf];
  uStack_88 = param_2[2];
  uStack_8c = param_2[1];
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x150);
  iVar2 = (**(code__001511DC **)(iVar2 + 0x2cc))(*(int *)(param_1 + 0x14) + (int)*(short *)(iVar2 + 0x2c8));
  auStack_60[0] = *(u32 *)(iVar2 + 0x84);
  lVar5 = func_0040FC7C__001511DC(auStack_60);
  if (lVar5 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    lVar5 = func_0040FCB8__001511DC(auStack_60);
    if (lVar5 != 0) {
      func_003B239C__001511DC(auStack_80);
      func_003B2608__001511DC(auStack_80,(int)D_00629CD0__001511DC,0x2c);
      uVar4 = func_003244C0__001511DC(lVar5,auStack_80,1);
      iVar2 = (int)uVar4;
      if ((*(u32 *)(iVar2 + 8) & 0x10000000) == 0) {
        iVar2 = *(int *)(iVar2 + 0x30);
      }
      else {
        func_0030AD58__001511DC(uVar4);
        iVar2 = *(int *)(iVar2 + 0x30);
      }
      uStack_90 = *(u32 *)(iVar2 + 0x30);
      uStack_8c = *(u32 *)(iVar2 + 0x34);
      uStack_88 = *(u32 *)(iVar2 + 0x38);
    }
    iVar2 = *(int *)(param_1 + 0x10);
  }
  uVar4 = (**(code__001511DC **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
  func_0044D074__001511DC(uVar1,&uStack_e0,&uStack_c0,param_4,uVar4, (void *)0);
  iVar2 = (int)param_4;
  *param_3 = *(u32 *)(iVar2 + 0x30);
  param_3[1] = *(u32 *)(iVar2 + 0x34);
  param_3[2] = *(u32 *)(iVar2 + 0x38);
  *(u32 *)(iVar2 + 0x30) = D_006817C8__001511DC;
  *(u32 *)(iVar2 + 0x34) = D_006817CC__001511DC;
  *(u32 *)(iVar2 + 0x38) = D_006817D0__001511DC;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001511DC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 982/982 seeds, cover 0.91; arm 24/24 states, cover 0.50 */
extern "C" M2C_UNK func_00104808__001514D0(s32, M2C_UNK, f32) __asm__("func_00104808");
extern "C" M2C_UNK func_0013EE44__001514D0(void *, s32) __asm__("func_0013EE44");
extern "C" f32 func_001402D0__001514D0(void *, void *, s32) __asm__("func_001402D0");
extern "C" void *func_0014BAA0__001514D0(void *) __asm__("func_0014BAA0");
extern "C" void *func_0014BB68__001514D0(void *) __asm__("func_0014BB68");
extern "C" void *func_0014BB84__001514D0(void *) __asm__("func_0014BB84");
extern "C" M2C_UNK func_0014BBBC__001514D0(void *, f32 *) __asm__("func_0014BBBC");
extern "C" M2C_UNK func_0014BBD8__001514D0(void *, f32 *) __asm__("func_0014BBD8");
extern "C" M2C_UNK func_0014BCA8__001514D0(void *, f32) __asm__("func_0014BCA8");
extern "C" M2C_UNK func_00150454__001514D0(void *) __asm__("func_00150454");
extern "C" f32 func_00150E54__001514D0(void *) __asm__("func_00150E54");
extern "C" M2C_UNK func_00150E6C__001514D0(f32 *, void *, f32 *, f32) __asm__("func_00150E6C");
extern "C" M2C_UNK func_001511DC__001514D0(void *, f32 *, f32 *, f32 *) __asm__("func_001511DC");
extern "C" M2C_UNK func_0030AD58__001514D0(void **) __asm__("func_0030AD58");

extern "C" s32 func_001514D0(void *arg0, f32 fparg0) {
    u8 _sm2f[0xA0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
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
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    s32 &sp54 = *(s32 *)(_sm2f + 0x54);
    s32 &sp58 = *(s32 *)(_sm2f + 0x58);
    s32 &sp5C = *(s32 *)(_sm2f + 0x5C);
    s32 &sp60 = *(s32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
    s32 &sp70 = *(s32 *)(_sm2f + 0x70);
    s32 &sp74 = *(s32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    s32 &sp7C = *(s32 *)(_sm2f + 0x7C);
    s32 &sp80 = *(s32 *)(_sm2f + 0x80);
    s32 &sp84 = *(s32 *)(_sm2f + 0x84);
    s32 &sp88 = *(s32 *)(_sm2f + 0x88);
    f32 &sp8C = *(f32 *)(_sm2f + 0x8C);
    M2C_UNK (*temp_6)(void *, f32 *, f32);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f20;
    f32 var_f20_2;
    s32 var_2;
    s32 var_3;
    s32 var_condition_bit;
    u8 temp_2_16;
    void **temp_2_12;
    void **temp_2_15;
    void *temp_16;
    void *temp_16_2;
    void *temp_19;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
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
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;
    void *temp_9;

    func_0014BCA8__001514D0(arg0, (f32)fparg0);
    temp_19 = func_0014BB68__001514D0(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x80) == 0) {
        temp_16 = arg0 + 0x48;
        func_00150454__001514D0(arg0);
        temp_9 = M2C_FIELD(arg0, void **, 0x14);
        temp_2 = arg0 + 0x54;
        sp0 = M2C_FIELD(arg0, f32 *, 0x54);
        sp4 = M2C_FIELD(temp_2, f32 *, 4);
        sp8 = M2C_FIELD(temp_2, f32 *, 8);
        temp_3 = M2C_FIELD(temp_9, void **, 0x150);
        if ((M2C_FIELD(temp_3, s32 (**)(void *, void *, void *, void *, M2C_UNK, void *, f32), 0x1E4)((void *)temp_9 + M2C_FIELD(temp_3, s16 *, 0x1E0), sp, temp_19, temp_16, 1, temp_9, M2C_FIELD(arg0, f32 *, 0x60)) != 0) && (M2C_FIELD(arg0, s8 *, 0x69) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x81) = 1U;
            temp_2_2 = func_0014BB68__001514D0(arg0);
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(temp_2_2, f32 *, 0);
            M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
            M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
            func_0013EE44__001514D0(M2C_FIELD(arg0, void **, 0x14), (s32)0);
        }
    }
    temp_2_3 = func_0014BB68__001514D0(arg0);
    sp0 = M2C_FIELD(temp_2_3, f32 *, 0);
    sp4 = M2C_FIELD(temp_2_3, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_3, f32 *, 8);
    if (M2C_FIELD(arg0, s8 *, 0x80) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 8) = 0.0f;
        temp_3_2 = M2C_FIELD(arg0, void **, 0x88);
        if (M2C_FIELD(temp_3_2, s8 *, 0x18) != 0) {
            M2C_FIELD(temp_3_2, f32 *, 0xC) = (f32) (M2C_FIELD(temp_3_2, f32 *, 0xC) - (M2C_FIELD(temp_3_2, f32 *, 4) * fparg0));
            temp_2_4 = M2C_FIELD(arg0, void **, 0x88);
            if (M2C_FIELD(temp_2_4, f32 *, 0xC) <= 0.0f) {
                M2C_FIELD(temp_2_4, f32 *, 0xC) = 0.0f;
            }
        } else {
            M2C_FIELD(temp_3_2, f32 *, 0xC) = 0.0f;
        }
    } else {
        temp_2_5 = M2C_FIELD(arg0, void **, 0x88);
        temp_f1 = M2C_FIELD(temp_2_5, f32 *, 0xC);
        temp_f0 = M2C_FIELD(temp_2_5, f32 *, 8);
        if (temp_f0 < temp_f1) {
            M2C_FIELD(temp_2_5, f32 *, 0xC) = (f32) (temp_f1 - (M2C_FIELD(temp_2_5, f32 *, 4) * fparg0));
            temp_2_6 = M2C_FIELD(arg0, void **, 0x88);
            var_f1 = M2C_FIELD(temp_2_6, f32 *, 8);
            var_condition_bit = M2C_FIELD(temp_2_6, f32 *, 0xC) < var_f1;
            goto block_15;
        }
        if (temp_f1 < temp_f0) {
            M2C_FIELD(temp_2_5, f32 *, 0xC) = (f32) (temp_f1 + (M2C_FIELD(temp_2_5, f32 *, 0) * fparg0));
            temp_2_7 = M2C_FIELD(arg0, void **, 0x88);
            var_f1 = M2C_FIELD(temp_2_7, f32 *, 8);
            var_condition_bit = var_f1 < M2C_FIELD(temp_2_7, f32 *, 0xC);
block_15:
            if (var_condition_bit) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC) = var_f1;
            }
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0x80) == 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x14);
        temp_4 = M2C_FIELD(arg0, void **, 0x88);
        temp_f1_2 = M2C_FIELD(temp_3_3, f32 *, 0x50);
        if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
            var_f0 = M2C_FIELD(temp_3_3, f32 *, 0x2C) * temp_f1_2;
        } else {
            var_f0 = M2C_FIELD(temp_3_3, f32 *, 0x30) * temp_f1_2;
        }
        M2C_FIELD(temp_4, f32 *, 8) = (f32) (var_f0 * M2C_FIELD(temp_4, f32 *, 0x14));
        temp_16_2 = arg0 + 0x54;
        temp_f0_2 = func_001402D0__001514D0(M2C_FIELD(arg0, void **, 0x14), temp_16_2, M2C_FIELD(arg0, s8 *, 0x6A) != 0);
        if (fabsf(temp_f0_2) > 0.043633234f) {
            temp_f6 = M2C_FIELD(temp_16_2, f32 *, 8);
            temp_f4 = M2C_FIELD(arg0, f32 *, 0x54);
            temp_f2 = temp_f6 - M2C_FIELD(temp_19, f32 *, 8);
            temp_f0_3 = temp_f4 - M2C_FIELD(temp_19, f32 *, 0);
            temp_f1_3 = M2C_FIELD(arg0, f32 *, 0x60);
            sp14 = 0.0f;
            temp_2_8 = M2C_FIELD(arg0, void **, 0x14);
            sp18 = temp_f2;
            sp10 = temp_f0_3;
            var_f20 = temp_f0_2;
            temp_f0_4 = M2C_FIELD(temp_2_8, f32 *, 0x34) * ((1.0f / (((temp_f0_3 * temp_f0_3) + (temp_f2 * temp_f2)) - (temp_f1_3 * temp_f1_3))) + 1.0f) * fparg0;
            if (temp_f0_4 < temp_f0_2) {
                var_f20 = temp_f0_4;
            }
            temp_f0_5 = -temp_f0_4;
            if (var_f20 < temp_f0_5) {
                var_f20 = temp_f0_5;
            }
            if ((M2C_FIELD(temp_2_8, s32 *, 0x12C) == 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), f32 *, 0xC) > 0.1f)) {
                temp_f0_6 = sp0 - temp_f4;
                temp_f1_4 = sp4 - M2C_FIELD(temp_16_2, f32 *, 4);
                temp_f2_2 = sp8 - temp_f6;
                sp20 = temp_f0_6;
                sp24 = temp_f1_4;
                sp28 = temp_f2_2;
                if (((temp_f0_6 * temp_f0_6) + (temp_f1_4 * temp_f1_4) + (temp_f2_2 * temp_f2_2)) > 9.0f) {
                    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
                    func_00104808__001514D0(M2C_FIELD(temp_3_4, s32 (**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), 0, var_f20);
                }
            }
            var_f1_2 = 1.0f;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = (f32) (temp_f0_2 * 0.63661975f);
            temp_2_9 = M2C_FIELD(arg0, void **, 0x84);
            temp_f0_7 = M2C_FIELD(temp_2_9, f32 *, 8);
            if ((temp_f0_7 > 1.0f) || (var_f1_2 = -1.0f, (temp_f0_7 < -1.0f))) {
                M2C_FIELD(temp_2_9, f32 *, 8) = var_f1_2;
            }
            temp_3_5 = M2C_FIELD(arg0, void **, 0x88);
            var_f1_3 = 1.0f - (fabsf(M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8)) * (1.0f - M2C_FIELD(temp_3_5, f32 *, 0x10)));
            if (var_f1_3 < 0.1f) {
                var_f1_3 = 0.1f;
            } else if (var_f1_3 > 1.0f) {
                var_f1_3 = 1.0f;
            }
            M2C_FIELD(temp_3_5, f32 *, 8) = (f32) (M2C_FIELD(temp_3_5, f32 *, 8) * var_f1_3);
            temp_2_10 = M2C_FIELD(arg0, void **, 0x84);
            M2C_FIELD(temp_2_10, f32 *, 8) = (f32) (M2C_FIELD(temp_2_10, f32 *, 8) * -M2C_FIELD(temp_2_10, f32 *, 4));
        } else {
            goto block_38;
        }
    } else {
block_38:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), f32 *, 8) = 0.0f;
    }
    if (M2C_FIELD(arg0, s8 *, 0x80) == 0) {
        sp14 = 0.0f;
        sp10 = M2C_FIELD(arg0, f32 *, 0x54) - M2C_FIELD(temp_19, f32 *, 0);
        sp18 = M2C_FIELD(arg0, f32 *, 0x5C) - M2C_FIELD(temp_19, f32 *, 8);
    } else {
        temp_2_11 = func_0014BB84__001514D0(arg0);
        sp10 = M2C_FIELD(temp_2_11, f32 *, 0);
        sp14 = M2C_FIELD(temp_2_11, f32 *, 4);
        sp18 = M2C_FIELD(temp_2_11, f32 *, 8);
    }
    temp_f21 = (sp10 * sp10) + (sp14 * sp14) + (sp18 * sp18);
    if (temp_f21 > 0.00001f) {
        var_f20_2 = fparg0 * func_00150E54__001514D0(arg0);
        if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 0x144) == 0) && (temp_f21 < (var_f20_2 * var_f20_2))) {
            var_f20_2 = sqrtf(temp_f21);
        }
        if (M2C_FIELD(arg0, s8 *, 0x6A) != 0) {
            var_f20_2 = -var_f20_2;
        }
        temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_12 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
        if (M2C_FIELD(temp_2_12, s32 *, 8) & 0x10000000) {
            func_0030AD58__001514D0(temp_2_12);
        }
        temp_2_13 = M2C_FIELD(temp_2_12, void **, 0x30);
        temp_f5 = M2C_FIELD(temp_2_13, f32 *, 0x20);
        sp10 = temp_f5;
        temp_2_14 = temp_2_13 + 0x20;
        temp_f4_2 = M2C_FIELD(temp_2_14, f32 *, 4);
        temp_f5_2 = temp_f5 * var_f20_2;
        sp14 = temp_f4_2;
        temp_f4_3 = temp_f4_2 * var_f20_2;
        temp_f3 = M2C_FIELD(temp_2_14, f32 *, 8) * var_f20_2;
        sp10 = temp_f5_2;
        sp14 = temp_f4_3;
        sp18 = temp_f3;
        sp38 = M2C_FIELD(temp_19, f32 *, 8) + temp_f3;
        sp30 = M2C_FIELD(temp_19, f32 *, 0) + temp_f5_2;
        sp34 = M2C_FIELD(temp_19, f32 *, 4) + temp_f4_3;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x12C) != 0) {
            func_00150E6C__001514D0(&sp40, arg0, &sp30, fparg0);
            sp30 = sp40;
            sp34 = sp44;
            sp38 = sp48;
        }
        if (M2C_FIELD(func_0014BAA0__001514D0(arg0), s32 *, 0x10) != 4) {
            var_3 = 0;
        } else {
            var_3 = M2C_FIELD(func_0014BAA0__001514D0(arg0), s8 *, 0x90) != 0;
        }
        if (var_3 != 0) {
            sp54 = 0;
            sp58 = 0;
            sp5C = 0;
            sp8C = 1.0f;
            sp50 = 1.0f;
            sp60 = 0;
            sp64 = 1.0f;
            sp68 = 0;
            sp6C = 0;
            sp70 = 0;
            sp74 = 0;
            sp78 = 1.0f;
            sp7C = 0;
            sp80 = 0;
            sp84 = 0;
            sp88 = 0;
            func_001511DC__001514D0(arg0, &sp30, &sp30, &sp50);
            func_0014BBBC__001514D0(arg0, &sp50);
        }
        func_0014BBD8__001514D0(arg0, &sp30);
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_15 = M2C_FIELD(temp_3_7, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x68));
        temp_3_8 = *temp_2_15;
        temp_6 = M2C_FIELD(temp_3_8, M2C_UNK (**)(void *, f32 *, f32), 0x51C);
        temp_6((void *)temp_2_15 + M2C_FIELD(temp_3_8, s16 *, 0x518), &sp10, fparg0);
    }
    temp_2_16 = M2C_FIELD(arg0, u8 *, 0x81);
    if (!((temp_2_16 != 0) || (var_2 = 1, (M2C_FIELD(arg0, s8 *, 0x7C) == 0)))) {
        return var_2;
    }
    var_2 = 0;
    if (temp_2_16 != 0) {
        var_2 = M2C_FIELD(arg0, s8 *, 0x69) != 0;
    }
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015026C", func_001514D0);
#endif
