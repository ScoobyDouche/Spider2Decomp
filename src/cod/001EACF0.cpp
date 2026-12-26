#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.94; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void func_00104D80__001EACF0(void *, s32) __asm__("func_00104D80");
extern "C" void func_00138A58__001EACF0(void *, void *, s32, s32) __asm__("func_00138A58");
extern "C" u8 *func_0020C4D0__001EACF0(void *, void *) __asm__("func_0020C4D0");
extern "C" void func_0020CC60__001EACF0(void *, void *, s32, s32, s32, void *, s32, s32) __asm__("func_0020CC60");
extern "C" void func_0020D210__001EACF0(void *, s32, s32, s32, s32, void *, s32, s32) __asm__("func_0020D210");
extern "C" u8 *func_0020DA48__001EACF0(void *, void *) __asm__("func_0020DA48");
extern "C" void func_0020E060__001EACF0(void *, s32, s32, void *, f32, f32) __asm__("func_0020E060");
extern "C" u8 *func_0020E744__001EACF0(void *, void *) __asm__("func_0020E744");
extern "C" void func_0020F3A8__001EACF0(void *, s32, s32, s32, void *, s32, s32) __asm__("func_0020F3A8");
extern "C" void func_0030AD58__001EACF0(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__001EACF0(s32) __asm__("func_003C7EA0");
extern "C" u8 *func_0040FD8C__001EACF0(void *) __asm__("func_0040FD8C");
extern "C" u8 *func_0041005C__001EACF0(void *) __asm__("func_0041005C");
extern "C" void func_00457AB0__001EACF0(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__001EACF0(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058E6C8__001EACF0(void) __asm__("func_0058E6C8");
extern "C" u8 D_006307B8__001EACF0[] __asm__("D_006307B8");
extern "C" f32 D_006326A4__k __asm__("D_006326A4");
extern "C" f32 D_006326A8__001EACF0 __asm__("D_006326A8");
extern "C" f32 D_006326AC__001EACF0 __asm__("D_006326AC");
extern "C" f32 D_006326B0__001EACF0 __asm__("D_006326B0");
extern "C" f32 D_006326B4__001EACF0 __asm__("D_006326B4");
extern "C" f32 D_006326B8__001EACF0 __asm__("D_006326B8");
extern "C" f32 D_006326BC__001EACF0 __asm__("D_006326BC");

static inline u8 *call_001EACF0(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline void call2_001EACF0(u8 *o, s32 slot, u8 *arg) {
    u8 *vt = *(u8 **)(o + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), arg);
}
static inline f32 roll_001EACF0(void) { return (f32)func_0058E6C8__001EACF0() * D_006326A4__k; }
static inline f32 *place_001EACF0(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001EACF0(o);
    return *(f32 **)(o + 0x30) + 12;
}
/* starts one attack of the given kind and returns its id, or 0 when there is none */
extern "C" s32 func_001EACF0(u8 *self, u8 *info, s32 kind, u8 *target) {
    struct {
        s32 name[4];
        s32 who;
        u8 *info;                                            /* the original keeps it beside the name */
    } f __attribute__((aligned(16)));
    u8 *foe = 0, *act, *st, *t;
    f32 *at;
    s32 real, hit, low, high, id;

    f.info = info;
    real = call_001EACF0(target, *(u8 **)target, 0x1C0) != 0;
    if (real) {
        f.who = *(s32 *)(target + 0xE0);
        foe = func_0041005C__001EACF0(&f.who);
    }
    if (kind != 1 && kind != 2 && (real || (kind != 3 && kind != 4))) return 0;

    t = call_001EACF0(self, *(u8 **)(self + 0x10), 0x60);
    func_00104D80__001EACF0(t, 0);
    call_001EACF0(self, *(u8 **)(self + 0x10), 0x18);
    if (kind == 1) act = func_0020C4D0__001EACF0(func_003C7EA0__001EACF0(0xB8), self);
    else if (kind == 2) act = func_0020DA48__001EACF0(func_003C7EA0__001EACF0(0x94), self);
    else act = func_0020E744__001EACF0(func_003C7EA0__001EACF0(0x80), self);
    call2_001EACF0(act, 0x90, self);
    call_001EACF0(act, *(u8 **)(act + 0x10), 0xB0);

    if (kind == 1) {
        hit = low = high = 0;
        if (real) {
            f32 r = roll_001EACF0();
            t = call_001EACF0(foe, *(u8 **)foe, 0x5F0);
            hit = r < (t == func_0040FD8C__001EACF0(*(u8 **)(self + 0x100) + 0x5C) ? D_006326A8__001EACF0 : D_006326AC__001EACF0);
            if (hit) low = roll_001EACF0() < D_006326B0__001EACF0;
            if (hit) high = roll_001EACF0() < D_006326B4__001EACF0;
        }
        if (target != 0) {
            at = place_001EACF0(target);
            func_00457AB0__001EACF0(f.name, info + 0x60, -1);
            func_0020CC60__001EACF0(act, at, hit, low, high, f.name, 1, 0);
        } else {
            func_00457AB0__001EACF0(f.name, info + 0x60, -1);
            func_0020D210__001EACF0(act, 8, hit, low, high, f.name, 1, 0);
        }
        func_00457DD0__001EACF0(f.name, 2);
    } else if (kind == 2) {
        volatile f32 more;                                   /* rounds before the sum */
        f32 from, length;
        s32 r = func_0058E6C8__001EACF0();
        st = *(u8 **)(self + 0x100);
        more = *(f32 *)(st + 0x358) * ((f32)r * D_006326B8__001EACF0 - D_006326BC__001EACF0);
        from = *(f32 *)(st + 0x354) + more;
        length = *(f32 *)(info + 0x8C);
        hit = (*(s32 *)(st + 0x50) & 0x20000) != 0;
        func_00457AB0__001EACF0(f.name, D_006307B8__001EACF0, -1);
        func_0020E060__001EACF0(act, 1, hit, f.name, from, length);
        func_00457DD0__001EACF0(f.name, 2);
    } else {
        st = *(u8 **)(self + 0x100);
        func_0020F3A8__001EACF0(act, *(s32 *)(st + 0x34C), kind == 4, 3, info + (kind == 4 ? 0x40 : 0x20), 10, 0);
    }

    call2_001EACF0(self, 0x38, act);
    st = *(u8 **)(self + 0x100);
    *(s32 *)(st + 0x330) = act != 0 ? *(s32 *)(act + 0x24) : 0;
    *(s32 *)(st + 0x350) = kind;
    t = *(u8 **)(*(u8 **)(self + 0x100) + 0x28);
    if (t != 0) {
        id = 0;
        if (real) {
            if (call_001EACF0(foe, *(u8 **)foe, 0x5F0) != 0)
                id = *(s32 *)(call_001EACF0(foe, *(u8 **)foe, 0x5F0) + 0x38);
        } else if (target != 0) {
            id = *(s32 *)(target + 0x38);
        }
        func_00138A58__001EACF0(t, *(u8 **)(self + 0x100), id, kind);
    }
    return *(s32 *)(act + 0x24);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EACF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 285/285 seeds, cover 0.79 */
/* ghidra */
struct code_001EB6A4 {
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
extern "C" int * D_005E057C__001EB6A4 __asm__("D_005E057C");
extern "C" float D_006326C0__001EB6A4 __asm__("D_006326C0");
extern "C" f32 func_00321F58__001EB6A4(void *, s32) __asm__("func_00321F58");
extern "C" s32 func_0040FD8C__001EB6A4(void *) __asm__("func_0040FD8C");

extern "C" s32 func_001EB6A4(s32 param_1) {
  int iVar1;
  float fVar2;
  s32 lVar3;
  s32 lVar4;
  void *pvVar5;
  s32 lVar6;
  float fVar7;
  
  lVar6 = 0;
  if (D_005E057C__001EB6A4 != (int *)0x0) {
    pvVar5 = (void *)((int)param_1 + 0x5c);
    lVar3 = func_0040FD8C__001EB6A4(pvVar5);
    fVar2 = D_006326C0__001EB6A4;
    if (lVar3 != 0) {
      iVar1 = *D_005E057C__001EB6A4;
      while (iVar1 != 0) {
        lVar3 = func_0040FD8C__001EB6A4((void *)(iVar1 + 0x5c));
        if ((((lVar3 != 0) && (*(int *)(iVar1 + 0x20) != 0)) &&
            ((*(int *)(*(int *)(iVar1 + 0x20) + 0x18) >> 3 & 1U) != 0)) &&
           ((*(u32 *)(*(int *)(iVar1 + 0x1c) + 0x1c) & 0x10000) != 0)) {
          lVar3 = func_0040FD8C__001EB6A4((void *)(iVar1 + 0x5c));
          lVar4 = func_0040FD8C__001EB6A4(pvVar5);
          if ((lVar3 == lVar4) && (fVar7 = func_00321F58__001EB6A4((void *)(iVar1 + 0x54),0), fVar7 < fVar2))
          {
            lVar6 = (s32)((int)lVar6 + 1);
          }
        }
        if (iVar1 != 0) {
          iVar1 = *(int *)(iVar1 + 0xc);
        }
      }
    }
  }
  return lVar6;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB6A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 226/226 seeds, cover 1.00 */
/* ghidra */
struct code__001EB7D4 {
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
extern "C" int * D_005E057C__001EB7D4 __asm__("D_005E057C");
extern "C" float D_006326C4__001EB7D4 __asm__("D_006326C4");
extern "C" f32 func_00321F58__001EB7D4(void *, s32) __asm__("func_00321F58");
extern "C" s32 func_0040FD8C__001EB7D4(void *) __asm__("func_0040FD8C");

extern "C" int func_001EB7D4() {
  int iVar1;
  int iVar2;
  float fVar3;
  s32 lVar4;
  int iVar5;
  float fVar6;
  
  fVar3 = D_006326C4__001EB7D4;
  iVar5 = 0;
  if (D_005E057C__001EB7D4 != (int *)0x0) {
    iVar1 = *D_005E057C__001EB7D4;
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x20);
      if ((((iVar2 != 0) &&
           (lVar4 = (**(code__001EB7D4 **)(*(int *)(iVar2 + 0x10) + 0x23c))
                              (iVar2 + *(short *)(*(int *)(iVar2 + 0x10) + 0x238)), lVar4 != 0)) &&
          ((*(int *)(*(int *)(iVar1 + 0x20) + 0x18) >> 3 & 1U) != 0)) &&
         (((*(int *)(*(int *)(iVar1 + 0x20) + 0xc0) != -1 &&
           (lVar4 = func_0040FD8C__001EB7D4(iVar1 + 0x5c), lVar4 != 0)) &&
          (fVar6 = (float)func_00321F58__001EB7D4(iVar1 + 0x54,0), fVar6 < fVar3)))) {
        iVar5 = iVar5 + 1;
      }
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
    }
  }
  return iVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB7D4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* 2026-12-14: passes its own arg1, arg2, arg3 on to func_001E8720 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_001E8720__001EB8D0(void *, s32, s32, s32) __asm__("func_001E8720");
extern "C" M2C_UNK func_0058BBD4__001EB8D0(void *, M2C_UNK, M2C_UNK, void *, void *, void *, f32, f32) __asm__("func_0058BBD4");
extern "C" s32 D_005E1CB8__001EB8D0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00633AE0__001EB8D0 __asm__("D_00633AE0");

extern "C" void *func_001EB8D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_7;
    void *temp_8;
    void *temp_9;

    func_001E8720__001EB8D0(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    temp_7 = arg0 + 0x11C;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633AE0__001EB8D0;
    temp_9 = arg0 + 0x140;
    temp_8 = arg0 + 0x148;
    M2C_FIELD(temp_7, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x11C) = 0;
    M2C_FIELD(temp_9, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x140) = 0;
    M2C_FIELD(temp_8, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x164) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x148) = 0;
    if (D_005E1CB8__001EB8D0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
        M2C_FIELD(arg0, s32 *, 0x118) = 0;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x11C) = 0x3FC00000;
        M2C_FIELD(temp_7, M2C_UNK32 *, 4) = 0x3F800000;
        M2C_FIELD(arg0, f32 *, 0x138) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x13C) = 1.0f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x148) = 0x3F800000;
        M2C_FIELD(temp_8, M2C_UNK32 *, 4) = 0x3E4CCCCD;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x140) = 0x3FC00000;
        M2C_FIELD(temp_9, M2C_UNK32 *, 4) = 0x3E800000;
        M2C_FIELD(arg0, f32 *, 0x150) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = 0.3f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 0.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8) = 0.3f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = 0.35f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10) = 0.6f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x14) = 0.35f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 0.35f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x1C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x20) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x24) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x28) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x2C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), s32 *, 0x30) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 4) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 8) = 7.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0xC) = 5.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x10) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x14) = 4.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x1C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x20) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x24) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), s32 *, 0x28) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x2C) = 4.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x30) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0) = 1.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 4) = 1.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 8) = 15.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0xC) = 15.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x10) = 1.5f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x14) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 45.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x1C) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x20) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x24) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x28) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x2C) = 8.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x30) = 12.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 4) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 8) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0xC) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x10) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x14) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x1C) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x20) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x24) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x28) = 0.75f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x2C) = 6.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x30) = 8.0f;
        func_0058BBD4__001EB8D0(arg0 + 0x124, 0, 0x14, temp_7, temp_8, temp_9, 45.0f, 12.0f);
        M2C_FIELD(arg0, f32 *, 0x128) = 0.6f;
        M2C_FIELD(arg0, f32 *, 0x130) = 0.3f;
        M2C_FIELD(arg0, f32 *, 0x124) = 0.6f;
        M2C_FIELD(arg0, f32 *, 0x134) = 0.1f;
        M2C_FIELD(arg0, s32 *, 0x160) = 2;
        M2C_FIELD(arg0, f32 *, 0x12C) = 0.3f;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001EACF0", func_001EB8D0);
#endif

extern "C" M2C_UNK func_001E8910__001EBC44(void *, s32) __asm__("func_001E8910");
extern "C" M2C_UNK D_00633AE0__001EBC44 __asm__("D_00633AE0");

extern "C" void func_001EBC44(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00633AE0__001EBC44;
    func_001E8910__001EBC44(arg0, arg1);
}
