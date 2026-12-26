#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 113/113 seeds, cover 0.96; arm 24/24 states, cover 0.96 (structured inputs) */
extern "C" f32 func_00104244__0016AC80(void *, void *, s32) __asm__("func_00104244");
extern "C" s32 func_00106CC4__0016AC80(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001309F8__0016AC80(void *) __asm__("func_001309F8");
extern "C" void func_0013102C__0016AC80(void *, s32) __asm__("func_0013102C");
extern "C" f32 *func_00159BD0__0016AC80(void *) __asm__("func_00159BD0");
extern "C" f32 *func_00159C7C__0016AC80(void *) __asm__("func_00159C7C");
extern "C" void func_0016E230__0016AC80(void *, void *, s32, void *, s32, s32, void *) __asm__("func_0016E230");
extern "C" void func_001C0AB0__0016AC80(void *) __asm__("func_001C0AB0");
extern "C" void func_0030AD58__0016AC80(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__0016AC80(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003FC1B4__0016AC80(void *) __asm__("func_003FC1B4");
extern "C" u8 *func_0040FD8C__0016AC80(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0044A548__0016AC80(void *, void *, f32) __asm__("func_0044A548");
extern "C" void func_00457AB0__0016AC80(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0016AC80(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__0016AC80(void *, void *) __asm__("func_00457E14");
extern "C" void func_00457E60__0016AC80(void *, void *) __asm__("func_00457E60");
extern "C" s32 func_0058C4C0__0016AC80(s32, void *, s32) __asm__("func_0058C4C0");
extern "C" u8 D_00628E68__0016AC80[] __asm__("D_00628E68");
extern "C" u8 D_006291D0__0016AC80[] __asm__("D_006291D0");
extern "C" u8 D_00629B00__0016AC80[] __asm__("D_00629B00");
extern "C" u8 D_00629B08__0016AC80[] __asm__("D_00629B08");
extern "C" f32 D_0062A970__0016AC80 __asm__("D_0062A970");
extern "C" f32 D_0062A974__0016AC80 __asm__("D_0062A974");
extern "C" f32 D_0062A978__0016AC80 __asm__("D_0062A978");
extern "C" f32 D_0062A97C__0016AC80 __asm__("D_0062A97C");
extern "C" f32 D_0062A980__0016AC80 __asm__("D_0062A980");
extern "C" f32 D_0062A984__0016AC80 __asm__("D_0062A984");
extern "C" f32 D_0062A988__0016AC80 __asm__("D_0062A988");
extern "C" f32 D_0062A98C__0016AC80 __asm__("D_0062A98C");

static inline u8 *call_0016AC80(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_0016AC80(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_0016AC80(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void put_0016AC80(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_0016AC80(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_0016AC80(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_0016AC80(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_0016AC80(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__0016AC80(o);
    return *(f32 **)(o + 0x30);
}
struct Frame_0016AC80 {
    f32 way[4];
    s32 a[4], b[4], c[4], e[8];
};
/* what the surface the body is on is like: a ceiling, or a wall */
static inline f32 up_0016AC80(u8 *o) { return place_0016AC80(*(u8 **)(o + 4))[5]; }
static inline s32 low_0016AC80(u8 *self) { return up_0016AC80(mine_0016AC80(self, 0x60)) < D_0062A980__0016AC80; }
static inline s32 wall_0016AC80(u8 *self) {
    u8 *o = mine_0016AC80(self, 0x60);
    if (D_0062A984__0016AC80 < up_0016AC80(o) || up_0016AC80(o) < D_0062A980__0016AC80) return (*(s32 *)(o + 0x18) & 0x200000) != 0;
    return 1;
}
/* works out the clip's name for this body and surface */
static inline void name_0016AC80(u8 *self, Frame_0016AC80 *f, s32 *word, void *body, void *name) {
    func_00457AB0__0016AC80(word, name, -1);
    func_0016E230__0016AC80(f->a, body, 0, self + 0x204, 1, 0, word);
    func_00457E14__0016AC80(self + 0x204, f->a);
    func_00457DD0__0016AC80(f->a, 2);
    func_00457DD0__0016AC80(word, 2);
}
static inline s32 known_0016AC80(u8 *self) { return func_0058C4C0__0016AC80(*(s32 *)(self + 0x204), D_00628E68__0016AC80, 0x400) != 0; }
static inline s32 play_0016AC80(u8 *self, Frame_0016AC80 *f) {
    void *body;
    if (!known_0016AC80(self)) return 0;
    body = mine_0016AC80(self, 0x60);
    func_003B2608__0016AC80(f->a, *(s32 *)(self + 0x204), 1);
    if (func_00106CC4__0016AC80(body, f->a, 4, 0xA01, 0, 0, 0, 0, 1) != 0) return 1;
    func_00457E60__0016AC80(self + 0x204, D_00628E68__0016AC80);
    return 0;
}
/* a move to a place begins: face it first, or play the clip that gets there */
extern "C" void func_0016AC80(u8 *self) {
    Frame_0016AC80 f __attribute__((aligned(16)));
    f32 *p, x;
    u8 *o, *vt;
    void *name;
    s32 mode, done;

    func_001C0AB0__0016AC80(self);
    func_00457E60__0016AC80(self + 0x204, D_00628E68__0016AC80);
    func_003FC1B4__0016AC80(self + 0x19C);
    if (self[0x291] != 0) {
        o = (u8 *)with_0016AC80(mine_0016AC80(self, 0x60), 0x78, 5);
        *(u8 **)(self + 0x190) = o;
        if (o != 0) {
            o[0x7C] = 0;
            func_0013102C__0016AC80(*(void **)(self + 0x190), *(s32 *)(self + 0x28C));
            func_001309F8__0016AC80(*(void **)(self + 0x190));
        } else {
            self[0x291] = 0;
        }
    }
    self[0x290] = 0;
    p = func_00159BD0__0016AC80(self);
    sub_0016AC80(f.way, (f32 *)(self + 0x1B4), p);
    x = dot_0016AC80(f.way, f.way);
    if (D_0062A970__0016AC80 < x) times_0016AC80(f.way, f.way, EE_RSQRT(D_0062A974__0016AC80, x));
    mode = 3;
    if (self[0x291] != 0) {
        put_0016AC80((f32 *)f.a, f.way);
        put_0016AC80((f32 *)f.b, func_00159C7C__0016AC80(self));
        if (func_0044A548__0016AC80(f.a, f.b, D_0062A978__0016AC80) == 0) {
            x = func_00104244__0016AC80(mine_0016AC80(self, 0x60), self + 0x1B4, 0);
            if (D_0062A97C__0016AC80 < __builtin_fabsf(x)) mode = 2;
        }
    }
    *(s32 *)(self + 0x200) = mode;
    if (mode == 3) {
        done = 0;
        if (low_0016AC80(self) || wall_0016AC80(self)) {
            if (self[0x291] == 0) {
                name_0016AC80(self, &f, f.b, mine_0016AC80(self, 0x60), D_00628E68__0016AC80);
                done = play_0016AC80(self, &f);
            }
        } else if (self[0x291] == 0) {
            o = mine_0016AC80(self, 0x60);
            name = low_0016AC80(self) ? D_00629B08__0016AC80 : wall_0016AC80(self) ? D_00629B00__0016AC80 : D_00628E68__0016AC80;
            name_0016AC80(self, &f, f.c, o, name);
            if (!known_0016AC80(self)) {
                o = mine_0016AC80(self, 0x60);
                name = wall_0016AC80(self) ? D_00629B08__0016AC80 : place_0016AC80(mine_0016AC80(self, 0x68))[5] < D_0062A980__0016AC80 ? D_00629B00__0016AC80 : D_00628E68__0016AC80;
                name_0016AC80(self, &f, f.b, o, name);
            }
            done = play_0016AC80(self, &f);
        }
        if (!done) {
            vt = *(u8 **)(self + 0x10);
            ((void (*)(void *, void *, s32))*(u32 *)(vt + 0xC4))(f.a, self + *(s16 *)(vt + 0xC0), 0);
            o = mine_0016AC80(self, 0x60);
            func_003B2608__0016AC80(f.e, f.a[0], 1);
            func_00106CC4__0016AC80(o, f.e, 4, 0x201, 0, 0, 0, 0, 1);
            func_00457DD0__0016AC80(f.a, 2);
        }
        *(s32 *)(mine_0016AC80(self, 0x68) + 0x68) &= 0xFBFFFFFF;
    } else {
        o = mine_0016AC80(self, 0x60);
        func_003B2608__0016AC80(f.a, (s32)D_006291D0__0016AC80, 1);
        func_00106CC4__0016AC80(o, f.a, 4, 0x805, 0, 0, 0, 0, 1);
    }
    *(s32 *)(self + 0x170) = 0;
    *(s32 *)(self + 0x174) = 0;
    *(s32 *)(self + 0x178) = 0;
    *(s32 *)(self + 0x17C) = 0;
    *(f32 *)(self + 0x180) = D_0062A988__0016AC80;
    *(s32 *)(self + 0x184) = 0;
    *(f32 *)(self + 0x18C) = D_0062A98C__0016AC80;
    if (call_0016AC80(mine_0016AC80(self, 0x68), 0x228) != 0) *(s32 *)(call_0016AC80(mine_0016AC80(self, 0x68), 0x230) + 0xC) &= ~0x1000;
    if (func_0040FD8C__0016AC80(self + 0x194) != 0) {
        o = func_0040FD8C__0016AC80(self + 0x194);
        vt = *(u8 **)o;
        ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 0, 0);
    }
    *(s32 *)(mine_0016AC80(self, 0x60) + 0x1C) |= 0x200000;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016AC80);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 46/46 seeds, cover 1.00 */
/* ghidra */
struct code_0016B748 {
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
extern "C" float D_0062A990__0016B748 __asm__("D_0062A990");
extern "C" float D_0062A994__0016B748 __asm__("D_0062A994");
extern "C" float D_0062A998__0016B748 __asm__("D_0062A998");
extern "C" s32 func_00159C7C__0016B748(void *) __asm__("func_00159C7C");
extern "C" s32 func_00159CD4__0016B748(void *) __asm__("func_00159CD4");
extern "C" s32 func_0044A548__0016B748(void *, void *, f32) __asm__("func_0044A548");

extern "C" void func_0016B748(void *param_1,void *param_2,void *param_3) {
  float *pfVar1;
  u32 *puVar2;
  s32 lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  u32 &uStack_30 = *(u32 *)(_frame + 0x10);
  u32 &uStack_2c = *(u32 *)(_frame + 0x14);
  u32 &uStack_28 = *(u32 *)(_frame + 0x18);
  
  *(u32 *)param_3 = *(u32 *)((int)param_1 + 0x1c0);
  *(u32 *)((int)param_3 + 4) = *(u32 *)((int)param_1 + 0x1c4);
  *(u32 *)((int)param_3 + 8) = *(u32 *)((int)param_1 + 0x1c8);
  fVar7 = *(float *)((int)param_1 + 0x228);
  if (0.0f < *(float *)((int)param_1 + 0x230) * *(float *)((int)param_1 + 0x230) +
            fVar7 * fVar7 + *(float *)((int)param_1 + 0x22c) * *(float *)((int)param_1 + 0x22c)) {
    *(float *)param_2 = fVar7;
    fVar4 = D_0062A990__0016B748;
    fVar5 = *(float *)((int)param_1 + 0x22c);
    *(float *)((int)param_2 + 4) = fVar5;
    fVar6 = *(float *)((int)param_1 + 0x230);
    fVar8 = fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5;
    *(float *)((int)param_2 + 8) = fVar6;
    if (fVar4 < fVar8) {
      fVar4 = D_0062A994__0016B748 / sqrtf(fVar8);
      *(float *)((int)param_2 + 8) = fVar6 * fVar4;
      *(float *)param_2 = fVar7 * fVar4;
      *(float *)((int)param_2 + 4) = fVar5 * fVar4;
    }
  }
  else {
    lVar3 = func_00159CD4__0016B748(param_1);
    pfVar1 = (float *)lVar3;
    fVar6 = *pfVar1;
    *(float *)param_2 = fVar6;
    fVar7 = D_0062A990__0016B748;
    fVar5 = pfVar1[1];
    *(float *)((int)param_2 + 4) = fVar5;
    fVar4 = pfVar1[2];
    fVar8 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
    *(float *)((int)param_2 + 8) = fVar4;
    if (fVar7 < fVar8) {
      fVar7 = D_0062A994__0016B748 / sqrtf(fVar8);
      *(float *)((int)param_2 + 8) = fVar4 * fVar7;
      *(float *)param_2 = fVar6 * fVar7;
      *(float *)((int)param_2 + 4) = fVar5 * fVar7;
    }
    uStack_28 = *(u32 *)((int)param_3 + 8);
    uStack_40 = *(u32 *)param_2;
    uStack_3c = *(u32 *)((int)param_2 + 4);
    uStack_38 = *(u32 *)((int)param_2 + 8);
    uStack_30 = *(u32 *)param_3;
    uStack_2c = *(u32 *)((int)param_3 + 4);
    lVar3 = func_0044A548__0016B748(&uStack_40,&uStack_30,D_0062A998__0016B748);
    if (lVar3 != 0) {
      lVar3 = func_00159C7C__0016B748(param_1);
      puVar2 = (u32 *)lVar3;
      *(u32 *)param_2 = *puVar2;
      *(u32 *)((int)param_2 + 4) = puVar2[1];
      *(u32 *)((int)param_2 + 8) = puVar2[2];
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016B748);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016B91C);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg1 on to func_001C09C8 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001C09C8__0016D42C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK func_003B239C__0016D42C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_00457A7C__0016D42C(void *) __asm__("func_00457A7C");
extern "C" M2C_UNK D_0062E350__0016D42C __asm__("D_0062E350");
extern "C" M2C_UNK D_0062E520__0016D42C __asm__("D_0062E520");
extern "C" M2C_UNK D_006817C8__0016D42C __asm__("D_006817C8");

extern "C" void *func_0016D42C(void *arg0, s32 arg1) {
    s32 var_18;
    s32 var_18_2;
    void *temp_21;
    void *var_17;
    void *var_17_2;

    var_17 = arg0 + 0x30;
    var_18 = 3;
    func_001C09C8__0016D42C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E520__0016D42C;
loop_1:
    var_18 -= 1;
    func_003B239C__0016D42C(var_17);
    var_17 += 0x20;
    if (var_18 != -1) {
        goto loop_1;
    }
    var_17_2 = arg0 + 0xB0;
    var_18_2 = 3;
    temp_21 = arg0 + 0x130;
loop_3:
    var_18_2 -= 1;
    func_003B239C__0016D42C(var_17_2);
    var_17_2 += 0x20;
    if (var_18_2 != -1) {
        goto loop_3;
    }
    M2C_FIELD(arg0, f32 *, 0x130) = (f32) M2C_FIELD(&D_006817C8__0016D42C, f32 *, 0);
    M2C_FIELD(temp_21, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__0016D42C, f32 *, 4);
    M2C_FIELD(temp_21, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__0016D42C, f32 *, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062E350__0016D42C;
    M2C_FIELD(arg0, s8 *, 0x168) = 0;
    M2C_FIELD(arg0, s8 *, 0x169) = 0;
    M2C_FIELD(arg0, s8 *, 0x16A) = 0;
    M2C_FIELD(arg0, s8 *, 0x16B) = 0;
    func_00457A7C__0016D42C(arg0 + 0x16C);
    M2C_FIELD(arg0, s8 *, 0x169) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, f32 *, 0x144) = 10.0f;
    M2C_FIELD(arg0, s32 *, 0x15C) = 1;
    M2C_FIELD(arg0, s32 *, 0x140) = 4;
    M2C_FIELD(arg0, f32 *, 0x160) = 1.0f;
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016D42C);
#endif

/* m2c --context */
extern "C" void func_00166854__0016D558(void *) __asm__("func_00166854");
extern "C" void func_0016D558(void *arg0, void *arg1, f32 fparg0, f32 fparg1) {
    void *temp_2;

    func_00166854__0016D558(arg0);
    M2C_FIELD(arg0, f32 *, 0x148) = fparg0;
    temp_2 = arg0 + 0x150;
    M2C_FIELD(arg0, f32 *, 0x14C) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    M2C_FIELD(arg0, f32 *, 0x150) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x169) = 0;
    M2C_FIELD(arg0, s8 *, 0x16A) = 0;
}

extern "C" s16 func_00166854__0016D5D0(void *) __asm__("func_00166854");
extern "C" s32 D_006817C8__0016D5D0 __asm__("D_006817C8");
extern "C" void func_0016D5D0(void *arg0)
{
  void *temp_4;
  func_00166854__0016D5D0(arg0);
  *((s32 *) (0x144 + ((s8 *) arg0))) = 0;
  *((f32 *) (0x150 + ((u8 *) arg0))) = (f32) (*((f32 *) (((u8 *) (&D_006817C8__0016D5D0)) + 0)));
  temp_4 = arg0 + 0x150;
  *((f32 *) (4 + ((u8 *) temp_4))) = (f32) (*((f32 *) (4 + ((s8 *) (&D_006817C8__0016D5D0)))));
  *((f32 *) (((s8 *) temp_4) + 8)) = (f32) (*((f32 *) (8 + ((s8 *) (&D_006817C8__0016D5D0)))));
  *((s32 *) (0x15C + ((s8 *) arg0))) = 4;
  *((s8 *) (((s8 *) arg0) + 0x169)) = 0;
  *((s8 *) (((u8 *) arg0) + 0x16A)) = 0;
}

extern "C" void func_0016D62C(void *arg0, void *arg1, f32 fparg0, f32 fparg1)
{
  void *temp_2;
  *((f32 *) (((s8 *) arg0) + 0x148)) = fparg0;
  temp_2 = arg0 + 0x150;
  *((f32 *) (((s8 *) arg0) + 0x14C)) = fparg1;
  *((f32 *) (((s8 *) arg0) + 0x150)) = (f32) (*((f32 *) (((s8 *) arg1) + 0)));
  *((f32 *) (((s8 *) temp_2) + 4)) = (f32) (*((f32 *) (((s8 *) arg1) + 4)));
  *((f32 *) (((s8 *) temp_2) + 8)) = (f32) (*((f32 *) (((s8 *) arg1) + 8)));
  *((s8 *) (((s8 *) arg0) + 0x16A)) = 0;
  *((s8 *) (0x169 + ((s8 *) arg0))) = 0;
  *((s32 *) (((s8 *) arg0) + 0x15C)) = 3;
}

#ifdef NON_MATCHING
/* equivalent: eq 24/24 seeds, cover 0.96 */
/* ghidra */
struct code__0016D664 {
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
extern "C" s32 func_00302E54__0016D664(void *) __asm__("func_00302E54");

extern "C" bool func_0016D664(int param_1) {
  char cVar1;
  bool bVar2;
  int *piVar3;
  s32 lVar4;
  s32 uVar5;
  
  piVar3 = (int *)(**(code__0016D664 **)(*(int *)(param_1 + 0x10) + 0x6c))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  lVar4 = (**(code__0016D664 **)(*piVar3 + 0x22c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x228));
  if (lVar4 == 0) {
    cVar1 = *(char *)(param_1 + 0x16b);
  }
  else {
    piVar3 = (int *)(**(code__0016D664 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    uVar5 = (**(code__0016D664 **)(*piVar3 + 0x234))((int)piVar3 + (int)*(short *)(*piVar3 + 0x230));
    lVar4 = func_00302E54__0016D664(uVar5);
    if (lVar4 != 0) {
      return false;
    }
    cVar1 = *(char *)(param_1 + 0x16b);
  }
  bVar2 = false;
  if (((cVar1 == '\0') && (bVar2 = false, *(char *)(param_1 + 0x169) == '\0')) &&
     (bVar2 = false, *(int *)(param_1 + 0x140) - 1U < 2)) {
    bVar2 = *(int *)(param_1 + 0xc) == 0;
  }
  return bVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0016AC80", func_0016D664);
#endif
