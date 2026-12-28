#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" s32 func_00421BDC__00440668(void *, void *, s32) __asm__("func_00421BDC");
extern "C" void func_00441B64__00440668(void) __asm__("func_00441B64");
extern "C" s32 func_00457AB0__00440668(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00440668(s32, s32) __asm__("func_00457DD0");
extern "C" s32 D_00608E98__00440668 __asm__("D_00608E98");
extern "C" M2C_UNK D_00668518__00440668 __asm__("D_00668518");
extern "C" M2C_UNK D_00669F78__00440668 __asm__("D_00669F78");
extern "C" s32 D_00698888__00440668 __asm__("D_00698888");
extern "C" s32 D_00698BEC__00440668 __asm__("D_00698BEC");
extern "C" s32 D_00698BF8__00440668 __asm__("D_00698BF8");
extern "C" s32 D_00698BFC__00440668 __asm__("D_00698BFC");

extern "C" void func_00440668(void *arg0) {
    s64 sp[2];
    if (D_00698888__00440668 == 0) {
        func_00441B64__00440668();
    }
    if (D_00608E98__00440668 == 0) {
        func_00457AB0__00440668((s32) sp, (s32) &D_00669F78__00440668, -1);
        D_00608E98__00440668 = func_00421BDC__00440668(sp, NULL, 0);
        func_00457DD0__00440668((s32) sp, 2);
        *(s32 *)D_00608E98__00440668 = 0;
    }
    if (D_00698BEC__00440668 == 0) {
        func_00457AB0__00440668((s32) sp, (s32) &D_00668518__00440668, -1);
        D_00698BEC__00440668 = func_00421BDC__00440668(sp, NULL, 0);
        func_00457DD0__00440668((s32) sp, 2);
    }
    if (D_00698BFC__00440668 == 0) {
        func_00457AB0__00440668((s32) sp, (s32) ((void *)"game_day_of_the_week"), -1);
        D_00698BFC__00440668 = func_00421BDC__00440668(sp, NULL, 0);
        func_00457DD0__00440668((s32) sp, 2);
    }
    if (D_00698BF8__00440668 == 0) {
        func_00457AB0__00440668((s32) sp, (s32) ((void *)"game_days"), -1);
        D_00698BF8__00440668 = func_00421BDC__00440668(sp, NULL, 0);
        func_00457DD0__00440668((s32) sp, 2);
    }
}

struct Unk004407B0_0;
struct Unk004407B0_0 {
    int f0;
};
extern "C" Unk004407B0_0 D_00608C48;

extern "C" int func_004407B0(void) {
    return (&D_00608C48)->f0;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.93; arm 24/24 states, cover 0.84 (structured inputs) */
extern "C" void func_001395AC__004407BC(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__004407BC(s32) __asm__("func_00139810");
extern "C" s32 func_00373DD8__004407BC(void *) __asm__("func_00373DD8");
extern "C" void *func_003C7EA0__004407BC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__004407BC(void *) __asm__("func_003C7EF0");
extern "C" void func_00441168__004407BC(void) __asm__("func_00441168");
extern "C" s32 func_00441CA8__004407BC(void *) __asm__("func_00441CA8");
extern "C" void func_00442374__004407BC(void *) __asm__("func_00442374");
extern "C" void func_004427D8__004407BC(void *) __asm__("func_004427D8");
extern "C" void func_00442BE0__004407BC(s32) __asm__("func_00442BE0");
extern "C" s32 func_00442DD4__004407BC(void) __asm__("func_00442DD4");
extern "C" void func_0045D6EC__004407BC(void *, s32) __asm__("func_0045D6EC");
extern "C" void func_0045DA98__004407BC(void *) __asm__("func_0045DA98");
extern "C" void func_0045DB1C__004407BC(void *, void *) __asm__("func_0045DB1C");
extern "C" s32 func_00465908__004407BC(s32) __asm__("func_00465908");
extern "C" s32 func_00466770__004407BC(s32) __asm__("func_00466770");
extern "C" u8 *D_005E20C0__004407BC __asm__("D_005E20C0");
extern "C" u8 *D_00608314__004407BC __asm__("D_00608314");
extern "C" u8 *D_00608C34__004407BC __asm__("D_00608C34");
extern "C" u8 *D_00608C38__004407BC __asm__("D_00608C38");
extern "C" u8 *D_00608C3C__004407BC __asm__("D_00608C3C");
extern "C" u8 *D_00608C40__004407BC __asm__("D_00608C40");
extern "C" u32 *D_00608C44__004407BC __asm__("D_00608C44");
extern "C" u32 D_00608E94__004407BC __asm__("D_00608E94");
extern "C" f32 *D_00608E98__004407BC __asm__("D_00608E98");
extern "C" f32 D_00669FB4__004407BC __asm__("D_00669FB4");
extern "C" f32 D_00669FB8__004407BC __asm__("D_00669FB8");
extern "C" f32 D_00669FBC__004407BC __asm__("D_00669FBC");
extern "C" f32 D_00698BE0__004407BC __asm__("D_00698BE0");
extern "C" f32 D_00698BE4__004407BC __asm__("D_00698BE4");
extern "C" u32 D_00698BE8__004407BC __asm__("D_00698BE8");
extern "C" f32 *D_00698BEC__004407BC __asm__("D_00698BEC");
extern "C" f32 D_00698BF0__004407BC __asm__("D_00698BF0");
extern "C" u32 D_00698BF4__004407BC __asm__("D_00698BF4");
extern "C" f32 *D_00698BF8__004407BC __asm__("D_00698BF8");
extern "C" f32 *D_00698BFC__004407BC __asm__("D_00698BFC");
extern "C" s32 D_00698C00__004407BC __asm__("D_00698C00");
static inline f32 u2f_004407BC(u32 v)
{
    f32 f = (f32)(s32)v;
    if ((s32)v < 0)
        f = f + D_00669FB8__004407BC;
    return f;
}
static inline void event_004407BC(s32 id)
{
    u8 *obj = D_00608314__004407BC + 0x80;
    u8 *vt = *(u8 **)obj;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x2AC))(obj + *(s16 *)(vt + 0x2A8), id);
}
static inline s32 close_004407BC(u8 **slot, s32 id)
{
    if (*slot == 0)
        return 0;
    if (func_00466770__004407BC(id) != 0)
        return 0;
    func_004427D8__004407BC(*slot);
    if (*slot != 0)
        func_0045D6EC__004407BC(*slot, 3);
    *slot = 0;
    return 1;
}
static inline void push_004407BC(u32 *vec, u8 *obj)
{
    u32 finish = vec[1];
    if (finish != vec[3]) {
        if (finish != 0)
            func_0045DB1C__004407BC((void *)finish, obj);
        vec[1] = vec[1] + 0xB8;
        return;
    }
    u32 len = (s32)((finish - vec[0]) * 0xE9BD37A7u) >> 3;
    u32 cap = len + (len != 0 ? len : 1);
    u32 mem = 0;
    if (cap != 0) {
        u32 bytes = cap * 0xB8;
        if (bytes > 0x80)
            mem = (u32)func_003C7EA0__004407BC(bytes);
        else
            mem = (u32)func_00139810__004407BC(bytes);
    }
    u32 d = mem;
    for (u32 p = vec[0]; p != finish; p += 0xB8) {
        if (d != 0)
            func_0045DB1C__004407BC((void *)d, (void *)p);
        d += 0xB8;
    }
    if (d != 0)
        func_0045DB1C__004407BC((void *)d, obj);
    d += 0xB8;
    u32 last = vec[1];
    for (u32 p = vec[0]; p != last; p += 0xB8)
        func_0045D6EC__004407BC((void *)p, 2);
    u32 old = vec[0];
    s32 n = (s32)((vec[3] - old) * 0xE9BD37A7u) >> 3;
    if (old != 0) {
        u32 bytes = n * 0xB8;
        if (bytes > 0x80)
            func_003C7EF0__004407BC((void *)old);
        else
            func_001395AC__004407BC((void *)old, bytes);
    }
    vec[0] = mem;
    vec[1] = d;
    vec[3] = mem + cap * 0xB8;
}
static inline void update_004407BC(u8 *save)
{
    if (close_004407BC(&D_00608C34__004407BC, 2))
        return;
    if (close_004407BC(&D_00608C38__004407BC, 1))
        return;
    if (close_004407BC(&D_00608C3C__004407BC, 3))
        return;
    if (close_004407BC(&D_00608C40__004407BC, 4))
        return;
    if (D_00608C34__004407BC != 0 || D_00608C38__004407BC != 0 || D_00608C3C__004407BC != 0 || D_00608C40__004407BC != 0)
        return;
    if (func_00373DD8__004407BC(D_005E20C0__004407BC) != 0 && func_00465908__004407BC(2) == 0)
        func_00442BE0__004407BC(2);
    if (func_00442DD4__004407BC() != 0)
        return;
    func_00441168__004407BC();
    if (func_00441CA8__004407BC(save) == 0)
        return;
    if (*(s32 *)(save + 0xAC) != 0) {
        func_00442374__004407BC(save);
        return;
    }
    if (D_00608C44__004407BC == 0) {
        u32 *v = (u32 *)func_003C7EA0__004407BC(0x10);
        D_00608C44__004407BC = v;
        v[0] = 0;
        v[1] = 0;
        v[3] = 0;
    }
    push_004407BC(D_00608C44__004407BC, save);
    func_004427D8__004407BC(save);
}
extern "C" void func_004407BC(f32 dt)
{
    s64 save[0xB8 / 8];
    if (0.0f < D_00698BE0__004407BC) {
        D_00698BE0__004407BC = D_00698BE0__004407BC - dt;
        return;
    }
    f32 one = D_00669FB4__004407BC;
    D_00698BE4__004407BC = D_00698BE4__004407BC + dt;
    if (one <= D_00698BE4__004407BC) {
        u32 n = D_00608E94__004407BC + 1;
        D_00608E94__004407BC = n;
        *D_00608E98__004407BC = u2f_004407BC(n);
        D_00698BE4__004407BC = D_00698BE4__004407BC - one;
    }
    if (*(s32 *)(D_00608314__004407BC + 0x230) == 0 || D_00698C00__004407BC != 0) {
        D_00698BF0__004407BC = D_00698BF0__004407BC + dt * u2f_004407BC(D_00698BF4__004407BC);
        while (one <= D_00698BF0__004407BC) {
            D_00698BE8__004407BC = D_00698BE8__004407BC + 1;
            if (D_00698BE8__004407BC % 60 == 0) {
                event_004407BC(0x22);
                if (D_00698BE8__004407BC / 60 % 60 == 0)
                    event_004407BC(0x23);
            }
            u32 t = D_00698BE8__004407BC;
            if (t > 0x15180) {
                D_00698BE8__004407BC = t - 0x15180;
                *D_00698BF8__004407BC = *D_00698BF8__004407BC + one;
                event_004407BC(0x24);
                *D_00698BFC__004407BC = *D_00698BFC__004407BC + one;
                if (D_00669FBC__004407BC < *D_00698BFC__004407BC)
                    *(s32 *)D_00698BFC__004407BC = 0;
            }
            *D_00698BEC__004407BC = u2f_004407BC(D_00698BE8__004407BC);
            D_00698BF0__004407BC = D_00698BF0__004407BC - one;
        }
    }
    func_0045DA98__004407BC(save);
    update_004407BC((u8 *)save);
    func_0045D6EC__004407BC(save, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004407BC);
#endif

extern "C" s32 func_003B2A8C__00440E24(void *, M2C_UNK, M2C_UNK) __asm__("func_003B2A8C");
extern "C" M2C_UNK func_00446348__00440E24(s32) __asm__("func_00446348");
extern "C" M2C_UNK func_0045A5DC__00440E24(s32 *, s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_0045A5DC");
extern "C" s32 D_00698BB4__00440E24 __asm__("D_00698BB4");

extern "C" void func_00440E24(void *arg0, s32 arg1) {
    s32 temp_2;

    if (arg1 != 0) {
        temp_2 = func_003B2A8C__00440E24(arg0, 0, 0);
        if (temp_2 != 0) {
            func_0045A5DC__00440E24(&D_00698BB4__00440E24, temp_2, 0, 0, 0, 0, 0, 0);
            func_00446348__00440E24(D_00698BB4__00440E24);
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_00698BD8;
extern "C" u32 D_00698BB8;
extern "C" s32 func_003FBD80__00440E84(void *) __asm__("func_003FBD80");
extern "C" s32 func_0045A5DC__00440E84(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0045A5DC");

extern "C" void func_00440E84(s32 param_1,s32 param_2) {
  int *piVar1;
  
  func_0045A5DC__00440E84(&D_00698BB8 + D_00698BD8,param_1,0,0,0,0,0,0);
  piVar1 = &D_00698BB8 + D_00698BD8;
  D_00698BD8 = D_00698BD8 + 1;
  *(int *)(*piVar1 + 0x44) = (int)param_2;
  func_003FBD80__00440E84(param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00440E84);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_003FBD80 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
typedef void code__00440F10(...);
extern "C" int D_00698BD8__00440F10 __asm__("D_00698BD8");
extern "C" u32 D_00698BB8__00440F10 __asm__("D_00698BB8");
extern "C" s32 func_003FBD80__00440F10(int) __asm__("func_003FBD80");

extern "C" void func_00440F10(int param_1) {
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < D_00698BD8__00440F10) {
    piVar2 = &D_00698BB8__00440F10;
    do {
      if (param_1 == *(int *)(*piVar2 + 0x44)) {
        D_00698BD8__00440F10 = D_00698BD8__00440F10 + -1;
        *piVar2 = (&D_00698BB8__00440F10)[D_00698BD8__00440F10];
        func_003FBD80__00440F10(param_1);
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < D_00698BD8__00440F10);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00440F10);
#endif

extern "C" s32 func_00442D08__00440F8C(s32) __asm__("func_00442D08");
extern "C" s32 *D_00608C44__00440F8C __asm__("D_00608C44");

extern "C" void *func_00440F8C(void *arg0, s32 arg1) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = *D_00608C44__00440F8C + (func_00442D08__00440F8C(arg1) * 0xB8);
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0xA0);
    temp_3_2 = temp_3 + 0xA0;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
    return arg0;
}

extern "C" s32 func_00442D08__00440FEC(s32) __asm__("func_00442D08");
extern "C" s32 *D_00608C44__00440FEC __asm__("D_00608C44");

extern "C" s32 func_00440FEC(s32 arg0) {
    return *D_00608C44__00440FEC + (func_00442D08__00440FEC(arg0) * 0xB8) + 0x34;
}

extern "C" s32 func_00442D08__00441024(s32) __asm__("func_00442D08");
extern "C" s32 *D_00608C44__00441024 __asm__("D_00608C44");

extern "C" s32 func_00441024(s32 arg0) {
    return *D_00608C44__00441024 + (func_00442D08__00441024(arg0) * 0xB8) + 0x44;
}

extern "C" s32 func_00442D08__0044105C(s32) __asm__("func_00442D08");
extern "C" s32 *D_00608C44__0044105C __asm__("D_00608C44");

extern "C" s32 func_0044105C(s32 arg0) {
    return *D_00608C44__0044105C + (func_00442D08__0044105C(arg0) * 0xB8) + 0x54;
}

extern "C" s32 func_00442D08__00441094(s32) __asm__("func_00442D08");
extern "C" s32 *D_00608C44__00441094 __asm__("D_00608C44");

extern "C" s32 func_00441094(s32 arg0) {
    return *D_00608C44__00441094 + (func_00442D08__00441094(arg0) * 0xB8) + 0x64;
}

extern "C" s32 func_00442D08__004410CC(s32) __asm__("func_00442D08");
extern "C" s32 *D_00608C44__004410CC __asm__("D_00608C44");

extern "C" s32 func_004410CC(s32 arg0) {
    return *D_00608C44__004410CC + (func_00442D08__004410CC(arg0) * 0xB8) + 0x74;
}

extern "C" s32 func_00442D08__00441104(s32) __asm__("func_00442D08");
extern "C" s32 *D_00608C44__00441104 __asm__("D_00608C44");

extern "C" s32 func_00441104(s32 arg0) {
    return *D_00608C44__00441104 + (func_00442D08__00441104(arg0) * 0xB8) + 0x84;
}

extern "C" s32 func_0044113C(void *arg0, void *arg1) {
    s32 var_4;

    var_4 = 1;
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), f32 *, 0xB0) < M2C_FIELD(M2C_FIELD(arg1, void **, 0x44), f32 *, 0xB0))) {
        var_4 = 0;
    }
    return var_4;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 D_00698BD8__00441168 __asm__("D_00698BD8");
extern "C" void *D_00698BB8__00441168[] __asm__("D_00698BB8");
extern "C" void func_0044113C__00441168(void) __asm__("func_0044113C");
extern "C" s32 func_0045AD28__00441168(void **, void **, void (*)(void)) __asm__("func_0045AD28");

/* for_each over the D_00698BB8 table */
extern "C" s32 func_00441168(void) {
    return func_0045AD28__00441168(D_00698BB8__00441168, D_00698BB8__00441168 + D_00698BD8__00441168,
                                   func_0044113C__00441168);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00441168);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 76/76 seeds, cover 1.00 */
/* ghidra */
struct code__004411A0 {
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
extern "C" int D_0069888C__004411A0 __asm__("D_0069888C");
extern "C" int D_006988B4__004411A0 __asm__("D_006988B4");
extern "C" int D_006988DC__004411A0 __asm__("D_006988DC");
extern "C" int D_006989CC__004411A0 __asm__("D_006989CC");
extern "C" int D_00698A94__004411A0 __asm__("D_00698A94");
extern "C" int D_00698A44__004411A0 __asm__("D_00698A44");
extern "C" int func_0058F890__004411A0(char *, u8 *) __asm__("func_0058F890");

extern "C" u8 D_00669FE0__004411A0 __asm__("D_00669FE0");
extern "C" u8 D_00669FF0__004411A0 __asm__("D_00669FF0");
extern "C" u8 D_0066A008__004411A0 __asm__("D_0066A008");
extern "C" u8 D_0066A020__004411A0 __asm__("D_0066A020");
extern "C" u8 D_00669FC0__004411A0 __asm__("D_00669FC0");
extern "C" u8 D_00669FD0__004411A0 __asm__("D_00669FD0");
extern "C" bool func_004411A0(s32 param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  
  if (param_2 == 0) {
    lVar4 = func_0058F890__004411A0(param_1,((s32)&D_00669FE0__004411A0));
    if ((lVar4 == 0) || (lVar4 = func_0058F890__004411A0(param_1,((s32)&D_00669FF0__004411A0)), lVar4 == 0)) {
      iVar1 = D_0069888C__004411A0;
      iVar2 = 0;
      iVar3 = D_00698A44__004411A0;
      if (D_00698A94__004411A0 != 0) {
        return true;
      }
    }
    else {
      lVar4 = func_0058F890__004411A0(param_1,((s32)&D_0066A008__004411A0));
      iVar1 = D_0069888C__004411A0;
      iVar2 = D_00698A94__004411A0;
      iVar3 = D_00698A94__004411A0;
      if ((lVar4 != 0) &&
         (lVar4 = func_0058F890__004411A0(param_1,((s32)&D_0066A020__004411A0)), iVar1 = D_0069888C__004411A0, iVar2 = D_00698A94__004411A0,
         iVar3 = D_00698A94__004411A0, lVar4 != 0)) {
        return false;
      }
    }
  }
  else {
    lVar4 = func_0058F890__004411A0(param_1,((s32)&D_00669FC0__004411A0));
    if (lVar4 == 0) {
      if (D_0069888C__004411A0 != 0) {
        return true;
      }
      if (D_006988B4__004411A0 != 0) {
        return true;
      }
      iVar1 = 0;
      iVar2 = D_00698A94__004411A0;
      iVar3 = D_006989CC__004411A0;
      if (D_006988DC__004411A0 != 0) {
        return true;
      }
    }
    else {
      lVar4 = func_0058F890__004411A0(param_1,((s32)&D_00669FD0__004411A0));
      if (lVar4 != 0) {
        return false;
      }
      iVar1 = 0;
      iVar2 = D_00698A94__004411A0;
      iVar3 = D_006988B4__004411A0;
      if (D_0069888C__004411A0 != 0) {
        return true;
      }
    }
  }
  D_0069888C__004411A0 = iVar1;
  D_00698A94__004411A0 = iVar2;
  return iVar3 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004411A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.83; arm 24/24 states, cover 0.81 (structured inputs) */
extern "C" void func_0045DA98__004412CC(void *) __asm__("func_0045DA98");
extern "C" void func_0045D6EC__004412CC(void *, s32) __asm__("func_0045D6EC");
extern "C" void func_0045DB1C__004412CC(void *, void *) __asm__("func_0045DB1C");
extern "C" void func_00457DD0__004412CC(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00442D08__004412CC(s32) __asm__("func_00442D08");
extern "C" s32 func_004411A0__004412CC(s32, s32) __asm__("func_004411A0");
extern "C" s32 func_00445E1C__004412CC(void *, void *) __asm__("func_00445E1C");
extern "C" void *func_003C7EA0__004412CC(u32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__004412CC(u32) __asm__("func_00139810");
extern "C" void func_003C7EF0__004412CC(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__004412CC(void *, s32) __asm__("func_001395AC");
extern "C" s32 D_00608E9C__004412CC __asm__("D_00608E9C");

struct Part_004412CC {
    u8 *first, *last;
    s32 pad[2];
};
struct Record_004412CC {
    u8 head[0x20];
    u32 rank;
    Part_004412CC parts[6];             /* 12, 12 (owning), ?, 12, 24 and 36 bytes each */
    u8 tail[0x2C];
    s32 used;
    s32 end;
};
struct Found_004412CC {
    Record_004412CC *first, *last;
    s32 pad;
    Record_004412CC *room;
};
static inline void clear_004412CC(Found_004412CC *v) {
    Record_004412CC *p, *first = v->first, *last = v->last;
    for (p = first; p != last; p++) func_0045D6EC__004412CC(p, 2);
    v->last = first;
}
static inline void add_004412CC(Found_004412CC *v, Record_004412CC *r) {
    Record_004412CC *old = v->last, *to, *from, *all, *p, *last;
    s32 n, room;
    if (old != v->room) {
        if (old != 0) func_0045DB1C__004412CC(old, r);
        v->last++;
        return;
    }
    n = old - v->first;
    room = n + (n == 0 ? 1 : n);
    all = 0;
    if (room != 0) {
        u32 size = room * 0xB8;
        all = (Record_004412CC *)(size < 0x81 ? func_00139810__004412CC(size) : func_003C7EA0__004412CC(size));
    }
    to = all;
    for (from = v->first; from != old; from++, to++)
        if (to != 0) func_0045DB1C__004412CC(to, from);
    if (to != 0) func_0045DB1C__004412CC(to, r);
    to++;
    last = v->last;
    for (p = v->first; p != last; p++) func_0045D6EC__004412CC(p, 2);
    if (v->first != 0) {
        u32 size = (v->room - v->first) * 0xB8;
        if (size < 0x81) func_001395AC__004412CC(v->first, size);
        else func_003C7EF0__004412CC(v->first);
    }
    v->first = all;
    v->last = to;
    v->room = all + room;
}
extern "C" void func_004412CC(u8 *self, u32 *best, Found_004412CC *found, s32 any) {
    Record_004412CC r;
    u8 *entry, *p, *last;
    s32 i, n;

    if (D_00608E9C__004412CC != 0 && found->last - found->first != 0) return;
    func_0045DA98__004412CC(&r);
    n = *(u16 *)(self + 0x3C);
    for (i = 0; i < n; i++) {
        r.parts[0].last = r.parts[0].first;
        last = r.parts[1].last;
        for (p = r.parts[1].first; p != last; p += 0xC) func_00457DD0__004412CC(p, 2);
        r.parts[1].last = r.parts[1].first;
        r.parts[2].last = r.parts[2].first;
        r.parts[3].last = r.parts[3].first;
        r.parts[4].last = r.parts[4].first;
        r.parts[5].last = r.parts[5].first;
        r.used = 0;
        entry = *(u8 **)(self + 0x38) + (i & 0xFFFF) * 0x28;
        if (func_00442D08__004412CC(*(s32 *)(entry + 0x18)) >= 0) continue;
        if (D_00608E9C__004412CC == 0 && any == 0 && (*(s32 *)(entry + 0x24) & 0x3000) &&
            func_004411A0__004412CC(*(s32 *)(entry + 0x18), (*(s32 *)(entry + 0x24) & 0x1000) != 0) != 0)
            continue;
        if (func_00445E1C__004412CC(entry, &r) == 0) continue;
        if (D_00608E9C__004412CC != 0) {
            clear_004412CC(found);
            add_004412CC(found, &r);
            *best = 0;
            break;
        }
        if (r.rank == *best) {
            add_004412CC(found, &r);
        } else if (r.rank < *best) {
            clear_004412CC(found);
            add_004412CC(found, &r);
            *best = r.rank;
        }
    }
    func_0045D6EC__004412CC(&r, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004412CC);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_00669FC0);

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_00669FD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_00669FE0);

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_00669FF0);

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_0066A008);

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_0066A020);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00441B64(...);
extern "C" u8 D_00698A94__00441B64[] __asm__("D_00698A94");
extern "C" s32 func_00421BDC__00441B64(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__00441B64(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00441B64(s32, s32) __asm__("func_00457DD0");
extern "C" void * func_00458194__00441B64(void *) __asm__("func_00458194");
extern "C" s32 func_00458338__00441B64(void *, s32, s32) __asm__("func_00458338");

extern "C" u8 D_00698868;
extern "C" u8 D_0066A030;
extern "C" void func_00441B64() {
  s32 lVar1;
  s32 lVar2;
  s32 lVar3;
  s32 lVar4;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_60)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x10);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x20);
  
  lVar1 = ((s32)&D_00698868);
  lVar3 = (s32)(int)auStack_40;
  lVar4 = (s32)(int)auStack_50;
  do {
    func_00457AB0__00441B64(lVar4,((s32)&D_0066A030),-1);
    func_00457AB0__00441B64(lVar3,lVar1,-1);
    func_00458338__00441B64(auStack_60,lVar4,lVar3);
    func_00457DD0__00441B64(lVar3,2);
    func_00457DD0__00441B64(lVar4,2);
    func_00458194__00441B64(auStack_60);
    lVar2 = func_00421BDC__00441B64(auStack_60,(void *)0x0,0);
    *(int *)((int)lVar1 + 0x20) = (int)lVar2;
    lVar1 = (s32)((int)lVar1 + 0x28);
    func_00457DD0__00441B64((s32)(int)auStack_60,2);
  } while (lVar1 < ((int)D_00698A94__00441B64 + 0x54));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00441B64);
#endif

struct K_00441C3C { u64 w[4];
    bool operator==(const K_00441C3C &o) const {
        for (u32 i = 0; i < 4; i++) if (w[i] != o.w[i]) return false;
        return true; } };
struct E_00441C3C { K_00441C3C k; f32 *p; };
extern "C" E_00441C3C D_00698868__00441C3C[16] __asm__("D_00698868");
extern "C" f32 func_00441C3C(K_00441C3C *k) {
    for (s32 i = 0; i < 16; i++) {
        if (*k == D_00698868__00441C3C[i].k) return *D_00698868__00441C3C[i].p;
    }
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.97; arm 24/24 states, cover 0.97 (structured inputs) */
extern "C" void func_001395AC__00441CA8(void *, u32) __asm__("func_001395AC");
extern "C" void func_001399C8__00441CA8(void *, void *) __asm__("func_001399C8");
extern "C" void func_00139C98__00441CA8(void *, void *) __asm__("func_00139C98");
extern "C" void func_003B23C4__00441CA8(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003C7EF0__00441CA8(void *) __asm__("func_003C7EF0");
extern "C" void func_004412CC__00441CA8(void *, void *, void *, s32) __asm__("func_004412CC");
extern "C" f32 func_00441C3C__00441CA8(void *) __asm__("func_00441C3C");
extern "C" void func_00457E14__00441CA8(void *, void *) __asm__("func_00457E14");
extern "C" void func_0045ADBC__00441CA8(void *, void *) __asm__("func_0045ADBC");
extern "C" void func_0045B04C__00441CA8(void *, void *) __asm__("func_0045B04C");
extern "C" void func_0045B31C__00441CA8(void *, void *) __asm__("func_0045B31C");
extern "C" void func_0045B678__00441CA8(void *, void *) __asm__("func_0045B678");
extern "C" void func_0045BA34__00441CA8(void *, void *) __asm__("func_0045BA34");
extern "C" void func_0045D6EC__00441CA8(void *, s32) __asm__("func_0045D6EC");
extern "C" void func_0045DA98__00441CA8(void *) __asm__("func_0045DA98");
extern "C" s32 func_0058E6C8__00441CA8(void) __asm__("func_0058E6C8");
extern "C" s32 *D_00608C4C__00441CA8 __asm__("D_00608C4C");
extern "C" f32 D_00608C58__00441CA8[] __asm__("D_00608C58");
extern "C" f32 D_00608C68__00441CA8[] __asm__("D_00608C68");
extern "C" f32 D_00608C78__00441CA8[] __asm__("D_00608C78");
extern "C" s32 D_00608E9C__00441CA8 __asm__("D_00608E9C");
extern "C" s32 D_00608EA0__00441CA8 __asm__("D_00608EA0");
extern "C" s32 D_00608EAC__00441CA8 __asm__("D_00608EAC");
extern "C" f32 D_0066A038__00441CA8 __asm__("D_0066A038");
extern "C" f32 D_0066A03C__00441CA8 __asm__("D_0066A03C");
extern "C" f32 D_0066A040__00441CA8 __asm__("D_0066A040");
extern "C" f32 D_006984A8__00441CA8[] __asm__("D_006984A8");
extern "C" void *D_00698BB4__00441CA8 __asm__("D_00698BB4");
extern "C" u8 *D_00698BB8__00441CA8[] __asm__("D_00698BB8");
extern "C" s32 D_00698BD8__00441CA8 __asm__("D_00698BD8");

/* something that may happen next: eight lists of conditions and names, where, and how likely */
struct Event_00441CA8 {
    s32 name[8];
    s32 kind;
    s32 lists[31];
    f32 at[3];
    s32 more;
    f32 weight;
    s32 padB4;
};
struct Found_00441CA8 {
    Event_00441CA8 *first, *last;
    s32 unset;
    Event_00441CA8 *room;
};
static inline void put_00441CA8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_00441CA8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_00441CA8(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static inline void none_00441CA8(f32 *v) {
    v[2] = D_0066A038__00441CA8;
    v[1] = D_0066A038__00441CA8;
    v[0] = D_0066A038__00441CA8;
}
static inline void copy_00441CA8(u8 *to, u8 *from) {
    if (from != to) func_003B23C4__00441CA8(to, from);
    *(s32 *)(to + 0x20) = *(s32 *)(from + 0x20);
    func_001399C8__00441CA8(to + 0x24, from + 0x24);
    func_0045ADBC__00441CA8(to + 0x34, from + 0x34);
    func_00139C98__00441CA8(to + 0x44, from + 0x44);
    func_0045B04C__00441CA8(to + 0x54, from + 0x54);
    func_0045B31C__00441CA8(to + 0x64, from + 0x64);
    func_0045B678__00441CA8(to + 0x74, from + 0x74);
    func_0045BA34__00441CA8(to + 0x84, from + 0x84);
    func_00457E14__00441CA8(to + 0x94, from + 0x94);
    put_00441CA8((f32 *)(to + 0xA0), (f32 *)(from + 0xA0));
    *(s32 *)(to + 0xAC) = *(s32 *)(from + 0xAC);
    *(f32 *)(to + 0xB0) = *(f32 *)(from + 0xB0);
}
/* one of them by chance, the likelier the oftener */
static inline s32 draw_00441CA8(Event_00441CA8 *e, s32 n, f32 total) {
    f32 roll, was = 0.0f, sum = 0.0f;
    s32 i;
    total = total * D_0066A03C__00441CA8;
    roll = (f32)func_0058E6C8__00441CA8() * total;
    for (i = 0; i < n; i++) {
        if (e[i].weight == 0.0f) continue;
        sum += e[i].weight;
        if (was <= roll && roll <= sum) return i;
        was = sum;
    }
    return 0;
}
struct Work_00441CA8 {
    Event_00441CA8 blank;
    s32 padB8[2];
    Found_00441CA8 found;
    f32 a[4], b[4], away[4];
    u32 best;
};
/* picks what happens next into `self`; no if nothing can */
extern "C" s32 func_00441CA8(u8 *self) {
    Work_00441CA8 f __attribute__((aligned(16)));
    Event_00441CA8 *e, *end;
    u8 **p;
    f32 total, *at;
    s32 n, i, size;

    if (D_00608C4C__00441CA8 != 0 && D_00608C4C__00441CA8[0] != D_00608C4C__00441CA8[1] && D_00608E9C__00441CA8 != 0) return 0;
    func_0045DA98__00441CA8(&f.blank);
    f.found.first = 0;
    f.found.last = 0;
    f.found.room = 0;
    f.best = 0xFFFFFFFF;
    if (D_00698BB4__00441CA8 != 0) func_004412CC__00441CA8(D_00698BB4__00441CA8, &f.best, &f.found, 1);
    n = D_00698BD8__00441CA8;
    if (D_00608E9C__00441CA8 == 0 && n >= 3) n = 3;
    p = D_00698BB8__00441CA8;
    for (; n > 0; n--, p++) {
        if (D_00608E9C__00441CA8 == 0 || D_00608EA0__00441CA8 == *(s32 *)(*(u8 **)(*p + 0x44) + 0xD0)) func_004412CC__00441CA8(*p, &f.best, &f.found, 0);
    }
    n = f.found.last - f.found.first;
    if (n != 0) D_00608E9C__00441CA8 = 0;
    if (f.found.first != f.found.last) {
        if (n == 1) {
            copy_00441CA8(self, (u8 *)f.found.first);
            none_00441CA8(f.away);
            none_00441CA8(f.b);
            put_00441CA8(D_00608C58__00441CA8, f.away);
            put_00441CA8(D_00608C68__00441CA8, f.b);
            none_00441CA8(f.b);
            put_00441CA8(D_00608C78__00441CA8, f.b);
        } else {
            total = 0.0f;
            for (i = 0; i < n; i++) {
                e = f.found.first + i;
                e->weight = func_00441C3C__00441CA8(e);
                total += e->weight;
            }
            i = draw_00441CA8(f.found.first, n, total);
            copy_00441CA8(self, (u8 *)(f.found.first + i));
            put_00441CA8(D_00608C58__00441CA8, D_00608C68__00441CA8);
            put_00441CA8(D_00608C68__00441CA8, D_00608C78__00441CA8);
            at = (f32 *)(self + 0xA0);
            sub_00441CA8(f.away, at, D_006984A8__00441CA8);
            if (!(dot_00441CA8(f.away, f.away) <= D_0066A040__00441CA8)) {
                put_00441CA8(D_00608C78__00441CA8, at);
            } else {
                none_00441CA8(f.b);
                put_00441CA8(D_00608C78__00441CA8, f.b);
            }
        }
        n = 1;
    } else {
        if (D_00608EAC__00441CA8 != 0) D_00608E9C__00441CA8 = 0;
        n = 0;
    }
    end = f.found.last;
    for (e = f.found.first; e != end; e++) func_0045D6EC__00441CA8(e, 2);
    if (f.found.first != 0) {
        size = (f.found.room - f.found.first) * (s32)sizeof(Event_00441CA8);
        if ((u32)size > 0x80) func_003C7EF0__00441CA8(f.found.first);
        else func_001395AC__00441CA8(f.found.first, size);
    }
    func_0045D6EC__00441CA8(&f.blank, 2);
    return n;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00441CA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 356/356 seeds, cover 0.82; arm 24/24 states, cover 0.74 (drafted by LLM) */
extern "C" u8 *D_00608C34__00442374 __asm__("D_00608C34");
extern "C" u8 *D_00608C38__00442374 __asm__("D_00608C38");
extern "C" u8 *D_00608C3C__00442374 __asm__("D_00608C3C");
extern "C" u8 *D_00608C40__00442374 __asm__("D_00608C40");
extern "C" u8 *D_00608C44__00442374 __asm__("D_00608C44");
extern "C" u8 D_0066A048__00442374[] __asm__("D_0066A048");
extern "C" void func_001395AC__00442374(void *, s32) __asm__("func_001395AC");
extern "C" u8 *func_00139810__00442374(s32) __asm__("func_00139810");
extern "C" s32 *func_001399C8__00442374(void *, void *) __asm__("func_001399C8");
extern "C" void *func_00139C98__00442374(void *, void *) __asm__("func_00139C98");
extern "C" void func_003B23C4__00442374(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2514__00442374(void *, s32) __asm__("func_003B2514");
extern "C" u8 *func_003C7EA0__00442374(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00442374(void *, s32) __asm__("func_003C7EF0");
extern "C" s32 func_00457AB0__00442374(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00442374(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00442374(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_00458338__00442374(void *, void *, void *) __asm__("func_00458338");
extern "C" s32 func_0045ADBC__00442374(void *, void *) __asm__("func_0045ADBC");
extern "C" s32 *func_0045B04C__00442374(void *, void *) __asm__("func_0045B04C");
extern "C" s32 func_0045B31C__00442374(void *, void *) __asm__("func_0045B31C");
extern "C" s32 func_0045B678__00442374(void *, void *) __asm__("func_0045B678");
extern "C" s32 func_0045BA34__00442374(void *, void *) __asm__("func_0045BA34");
extern "C" void func_0045D6EC__00442374(void *, s32) __asm__("func_0045D6EC");
extern "C" u8 *func_0045DA98__00442374(void *) __asm__("func_0045DA98");
extern "C" s32 *func_0045DB1C__00442374(void *, void *) __asm__("func_0045DB1C");
extern "C" s32 func_004654E8__00442374(void *, s32) __asm__("func_004654E8");
extern "C" void func_00465EB4__00442374(void *, void *, s32) __asm__("func_00465EB4");

extern "C" void func_00442374(void *arg0)
{
    u8 frame[0x60];
    u8 *src = (u8 *)arg0;
    u8 *dst;
    u8 *vec;
    u8 *oldEnd;
    u8 *oldBegin;
    u8 *newBegin;
    u8 *cur;
    u8 *p;
    u8 *end;
    s32 count;
    s32 capacity;
    s32 bytes;
    s32 n;

    switch (*(s32 *)(src + 0xAC)) {
    case 2:
        dst = func_0045DA98__00442374(func_003C7EA0__00442374(0xB8));
        D_00608C34__00442374 = dst;
        break;
    case 1:
        dst = func_0045DA98__00442374(func_003C7EA0__00442374(0xB8));
        D_00608C38__00442374 = dst;
        break;
    case 3:
        dst = func_0045DA98__00442374(func_003C7EA0__00442374(0xB8));
        D_00608C3C__00442374 = dst;
        break;
    case 4:
        dst = func_0045DA98__00442374(func_003C7EA0__00442374(0xB8));
        D_00608C40__00442374 = dst;
        break;
    default:
        goto register_object;
    }

    if (src != dst)
        func_003B23C4__00442374(dst, src);

    *(s32 *)(dst + 0x20) = *(s32 *)(src + 0x20);
    func_001399C8__00442374(dst + 0x24, src + 0x24);
    func_0045ADBC__00442374(dst + 0x34, src + 0x34);
    func_00139C98__00442374(dst + 0x44, src + 0x44);
    func_0045B04C__00442374(dst + 0x54, src + 0x54);
    func_0045B31C__00442374(dst + 0x64, src + 0x64);
    func_0045B678__00442374(dst + 0x74, src + 0x74);
    func_0045BA34__00442374(dst + 0x84, src + 0x84);
    func_00457E14__00442374(dst + 0x94, src + 0x94);
    *(f32 *)(dst + 0xA0) = *(f32 *)(src + 0xA0);
    *(f32 *)(dst + 0xA4) = *(f32 *)(src + 0xA4);
    *(f32 *)(dst + 0xA8) = *(f32 *)(src + 0xA8);
    *(s32 *)(dst + 0xAC) = *(s32 *)(src + 0xAC);
    *(f32 *)(dst + 0xB0) = *(f32 *)(src + 0xB0);

register_object:
    func_00457AB0__00442374(frame, src, -1);
    func_004654E8__00442374(frame, *(s32 *)(src + 0xAC));
    func_00457DD0__00442374(frame, 2);

    func_00457AB0__00442374(frame + 0x30, D_0066A048__00442374, -1);
    func_00457AB0__00442374(frame + 0x40, src, -1);
    func_00458338__00442374(frame, frame + 0x30, frame + 0x40);
    func_003B2514__00442374(frame + 0x10, *(s32 *)frame);
    func_00457DD0__00442374(frame, 2);
    func_00457DD0__00442374(frame + 0x40, 2);
    func_00457DD0__00442374(frame + 0x30, 2);

    frame[0x2F] = 0x13;
    func_00457AB0__00442374(frame, src, -1);
    func_00465EB4__00442374(frame, frame + 0x10, *(s32 *)(src + 0xAC));
    func_00457DD0__00442374(frame, 2);

    vec = D_00608C44__00442374;
    if (vec == 0) {
        vec = func_003C7EA0__00442374(0x10);
        D_00608C44__00442374 = vec;
        *(s32 *)(vec + 0x00) = 0;
        *(s32 *)(vec + 0x04) = 0;
        *(s32 *)(vec + 0x0C) = 0;
        vec = D_00608C44__00442374;
    }

    oldEnd = *(u8 **)(vec + 0x04);
    if (oldEnd != *(u8 **)(vec + 0x0C)) {
        if (oldEnd != 0)
            func_0045DB1C__00442374(oldEnd, src);
        *(u8 **)(vec + 0x04) =
            (u8 *)((u32)*(u8 **)(vec + 0x04) + 0xB8);
        return;
    }

    oldBegin = *(u8 **)(vec + 0x00);
    *(s32 *)(frame + 0x54) = 1;
    count = (s32)(((u32)oldEnd - (u32)oldBegin) * 0xE9BD37A7U) >> 3;
    *(s32 *)(frame + 0x50) = count;
    capacity = (s32)((u32)count +
        (u32)*(s32 *)(frame + (count != 0 ? 0x50 : 0x54)));

    if (capacity != 0) {
        bytes = (s32)((u32)capacity * 0xB8U);
        if ((u32)bytes >= 0x81)
            newBegin = func_003C7EA0__00442374(bytes);
        else
            newBegin = func_00139810__00442374(bytes);
    } else {
        newBegin = 0;
    }

    p = *(u8 **)(vec + 0x00);
    cur = newBegin;
    while (p != oldEnd) {
        if (cur != 0)
            func_0045DB1C__00442374(cur, p);
        p = (u8 *)((u32)p + 0xB8);
        cur = (u8 *)((u32)cur + 0xB8);
    }

    n = *(s32 *)(frame + 0x54);
    if (n == 1) {
        if (cur != 0)
            func_0045DB1C__00442374(cur, src);
        cur = (u8 *)((u32)cur + 0xB8);
    } else {
        while (n != 0) {
            if (cur != 0)
                func_0045DB1C__00442374(cur, src);
            n = (s32)((u32)n - 1);
            cur = (u8 *)((u32)cur + 0xB8);
        }
    }

    end = *(u8 **)(vec + 0x04);
    p = *(u8 **)(vec + 0x00);
    while (p != end) {
        func_0045D6EC__00442374(p, 2);
        p = (u8 *)((u32)p + 0xB8);
    }

    end = *(u8 **)(vec + 0x0C);
    oldBegin = *(u8 **)(vec + 0x00);
    count = (s32)(((u32)end - (u32)oldBegin) * 0xE9BD37A7U) >> 3;
    if (oldBegin != 0) {
        bytes = (s32)((u32)count * 0xB8U);
        if ((u32)bytes >= 0x81)
            func_003C7EF0__00442374(oldBegin, bytes);
        else
            func_001395AC__00442374(oldBegin, bytes);
    }

    *(u8 **)(vec + 0x00) = newBegin;
    *(u8 **)(vec + 0x04) = cur;
    *(u8 **)(vec + 0x0C) =
        (u8 *)((u32)newBegin + (u32)capacity * 0xB8U);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00442374);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" M2C_UNK func_003B2514__004427D8(M2C_UNK *, M2C_UNK *) __asm__("func_003B2514");
extern "C" M2C_UNK func_003B2608__004427D8(void *, s64 *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_003B2AD8__004427D8(s32) __asm__("func_003B2AD8");
extern "C" M2C_UNK func_003B2C6C__004427D8() __asm__("func_003B2C6C");
extern "C" void *func_003B366C__004427D8(M2C_UNK) __asm__("func_003B366C");
extern "C" M2C_UNK func_00420D00__004427D8(void *, M2C_UNK, s32, M2C_UNK *) __asm__("func_00420D00");
extern "C" M2C_UNK func_00421620__004427D8() __asm__("func_00421620");
extern "C" M2C_UNK D_006684D8__004427D8 __asm__("D_006684D8");
extern "C" s64 D_00698868__004427D8 __asm__("D_00698868");

extern "C" void func_004427D8(s64 *arg0) {
    s64 sp[4];
    M2C_UNK sp20[8];
    M2C_UNK var_4_2;
    s32 temp_16;
    s32 temp_3;
    s32 var_2;
    s64 *var_4_3;
    s64 *var_5;
    s64 *var_7;
    u32 var_6;
    void *var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0xAC);
    var_4 = NULL;
    if ((temp_3 == 1) || (temp_3 == 3)) {
        var_4_2 = 3;
        goto block_7;
    }
    if (temp_3 == 2) {
        var_4_2 = 4;
        goto block_7;
    }
    if (temp_3 == 4) {
        var_4_2 = 5;
block_7:
        var_4 = func_003B366C__004427D8(var_4_2);
    }
    temp_16 = *M2C_FIELD(var_4, s32 **, 4);
    func_003B2AD8__004427D8(temp_16);
    func_003B2608__004427D8(sp, arg0, 0xC);
    func_003B2514__004427D8(sp20, &D_006684D8__004427D8);
    func_00420D00__004427D8(sp, 0, temp_16, sp20);
    func_00421620__004427D8();
    func_003B2C6C__004427D8();
    var_7 = &D_00698868__004427D8;
    var_6 = 0;
loop_9:
    var_5 = arg0;
    var_4_3 = var_7;
loop_10:
    var_6 += 1;
    if (*var_4_3 == *var_5) {
        var_5 += 1;
        var_4_3 += 1;
        if (var_6 >= 4U) {
            var_2 = 1;
        } else {
            goto loop_10;
        }
    } else {
        var_2 = 0;
    }
    if (var_2 == 0) {
        var_7 += 5;
        var_6 = 0;
        if ((s32) var_7 >= (s32) (&D_00698868__004427D8 + 0x280)) {
            return;
        }
        goto loop_9;
    }
    M2C_FIELD(var_7, s32 *, 0x24) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004427D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 0.77 */
/* ghidra */
struct code_00442904 {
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
extern "C" int * D_00608C4C__00442904 __asm__("D_00608C4C");
extern "C" void func_001395AC__00442904(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00442904(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00442904(...) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00442904(s32) __asm__("func_003C7EF0");
extern "C" s32 func_00442D08__00442904(s32) __asm__("func_00442D08");
extern "C" s32 func_00457AB0__00442904(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__00442904(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00442904(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0058F890__00442904(s32, s32) __asm__("func_0058F890");

extern "C" void func_00442904(s32 param_1) {
  void *pvVar1;
  u32 uVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  s32 lVar6;
  int *piVar7;
  u32 uVar8;
  u8 *puVar9;
  s32 lVar10;
  void *pvVar11;
  int iVar12;
  void *pvVar13;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[16] = *(u8 (*)[16])(_frame + 0x0);
  int &iStack_60 = *(int *)(_frame + 0x10);
  int (&aiStack_5c)[3] = *(int (*)[3])(_frame + 0x14);
  
  lVar6 = func_00442D08__00442904(param_1);
  if (-1 < lVar6) {
    if (D_00608C4C__00442904 == (int *)0x0) {
      piVar3 = (int *)func_003C7EA0__00442904(0x10);
      D_00608C4C__00442904 = piVar3;
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[3] = 0;
    }
    uVar8 = 0;
    if ((D_00608C4C__00442904[1] - *D_00608C4C__00442904) * -0x55555555 >> 2 != 0) {
      iVar12 = 0;
      do {
        lVar6 = func_0058F890__00442904(*(u32 *)(*D_00608C4C__00442904 + iVar12),param_1);
        if (lVar6 == 0) {
          return;
        }
        uVar8 = uVar8 + 1;
        iVar12 = iVar12 + 0xc;
      } while (uVar8 < (u32)((D_00608C4C__00442904[1] - *D_00608C4C__00442904) * -0x55555555 >> 2));
    }
    puVar9 = auStack_70;
    func_00457AB0__00442904((s32)(int)puVar9,param_1,-1);
    piVar3 = D_00608C4C__00442904;
    pvVar1 = (void *)D_00608C4C__00442904[1];
    if (pvVar1 == (void *)D_00608C4C__00442904[3]) {
      aiStack_5c[0] = 1;
      iStack_60 = ((int)pvVar1 - *D_00608C4C__00442904) * -0x55555555 >> 2;
      piVar7 = aiStack_5c;
      if (iStack_60 != 0) {
        piVar7 = &iStack_60;
      }
      iVar12 = iStack_60 + *piVar7;
      if (iVar12 == 0) {
        pvVar4 = (void *)0x0;
        pvVar11 = (void *)*D_00608C4C__00442904;
        pvVar13 = pvVar4;
      }
      else if ((u32)(s32)(iVar12 * 0xc) < 0x81) {
        pvVar4 = func_00139810__00442904((s32)(iVar12 * 0xc));
        pvVar11 = (void *)*piVar3;
        pvVar13 = pvVar4;
      }
      else {
        pvVar4 = (void *)func_003C7EA0__00442904();
        pvVar11 = (void *)*piVar3;
        pvVar13 = pvVar4;
      }
      for (; pvVar11 != pvVar1; pvVar11 = (void *)((int)pvVar11 + 0xc)) {
        if (pvVar13 != (void *)0x0) {
          func_00457CF8__00442904(pvVar13,pvVar11);
        }
        pvVar13 = (void *)((int)pvVar13 + 0xc);
      }
      iVar5 = aiStack_5c[0];
      if (aiStack_5c[0] == 1) {
        if (pvVar13 != (void *)0x0) {
          func_00457CF8__00442904(pvVar13,auStack_70);
        }
        pvVar13 = (void *)((int)pvVar13 + 0xc);
      }
      else {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          if (pvVar13 != (void *)0x0) {
            func_00457CF8__00442904(pvVar13,auStack_70);
          }
          pvVar13 = (void *)((int)pvVar13 + 0xc);
        }
      }
      iVar5 = piVar3[1];
      lVar6 = (s32)*piVar3;
      if (lVar6 == iVar5) {
        iVar5 = piVar3[3];
      }
      else {
        do {
          lVar10 = (s32)((int)lVar6 + 0xc);
          func_00457DD0__00442904(lVar6,2);
          lVar6 = lVar10;
        } while (lVar10 != iVar5);
        iVar5 = piVar3[3];
      }
      pvVar1 = (void *)*piVar3;
      if ((s32)(int)pvVar1 != 0) {
        uVar2 = (u32)(((iVar5 - (int)pvVar1) * -0x55555555 >> 2) * 0xc);
        if (uVar2 < 0x81) {
          func_001395AC__00442904(pvVar1,uVar2);
        }
        else {
          func_003C7EF0__00442904((s32)(int)pvVar1);
        }
      }
      *piVar3 = (int)pvVar4;
      piVar3[1] = (int)pvVar13;
      piVar3[3] = (int)(iVar12 * 0xc + (int)pvVar4);
    }
    else {
      if (pvVar1 == (void *)0x0) {
        iVar12 = D_00608C4C__00442904[1];
      }
      else {
        func_00457CF8__00442904(pvVar1,puVar9);
        iVar12 = piVar3[1];
      }
      piVar3[1] = iVar12 + 0xc;
    }
    func_00457DD0__00442904((s32)(int)puVar9,2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00442904);
#endif

/* m2c --context */
extern "C" void func_00442904__00442BE0(s32) __asm__("func_00442904");
extern "C" void *D_00608C44__00442BE0 __asm__("D_00608C44");

extern "C" void func_00442BE0(s32 arg0) {
    s32 temp_2;
    void *var_16;

    if (D_00608C44__00442BE0 != NULL) {
        var_16 = M2C_FIELD(D_00608C44__00442BE0, void **, 0);
        if ((s32) (var_16) != (s32) (M2C_FIELD(D_00608C44__00442BE0, s32 *, 4))) {
            do {
                temp_2 = M2C_FIELD(var_16, s32 *, 0xAC);
                if (temp_2 != 3) {
                    if (temp_2 & arg0) {
                        func_00442904__00442BE0((s32) var_16);
                    }
                } else if (arg0 == temp_2) {
                    func_00442904__00442BE0((s32) var_16);
                }
                var_16 += 0xB8;
            } while ((s32) (var_16) != (s32) (M2C_FIELD(D_00608C44__00442BE0, s32 *, 4)));
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
struct Vec_00442C84 { u8 *begin; u8 *end; };
extern "C" Vec_00442C84 *D_00608C44__00442C84 __asm__("D_00608C44");
extern "C" s32 D_00608E9C__00442C84 __asm__("D_00608E9C");
extern "C" void func_00442904__00442C84(void *) __asm__("func_00442904");

/* func_00442904 on each 0xB8-byte entry whose flags (+0xAC) have none of mask's bits */
extern "C" void func_00442C84(u32 mask) {
    D_00608E9C__00442C84 = 0;
    if (D_00608C44__00442C84 == 0)
        return;
    for (u8 *p = D_00608C44__00442C84->begin; p != D_00608C44__00442C84->end; p += 0xB8)
        if (!(*(u32 *)(p + 0xAC) & mask))
            func_00442904__00442C84(p);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00442C84);
#endif

/* ghidra */
typedef void code_00442D08(...);
extern "C" int * D_00608C44;
extern "C" s32 func_0058F890__00442D08(s32, s32) __asm__("func_0058F890");

extern "C" s32 func_00442D08(s32 param_1) {
  s32 lVar1;
  u32 uVar2;
  int iVar3;
  
  if ((D_00608C44 != (int *)0x0) &&
     (uVar2 = 0, (D_00608C44[1] - *D_00608C44) * -0x1642c859 >> 3 != 0)) {
    iVar3 = 0;
    do {
      lVar1 = func_0058F890__00442D08(*D_00608C44 + iVar3,param_1);
      if (lVar1 == 0) {
        return uVar2;
      }
      uVar2 = (u32)((int)uVar2 + 1);
      iVar3 = iVar3 + 0xb8;
    } while (uVar2 < (u32)(s32)((D_00608C44[1] - *D_00608C44) * -0x1642c859 >> 3));
  }
  return -1;
}

#ifdef NON_MATCHING
/* equivalent: eq 536/536 seeds, cover 0.95; arm 24/24 states, cover 0.08 (drafted by LLM) */
extern "C" s32 *func_001399C8__00442DD4(void *, void *) __asm__("func_001399C8");
extern "C" void *func_00139C98__00442DD4(void *, void *) __asm__("func_00139C98");
extern "C" void func_003B23C4__00442DD4(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2514__00442DD4(void *, void *) __asm__("func_003B2514");
extern "C" void func_003B2608__00442DD4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_003B2AD8__00442DD4(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__00442DD4(void) __asm__("func_003B2C6C");
extern "C" u8 *func_003B366C__00442DD4(s32) __asm__("func_003B366C");
extern "C" s32 func_00420998__00442DD4(void *, void *) __asm__("func_00420998");
extern "C" void func_00421084__00442DD4(void *, s32, void *) __asm__("func_00421084");
extern "C" s32 func_00442D08__00442DD4(s32) __asm__("func_00442D08");
extern "C" s32 func_00457AB0__00442DD4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void *func_00457CF8__00442DD4(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00442DD4(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__00442DD4(void *, void *) __asm__("func_00457E14");
extern "C" s32 func_0045ADBC__00442DD4(void *, void *) __asm__("func_0045ADBC");
extern "C" s32 *func_0045B04C__00442DD4(void *, void *) __asm__("func_0045B04C");
extern "C" s32 func_0045B31C__00442DD4(void *, void *) __asm__("func_0045B31C");
extern "C" s32 func_0045B678__00442DD4(void *, void *) __asm__("func_0045B678");
extern "C" s32 func_0045BA34__00442DD4(void *, void *) __asm__("func_0045BA34");
extern "C" void func_0045D6EC__00442DD4(void *, s32) __asm__("func_0045D6EC");
extern "C" void func_0046566C__00442DD4(void *, s32) __asm__("func_0046566C");
extern "C" s32 func_00465A0C__00442DD4(void) __asm__("func_00465A0C");
extern "C" s32 func_00465AA8__00442DD4(s32) __asm__("func_00465AA8");
extern "C" void func_004663CC__00442DD4(s32) __asm__("func_004663CC");
extern "C" s32 func_0058BF5C__00442DD4(void *, void *) __asm__("func_0058BF5C");
extern "C" s32 func_0058F890__00442DD4(void *, s32) __asm__("func_0058F890");

extern "C" u8 *D_00608C34__00442DD4 __asm__("D_00608C34");
extern "C" u8 *D_00608C38__00442DD4 __asm__("D_00608C38");
extern "C" u8 *D_00608C3C__00442DD4 __asm__("D_00608C3C");
extern "C" u8 *D_00608C40__00442DD4 __asm__("D_00608C40");
extern "C" u8 *D_00608C44__00442DD4 __asm__("D_00608C44");
extern "C" s32 D_00608C48__00442DD4 __asm__("D_00608C48");
extern "C" u8 *D_00608C4C__00442DD4 __asm__("D_00608C4C");
extern "C" u8 D_006684D8__00442DD4[] __asm__("D_006684D8");
extern "C" u8 D_00698868__00442DD4[] __asm__("D_00698868");
extern "C" s32 D_00698BDC__00442DD4 __asm__("D_00698BDC");

extern "C" s32 func_00442DD4(void)
{
    u8 stack[0x90];
    u8 *queue;
    u8 *first;
    u8 *entry;
    u8 *obj;
    u8 *base;
    u8 *last;
    u8 *dst;
    u8 *end;
    u8 *items;
    s32 type;
    s32 count;
    s32 i;

    queue = D_00608C4C__00442DD4;
    if (queue == 0)
        return 0;

    first = *(u8 **)(queue + 0x00);
    if (first == *(u8 **)(queue + 0x04))
        return 0;

    if (D_00698BDC__00442DD4 == -1) {
        func_00457CF8__00442DD4(stack, first);
        D_00698BDC__00442DD4 = func_00442D08__00442DD4(*(s32 *)(stack + 0x00));

        entry = *(u8 **)(D_00608C44__00442DD4 + 0x00) + D_00698BDC__00442DD4 * 0xB8;

        if (D_00608C34__00442DD4 != 0 && func_0058BF5C__00442DD4(entry, D_00608C34__00442DD4) == 0) {
            if (D_00608C34__00442DD4 != 0)
                func_0045D6EC__00442DD4(D_00608C34__00442DD4, 3);
            D_00608C34__00442DD4 = 0;
        } else if (D_00608C38__00442DD4 != 0 && func_0058BF5C__00442DD4(entry, D_00608C38__00442DD4) == 0) {
            if (D_00608C38__00442DD4 != 0)
                func_0045D6EC__00442DD4(D_00608C38__00442DD4, 3);
            D_00608C38__00442DD4 = 0;
        } else if (D_00608C3C__00442DD4 != 0 && func_0058BF5C__00442DD4(entry, D_00608C3C__00442DD4) == 0) {
            if (D_00608C3C__00442DD4 != 0)
                func_0045D6EC__00442DD4(D_00608C3C__00442DD4, 3);
            D_00608C3C__00442DD4 = 0;
        } else if (D_00608C40__00442DD4 != 0 && func_0058BF5C__00442DD4(entry, D_00608C40__00442DD4) == 0) {
            if (D_00608C40__00442DD4 != 0)
                func_0045D6EC__00442DD4(D_00608C40__00442DD4, 3);
            D_00608C40__00442DD4 = 0;
        }

        entry = *(u8 **)(D_00608C44__00442DD4 + 0x00) + D_00698BDC__00442DD4 * 0xB8;
        type = *(s32 *)(entry + 0xAC);
        obj = 0;

        if (type == 1 || type == 3)
            obj = func_003B366C__00442DD4(3);
        else if (type == 2)
            obj = func_003B366C__00442DD4(4);
        else if (type == 4)
            obj = func_003B366C__00442DD4(5);

        func_003B2AD8__00442DD4(*(s32 *)(*(u8 **)(obj + 0x04) + 0x00));

        func_003B2608__00442DD4(stack + 0x10, *(s32 *)(stack + 0x00), 0xC);
        func_003B2514__00442DD4(stack + 0x30, D_006684D8__00442DD4);

        if (func_00420998__00442DD4(stack + 0x10, stack + 0x30) != 0) {
            func_003B2608__00442DD4(stack + 0x50, *(s32 *)(stack + 0x00), 0xC);
            func_003B2514__00442DD4(stack + 0x70, D_006684D8__00442DD4);
            func_00421084__00442DD4(stack + 0x50, 1, stack + 0x70);
        }

        D_00608C48__00442DD4 = 1;
        func_003B2C6C__00442DD4();
        func_00457DD0__00442DD4(stack, 2);
        return 1;
    }

    entry = *(u8 **)(D_00608C44__00442DD4 + 0x00) + D_00698BDC__00442DD4 * 0xB8;
    type = *(s32 *)(entry + 0xAC);

    if (type != 0 && func_00465AA8__00442DD4(type) > 0) {
        if (func_00465A0C__00442DD4() == 0) {
            entry = *(u8 **)(D_00608C44__00442DD4 + 0x00) + D_00698BDC__00442DD4 * 0xB8;
            func_004663CC__00442DD4(*(s32 *)(entry + 0xAC));
            D_00608C48__00442DD4 = 2;
        }
        return 1;
    }

    entry = *(u8 **)(D_00608C44__00442DD4 + 0x00) + D_00698BDC__00442DD4 * 0xB8;
    func_00457AB0__00442DD4(stack, entry, -1);

    entry = *(u8 **)(D_00608C44__00442DD4 + 0x00) + D_00698BDC__00442DD4 * 0xB8;
    queue = D_00608C4C__00442DD4;
    type = *(s32 *)(entry + 0xAC);
    func_00457E14__00442DD4(*(u8 **)(queue + 0x00), *(u8 **)(queue + 0x04) - 0xC);

    queue = D_00608C4C__00442DD4;
    end = *(u8 **)(queue + 0x04) - 0xC;
    *(u8 **)(queue + 0x04) = end;
    func_00457DD0__00442DD4(end, 2);

    items = D_00608C44__00442DD4;
    base = *(u8 **)(items + 0x00);
    end = *(u8 **)(items + 0x04);
    count = (s32)(((u32)end - (u32)base) * 0xE9BD37A7U) >> 3;
    dst = base + D_00698BDC__00442DD4 * 0xB8;
    last = base + (count - 1) * 0xB8;

    if (last != dst)
        func_003B23C4__00442DD4(dst, last);

    *(s32 *)(dst + 0x20) = *(s32 *)(last + 0x20);
    func_001399C8__00442DD4(dst + 0x24, last + 0x24);
    func_0045ADBC__00442DD4(dst + 0x34, last + 0x34);
    func_00139C98__00442DD4(dst + 0x44, last + 0x44);
    func_0045B04C__00442DD4(dst + 0x54, last + 0x54);
    func_0045B31C__00442DD4(dst + 0x64, last + 0x64);
    func_0045B678__00442DD4(dst + 0x74, last + 0x74);
    func_0045BA34__00442DD4(dst + 0x84, last + 0x84);
    func_00457E14__00442DD4(dst + 0x94, last + 0x94);

    items = D_00608C44__00442DD4;
    *(f32 *)(dst + 0xA0) = *(f32 *)(last + 0xA0);
    *(f32 *)(dst + 0xA4) = *(f32 *)(last + 0xA4);
    *(f32 *)(dst + 0xA8) = *(f32 *)(last + 0xA8);
    *(s32 *)(dst + 0xAC) = *(s32 *)(last + 0xAC);
    *(f32 *)(dst + 0xB0) = *(f32 *)(last + 0xB0);

    end = *(u8 **)(items + 0x04) - 0xB8;
    *(u8 **)(items + 0x04) = end;
    func_0045D6EC__00442DD4(end, 2);

    D_00698BDC__00442DD4 = -1;
    func_0046566C__00442DD4(stack, type);
    D_00608C48__00442DD4 = 0;

    for (i = 0; i < 0x10; i++) {
        if (func_0058F890__00442DD4(D_00698868__00442DD4 + i * 0x28, *(s32 *)(stack + 0x00)) == 0) {
            *(s32 *)(D_00698868__00442DD4 + i * 0x28 + 0x24) = 0;
            break;
        }
    }

    func_00457DD0__00442DD4(stack, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00442DD4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 368/368 seeds, cover 0.94; arm 24/24 states, cover 0.21 (drafted by LLM) */
struct Elem184 { u8 data[0xB8]; };
struct Elem12 { u8 data[0xC]; };

extern "C" u8 *D_00608C44__004432A4 __asm__("D_00608C44");
extern "C" u8 *D_00608C4C__004432A4 __asm__("D_00608C4C");
extern "C" void func_001395AC__004432A4(void *, s32) __asm__("func_001395AC");
extern "C" void func_003B366C__004432A4(s32) __asm__("func_003B366C");
extern "C" void func_003B4F18__004432A4(s32, void *) __asm__("func_003B4F18");
extern "C" void func_003C7EF0__004432A4(void *) __asm__("func_003C7EF0");
extern "C" void func_003D30D0__004432A4(s32, s32, s32, s32, s32, s32) __asm__("func_003D30D0");
extern "C" void func_00442904__004432A4(s32) __asm__("func_00442904");
extern "C" void func_00442DD4__004432A4(void) __asm__("func_00442DD4");
extern "C" void func_00457AB0__004432A4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004432A4(void *, s32) __asm__("func_00457DD0");
extern "C" void func_0045D6EC__004432A4(void *, s32) __asm__("func_0045D6EC");
extern "C" s32 func_00465A48__004432A4(s32) __asm__("func_00465A48");

extern "C" void func_004432A4(void)
{
    while (D_00608C44__004432A4 != 0 && *(u8 **)(D_00608C44__004432A4 + 0) != *(u8 **)(D_00608C44__004432A4 + 4)) {
        s32 buf[4];
        s32 obj = 0;
        s32 handle;

        func_00457AB0__004432A4(buf, *(u8 **)(D_00608C44__004432A4 + 4) - 0xB8, -1);
        handle = *(s32 *)(*(u8 **)(D_00608C44__004432A4 + 4) - 0xC);
        if (handle != 0) {
            obj = func_00465A48__004432A4(handle);
        }
        func_00442904__004432A4(buf[0]);
        while (D_00608C4C__004432A4 != 0 && *(u8 **)(D_00608C4C__004432A4 + 0) != *(u8 **)(D_00608C4C__004432A4 + 4)) {
            func_00442DD4__004432A4();
            if (obj != 0) {
                func_003B4F18__004432A4(obj + 0x18, (void *)func_003D30D0__004432A4);
            }
        }
        func_00457DD0__004432A4(buf, 2);
    }

    {
        u8 *vec = D_00608C44__004432A4;
        if (vec != 0) {
            u8 *end = *(u8 **)(vec + 4);
            u8 *p = *(u8 **)(vec + 0);
            Elem184 *begin;
            while (p != end) {
                func_0045D6EC__004432A4(p, 2);
                p += 0xB8;
            }
            begin = *(Elem184 **)(vec + 0);
            if (begin != 0) {
                s32 count = *(Elem184 **)(vec + 0xC) - begin;
                u32 size = count * sizeof(Elem184);
                if (size > 0x80) {
                    func_003C7EF0__004432A4(begin);
                } else {
                    func_001395AC__004432A4(begin, size);
                }
            }
            func_003C7EF0__004432A4(vec);
        }
        D_00608C44__004432A4 = 0;
    }

    {
        u8 *vec = D_00608C4C__004432A4;
        if (vec != 0) {
            u8 *end = *(u8 **)(vec + 4);
            u8 *p = *(u8 **)(vec + 0);
            Elem12 *begin;
            while (p != end) {
                func_00457DD0__004432A4(p, 2);
                p += 0xC;
            }
            begin = *(Elem12 **)(vec + 0);
            if (begin != 0) {
                s32 count = *(Elem12 **)(vec + 0xC) - begin;
                u32 size = count * sizeof(Elem12);
                if (size > 0x80) {
                    func_003C7EF0__004432A4(begin);
                } else {
                    func_001395AC__004432A4(begin, size);
                }
            }
            func_003C7EF0__004432A4(vec);
        }
        D_00608C4C__004432A4 = 0;
    }

    func_003B366C__004432A4(3);
    func_003B366C__004432A4(4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004432A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 *func_00421BDC__004434E8(void *, M2C_UNK, M2C_UNK) __asm__("func_00421BDC");
extern "C" void func_00457AB0__004434E8(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__004434E8(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_0059FD28__004434E8(f32) __asm__("func_0059FD28");
extern "C" s32 D_00608E94__004434E8 __asm__("D_00608E94");
extern "C" f32 *D_00608E98__004434E8 __asm__("D_00608E98");
extern "C" M2C_UNK D_00668518__004434E8 __asm__("D_00668518");
extern "C" M2C_UNK D_00669F78__004434E8 __asm__("D_00669F78");
extern "C" s32 D_00698BE4__004434E8 __asm__("D_00698BE4");
extern "C" s32 D_00698BE8__004434E8 __asm__("D_00698BE8");
extern "C" f32 *D_00698BEC__004434E8 __asm__("D_00698BEC");

extern "C" void func_004434E8(void) {
    s64 sp[2];
    func_00457AB0__004434E8(sp, &D_00669F78__004434E8, -1);
    D_00608E98__004434E8 = func_00421BDC__004434E8(sp, 0, 0);
    func_00457DD0__004434E8(sp, 2);
    D_00698BE4__004434E8 = 0;
    D_00608E94__004434E8 = func_0059FD28__004434E8(*D_00608E98__004434E8);
    func_00457AB0__004434E8(sp, &D_00668518__004434E8, -1);
    D_00698BEC__004434E8 = func_00421BDC__004434E8(sp, 0, 0);
    func_00457DD0__004434E8(sp, 2);
    D_00698BE8__004434E8 = func_0059FD28__004434E8(*D_00698BEC__004434E8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004434E8);
#endif

extern "C" s32 D_00698BF4;

extern "C" void func_004435BC(s32 arg0) {
    D_00698BF4 = arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00442C84__004435C8(s32) __asm__("func_00442C84");
extern "C" s32 D_00608E9C__004435C8 __asm__("D_00608E9C");
extern "C" s32 D_00608EA0__004435C8 __asm__("D_00608EA0");
extern "C" s32 D_00608EA4__004435C8 __asm__("D_00608EA4");
extern "C" s32 D_00608EA8__004435C8 __asm__("D_00608EA8");
extern "C" s32 D_00608EAC__004435C8 __asm__("D_00608EAC");

extern "C" void func_004435C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00442C84__004435C8(arg3);
    D_00608E9C__004435C8 = 1;
    D_00608EA0__004435C8 = arg0;
    D_00608EA4__004435C8 = arg1;
    D_00608EA8__004435C8 = arg2;
    D_00608EAC__004435C8 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004435C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 1.00 */
/* ghidra */
typedef void code_00443634(...);
extern "C" int D_00698BD8__00443634 __asm__("D_00698BD8");
extern "C" u32 D_00698BB8__00443634 __asm__("D_00698BB8");
extern "C" int func_004463C0__00443634(int, s32) __asm__("func_004463C0");

extern "C" int func_00443634(int param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  if (0 < D_00698BD8__00443634) {
    piVar3 = &D_00698BB8__00443634;
    do {
      if (param_1 == *(int *)(*(int *)(*piVar3 + 0x44) + 0xd0)) {
        iVar1 = func_004463C0__00443634(*piVar3,param_2);
        iVar2 = iVar2 + iVar1;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < D_00698BD8__00443634);
  }
  return iVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00443634);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 0.93 */
/* m2c --context */
extern "C" void func_001395AC__004436D8(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__004436D8(s32) __asm__("func_00139810");
extern "C" void func_0013A86C__004436D8(void *) __asm__("func_0013A86C");
extern "C" s32 func_00446464__004436D8(void *, s32, s32, void *) __asm__("func_00446464");
extern "C" void *D_00698BB8__004436D8 __asm__("D_00698BB8");
extern "C" s32 D_00698BD8__004436D8 __asm__("D_00698BD8");

extern "C" s32 *func_004436D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    s32 * &sp4 = *(s32 * *)(_sm2f + 0x4);
    s32 &sp10 = *(s32 *)(_sm2f + 0x10);
    s32 *temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_16;
    void **var_17;
    void *temp_3;
    void *temp_4;

    var_16 = 0;
    sp4 = NULL;
    temp_2 = func_00139810__004436D8(0x14);
    M2C_FIELD(temp_2, s32 **, 0) = temp_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2;
    sp4 = temp_2;
    if (D_00698BD8__004436D8 <= 0) {
        goto block_5;
    }
    var_17 = &D_00698BB8__004436D8;
loop_2:
    temp_4 = *var_17;
    temp_2_2 = D_00698BD8__004436D8;
    if (arg1 != M2C_FIELD(M2C_FIELD(temp_4, void **, 0x44), s32 *, 0xD0)) {
        goto block_4;
    }
    func_00446464__004436D8(temp_4, arg2, arg3, sp);
block_4:
    var_16 += 1;
    var_17 += 1;
    if (var_16 < temp_2_2) {
        goto loop_2;
    }
block_5:
    temp_2_3 = *sp4;
    sp10 = temp_2_3;
    temp_3 = temp_2_3 + 8;
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    func_0013A86C__004436D8(sp);
    if (sp4 == NULL) {
        goto block_7;
    }
    func_001395AC__004436D8(sp4, 0x14);
block_7:
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004436D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 1.00 */
/* ghidra */
typedef void code_004437E8(...);
extern "C" int D_00698BD8__004437E8 __asm__("D_00698BD8");
extern "C" u32 D_00698BB8__004437E8 __asm__("D_00698BB8");
extern "C" s32 func_00446580__004437E8(int, s32, s32, s32) __asm__("func_00446580");

extern "C" void func_004437E8(int param_1,s32 param_2,s32 param_3,s32 param_4) {
  s32 lVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < D_00698BD8__004437E8) {
    piVar3 = &D_00698BB8__004437E8;
    do {
      if ((param_1 == *(int *)(*(int *)(*piVar3 + 0x44) + 0xd0)) &&
         (lVar1 = func_00446580__004437E8(*piVar3,param_2,param_3,param_4), lVar1 != 0)) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < D_00698BD8__004437E8);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004437E8);
#endif

/* m2c --context */
extern "C" s32 func_004438DC__0044389C(void) __asm__("func_004438DC");
extern "C" s32 func_0044389C(void *arg0) {
    s32 var_2;

    if (!((func_004438DC__0044389C() < 8) || (var_2 = 1, ((func_004438DC__0044389C() < 0x13) == 0)))) {
        return var_2;
    }
    var_2 = 2;
    return var_2;
}

extern "C" s32 D_00698BE8__004438DC __asm__("D_00698BE8");
extern "C" s32 func_004438DC(void)
{
  __typeof__((s32) (((u32) D_00698BE8__004438DC) / 60U)) xtmp_0 = (s32) (((u32) D_00698BE8__004438DC) / 60U);
  return ((s32) (xtmp_0 / 60)) % 24;
}

/* m2c --context */
extern "C" u32 D_00698BE8__00443914 __asm__("D_00698BE8");

extern "C" s32 func_00443914() {
    return (s32) ((u32) D_00698BE8__00443914 % 86400U);
}

/* m2c --context */
extern "C" s32 D_00698BE8__00443938 __asm__("D_00698BE8");
extern "C" f32 D_00698BF0__00443938 __asm__("D_00698BF0");

extern "C" f32 func_00443938() {
    f32 var_f1;

    var_f1 = (f32) D_00698BE8__00443938;
    if (D_00698BE8__00443938 < 0) {
        var_f1 += 4294967296.0f;
    }
    return var_f1 + D_00698BF0__00443938;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" u32 D_00698BE8__0044396C __asm__("D_00698BE8");
extern "C" void func_0044396C(s32 param_1, s32 param_2) {
    s32 d = (param_1 * 60 + param_2) - (s32)(D_00698BE8__0044396C / 60) % 1440;
    if (d < 0) d += 1440;
    D_00698BE8__0044396C += d * 60;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_0044396C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_004439C4 {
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
extern "C" int D_00608940__004439C4 __asm__("D_00608940");
extern "C" float D_0066A050__004439C4 __asm__("D_0066A050");
extern "C" float D_006984A8__004439C4 __asm__("D_006984A8");
extern "C" float D_006984AC__004439C4 __asm__("D_006984AC");
extern "C" float D_006984B0__004439C4 __asm__("D_006984B0");
extern "C" s32 func_003C74B4__004439C4(s32) __asm__("func_003C74B4");
extern "C" s32 func_004326D8__004439C4(s32, s32) __asm__("func_004326D8");

extern "C" s32 func_004439C4(void *param_1,void *param_2) {
  u8 bVar1;
  float fVar2;
  s32 lVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  lVar3 = func_004326D8__004439C4((s32)D_00608940__004439C4,0x80);
  fVar2 = D_0066A050__004439C4;
  if (lVar3 != 0) {
    bVar1 = *(u8 *)((int)param_2 + 0x23);
    iVar5 = 0;
    if (bVar1 != 0) {
      iVar6 = 0;
      do {
        pfVar4 = (float *)(iVar6 + *(int *)((int)param_1 + 0x28));
        if ((fVar2 < (pfVar4[2] - D_006984B0__004439C4) * (pfVar4[2] - D_006984B0__004439C4) +
                     (pfVar4[1] - D_006984AC__004439C4) * (pfVar4[1] - D_006984AC__004439C4) +
                     (*pfVar4 - D_006984A8__004439C4) * (*pfVar4 - D_006984A8__004439C4)) &&
           (lVar3 = func_003C74B4__004439C4((s32)(int)pfVar4), lVar3 == 0)) {
          return 0;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < (int)(u32)bVar1);
    }
    fVar2 = D_0066A050__004439C4;
    bVar1 = *(u8 *)((int)param_2 + 0x1e);
    iVar5 = 0;
    if (bVar1 != 0) {
      iVar6 = 0;
      do {
        pfVar4 = (float *)(iVar6 + *(int *)((int)param_1 + 0x14));
        if ((fVar2 < (pfVar4[2] - D_006984B0__004439C4) * (pfVar4[2] - D_006984B0__004439C4) +
                     (pfVar4[1] - D_006984AC__004439C4) * (pfVar4[1] - D_006984AC__004439C4) +
                     (*pfVar4 - D_006984A8__004439C4) * (*pfVar4 - D_006984A8__004439C4)) &&
           (lVar3 = func_003C74B4__004439C4((s32)(int)pfVar4), lVar3 == 0)) {
          return 0;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x18;
      } while (iVar5 < (int)(u32)bVar1);
    }
    fVar2 = D_0066A050__004439C4;
    bVar1 = *(u8 *)((int)param_2 + 0x1f);
    iVar5 = 0;
    if (bVar1 != 0) {
      iVar6 = 0;
      do {
        pfVar4 = (float *)(iVar6 + *(int *)((int)param_1 + 0x18));
        if ((fVar2 < (pfVar4[2] - D_006984B0__004439C4) * (pfVar4[2] - D_006984B0__004439C4) +
                     (pfVar4[1] - D_006984AC__004439C4) * (pfVar4[1] - D_006984AC__004439C4) +
                     (*pfVar4 - D_006984A8__004439C4) * (*pfVar4 - D_006984A8__004439C4)) &&
           (lVar3 = func_003C74B4__004439C4((s32)(int)pfVar4), lVar3 == 0)) {
          return 0;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x24;
      } while (iVar5 < (int)(u32)bVar1);
    }
    fVar2 = D_0066A050__004439C4;
    bVar1 = *(u8 *)((int)param_2 + 0x20);
    iVar5 = 0;
    if (bVar1 != 0) {
      iVar6 = 0;
      do {
        pfVar4 = (float *)(iVar6 + *(int *)((int)param_1 + 0x1c));
        if ((fVar2 < (pfVar4[2] - D_006984B0__004439C4) * (pfVar4[2] - D_006984B0__004439C4) +
                     (pfVar4[1] - D_006984AC__004439C4) * (pfVar4[1] - D_006984AC__004439C4) +
                     (*pfVar4 - D_006984A8__004439C4) * (*pfVar4 - D_006984A8__004439C4)) &&
           (lVar3 = func_003C74B4__004439C4((s32)(int)pfVar4), lVar3 == 0)) {
          return 0;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x30;
      } while (iVar5 < (int)(u32)bVar1);
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004439C4);
#endif

extern "C" s32 func_00443CC0(void *arg0, s32, void *arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) & 1) {
        M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
        return 1;
    }
    return 0;
}

/* ghidra */
typedef void code(...);

extern "C" s32 func_00443CF4(int param_1)
{
  if (((2 & (*((u32 *) (0x2c + param_1)))) == 0) && (0 == (4 & (*((s32 *) (param_1 + 0x2c))))))
  {
    return 0;
  }
  return *((s32 *) (param_1 + 0xc));
}

#ifdef NON_MATCHING
/* equivalent: eq 194/194 seeds, cover 0.78 */
/* ghidra */
struct code_00443D1C {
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
extern "C" void func_001395AC__00443D1C(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00443D1C(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00443D1C(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00443D1C(s32) __asm__("func_003C7EF0");

extern "C" s32 func_00443D1C(void *param_1,void *param_2,void *param_3) {
  u32 *puVar1;
  int *piVar2;
  void *pvVar3;
  u32 uVar4;
  int iVar5;
  u32 *puVar6;
  u32 *puVar7;
  void *pvVar8;
  s32 lVar9;
  s32 lVar10;
  u32 *puVar11;
  u32 *puVar12;
  int iVar13;
  int iVar14;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_70 = *(int *)(_frame + 0x0);
  int &iStack_6c = *(int *)(_frame + 0x4);
  void* &pvStack_68 = *(void* *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  int* &piStack_60 = *(int* *)(_frame + 0x10);
  int* &piStack_5c = *(int* *)(_frame + 0x14);
  
  piStack_60 = &iStack_70;
  iVar14 = 0;
  uStack_64 = (u32)*(u8 *)((int)param_2 + 0x1d);
  if (*(u8 *)((int)param_2 + 0x1d) != 0) {
    piStack_5c = &iStack_6c;
    pvStack_68 = param_1;
    do {
      puVar1 = *(u32 **)((int)param_3 + 4);
      puVar12 = (u32 *)(iVar14 * 0xc + *(int *)((int)pvStack_68 + 0x10));
      if (puVar1 == *(u32 **)((int)param_3 + 0xc)) {
        iStack_6c = 1;
        iStack_70 = ((int)puVar1 - *(int *)param_3) * -0x55555555 >> 2;
        piVar2 = piStack_5c;
        if (iStack_70 != 0) {
          piVar2 = piStack_60;
        }
        iVar13 = iStack_70 + *piVar2;
        if (iVar13 == 0) {
          puVar6 = (u32 *)0x0;
          puVar7 = *(u32 **)param_3;
          puVar11 = puVar6;
        }
        else if ((u32)(s32)(iVar13 * 0xc) < 0x81) {
          puVar6 = func_00139810__00443D1C((s32)(iVar13 * 0xc));
          puVar7 = *(u32 **)param_3;
          puVar11 = puVar6;
        }
        else {
          puVar6 = (u32 *)func_003C7EA0__00443D1C(iVar13 * 0xc);
          puVar7 = *(u32 **)param_3;
          puVar11 = puVar6;
        }
        for (; puVar7 != puVar1; puVar7 = puVar7 + 3) {
          if (puVar11 != (u32 *)0x0) {
            *puVar11 = *puVar7;
            puVar11[1] = puVar7[1];
            puVar11[2] = puVar7[2];
          }
          puVar11 = puVar11 + 3;
        }
        iVar5 = iStack_6c;
        if (iStack_6c == 1) {
          if (puVar11 == (u32 *)0x0) {
            puVar11 = (u32 *)0xc;
          }
          else {
            *puVar11 = *puVar12;
            puVar11[1] = puVar12[1];
            puVar11[2] = puVar12[2];
            puVar11 = puVar11 + 3;
          }
        }
        else {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            if (puVar11 != (u32 *)0x0) {
              *puVar11 = *puVar12;
              puVar11[1] = puVar12[1];
              puVar11[2] = puVar12[2];
            }
            puVar11 = puVar11 + 3;
          }
        }
        pvVar3 = *(void **)param_3;
        lVar9 = (s32)(int)pvVar3;
        pvVar8 = pvVar3;
        lVar10 = lVar9;
        while (lVar10 != *(int *)((int)param_3 + 4)) {
          pvVar8 = (void *)((int)pvVar8 + 0xc);
          lVar10 = (s32)(int)pvVar8;
        }
        if (lVar9 != 0) {
          uVar4 = (u32)(((*(int *)((int)param_3 + 0xc) - (int)pvVar3) * -0x55555555 >> 2) * 0xc);
          if (uVar4 < 0x81) {
            func_001395AC__00443D1C(pvVar3,uVar4);
          }
          else {
            func_003C7EF0__00443D1C(lVar9);
          }
        }
        *(u32 **)param_3 = puVar6;
        *(u32 **)((int)param_3 + 4) = puVar11;
        *(u32 **)((int)param_3 + 0xc) = puVar6 + iVar13 * 3;
      }
      else {
        if (puVar1 == (u32 *)0x0) {
          iVar13 = *(int *)((int)param_3 + 4);
        }
        else {
          *puVar1 = *puVar12;
          puVar1[1] = puVar12[1];
          puVar1[2] = puVar12[2];
          iVar13 = *(int *)((int)param_3 + 4);
        }
        *(int *)((int)param_3 + 4) = iVar13 + 0xc;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)uStack_64);
  }
  return (u32)(uStack_64 != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00443D1C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 195/195 seeds, cover 0.87 */
/* ghidra */
struct code_00443FB4 {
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
extern "C" void func_001395AC__00443FB4(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00443FB4(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00443FB4(u32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00443FB4(s32) __asm__("func_003C7EF0");

extern "C" s32 func_00443FB4(void *param_1,void *param_2,void *param_3) {
  int *piVar1;
  void *pvVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 *puVar7;
  int iVar8;
  void *pvVar9;
  s32 lVar10;
  s32 lVar11;
  u32 *puVar12;
  u32 *puVar13;
  u32 *puVar14;
  int iVar15;
  int iVar16;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_70 = *(int *)(_frame + 0x0);
  int &iStack_6c = *(int *)(_frame + 0x4);
  void* &pvStack_68 = *(void* *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  int* &piStack_60 = *(int* *)(_frame + 0x10);
  int* &piStack_5c = *(int* *)(_frame + 0x14);
  
  piStack_60 = &iStack_70;
  iVar16 = 0;
  uStack_64 = (u32)*(u8 *)((int)param_2 + 0x1e);
  if (*(u8 *)((int)param_2 + 0x1e) != 0) {
    piStack_5c = &iStack_6c;
    pvStack_68 = param_1;
    do {
      puVar6 = *(u32 **)((int)param_3 + 4);
      puVar14 = (u32 *)(iVar16 * 0x18 + *(int *)((int)pvStack_68 + 0x14));
      if (puVar6 == *(u32 **)((int)param_3 + 0xc)) {
        iStack_6c = 1;
        iStack_70 = ((int)puVar6 - *(int *)param_3) * -0x55555555 >> 3;
        piVar1 = piStack_5c;
        if (iStack_70 != 0) {
          piVar1 = piStack_60;
        }
        iVar15 = iStack_70 + *piVar1;
        if (iVar15 == 0) {
          puVar4 = (u32 *)0x0;
          puVar7 = *(u32 **)param_3;
        }
        else if ((u32)(s32)(iVar15 * 0x18) < 0x81) {
          puVar4 = func_00139810__00443FB4((s32)(iVar15 * 0x18));
          puVar7 = *(u32 **)param_3;
        }
        else {
          puVar4 = (u32 *)func_003C7EA0__00443FB4(iVar15 * 0x18);
          puVar7 = *(u32 **)param_3;
        }
        puVar13 = puVar4;
        if (puVar7 != puVar6) {
          puVar5 = puVar4 + 3;
          puVar12 = puVar7 + 3;
          do {
            if (puVar13 != (u32 *)0x0) {
              puVar5[-3] = puVar12[-3];
              puVar5[-2] = puVar12[-2];
              puVar5[-1] = puVar12[-1];
              *puVar5 = *puVar12;
              puVar5[1] = puVar12[1];
              puVar5[2] = puVar12[2];
            }
            puVar12 = puVar12 + 6;
            puVar7 = puVar7 + 6;
            puVar5 = puVar5 + 6;
            puVar13 = puVar13 + 6;
          } while (puVar7 != puVar6);
        }
        if (iStack_6c == 1) {
          if (puVar13 != (u32 *)0x0) {
            *puVar13 = *puVar14;
            puVar13[1] = puVar14[1];
            puVar13[2] = puVar14[2];
            puVar13[3] = puVar14[3];
            puVar13[4] = puVar14[4];
            puVar13[5] = puVar14[5];
          }
          puVar13 = puVar13 + 6;
        }
        else if (iStack_6c != 0) {
          puVar6 = puVar13 + 3;
          iVar8 = iStack_6c;
          do {
            iVar8 = iVar8 + -1;
            if (puVar13 != (u32 *)0x0) {
              puVar6[-3] = *puVar14;
              puVar6[-2] = puVar14[1];
              puVar6[-1] = puVar14[2];
              *puVar6 = puVar14[3];
              puVar6[1] = puVar14[4];
              puVar6[2] = puVar14[5];
            }
            puVar6 = puVar6 + 6;
            puVar13 = puVar13 + 6;
          } while (iVar8 != 0);
        }
        pvVar2 = *(void **)param_3;
        lVar10 = (s32)(int)pvVar2;
        pvVar9 = pvVar2;
        lVar11 = lVar10;
        while (lVar11 != *(int *)((int)param_3 + 4)) {
          pvVar9 = (void *)((int)pvVar9 + 0x18);
          lVar11 = (s32)(int)pvVar9;
        }
        if (lVar10 != 0) {
          uVar3 = (u32)(((*(int *)((int)param_3 + 0xc) - (int)pvVar2) * -0x55555555 >> 3) * 0x18);
          if (uVar3 < 0x81) {
            func_001395AC__00443FB4(pvVar2,uVar3);
          }
          else {
            func_003C7EF0__00443FB4(lVar10);
          }
        }
        *(u32 **)param_3 = puVar4;
        *(u32 **)((int)param_3 + 4) = puVar13;
        *(u32 **)((int)param_3 + 0xc) = puVar4 + iVar15 * 6;
      }
      else {
        if (puVar6 != (u32 *)0x0) {
          *puVar6 = *puVar14;
          puVar6[1] = puVar14[1];
          puVar6[2] = puVar14[2];
          puVar6[3] = puVar14[3];
          puVar6[4] = puVar14[4];
          puVar6[5] = puVar14[5];
        }
        *(int *)((int)param_3 + 4) = *(int *)((int)param_3 + 4) + 0x18;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)uStack_64);
  }
  return (u32)(uStack_64 != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00443FB4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 452/452 seeds, cover 0.86; arm 24/24 states, cover 0.34 */
/* ghidra */
struct code_004442D0 {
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
extern "C" void func_001395AC__004442D0(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__004442D0(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__004442D0() __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__004442D0(s32) __asm__("func_003C7EF0");

extern "C" s32 func_004442D0(void *param_1,void *param_2,void *param_3) {
  int *piVar1;
  void *pvVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 *puVar7;
  int iVar8;
  void *pvVar9;
  s32 lVar10;
  s32 lVar11;
  u32 *puVar12;
  u32 *puVar13;
  u32 *puVar14;
  int iVar15;
  int iVar16;
  int iStack_70;
  int iStack_6c;
  void *pvStack_68;
  u32 uStack_64;
  int *piStack_60;
  int *piStack_5c;
  
  piStack_60 = &iStack_70;
  iVar16 = 0;
  uStack_64 = (u32)*(u8 *)((int)param_2 + 0x1f);
  if (*(u8 *)((int)param_2 + 0x1f) != 0) {
    piStack_5c = &iStack_6c;
    pvStack_68 = param_1;
    do {
      puVar6 = *(u32 **)((int)param_3 + 4);
      puVar14 = (u32 *)(iVar16 * 0x24 + *(int *)((int)pvStack_68 + 0x18));
      if (puVar6 == *(u32 **)((int)param_3 + 0xc)) {
        iStack_6c = 1;
        iStack_70 = ((int)puVar6 - *(int *)param_3) * 0x38e38e39 >> 2;
        piVar1 = piStack_5c;
        if (iStack_70 != 0) {
          piVar1 = piStack_60;
        }
        iVar15 = iStack_70 + *piVar1;
        if (iVar15 == 0) {
          puVar4 = (u32 *)0x0;
          puVar7 = *(u32 **)param_3;
        }
        else if ((u32)(s32)(iVar15 * 0x24) < 0x81) {
          puVar4 = func_00139810__004442D0((s32)(iVar15 * 0x24));
          puVar7 = *(u32 **)param_3;
        }
        else {
          puVar4 = (u32 *)func_003C7EA0__004442D0();
          puVar7 = *(u32 **)param_3;
        }
        puVar13 = puVar4;
        if (puVar7 != puVar6) {
          puVar5 = puVar4 + 6;
          puVar12 = puVar7 + 6;
          do {
            if (puVar13 != (u32 *)0x0) {
              puVar5[-6] = puVar12[-6];
              puVar5[-5] = puVar12[-5];
              puVar5[-4] = puVar12[-4];
              puVar5[-3] = puVar12[-3];
              puVar5[-2] = puVar12[-2];
              puVar5[-1] = puVar12[-1];
              *puVar5 = *puVar12;
              puVar5[1] = puVar12[1];
              puVar5[2] = puVar12[2];
            }
            puVar12 = puVar12 + 9;
            puVar7 = puVar7 + 9;
            puVar5 = puVar5 + 9;
            puVar13 = puVar13 + 9;
          } while (puVar7 != puVar6);
        }
        if (iStack_6c == 1) {
          if (puVar13 != (u32 *)0x0) {
            *puVar13 = *puVar14;
            puVar13[1] = puVar14[1];
            puVar13[2] = puVar14[2];
            puVar13[3] = puVar14[3];
            puVar13[4] = puVar14[4];
            puVar13[5] = puVar14[5];
            puVar13[6] = puVar14[6];
            puVar13[7] = puVar14[7];
            puVar13[8] = puVar14[8];
          }
          puVar13 = puVar13 + 9;
        }
        else if (iStack_6c != 0) {
          puVar6 = puVar13 + 6;
          iVar8 = iStack_6c;
          do {
            iVar8 = iVar8 + -1;
            if (puVar13 != (u32 *)0x0) {
              puVar6[-6] = *puVar14;
              puVar6[-5] = puVar14[1];
              puVar6[-4] = puVar14[2];
              puVar6[-3] = puVar14[3];
              puVar6[-2] = puVar14[4];
              puVar6[-1] = puVar14[5];
              *puVar6 = puVar14[6];
              puVar6[1] = puVar14[7];
              puVar6[2] = puVar14[8];
            }
            puVar6 = puVar6 + 9;
            puVar13 = puVar13 + 9;
          } while (iVar8 != 0);
        }
        pvVar2 = *(void **)param_3;
        lVar10 = (s32)(int)pvVar2;
        pvVar9 = pvVar2;
        lVar11 = lVar10;
        while (lVar11 != *(int *)((int)param_3 + 4)) {
          pvVar9 = (void *)((int)pvVar9 + 0x24);
          lVar11 = (s32)(int)pvVar9;
        }
        if (lVar10 != 0) {
          uVar3 = (u32)(((*(int *)((int)param_3 + 0xc) - (int)pvVar2) * 0x38e38e39 >> 2) * 0x24);
          if (uVar3 < 0x81) {
            func_001395AC__004442D0(pvVar2,uVar3);
          }
          else {
            func_003C7EF0__004442D0(lVar10);
          }
        }
        *(u32 **)param_3 = puVar4;
        *(u32 **)((int)param_3 + 4) = puVar13;
        *(u32 **)((int)param_3 + 0xc) = puVar4 + iVar15 * 9;
      }
      else {
        if (puVar6 != (u32 *)0x0) {
          *puVar6 = *puVar14;
          puVar6[1] = puVar14[1];
          puVar6[2] = puVar14[2];
          puVar6[3] = puVar14[3];
          puVar6[4] = puVar14[4];
          puVar6[5] = puVar14[5];
          puVar6[6] = puVar14[6];
          puVar6[7] = puVar14[7];
          puVar6[8] = puVar14[8];
        }
        *(int *)((int)param_3 + 4) = *(int *)((int)param_3 + 4) + 0x24;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)uStack_64);
  }
  return (u32)(uStack_64 != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004442D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 499/499 seeds, cover 0.82 */
/* ghidra */
struct code_00444660 {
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
extern "C" void func_001395AC__00444660(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00444660(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00444660() __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00444660(s32) __asm__("func_003C7EF0");

extern "C" s32 func_00444660(void *param_1,void *param_2,void *param_3) {
  int *piVar1;
  void *pvVar2;
  u32 uVar3;
  u32 *puVar4;
  u32 *puVar5;
  u32 *puVar6;
  u32 *puVar7;
  int iVar8;
  void *pvVar9;
  s32 lVar10;
  s32 lVar11;
  u32 *puVar12;
  u32 *puVar13;
  u32 *puVar14;
  int iVar15;
  int iVar16;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_70 = *(int *)(_frame + 0x0);
  int &iStack_6c = *(int *)(_frame + 0x4);
  void* &pvStack_68 = *(void* *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  int* &piStack_60 = *(int* *)(_frame + 0x10);
  int* &piStack_5c = *(int* *)(_frame + 0x14);
  
  piStack_60 = &iStack_70;
  iVar16 = 0;
  uStack_64 = (u32)*(u8 *)((int)param_2 + 0x20);
  if (*(u8 *)((int)param_2 + 0x20) != 0) {
    piStack_5c = &iStack_6c;
    pvStack_68 = param_1;
    do {
      puVar6 = *(u32 **)((int)param_3 + 4);
      puVar14 = (u32 *)(iVar16 * 0x30 + *(int *)((int)pvStack_68 + 0x1c));
      if (puVar6 == *(u32 **)((int)param_3 + 0xc)) {
        iStack_6c = 1;
        iStack_70 = ((int)puVar6 - *(int *)param_3) * -0x55555555 >> 4;
        piVar1 = piStack_5c;
        if (iStack_70 != 0) {
          piVar1 = piStack_60;
        }
        iVar15 = iStack_70 + *piVar1;
        if (iVar15 == 0) {
          puVar4 = (u32 *)0x0;
          puVar7 = *(u32 **)param_3;
        }
        else if ((u32)(s32)(iVar15 * 0x30) < 0x81) {
          puVar4 = func_00139810__00444660((s32)(iVar15 * 0x30));
          puVar7 = *(u32 **)param_3;
        }
        else {
          puVar4 = (u32 *)func_003C7EA0__00444660();
          puVar7 = *(u32 **)param_3;
        }
        puVar13 = puVar4;
        if (puVar7 != puVar6) {
          puVar5 = puVar4 + 9;
          puVar12 = puVar7 + 9;
          do {
            if (puVar13 != (u32 *)0x0) {
              puVar5[-9] = puVar12[-9];
              puVar5[-8] = puVar12[-8];
              puVar5[-7] = puVar12[-7];
              puVar5[-6] = puVar12[-6];
              puVar5[-5] = puVar12[-5];
              puVar5[-4] = puVar12[-4];
              puVar5[-3] = puVar12[-3];
              puVar5[-2] = puVar12[-2];
              puVar5[-1] = puVar12[-1];
              *puVar5 = *puVar12;
              puVar5[1] = puVar12[1];
              puVar5[2] = puVar12[2];
            }
            puVar12 = puVar12 + 0xc;
            puVar7 = puVar7 + 0xc;
            puVar5 = puVar5 + 0xc;
            puVar13 = puVar13 + 0xc;
          } while (puVar7 != puVar6);
        }
        if (iStack_6c == 1) {
          if (puVar13 != (u32 *)0x0) {
            *puVar13 = *puVar14;
            puVar13[1] = puVar14[1];
            puVar13[2] = puVar14[2];
            puVar13[3] = puVar14[3];
            puVar13[4] = puVar14[4];
            puVar13[5] = puVar14[5];
            puVar13[6] = puVar14[6];
            puVar13[7] = puVar14[7];
            puVar13[8] = puVar14[8];
            puVar13[9] = puVar14[9];
            puVar13[10] = puVar14[10];
            puVar13[0xb] = puVar14[0xb];
          }
          puVar13 = puVar13 + 0xc;
        }
        else if (iStack_6c != 0) {
          puVar6 = puVar13 + 9;
          iVar8 = iStack_6c;
          do {
            iVar8 = iVar8 + -1;
            if (puVar13 != (u32 *)0x0) {
              puVar6[-9] = *puVar14;
              puVar6[-8] = puVar14[1];
              puVar6[-7] = puVar14[2];
              puVar6[-6] = puVar14[3];
              puVar6[-5] = puVar14[4];
              puVar6[-4] = puVar14[5];
              puVar6[-3] = puVar14[6];
              puVar6[-2] = puVar14[7];
              puVar6[-1] = puVar14[8];
              *puVar6 = puVar14[9];
              puVar6[1] = puVar14[10];
              puVar6[2] = puVar14[0xb];
            }
            puVar6 = puVar6 + 0xc;
            puVar13 = puVar13 + 0xc;
          } while (iVar8 != 0);
        }
        pvVar2 = *(void **)param_3;
        lVar10 = (s32)(int)pvVar2;
        pvVar9 = pvVar2;
        lVar11 = lVar10;
        while (lVar11 != *(int *)((int)param_3 + 4)) {
          pvVar9 = (void *)((int)pvVar9 + 0x30);
          lVar11 = (s32)(int)pvVar9;
        }
        if (lVar10 != 0) {
          uVar3 = (u32)(((*(int *)((int)param_3 + 0xc) - (int)pvVar2) * -0x55555555 >> 4) * 0x30);
          if (uVar3 < 0x81) {
            func_001395AC__00444660(pvVar2,uVar3);
          }
          else {
            func_003C7EF0__00444660(lVar10);
          }
        }
        *(u32 **)param_3 = puVar4;
        *(u32 **)((int)param_3 + 4) = puVar13;
        *(u32 **)((int)param_3 + 0xc) = puVar4 + iVar15 * 0xc;
      }
      else {
        if (puVar6 != (u32 *)0x0) {
          *puVar6 = *puVar14;
          puVar6[1] = puVar14[1];
          puVar6[2] = puVar14[2];
          puVar6[3] = puVar14[3];
          puVar6[4] = puVar14[4];
          puVar6[5] = puVar14[5];
          puVar6[6] = puVar14[6];
          puVar6[7] = puVar14[7];
          puVar6[8] = puVar14[8];
          puVar6[9] = puVar14[9];
          puVar6[10] = puVar14[10];
          puVar6[0xb] = puVar14[0xb];
        }
        *(int *)((int)param_3 + 4) = *(int *)((int)param_3 + 4) + 0x30;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)uStack_64);
  }
  return (u32)(uStack_64 != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00444660);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 142/142 seeds, cover 0.91 */
/* ghidra */
struct code__00444A64 {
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
extern "C" void func_001395AC__00444A64(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__00444A64(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00444A64(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00444A64(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__00444A64(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" bool func_00444A64(int param_1,int param_2,int *param_3) {
  u32 *puVar1;
  void *pvVar2;
  int *piVar3;
  u32 uVar4;
  u32 *puVar5;
  int iVar6;
  u32 *puVar7;
  u32 uVar8;
  int iVar9;
  u32 *puVar10;
  u32 uVar11;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_60 = *(int *)(_frame + 0x0);
  int &iStack_5c = *(int *)(_frame + 0x4);
  int &iStack_58 = *(int *)(_frame + 0x8);
  int* &piStack_54 = *(int* *)(_frame + 0xC);
  
  iVar9 = 0;
  uVar11 = (u32)*(u8 *)(param_2 + 0x21);
  iStack_58 = param_1;
  if (uVar11 != 0) {
    piStack_54 = &iStack_60;
    do {
      puVar7 = (u32 *)param_3[1];
      puVar10 = (u32 *)(iVar9 * 4 + *(int *)(iStack_58 + 0x20));
      if (puVar7 == (u32 *)param_3[3]) {
        iStack_5c = 1;
        iStack_60 = (int)puVar7 - *param_3 >> 2;
        piVar3 = &iStack_5c;
        if (iStack_60 != 0) {
          piVar3 = piStack_54;
        }
        uVar4 = (iStack_60 + *piVar3) * 4;
        if (iStack_60 + *piVar3 == 0) {
          puVar5 = (u32 *)0x0;
          uVar4 = 0;
        }
        else if (uVar4 < 0x81) {
          puVar5 = (u32 *)func_00139810__00444A64(uVar4);
        }
        else {
          puVar5 = (u32 *)func_003C7EA0__00444A64(uVar4);
        }
        puVar1 = (u32 *)*param_3;
        if (puVar7 == puVar1) {
          puVar7 = puVar5;
        }
        else {
          iVar6 = func_0058BAD8__00444A64(puVar5,puVar1,(int)puVar7 - (int)puVar1);
          puVar7 = (u32 *)(iVar6 + ((int)puVar7 - (int)puVar1));
        }
        for (iVar6 = iStack_5c; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = *puVar10;
          puVar7 = puVar7 + 1;
        }
        pvVar2 = (void *)*param_3;
        if ((s32)(int)pvVar2 != 0) {
          uVar8 = (u32)((param_3[3] - (int)pvVar2 >> 2) << 2);
          if (uVar8 < 0x81) {
            func_001395AC__00444A64(pvVar2,uVar8);
          }
          else {
            func_003C7EF0__00444A64((s32)(int)pvVar2);
          }
        }
        *param_3 = (int)puVar5;
        param_3[1] = (int)puVar7;
        param_3[3] = uVar4 + (int)puVar5;
      }
      else {
        if (puVar7 == (u32 *)0x0) {
          iVar6 = param_3[1];
        }
        else {
          *puVar7 = *puVar10;
          iVar6 = param_3[1];
        }
        param_3[1] = iVar6 + 4;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar11);
  }
  return uVar11 != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00444A64);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 276/276 seeds, cover 0.92; arm 24/24 states, cover 0.41 (drafted by LLM) */
extern "C" void func_001395AC__00444C38(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__00444C38(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__00444C38(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00444C38(void *, s32) __asm__("func_003C7EF0");
extern "C" s32 func_00457AB0__00444C38(void *, s32, s32) __asm__("func_00457AB0");
extern "C" void *func_00457CF8__00444C38(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__00444C38(void *, s32) __asm__("func_00457DD0");

struct Frame_00444C38 {
    s32 tmp[4];
    s32 oldSize;
    s32 fillCount;
    u8 *self;
    s32 count;
    void *tmpPtr;
    s32 *oldSizePtr;
    s32 *fillCountPtr;
    s32 pad;
};

extern "C" s32 func_00444C38(void *self, void *obj, void *vec) {
    Frame_00444C38 f;
    u8 *v = (u8 *)vec;
    s32 i = 0;

    f.self = (u8 *)self;
    f.count = *(u8 *)((u8 *)obj + 0x22);

    if (f.count != 0) {
        f.tmpPtr = &f;
        f.oldSizePtr = &f.oldSize;
        f.fillCountPtr = &f.fillCount;
        do {
            func_00457AB0__00444C38(&f, *(s32 *)(*(u8 **)(f.self + 0x24) + i * 4), -1);

            u8 *finish = *(u8 **)(v + 4);
            if (finish != *(u8 **)(v + 0xC)) {
                if (finish != 0) {
                    func_00457CF8__00444C38(finish, &f);
                }
                *(u8 **)(v + 4) = *(u8 **)(v + 4) + 0xC;
            } else {
                u8 *first = *(u8 **)v;
                s32 *sel;
                s32 len;
                u8 *newStart;
                u8 *p;
                u8 *q;
                u8 *end;
                u8 *start;
                s32 cap;
                s32 oldSize;

                f.fillCount = 1;
                sel = f.fillCountPtr;
                oldSize = (s32)((u32)(finish - first) * 0xAAAAAAABu) >> 2;
                f.oldSize = oldSize;
                if (oldSize != 0) {
                    sel = f.oldSizePtr;
                }
                len = oldSize + *sel;

                if (len != 0) {
                    u32 bytes = len * 12;
                    if (bytes > 0x80) {
                        newStart = (u8 *)func_003C7EA0__00444C38(bytes);
                    } else {
                        newStart = (u8 *)func_00139810__00444C38(bytes);
                    }
                } else {
                    newStart = 0;
                }

                p = newStart;
                for (q = *(u8 **)v; q != finish; q += 0xC) {
                    if (p != 0) {
                        func_00457CF8__00444C38(p, q);
                    }
                    p += 0xC;
                }

                if (f.fillCount == 1) {
                    if (p != 0) {
                        func_00457CF8__00444C38(p, f.tmpPtr);
                    }
                    p += 0xC;
                } else {
                    s32 n;
                    for (n = f.fillCount; n != 0; n--) {
                        if (p != 0) {
                            func_00457CF8__00444C38(p, f.tmpPtr);
                        }
                        p += 0xC;
                    }
                }

                end = *(u8 **)(v + 4);
                for (q = *(u8 **)v; q != end; q += 0xC) {
                    func_00457DD0__00444C38(q, 2);
                }

                start = *(u8 **)v;
                cap = (s32)((u32)(*(u8 **)(v + 0xC) - start) * 0xAAAAAAABu) >> 2;
                if (start != 0) {
                    u32 oldBytes = cap * 12;
                    if (oldBytes > 0x80) {
                        func_003C7EF0__00444C38(start, oldBytes);
                    } else {
                        func_001395AC__00444C38(start, oldBytes);
                    }
                }

                *(u8 **)v = newStart;
                *(u8 **)(v + 4) = p;
                *(u8 **)(v + 0xC) = newStart + len * 12;
            }

            func_00457DD0__00444C38(&f, 2);
            i++;
        } while (i < f.count);
    }

    return f.count != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00444C38);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 313/313 seeds, cover 0.78 */
/* ghidra */
struct code_00444EC0 {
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
extern "C" void func_001395AC__00444EC0(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__00444EC0(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__00444EC0() __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__00444EC0(s32) __asm__("func_003C7EF0");

extern "C" s32 func_00444EC0(void *param_1,void *param_2,void *param_3) {
  u32 *puVar1;
  int *piVar2;
  void *pvVar3;
  u32 uVar4;
  int iVar5;
  u32 *puVar6;
  u32 *puVar7;
  void *pvVar8;
  s32 lVar9;
  s32 lVar10;
  u32 *puVar11;
  u32 *puVar12;
  int iVar13;
  int iVar14;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_70 = *(int *)(_frame + 0x0);
  int &iStack_6c = *(int *)(_frame + 0x4);
  void* &pvStack_68 = *(void* *)(_frame + 0x8);
  u32 &uStack_64 = *(u32 *)(_frame + 0xC);
  int* &piStack_60 = *(int* *)(_frame + 0x10);
  int* &piStack_5c = *(int* *)(_frame + 0x14);
  
  piStack_60 = &iStack_70;
  iVar14 = 0;
  uStack_64 = (u32)*(u8 *)((int)param_2 + 0x23);
  if (*(u8 *)((int)param_2 + 0x23) != 0) {
    piStack_5c = &iStack_6c;
    pvStack_68 = param_1;
    do {
      puVar1 = *(u32 **)((int)param_3 + 4);
      puVar12 = (u32 *)(iVar14 * 0xc + *(int *)((int)pvStack_68 + 0x28));
      if (puVar1 == *(u32 **)((int)param_3 + 0xc)) {
        iStack_6c = 1;
        iStack_70 = ((int)puVar1 - *(int *)param_3) * -0x55555555 >> 2;
        piVar2 = piStack_5c;
        if (iStack_70 != 0) {
          piVar2 = piStack_60;
        }
        iVar13 = iStack_70 + *piVar2;
        if (iVar13 == 0) {
          puVar6 = (u32 *)0x0;
          puVar7 = *(u32 **)param_3;
          puVar11 = puVar6;
        }
        else if ((u32)(s32)(iVar13 * 0xc) < 0x81) {
          puVar6 = func_00139810__00444EC0((s32)(iVar13 * 0xc));
          puVar7 = *(u32 **)param_3;
          puVar11 = puVar6;
        }
        else {
          puVar6 = (u32 *)func_003C7EA0__00444EC0();
          puVar7 = *(u32 **)param_3;
          puVar11 = puVar6;
        }
        for (; puVar7 != puVar1; puVar7 = puVar7 + 3) {
          if (puVar11 != (u32 *)0x0) {
            *puVar11 = *puVar7;
            puVar11[1] = puVar7[1];
            puVar11[2] = puVar7[2];
          }
          puVar11 = puVar11 + 3;
        }
        iVar5 = iStack_6c;
        if (iStack_6c == 1) {
          if (puVar11 == (u32 *)0x0) {
            puVar11 = (u32 *)0xc;
          }
          else {
            *puVar11 = *puVar12;
            puVar11[1] = puVar12[1];
            puVar11[2] = puVar12[2];
            puVar11 = puVar11 + 3;
          }
        }
        else {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            if (puVar11 != (u32 *)0x0) {
              *puVar11 = *puVar12;
              puVar11[1] = puVar12[1];
              puVar11[2] = puVar12[2];
            }
            puVar11 = puVar11 + 3;
          }
        }
        pvVar3 = *(void **)param_3;
        lVar9 = (s32)(int)pvVar3;
        pvVar8 = pvVar3;
        lVar10 = lVar9;
        while (lVar10 != *(int *)((int)param_3 + 4)) {
          pvVar8 = (void *)((int)pvVar8 + 0xc);
          lVar10 = (s32)(int)pvVar8;
        }
        if (lVar9 != 0) {
          uVar4 = (u32)(((*(int *)((int)param_3 + 0xc) - (int)pvVar3) * -0x55555555 >> 2) * 0xc);
          if (uVar4 < 0x81) {
            func_001395AC__00444EC0(pvVar3,uVar4);
          }
          else {
            func_003C7EF0__00444EC0(lVar9);
          }
        }
        *(u32 **)param_3 = puVar6;
        *(u32 **)((int)param_3 + 4) = puVar11;
        *(u32 **)((int)param_3 + 0xc) = puVar6 + iVar13 * 3;
      }
      else {
        if (puVar1 == (u32 *)0x0) {
          iVar13 = *(int *)((int)param_3 + 4);
        }
        else {
          *puVar1 = *puVar12;
          puVar1[1] = puVar12[1];
          puVar1[2] = puVar12[2];
          iVar13 = *(int *)((int)param_3 + 4);
        }
        *(int *)((int)param_3 + 4) = iVar13 + 0xc;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)uStack_64);
  }
  return (u32)(uStack_64 != 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00444EC0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00446650__00445158(s32, s32) __asm__("func_00446650");
extern "C" s32 func_00446668__00445158(s32, s32) __asm__("func_00446668");
extern "C" s32 func_00446680__00445158(s32, s32) __asm__("func_00446680");
extern "C" s32 func_00446698__00445158(s32, s32) __asm__("func_00446698");
extern "C" s32 func_004466B0__00445158(s32, s32) __asm__("func_004466B0");
extern "C" s32 func_004466C4__00445158(s32, s32) __asm__("func_004466C4");
extern "C" s32 func_004466D8__00445158(s32, s32) __asm__("func_004466D8");
extern "C" s32 D_00608C84__00445158 __asm__("D_00608C84");

extern "C" void func_00445158(void *arg0, s32, void *arg2, s32, s32 *arg4) {
    s32 sp0;
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_5;
    u32 temp_2;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (!(temp_3 & 2)) {
        if (temp_3 & 4) {
            goto block_2;
        }
    } else {
block_2:
        temp_5 = *arg4;
        temp_2 = 4 - (temp_5 & 3);
        if (temp_2 < 4U) {
            *arg4 = temp_5 + temp_2;
        }
        temp_2_2 = *arg4;
        sp0 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
        temp_2_3 = temp_2_2 + 4;
        *arg4 = temp_2_3;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_2_3;
        *arg4 += sp0;
    }
    temp_17 = D_00608C84__00445158;
    if ((s32) M2C_FIELD(arg2, u8 *, 0x1D) > 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = func_00446650__00445158(temp_17, M2C_FIELD(arg0, s32 *, 0x10));
    }
    if ((s32) M2C_FIELD(arg2, u8 *, 0x1E) > 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = func_00446668__00445158(temp_17, M2C_FIELD(arg0, s32 *, 0x14));
    }
    if ((s32) M2C_FIELD(arg2, u8 *, 0x1F) > 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_00446680__00445158(temp_17, M2C_FIELD(arg0, s32 *, 0x18));
    }
    if ((s32) M2C_FIELD(arg2, u8 *, 0x20) > 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = func_00446698__00445158(temp_17, M2C_FIELD(arg0, s32 *, 0x1C));
    }
    if ((s32) M2C_FIELD(arg2, u8 *, 0x21) > 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = func_004466B0__00445158(temp_17, M2C_FIELD(arg0, s32 *, 0x20));
    }
    if ((s32) M2C_FIELD(arg2, u8 *, 0x22) > 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = func_004466C4__00445158(temp_17, M2C_FIELD(arg0, s32 *, 0x24));
    }
    if ((s32) M2C_FIELD(arg2, u8 *, 0x23) > 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = func_004466D8__00445158(temp_17, M2C_FIELD(arg0, s32 *, 0x28));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00445158);
#endif

/* ghidra */
typedef void code(...);
extern "C" s32 func_00421C60__004452BC(s32) __asm__("func_00421C60");
extern "C" s32 func_00421C84__004452BC(s32) __asm__("func_00421C84");

extern "C" void func_004452BC(s32 *param_1)
{
  s32 uVar1;
  if (!((param_1[2] & 0x40) == 0))
  {
    uVar1 = func_00421C60__004452BC(*param_1);
    *param_1 = uVar1;
  }
  else
  {
    uVar1 = func_00421C84__004452BC(*param_1);
    *param_1 = uVar1;
  }
  if (!(0 == (param_1[2] & 0x80)))
  {
    uVar1 = func_00421C60__004452BC(param_1[1]);
    param_1[1] = uVar1;
  }
  else
  {
    if ((0x100 & param_1[2]) != 0)
    {
      uVar1 = func_00421C84__004452BC(param_1[1]);
      param_1[1] = uVar1;
    }
  }
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 191/191 seeds, cover 0.96 */
/* ghidra */
struct code_0044533C {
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
extern "C" u32 D_006984A8__0044533C __asm__("D_006984A8");
extern "C" u32 D_006984AC__0044533C __asm__("D_006984AC");
extern "C" u32 D_006984B0__0044533C __asm__("D_006984B0");
extern "C" u32 D_00698498__0044533C __asm__("D_00698498");
extern "C" u32 D_0069849C__0044533C __asm__("D_0069849C");
extern "C" u32 D_006984A0__0044533C __asm__("D_006984A0");
extern "C" int D_005E2710__0044533C __asm__("D_005E2710");
extern "C" void func_0030AD58__0044533C(void *) __asm__("func_0030AD58");
extern "C" void func_003FC198__0044533C(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__0044533C(void *, s32, s32, void *) __asm__("func_003FC2C8");

/* WARNING: Removing unreachable block (ram,0x004454a8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

extern "C" s32 func_0044533C(void *param_1,void *param_2) {
  void *pvVar1;
  int iVar2;
  u32 uVar3;
  u8 _frame[0xD0] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_d0 = *(u32 *)(_frame + 0x0);
  u32 &uStack_cc = *(u32 *)(_frame + 0x4);
  u32 &uStack_c8 = *(u32 *)(_frame + 0x8);
  u32 &uStack_c4 = *(u32 *)(_frame + 0xC);
  u32 &uStack_c0 = *(u32 *)(_frame + 0x10);
  u32 &uStack_bc = *(u32 *)(_frame + 0x14);
  u32 &uStack_b8 = *(u32 *)(_frame + 0x18);
  u32 &uStack_b4 = *(u32 *)(_frame + 0x1C);
  u32 &uStack_b0 = *(u32 *)(_frame + 0x20);
  u32 &uStack_ac = *(u32 *)(_frame + 0x24);
  u32 &uStack_a8 = *(u32 *)(_frame + 0x28);
  u32 &uStack_a4 = *(u32 *)(_frame + 0x2C);
  u32 &uStack_a0 = *(u32 *)(_frame + 0x30);
  u32 &uStack_9c = *(u32 *)(_frame + 0x34);
  u32 &uStack_98 = *(u32 *)(_frame + 0x38);
  u32 &uStack_94 = *(u32 *)(_frame + 0x3C);
  u32 &uStack_90 = *(u32 *)(_frame + 0x40);
  u32 &uStack_8c = *(u32 *)(_frame + 0x44);
  u32 &uStack_88 = *(u32 *)(_frame + 0x48);
  u32 &uStack_84 = *(u32 *)(_frame + 0x4C);
  u32 &uStack_80 = *(u32 *)(_frame + 0x50);
  u32 &uStack_78 = *(u32 *)(_frame + 0x58);
  u32 &uStack_74 = *(u32 *)(_frame + 0x5C);
  u8 &uStack_70 = *(u8 *)(_frame + 0x60);
  u8 &uStack_6f = *(u8 *)(_frame + 0x61);
  u8 &uStack_6e = *(u8 *)(_frame + 0x62);
  u8 &uStack_6d = *(u8 *)(_frame + 0x63);
  void* &pvStack_60 = *(void* *)(_frame + 0x70);
  
  if ((*(u32 *)((int)param_1 + 0x24) & 0x40) == 0) {
    uVar3 = 1;
  }
  else {
    uStack_6d = 0;
    uStack_6e = 0;
    uStack_6f = 0;
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_84 = 0;
    uStack_88 = 0;
    uStack_8c = D_006984A0__0044533C;
    uStack_90 = D_0069849C__0044533C;
    uStack_94 = D_00698498__0044533C;
    uStack_98 = D_006984B0__0044533C;
    uStack_9c = D_006984AC__0044533C;
    uStack_a0 = D_006984A8__0044533C;
    uStack_a4 = D_006984A0__0044533C;
    uStack_a8 = D_0069849C__0044533C;
    uStack_ac = D_00698498__0044533C;
    uStack_b0 = D_006984B0__0044533C;
    uStack_b4 = D_006984AC__0044533C;
    uStack_b8 = D_006984A8__0044533C;
    uStack_bc = D_006984B0__0044533C;
    uStack_c0 = D_006984AC__0044533C;
    uStack_c4 = D_006984A8__0044533C;
    uStack_c8 = D_006984B0__0044533C;
    uStack_cc = D_006984AC__0044533C;
    uStack_d0 = D_006984A8__0044533C;
    pvVar1 = *(void **)(D_005E2710__0044533C + 0x1c8);
    pvStack_60 = param_1;
    if ((*(u32 *)((int)pvVar1 + 8) & 0x10000000) == 0) {
      iVar2 = *(int *)((int)pvVar1 + 0x30);
    }
    else {
      func_0030AD58__0044533C(pvVar1);
      iVar2 = *(int *)((int)pvVar1 + 0x30);
    }
    uStack_bc = *(u32 *)((int)param_2 + 8);
    uStack_d0 = *(u32 *)(iVar2 + 0x30);
    uStack_c4 = *(u32 *)param_2;
    uStack_c0 = *(u32 *)((int)param_2 + 4);
    uStack_cc = *(u32 *)(iVar2 + 0x34);
    uStack_c8 = *(u32 *)(iVar2 + 0x38);
    uVar3 = func_003FC2C8__0044533C(&uStack_d0,0x20021,0,(void *)0x0);
    if ((*(u32 *)((int)pvStack_60 + 0x24) & 0x20) != 0) {
      uVar3 = uVar3 ^ 1;
    }
    func_003FC198__0044533C((s32)(int)&uStack_d0);
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_0044533C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0030BB7C__00445584(s32, s32, f32) __asm__("func_0030BB7C");
extern "C" s32 func_003E7534__00445584(s32, M2C_UNK) __asm__("func_003E7534");
extern "C" s32 D_00608314__00445584 __asm__("D_00608314");

extern "C" s32 func_00445584(void *arg0, s32 arg1) {
    s32 temp_2;

    if (M2C_FIELD(arg0, u8 *, 0x25) & 1) {
        temp_2 = func_0030BB7C__00445584(func_003E7534__00445584(D_00608314__00445584, 0), arg1, 1.134464f);
        if (((u64) M2C_FIELD(arg0, u8 *, 0x24) >> 7) == 0) {
            return temp_2 ^ 1;
        }
        return temp_2;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00445584);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 583/583 seeds, cover 0.87; arm 24/24 states, cover 0.77 */
extern "C" M2C_UNK func_0030AD58__00445600(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__00445600(void *) __asm__("func_003108AC");
extern "C" void *func_00328DC0__00445600(f32 *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");
extern "C" void *func_003A3B54__00445600(s32, f32 *) __asm__("func_003A3B54");
extern "C" M2C_UNK func_003B239C__00445600(f32 *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00445600(f32 *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_003C74B4__00445600(f32 *) __asm__("func_003C74B4");
extern "C" s32 func_003E63E4__00445600(s32, f32 *) __asm__("func_003E63E4");
extern "C" s32 func_004439C4__00445600(void *, void *) __asm__("func_004439C4");
extern "C" M2C_UNK func_00443CC0__00445600(void *, void *, f32 *) __asm__("func_00443CC0");
extern "C" s32 func_00443CF4__00445600(void *) __asm__("func_00443CF4");
extern "C" M2C_UNK func_00443D1C__00445600(void *, void *, void *) __asm__("func_00443D1C");
extern "C" M2C_UNK func_00443FB4__00445600(void *, void *, void *) __asm__("func_00443FB4");
extern "C" M2C_UNK func_004442D0__00445600(void *, void *, void *) __asm__("func_004442D0");
extern "C" M2C_UNK func_00444660__00445600(void *, void *, void *) __asm__("func_00444660");
extern "C" M2C_UNK func_00444A64__00445600(void *, void *, void *) __asm__("func_00444A64");
extern "C" M2C_UNK func_00444C38__00445600(void *, void *, void *) __asm__("func_00444C38");
extern "C" M2C_UNK func_00444EC0__00445600(void *, void *, void *) __asm__("func_00444EC0");
extern "C" s32 func_0044533C__00445600(void *, f32 *) __asm__("func_0044533C");
extern "C" s32 func_00445584__00445600(void *, f32 *) __asm__("func_00445584");
extern "C" M2C_UNK func_00457E60__00445600(void *, s32) __asm__("func_00457E60");
extern "C" s32 func_0058E6C8__00445600(void *) __asm__("func_0058E6C8");
extern "C" s32 D_005E2700__00445600 __asm__("D_005E2700");
extern "C" void *D_005E2710__00445600 __asm__("D_005E2710");
extern "C" M2C_UNK D_00608C58__00445600 __asm__("D_00608C58");
extern "C" M2C_UNK D_00608C68__00445600 __asm__("D_00608C68");
extern "C" M2C_UNK D_00608C78__00445600 __asm__("D_00608C78");
extern "C" s32 D_00608E9C__00445600 __asm__("D_00608E9C");
extern "C" s32 D_00608EA8__00445600 __asm__("D_00608EA8");
extern "C" M2C_UNK D_006984A8__00445600 __asm__("D_006984A8");

extern "C" void *func_00445600(void *arg0, void *arg1) {
    u8 _sm2f[0x80] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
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
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    void * &sp60 = *(void * *)(_sm2f + 0x60);
    s32 &sp64 = *(s32 *)(_sm2f + 0x64);
    s32 &sp68 = *(s32 *)(_sm2f + 0x68);
    s32 &sp6C = *(s32 *)(_sm2f + 0x6C);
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
    f32 temp_f1_6;
    f32 temp_f21;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 var_f22;
    f32 var_f23;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_17;
    s32 temp_17_3;
    s32 temp_2_9;
    s32 temp_3_2;
    s32 temp_3_4;
    s32 temp_3_5;
    s32 temp_4;
    s32 var_23;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;
    u16 temp_3;
    void *temp_16;
    void *temp_16_4;
    void *temp_17_2;
    void *temp_18;
    void *temp_19;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3_3;
    void *temp_3_6;
    void *var_20;

    temp_16 = M2C_FIELD(D_005E2710__00445600, void **, 0x1C8);
    sp60 = NULL;
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__00445600(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    var_f22 = 0.0f;
    sp64 = 0;
    var_f23 = 0.0f;
    temp_f1 = M2C_FIELD(arg0, f32 *, 0);
    temp_2_2 = temp_2 + 0x30;
    sp0 = M2C_FIELD(temp_2, f32 *, 0x30);
    temp_f25 = temp_f1 * temp_f1;
    temp_f0 = M2C_FIELD(arg0, f32 *, 4);
    temp_3 = M2C_FIELD(arg0, u16 *, 0xC);
    temp_f24 = temp_f0 * temp_f0;
    sp68 = (s32) temp_3;
    sp4 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp10 = 0.0f;
    sp8 = M2C_FIELD(temp_2_2, f32 *, 8);
    sp14 = 0.0f;
    sp18 = 0.0f;
    if (temp_3 != 0) {
loop_3:
        if ((D_00608E9C__00445600 == 0) || (D_00608EA8__00445600 == sp64)) {
            temp_19 = M2C_FIELD(arg0, s32 *, 8) + ((sp64 & 0xFFFF) * 0x30);
            if (func_004439C4__00445600(temp_19, arg0) != 0) {
                var_20 = NULL;
                sp6C = 0;
                sp20 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006984A8__00445600; sm2_s; }), f32 *, 0);
                sp24 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006984A8__00445600; sm2_s; }), f32 *, 4);
                sp28 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006984A8__00445600; sm2_s; }), f32 *, 8);
                temp_3_2 = M2C_FIELD(temp_19, s32 *, 0x2C);
                var_23 = 0;
                if (temp_3_2 & 1) {
                    func_00443CC0__00445600(temp_19, arg0, &sp20);
                    var_2 = 1;
                    temp_f0_2 = sp20 - M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006984A8__00445600; sm2_s; }), f32 *, 0);
                    temp_f2 = sp24 - M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006984A8__00445600; sm2_s; }), f32 *, 4);
                    temp_f1_2 = sp28 - M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_006984A8__00445600; sm2_s; }), f32 *, 8);
                    sp30 = temp_f0_2;
                    sp34 = temp_f2;
                    sp38 = temp_f1_2;
                    if (!(((temp_f0_2 * temp_f0_2) + (temp_f2 * temp_f2) + (temp_f1_2 * temp_f1_2)) <= 0.010000001f)) {
                        var_2 = 0;
                    }
                    if (var_2 == 0) {
                        if (func_003C74B4__00445600(&sp20) != 0) {
                            goto block_26;
                        }
                        goto block_71;
                    }
                    goto block_26;
                }
                if (temp_3_2 & 2) {
                    temp_16_2 = func_00443CF4__00445600(temp_19);
                    func_003B239C__00445600(&sp40);
                    func_003B2608__00445600(&sp40, temp_16_2, 0x2C);
                    temp_2_3 = func_00328DC0__00445600(&sp40, 0x1F, 1);
                    if (temp_2_3 != NULL) {
                        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
                            func_0030AD58__00445600(temp_2_3);
                        }
                        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
                        sp20 = M2C_FIELD(temp_2_4, f32 *, 0x30);
                        temp_2_5 = temp_2_4 + 0x30;
                        sp24 = M2C_FIELD(temp_2_5, f32 *, 4);
                        sp28 = M2C_FIELD(temp_2_5, f32 *, 8);
                        goto block_26;
                    }
                    goto block_70;
                }
                if (temp_3_2 & 4) {
                    temp_17 = D_005E2700__00445600;
                    temp_16_3 = func_00443CF4__00445600(temp_19);
                    func_003B239C__00445600(&sp30);
                    func_003B2608__00445600(&sp30, temp_16_3, 0x2C);
                    var_20 = func_003A3B54__00445600(temp_17, &sp30);
                    if (var_20 != NULL) {
                        temp_2_6 = M2C_FIELD(var_20, void **, 0);
                        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *), 0x304)((void *)var_20 + M2C_FIELD(temp_2_6, s16 *, 0x300));
                        if (M2C_FIELD(var_20, s32 *, 8) & 0x10000000) {
                            func_0030AD58__00445600(var_20);
                        }
                        temp_2_7 = M2C_FIELD(var_20, void **, 0x30);
                        sp20 = M2C_FIELD(temp_2_7, f32 *, 0x30);
                        temp_2_8 = temp_2_7 + 0x30;
                        sp24 = M2C_FIELD(temp_2_8, f32 *, 4);
                        sp28 = M2C_FIELD(temp_2_8, f32 *, 8);
                        if (M2C_FIELD(var_20, s32 *, 4) & 0x2000) {
                            temp_3_3 = M2C_FIELD(var_20, void **, 0);
                            temp_16_4 = M2C_FIELD(D_005E2710__00445600, void **, 0x1C8);
                            temp_18 = temp_3_3 + 0x2D0;
                            temp_17_2 = (void *)var_20 + M2C_FIELD(temp_3_3, s16 *, 0x2D0);
                            if (M2C_FIELD(temp_16_4, s32 *, 8) & 0x10000000) {
                                func_0030AD58__00445600(temp_16_4);
                            }
                            sp6C = M2C_FIELD(temp_18, s32 (**)(void *, s32), 4)(temp_17_2, M2C_FIELD(temp_16_4, s32 *, 0x30) + 0x30) != 0;
                        }
                        goto block_26;
                    }
                    goto block_70;
                }
                var_23 = 1;
block_26:
                if ((var_23 == 0) && (M2C_FIELD(temp_19, s32 *, 0x2C) & 0x10)) {
                    temp_2_9 = func_003E63E4__00445600(M2C_FIELD(D_005E2710__00445600, s32 *, 0x1C4), &sp20);
                    if ((temp_2_9 != 0) && (func_003108AC__00445600(M2C_FIELD(D_005E2710__00445600, void **, 0x1C8)) == temp_2_9)) {
                        goto block_31;
                    }
                    goto block_70;
                }
block_31:
                temp_f1_3 = sp0 - sp20;
                temp_f2_2 = sp8 - sp28;
                temp_f21 = (temp_f1_3 * temp_f1_3) + (temp_f2_2 * temp_f2_2);
                sp30 = temp_f1_3;
                sp38 = temp_f2_2;
                sp34 = sp4 - sp24;
                if ((var_20 == NULL) && (temp_f25 <= temp_f21) && (temp_f21 <= temp_f24)) {
                    sp6C = 1;
                }
                temp_17_3 = D_00608E9C__00445600;
                if (temp_17_3 == 0) {
                    var_2_2 = D_00608E9C__00445600;
                    if (var_23 == 0) {
                        temp_f0_3 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C58__00445600; sm2_s; }), f32 *, 0) - sp20;
                        var_3 = 0;
                        temp_f2_3 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C58__00445600; sm2_s; }), f32 *, 4) - sp24;
                        temp_f1_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C58__00445600; sm2_s; }), f32 *, 8) - sp28;
                        sp30 = temp_f0_3;
                        sp34 = temp_f2_3;
                        sp38 = temp_f1_4;
                        if ((((temp_f0_3 * temp_f0_3) + (temp_f2_3 * temp_f2_3) + (temp_f1_4 * temp_f1_4)) < 5625.0f) || (temp_f0_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C68__00445600; sm2_s; }), f32 *, 8) - sp28, temp_f2_4 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C68__00445600; sm2_s; }), f32 *, 4) - sp24, temp_f1_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C68__00445600; sm2_s; }), f32 *, 0) - sp20, sp48 = temp_f0_4, sp44 = temp_f2_4, sp40 = temp_f1_5, (((temp_f1_5 * temp_f1_5) + (temp_f2_4 * temp_f2_4) + (temp_f0_4 * temp_f0_4)) < 5625.0f)) || (temp_f0_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C78__00445600; sm2_s; }), f32 *, 8) - sp28, temp_f2_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C78__00445600; sm2_s; }), f32 *, 4) - sp24, temp_f1_6 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_00608C78__00445600; sm2_s; }), f32 *, 0) - sp20, sp58 = temp_f0_5, sp54 = temp_f2_5, sp50 = temp_f1_6, (((temp_f1_6 * temp_f1_6) + (temp_f2_5 * temp_f2_5) + (temp_f0_5 * temp_f0_5)) < 5625.0f))) {
                            var_3 = 1;
                        }
                        if (var_3 == 0) {
                            goto block_43;
                        }
                        goto block_71;
                    }
                    goto block_44;
                }
block_43:
                var_2_2 = D_00608E9C__00445600;
block_44:
                if ((var_2_2 != 0) && (D_00608EA8__00445600 == sp64)) {
                    if ((sp6C != 0) || (var_23 != 0)) {
                        sp60 = temp_19;
                        if (var_23 == 0) {
                            sp10 = sp20;
                            sp14 = sp24;
                            sp18 = sp28;
                        }
                        goto block_72;
                    }
                    D_00608E9C__00445600 = 0;
                    return NULL;
                }
                if (var_23 == 0) {
                    if ((sp6C != 0) && (func_00445584__00445600(arg0, &sp20) != 0)) {
                        if (func_0044533C__00445600(arg0, &sp20) != 0) {
                            goto block_54;
                        }
                        goto block_71;
                    }
                    goto block_70;
                }
block_54:
                if (temp_17_3 == 0) {
                    var_f23 += 1.0f;
                    if (sp60 == NULL) {
                        var_f22 = temp_f21;
                        sp60 = temp_19;
                        if (var_23 == 0) {
                            sp10 = sp20;
                            sp14 = sp24;
                            sp18 = sp28;
                        }
                        if (!(M2C_FIELD(arg0, s32 *, 0x24) & 8)) {
                            goto block_70;
                        }
                        goto block_72;
                    }
                    temp_3_4 = M2C_FIELD(arg0, s32 *, 0x24);
                    if (temp_3_4 & 0x10) {
                        if (((f32) func_0058E6C8__00445600(sp60) * 4.656613e-10f) <= (1.0f / var_f23)) {
                            goto block_68;
                        }
                    } else if (!(temp_3_4 & 2) || !(temp_f21 < var_f22)) {
                        if (temp_3_4 & 4) {
                            if (var_f22 < temp_f21) {
                                goto block_67;
                            }
                        }
                    } else {
block_67:
                        var_f22 = temp_f21;
block_68:
                        sp60 = temp_19;
                        if (var_23 == 0) {
                            sp10 = sp20;
                            sp14 = sp24;
                            sp18 = sp28;
                        }
                    }
                    goto block_71;
                }
                goto block_71;
            }
        }
block_70:
block_71:
        temp_4 = sp64 + 1;
        sp64 = temp_4;
        if (temp_4 >= sp68) {
            goto block_72;
        }
        goto loop_3;
    }
block_72:
    if (arg1 != NULL) {
        if (sp60 != NULL) {
            temp_3_5 = M2C_FIELD(sp60, s32 *, 0x2C);
            if (!(temp_3_5 & 1)) {
                if ((temp_3_5 & 2) || (temp_3_5 & 4)) {
                    func_00457E60__00445600(arg1 + 0x94, func_00443CF4__00445600(sp60));
                    goto block_78;
                }
                sp20 = -999.0f;
                temp_3_6 = arg1 + 0xA0;
                M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp20; sm2_s; }), f32 *, 8) = -999.0f;
                M2C_FIELD(({ u8 *sm2_s = (u8 *)&sp20; sm2_s; }), f32 *, 4) = -999.0f;
                M2C_FIELD(arg1, f32 *, 0xA0) = sp20;
                M2C_FIELD(temp_3_6, f32 *, 4) = sp24;
                M2C_FIELD(temp_3_6, f32 *, 8) = sp28;
            } else {
block_78:
                temp_2_10 = arg1 + 0xA0;
                M2C_FIELD(arg1, f32 *, 0xA0) = sp10;
                M2C_FIELD(temp_2_10, f32 *, 4) = sp14;
                M2C_FIELD(temp_2_10, f32 *, 8) = sp18;
            }
            func_00444EC0__00445600(sp60, arg0, arg1 + 0x24);
            func_00444A64__00445600(sp60, arg0, arg1 + 0x44);
            func_00443D1C__00445600(sp60, arg0, arg1 + 0x54);
            func_00443FB4__00445600(sp60, arg0, arg1 + 0x64);
            func_004442D0__00445600(sp60, arg0, arg1 + 0x74);
            func_00444660__00445600(sp60, arg0, arg1 + 0x84);
            func_00444C38__00445600(sp60, arg0, arg1 + 0x34);
        }
    }
    return sp60;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00445600);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 619/619 seeds, cover 0.99; arm 24/24 states, cover 0.53 (drafted by LLM) */
extern "C" s32 D_00608E94__00445E1C __asm__("D_00608E94");
extern "C" f32 *D_00608E98__00445E1C __asm__("D_00608E98");
extern "C" s32 D_00608E9C__00445E1C __asm__("D_00608E9C");
extern "C" s32 D_00608EA4__00445E1C __asm__("D_00608EA4");
extern "C" s32 D_00608EAC__00445E1C __asm__("D_00608EAC");
extern "C" void func_003B2514__00445E1C(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0044389C__00445E1C(void) __asm__("func_0044389C");
extern "C" s32 func_00445600__00445E1C(void *, void *) __asm__("func_00445600");
extern "C" s32 func_00465908__00445E1C(s32) __asm__("func_00465908");
extern "C" s32 func_0058BF5C__00445E1C(s32, s32) __asm__("func_0058BF5C");
extern "C" s32 func_0059FD28__00445E1C(f32) __asm__("func_0059FD28");

extern "C" s32 func_00445E1C(u8 *a0, u8 *a1) {
    u32 flags;
    s32 val;
    s32 force;
    s32 mode;
    u32 count;
    s32 i;

    flags = *(u32 *)(a0 + 0x24);
    if (flags & 0x1000) {
        *(s32 *)(a1 + 0xAC) = 2;
    } else if (flags & 0x2000) {
        *(s32 *)(a1 + 0xAC) = 1;
    } else if (flags & 0x4000) {
        *(s32 *)(a1 + 0xAC) = 3;
    } else if (flags & 0x8000) {
        *(s32 *)(a1 + 0xAC) = 4;
    } else {
        *(s32 *)(a1 + 0xAC) = 0;
    }

    val = *(s32 *)(a1 + 0xAC);
    if (val != 0) {
        if (func_00465908__00445E1C(val) == 0) {
            return 0;
        }
    }

    force = 0;
    if (D_00608E9C__00445E1C != 0) {
        if (func_0058BF5C__00445E1C(*(s32 *)(a0 + 0x18), D_00608EA4__00445E1C) != 0) {
            return 0;
        }
        force = 1;
    }

    if ((*(u32 *)(a0 + 0x24) & 0x800) != 0) {
        mode = func_0044389C__00445E1C();
        if (mode == 1) {
            if ((*(u32 *)(a0 + 0x24) & 0x200) == 0 && force == 0) {
                return 0;
            }
        } else if (mode == 2) {
            if ((*(u32 *)(a0 + 0x24) & 0x400) == 0 && force == 0) {
                return 0;
            }
        }
    }

    count = *(u16 *)(a0 + 0x14);
    for (i = 0; i < (s32)count; i++) {
        u8 *elem;
        u32 cond;
        s32 ok;
        f32 rhs;
        f32 *lhs;

        elem = *(u8 **)(a0 + 0x10) + (i & 0xFFFF) * 0xC;
        cond = *(u32 *)(elem + 0x8);
        ok = 0;
        if ((cond & 0x80) != 0 || (cond & 0x100) != 0) {
            rhs = **(f32 **)(elem + 0x4);
            cond = *(u32 *)(elem + 0x8);
        } else {
            rhs = *(f32 *)(elem + 0x4);
        }

        if (cond & 0x1) {
            if (force != 0 && D_00608EAC__00445E1C == 0) {
                **(f32 **)(elem + 0x0) = rhs;
            }
            ok = (**(f32 **)(elem + 0x0) == rhs) ? 1 : 0;
        } else if (cond & 0x2) {
            if (force != 0 && D_00608EAC__00445E1C == 0) {
                lhs = *(f32 **)(elem + 0x0);
                if (*lhs == rhs) {
                    *lhs = rhs + 1.0f;
                }
            }
            ok = (**(f32 **)(elem + 0x0) != rhs) ? 1 : 0;
        } else if (cond & 0x4) {
            if (force != 0 && D_00608EAC__00445E1C == 0) {
                lhs = *(f32 **)(elem + 0x0);
                if (*lhs <= rhs) {
                    *lhs = rhs + 1.0f;
                }
            }
            ok = (**(f32 **)(elem + 0x0) > rhs) ? 1 : 0;
        } else if (cond & 0x8) {
            if (force != 0 && D_00608EAC__00445E1C == 0) {
                lhs = *(f32 **)(elem + 0x0);
                if (*lhs >= rhs) {
                    *lhs = rhs - 1.0f;
                }
            }
            ok = (**(f32 **)(elem + 0x0) < rhs) ? 1 : 0;
        } else if (cond & 0x10) {
            if (force != 0 && D_00608EAC__00445E1C == 0) {
                lhs = *(f32 **)(elem + 0x0);
                if (*lhs < rhs) {
                    *lhs = rhs;
                }
            }
            ok = (**(f32 **)(elem + 0x0) >= rhs) ? 1 : 0;
        } else if (cond & 0x20) {
            if (force != 0 && D_00608EAC__00445E1C == 0) {
                lhs = *(f32 **)(elem + 0x0);
                if (*lhs > rhs) {
                    *lhs = rhs;
                }
            }
            ok = (**(f32 **)(elem + 0x0) <= rhs) ? 1 : 0;
        }

        if (force != 0 && D_00608EAC__00445E1C == 0) {
            lhs = *(f32 **)(elem + 0x0);
            if (lhs == D_00608E98__00445E1C) {
                D_00608E94__00445E1C = func_0059FD28__00445E1C(*lhs);
            }
        }

        if (ok == 0) {
            return 0;
        }
    }

    if (func_00445600__00445E1C(a0, a1) == 0) {
        return 0;
    }

    func_003B2514__00445E1C(a1, *(s32 *)(a0 + 0x18));
    *(u32 *)(a1 + 0x20) = (u32)(*(u8 *)(a0 + 0x1C));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00445E1C);
#endif

/* m2c --context */
extern "C" s32 func_00443CC0__004461FC(void *, s32, void *) __asm__("func_00443CC0");
extern "C" s32 func_004461FC(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0xC)) {
        return func_00443CC0__004461FC(M2C_FIELD(arg0, s32 *, 8) + ((arg1 & 0xFFFF) * 0x30), (s32) arg0, arg2);
    }
    return 0;
}

/* m2c --context */
extern "C" s32 func_00444A64__00446248(void *, void *, void *) __asm__("func_00444A64");
extern "C" s32 func_00446248(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < (s32) M2C_FIELD(arg0, u16 *, 0xC)) {
        return func_00444A64__00446248(M2C_FIELD(arg0, s32 *, 8) + ((arg1 & 0xFFFF) * 0x30), arg0, (void *) arg2);
    }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 0.98 */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00446294(...);
extern "C" void func_002F3F70__00446294(void *, s32, s32, void *, s32) __asm__("func_002F3F70");
extern "C" void func_002F408C__00446294(void *, s32, s32, void *, s32) __asm__("func_002F408C");

extern "C" void func_00446294(s32 param_1,s32 param_2,s32 param_3,s32 param_4, s32 param_5) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  u32 *puVar4;
  int iVar5;
  
  iVar5 = (int)param_1;
  func_002F3F70__00446294(iVar5 + 8,param_2,iVar5 + 8,param_5,param_1);
  func_002F408C__00446294(iVar5 + 0x10,param_2,iVar5 + 0x10,param_5,param_1);
  puVar4 = (u32 *)param_5;
  uVar2 = 4 - (*puVar4 & 3);
  if (uVar2 < 4) {
    *puVar4 = *puVar4 + uVar2;
  }
  iVar1 = *(int *)*puVar4;
  piVar3 = (int *)*puVar4 + 1;
  *puVar4 = (u32)piVar3;
  *(int **)(iVar5 + 0x18) = piVar3;
  *puVar4 = *puVar4 + iVar1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00446294);
#endif

struct E446 { char pad[0x24]; s32 flags; };
struct IB446 { E446 *p; IB446(E446 *x) : p(x) {} IB446() {} bool operator!=(const IB446 &o) const { return p != o.p; } };
struct I446 : IB446 { I446(E446 *x) : IB446(x) {} I446() {} I446(const I446 &o) : IB446(o.p) {} E446 &operator*() const { return *p; } I446 &operator++() { p++; return *this; } };
struct A446 { E446 *data; u16 n; I446 begin() { return data; } I446 end() { return data ? data + n : 0; } };
struct O446 { char pad[0x38]; A446 arr; s32 flags; };
extern "C" void func_00446348(O446 *o) {
    I446 it = o->arr.begin();
    o->flags |= 2;
    I446 e = o->arr.end();
    for (; it != e; ++it) (*it).flags |= 0x1000000;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__004463C0(...);
extern "C" s32 func_0058F890__004463C0(s32, s32) __asm__("func_0058F890");

extern "C" int func_004463C0(int param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  int iVar4;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  
  iStack_40 = *(int *)(param_1 + 0x38);
  if (iStack_40 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iStack_40 + (u32)*(u16 *)(param_1 + 0x3c) * 0x28;
  }
  iVar4 = 0;
  iVar1 = 0;
  if (iStack_40 != iVar3) {
    do {
      iVar4 = iVar1;
      lVar2 = func_0058F890__004463C0(*(u32 *)(iStack_40 + 0x18),param_2);
      if (lVar2 == 0) {
        iVar4 = iVar4 + (u32)*(u16 *)(iStack_40 + 0xc);
      }
      iStack_40 = iStack_40 + 0x28;
      iVar1 = iVar4;
    } while (iStack_40 != iVar3);
  }
  return iVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004463C0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 33/33 seeds, cover 1.00 */
/* ghidra */
struct code__00446464 {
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
extern "C" s32 * func_00139810__00446464(s32) __asm__("func_00139810");
extern "C" s32 func_004461FC__00446464(void *, s32, s32) __asm__("func_004461FC");
extern "C" s32 func_0058F890__00446464(s32, s32) __asm__("func_0058F890");

extern "C" u32 func_00446464(int param_1,s32 param_2,s32 param_3,int param_4) {
  int *piVar1;
  u32 uVar2;
  s64 lVar3;
  int iVar4;
  u32 uVar5;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_80 = *(int *)(_frame + 0x0);
  int &iStack_60 = *(int *)(_frame + 0x20);
  int &iStack_5c = *(int *)(_frame + 0x24);
  int &iStack_58 = *(int *)(_frame + 0x28);
  int* &piStack_50 = *(int* *)(_frame + 0x30);
  int &iStack_40 = *(int *)(_frame + 0x40);
  
  iStack_80 = *(int *)(param_1 + 0x38);
  if (iStack_80 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iStack_80 + (u32)*(u16 *)(param_1 + 0x3c) * 0x28;
  }
  uVar5 = 0;
  uVar2 = 0;
  if (iStack_80 != iVar4) {
    do {
      uVar5 = uVar2;
      lVar3 = func_0058F890__00446464(*(u32 *)(iStack_80 + 0x18),param_2);
      if ((lVar3 == 0) && (lVar3 = func_004461FC__00446464(iStack_80,param_3,&iStack_60), lVar3 != 0)) {
        iStack_40 = *(int *)(param_4 + 4);
        piStack_50 = (int *)func_00139810__00446464(0x14);
        if (piStack_50 != (int *)0xfffffff8) {
          piStack_50[2] = iStack_60;
          piStack_50[3] = iStack_5c;
          piStack_50[4] = iStack_58;
        }
        uVar5 = 1;
        piVar1 = *(int **)(iStack_40 + 4);
        *piStack_50 = iStack_40;
        piStack_50[1] = (int)piVar1;
        *piVar1 = (int)piStack_50;
        *(int **)(iStack_40 + 4) = piStack_50;
      }
      iStack_80 = iStack_80 + 0x28;
      uVar2 = uVar5;
    } while (iStack_80 != iVar4);
  }
  return uVar5;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00446464);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 1.00 */
/* ghidra */
struct code__00446580 {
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
extern "C" s32 func_00446248__00446580(void *, s32, s32) __asm__("func_00446248");
extern "C" s32 func_0058F890__00446580(s32, s32) __asm__("func_0058F890");

extern "C" u32 func_00446580(int param_1,s32 param_2,s32 param_3,s32 param_4) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  u32 uVar4;
  
  uVar4 = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar1 + (u32)*(u16 *)(param_1 + 0x3c) * 0x28;
  }
  for (; iVar1 != iVar3; iVar1 = iVar1 + 0x28) {
    lVar2 = func_0058F890__00446580(*(u32 *)(iVar1 + 0x18),param_2);
    if ((lVar2 == 0) && (lVar2 = func_00446248__00446580(iVar1,param_3,param_4), lVar2 != 0)) {
      uVar4 = 1;
    }
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00446580);
#endif

extern "C" s32 func_00446650(s32 *arg0, s32 arg1) {
    return *arg0 + ((arg1 & 0xFFFF) * 0xC);
}

extern "C" s32 func_00446668(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 8) + ((arg1 & 0xFFFF) * 0x18);
}

extern "C" s32 func_00446680(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x10) + ((arg1 & 0xFFFF) * 0x24);
}

extern "C" s32 func_00446698(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x18) + ((arg1 & 0xFFFF) * 0x30);
}

extern "C" u32 func_004466B0(void *arg0, u32 arg1)
{
  __typeof__((s8 *) arg0) xtmp_0 = (s8 *) arg0;
  __typeof__(*((u32 *) (xtmp_0 + 0x20))) xtmp_4 = *((u32 *) (xtmp_0 + 0x20));
  __typeof__((arg1 & 0xFFFF) * 4) xtmp_2 = 4 * (arg1 & 0xFFFF);
  return xtmp_4 + xtmp_2;
}

extern "C" s32 func_004466C4(void *arg0, u32 arg1)
{
  __typeof__(*((s32 *) (((u8 *) arg0) + 0x28))) xtmp_2 = *((s32 *) (((u8 *) arg0) + 0x28));
  __typeof__(arg1 & 0xFFFF) xtmp_0 = arg1 & 0xFFFF;
  return xtmp_2 + (xtmp_0 * 4);
}

extern "C" s32 func_004466D8(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x30) + ((arg1 & 0xFFFF) * 0xC);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_00608C84;
extern "C" void func_00446728__004466F0(void *, s32, s32, s32, s32) __asm__("func_00446728");

extern "C" void func_004466F0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  D_00608C84 = (u32)param_1;
  func_00446728__004466F0(D_00608C84,param_2,param_1,param_3,param_4);
  D_00608C84 = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_004466F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002EF53C__00446728(void *, s32, s32, void *, s32) __asm__("func_002EF53C");
extern "C" void func_002F1A18__00446728(void *, s32, s32, void *, s32) __asm__("func_002F1A18");
extern "C" void func_002F3A34__00446728(void *, s32, s32, void *, s32) __asm__("func_002F3A34");
extern "C" void func_002F3B40__00446728(void *, s32, s32, void *, s32) __asm__("func_002F3B40");
extern "C" void func_002F3C4C__00446728(void *, s32, s32, void *, s32) __asm__("func_002F3C4C");
extern "C" void func_002F3D58__00446728(void *, s32, s32, void *, s32) __asm__("func_002F3D58");
extern "C" void func_002F3E64__00446728(void *, s32, s32, void *, s32) __asm__("func_002F3E64");
extern "C" void func_002F41A8__00446728(void *, s32, s32, void *, s32) __asm__("func_002F41A8");
extern "C" void func_00446728(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;

    func_002F3A34__00446728(arg0, arg1, (s32) arg0, (void *) arg4, arg2);
    temp_4 = arg0 + 8;
    func_002F3B40__00446728(temp_4, arg1, (s32) temp_4, (void *) arg4, arg2);
    temp_4_2 = arg0 + 0x10;
    func_002F3C4C__00446728(temp_4_2, arg1, (s32) temp_4_2, (void *) arg4, arg2);
    temp_4_3 = arg0 + 0x18;
    func_002F3D58__00446728(temp_4_3, arg1, (s32) temp_4_3, (void *) arg4, arg2);
    temp_4_4 = arg0 + 0x20;
    func_002EF53C__00446728(temp_4_4, arg1, (s32) temp_4_4, (void *) arg4, arg2);
    temp_4_5 = arg0 + 0x28;
    func_002F3E64__00446728(temp_4_5, arg1, (s32) temp_4_5, (void *) arg4, arg2);
    temp_4_6 = arg0 + 0x30;
    func_002F1A18__00446728(temp_4_6, arg1, (s32) temp_4_6, (void *) arg4, arg2);
    temp_4_7 = arg0 + 0x38;
    func_002F41A8__00446728(temp_4_7, arg1, (s32) temp_4_7, (void *) arg4, arg2);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_00446728);
#endif

extern "C" void func_00446828(void) {
}

extern "C" void func_00446830(void) {
}

extern "C" void func_00446838(void) {
}

extern "C" void func_00446840(void) {
}

extern "C" void func_00446848(s64 *arg0) {
    s64 *var_4;
    u32 var_3;

    var_4 = arg0;
    var_3 = 0;
    do {
        *var_4 = 0;
        var_3 += 1;
        var_4 += 1;
    } while (var_3 < 4U);
}

extern "C" M2C_UNK func_0044689C__00446870(void *, s32) __asm__("func_0044689C");

extern "C" s32 func_00446870(s32 arg0, s32 *arg1) {
    func_0044689C__00446870(arg0, *arg1);
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 121/121 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" s8 D_0066A0B0__0044689C[] __asm__("D_0066A0B0");

extern "C" void func_0044689C(u64 *arg0, const s8 *arg1) {
    if (*arg1 == 0) {
        for (s32 i = 3; i >= 0; i--) {
            arg0[i] = 0;
        }
    }
    s32 done = 0;
    u32 total = 0;
    for (u32 w = 0; w < 4; w++) {
        arg0[w] = 0;
        if (!done) {
            for (s32 shift = 0x3A; shift >= 4; shift -= 6) {
                s8 ch = *arg1;
                if (ch == 0) {
                    done = 1;
                    break;
                }
                s64 code = (s64)D_0066A0B0__0044689C[ch];
                arg0[w] |= (u64)(code << shift);
                total++;
                arg1++;
            }
            arg0[w] |= (u64)(s64)(s32)(total - w * 10);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00440668", func_0044689C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_0066A070);

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_0066A0B0);

INCLUDE_RODATA("asm/nonmatchings/cod/00440668", D_0066A130);
