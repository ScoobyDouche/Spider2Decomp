#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_003B2608__00127518(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");

extern "C" s32 func_00127518(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 var_f1;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__00127518(sp, ((void *)"RADIO_ENABLED"), 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2_2 = 1;
block_4:
    if (var_2_2 != 0) {
        goto block_6;
    }
    goto block_10;
block_6:
    var_2_3 = M2C_FIELD(arg0, s32 *, 0x2BC) & 1;
    goto block_16;
block_8:
    var_2_2 = 0;
    goto block_4;
block_9:
    var_2_4 = 0;
    goto block_14;
block_10:
    func_003B2608__00127518(sp, ((void *)"ANSWERING_MACHINE_ENABLED"), 0x33);
    var_5_2 = arg1;
    var_6_2 = 0;
    var_4_2 = sp;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_9;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_4 = 1;
block_14:
    if (var_2_4 == 0) {
        goto block_19;
    }
    var_2_3 = ({ s32 sm2_b = M2C_FIELD(arg0, s32 *, 0x2BC) & 2; sm2_b; }) != 0;
block_16:
    var_f1 = (f32) var_2_3;
    if (var_2_3 >= 0) {
        goto block_18;
    }
    var_f1 += 4294967296.0f;
block_18:
    *arg2 = var_f1;
    return 1;
block_19:
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.93 */
extern "C" M2C_UNK func_003B2608__00127630(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00626E50__00127630 __asm__("D_00626E50");
extern "C" M2C_UNK D_00626E60__00127630 __asm__("D_00626E60");

extern "C" s32 func_00127630(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_3;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__00127630(sp, &D_00626E50__00127630, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    var_2_2 = 1;
    if (fparg0 != 0.0f) {
        goto block_7;
    }
    var_2_2 = 0;
block_7:
    if (var_2_2 == 0) {
        goto block_10;
    }
    var_2_3 = M2C_FIELD(arg0, s32 *, 0x2BC) | 1;
    goto block_23;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    var_3 = -2;
    goto block_22;
block_11:
    var_2_4 = 0;
    goto block_16;
block_12:
    func_003B2608__00127630(sp, &D_00626E60__00127630, 0x33);
    var_5_2 = arg1;
    var_6_2 = 0;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_4 = 1;
block_16:
    if (var_2_4 == 0) {
        goto block_24;
    }
    var_2_5 = 1;
    if (fparg0 != 0.0f) {
        goto block_19;
    }
    var_2_5 = 0;
block_19:
    if (var_2_5 == 0) {
        goto block_21;
    }
    var_2_3 = M2C_FIELD(arg0, s32 *, 0x2BC) | 2;
    goto block_23;
block_21:
    var_3 = -3;
block_22:
    var_2_3 = M2C_FIELD(arg0, s32 *, 0x2BC) & var_3;
block_23:
    M2C_FIELD(arg0, s32 *, 0x2BC) = var_2_3;
    return 1;
block_24:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127630);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 58/58 seeds, cover 1.00 */
/* ghidra */
struct code_00127778 {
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
extern "C" void * func_00126728__00127778(void *, s32) __asm__("func_00126728");
extern "C" void func_0012676C__00127778(void *, s32) __asm__("func_0012676C");
extern "C" s32 func_00126E8C__00127778(void *, void *, s32, void *) __asm__("func_00126E8C");

extern "C" s32 func_00127778(void *param_1,void *param_2,s32 param_3) {
  s32 lVar1;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[44] = *(u8 (*)[44])(_frame + 0x0);
  u32 &uStack_44 = *(u32 *)(_frame + 0x2C);
  
  if ((*(u32 *)((int)param_1 + 700) & 1) == 0) {
    lVar1 = 0;
  }
  else {
    func_00126728__00127778(auStack_70,param_3);
    uStack_44 = *(u32 *)(*(int *)(*(int *)param_1 + 4) + 0x38);
    lVar1 = func_00126E8C__00127778(*(void **)((int)param_2 + 0x34), auStack_70, (s32)*(int *)param_1, (void *)0);
    func_0012676C__00127778(auStack_70,2);
  }
  return lVar1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00127778);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" void func_00126728__001277F4(void *, void *) __asm__("func_00126728");
extern "C" void func_0012676C__001277F4(void *, s32) __asm__("func_0012676C");
extern "C" u8 *func_00126804__001277F4(void *) __asm__("func_00126804");
extern "C" void func_00126E8C__001277F4(void *, void *) __asm__("func_00126E8C");
extern "C" s32 func_00128470__001277F4(void *, s32) __asm__("func_00128470");
extern "C" void func_0030AD58__001277F4(void *) __asm__("func_0030AD58");
extern "C" s32 func_003108AC__001277F4(void *) __asm__("func_003108AC");
extern "C" s32 D_005DECD8__001277F4[] __asm__("D_005DECD8");
extern "C" u8 *D_005DECE8__001277F4 __asm__("D_005DECE8");
extern "C" s32 D_005DECF0__001277F4 __asm__("D_005DECF0");
extern "C" u8 ***D_005DF0F8__k[] __asm__("D_005DF0F8");
extern "C" f32 D_00626E7C__001277F4 __asm__("D_00626E7C");

static inline f32 *place_001277F4(u8 *body) {
    if (*(s32 *)(body + 8) & 0x10000000) func_0030AD58__001277F4(body);
    return *(f32 **)(body + 0x30) + 12;
}
static inline s32 near_001277F4(u8 *body, f32 *from, f32 r2) {
    f32 *p = place_001277F4(body);
    f32 x = from[0] - p[0], y = from[1] - p[1], z = from[2] - p[2];
    return x * x + y * y + z * z <= r2;
}
/* tells everybody on one list who is close enough */
static inline s32 list_001277F4(u8 *self, s32 which, f32 *from, f32 r2, void *msg) {
    u8 **it, **end;
    s32 n = 0;
    if (which < 0) return 0;
    it = D_005DF0F8__k[which][0];
    end = D_005DF0F8__k[which][1];
    for (; it != end; it++) {
        if (*it == self) continue;
        if (near_001277F4(*(u8 **)(*(u8 **)*it + 4), from, r2)) {
            func_00126E8C__001277F4(*it, msg);
            n++;
        }
    }
    return n;
}
static inline s32 wanted_001277F4(u8 *me, u8 *o, u32 bit) {
    u32 a = *(u32 *)(me + 0x24), b = *(u32 *)(o + 0x24);
    s32 same = (a & 0xFF) == (b & 0xFF) && (a & 0xFF) != 0;
    switch (bit) {
    case 1: return same;
    case 2:
        return same || ((a & 0xFF00) && (b & 0xFF00)) || ((a & 0xFF0000) && (b & 0xFF0000)) ||
               ((a & 0xFF000000) && (b & 0xFF000000));
    case 4: return !same && (*(u32 *)(me + 0x28) & 0xFFFFFF00 & b) != 0;
    case 8: return (b & 0xFF00) != 0;
    case 16: return (b & 0xFF0000) != 0;
    }
    return (b & 0xFF000000) != 0;
}
/* sends a message to every group named in the mask; returns how many heard it */
extern "C" s32 func_001277F4(u8 *self, u32 mask, void *msg) {
    struct {
        s32 head[11];
        s32 who;
        s32 pad;
        f32 radius;
        s32 rest[6];
    } f __attribute__((aligned(16)));
    u8 *body, *o, *next;
    f32 *from;
    f32 r2;
    u32 bit;
    s32 n, which;

    if (!(*(s32 *)(self + 0x2BC) & 1)) return 0;
    if (D_005DECD8__001277F4[2] == 0 && D_005DECF0__001277F4 == 0) return 0;
    if (func_00126804__001277F4(msg) != 0) {
        o = func_00126804__001277F4(msg);
        if ((*(s32 *)(o + 0x68) & 1) || *(s32 *)(o + 0x64) < 0 || func_003108AC__001277F4(o) == 0) return 0;
    }
    func_00126728__001277F4(&f, msg);
    f.who = *(s32 *)(*(u8 **)(*(u8 **)self + 4) + 0x38);
    if (f.radius < 0.0f) f.radius = D_00626E7C__001277F4;
    body = *(u8 **)(*(u8 **)self + 4);
    from = place_001277F4(body);
    r2 = f.radius * f.radius;
    n = 0;
    which = func_00128470__001277F4(self, mask);
    if (which >= 0) {
        n = list_001277F4(self, which, from, r2, msg);
    } else {
        u8 *first = D_005DECE8__001277F4;
        while (mask != 0) {
            bit = mask & -mask;
            mask &= ~bit;
            if (bit != 1 && bit != 2 && bit != 4 && bit != 8 && bit != 16 && bit != 32) {
                n += list_001277F4(self, func_00128470__001277F4(self, bit), from, r2, msg);
                continue;
            }
            for (o = first; o != 0; o = next) {
                next = *(u8 **)(o + 0xC);
                if (o == *(u8 **)self || !wanted_001277F4(*(u8 **)self, o, bit)) continue;
                if (near_001277F4(*(u8 **)(o + 4), from, r2)) {
                    func_00126E8C__001277F4(*(u8 **)(o + 0x34), msg);
                    n++;
                }
            }
        }
    }
    func_0012676C__001277F4(&f, 2);
    return n;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001277F4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 223/223 seeds, cover 0.79 */
/* equivalent: eq 222/222 seeds, cover 0.76 */
/* ghidra */
struct code_001281B4 {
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
extern "C" u32 D_005DF0F8__001281B4 __asm__("D_005DF0F8");
extern "C" s32 func_00128470__001281B4(s32, s32) __asm__("func_00128470");
extern "C" void func_001395AC__001281B4(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__001281B4(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__001281B4(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__001281B4(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0058BAD8__001281B4(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" void func_001281B4(s32 param_1,s32 param_2,s32 param_3) {
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  u32 uVar5;
  s32 lVar6;
  int *piVar7;
  int *piVar8;
  u32 uVar9;
  int *piVar10;
  int iVar11;
  u8 _frame[0x60] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_5c = *(int *)(_frame + 0x4);
  int (&aiStack_58)[2] = *(int (*)[2])(_frame + 0x8);
  
  uVar9 = param_2 & 0xffffffffffff0000;
  lVar6 = func_00128470__001281B4(param_1,uVar9);
  iVar11 = (int)param_1;
  if (-1 < lVar6) {
    iVar2 = (int)lVar6;
    if (param_3 == 0) {
      if (((s32)*(int *)(iVar11 + 700) & uVar9) != 0) {
        piVar7 = &D_005DF0F8__001281B4 + iVar2;
        piVar10 = *(int **)*piVar7;
        if (piVar10 != (int *)((int *)*piVar7)[1]) {
          iVar2 = *piVar10;
          while( true ) {
            if (iVar2 == param_1) {
              iVar2 = *piVar7;
              piVar8 = piVar10 + 1;
              piVar3 = *(int **)(iVar2 + 4);
              if (piVar8 == piVar3) {
                iVar4 = *(int *)(iVar2 + 4);
              }
              else {
                if (piVar3 != piVar8) {
                  func_0058BAD8__001281B4(piVar10,piVar8,(int)piVar3 - (int)piVar8);
                }
                iVar4 = *(int *)(iVar2 + 4);
              }
              *(int *)(iVar2 + 4) = iVar4 + -4;
            }
            else {
              piVar10 = piVar10 + 1;
            }
            if (piVar10 == *(int **)(*piVar7 + 4)) break;
            iVar2 = *piVar10;
          }
        }
      }
    }
    else if (((s32)*(int *)(iVar11 + 700) & uVar9) == 0) {
      piVar10 = (int *)((u32 *)(&D_005DF0F8__001281B4)[iVar2])[1];
      for (piVar7 = *(int **)(&D_005DF0F8__001281B4)[iVar2]; piVar7 != piVar10; piVar7 = piVar7 + 1) {
        if (*piVar7 == param_1) {
          if (piVar7 != piVar10) goto LAB_0012841c;
          break;
        }
      }
      piVar10 = (int *)(&D_005DF0F8__001281B4)[iVar2];
      piVar7 = (int *)piVar10[1];
      if (piVar7 == (int *)piVar10[3]) {
        aiStack_58[0] = 1;
        iStack_5c = (int)piVar7 - *piVar10 >> 2;
        piVar3 = aiStack_58;
        if (iStack_5c != 0) {
          piVar3 = &iStack_5c;
        }
        iVar2 = (iStack_5c + *piVar3) * 4;
        uVar9 = (u32)iVar2;
        if (iStack_5c + *piVar3 == 0) {
          piVar3 = (int *)0x0;
          iVar2 = 0;
        }
        else if (uVar9 < 0x81) {
          piVar3 = func_00139810__001281B4(uVar9);
        }
        else {
          piVar3 = (int *)func_003C7EA0__001281B4(uVar9);
        }
        piVar8 = (int *)*piVar10;
        if (piVar7 == piVar8) {
          piVar7 = piVar3;
        }
        else {
          iVar4 = func_0058BAD8__001281B4(piVar3,piVar8,(int)piVar7 - (int)piVar8);
          piVar7 = (int *)(iVar4 + ((int)piVar7 - (int)piVar8));
        }
        iVar4 = aiStack_58[0];
        if (aiStack_58[0] == 0) {
          iVar4 = piVar10[3];
        }
        else {
          do {
            iVar4 = iVar4 + -1;
            *piVar7 = iVar11;
            piVar7 = piVar7 + 1;
          } while (iVar4 != 0);
          iVar4 = piVar10[3];
        }
        pvVar1 = (void *)*piVar10;
        if ((s32)(int)pvVar1 != 0) {
          uVar9 = (u32)((iVar4 - (int)pvVar1 >> 2) << 2);
          if (uVar9 < 0x81) {
            func_001395AC__001281B4(pvVar1,uVar9);
          }
          else {
            func_003C7EF0__001281B4((s32)(int)pvVar1);
          }
        }
        *piVar10 = (int)piVar3;
        piVar10[3] = iVar2 + (int)piVar3;
        piVar10[1] = (int)piVar7;
      }
      else {
        if (piVar7 != (int *)0x0) {
          *piVar7 = iVar11;
        }
        piVar10[1] = piVar10[1] + 4;
      }
    }
  }
LAB_0012841c:
  uVar5 = (u32)param_2 & 0xffff0000;
  if (param_3 == 0) {
    uVar5 = *(u32 *)(iVar11 + 700) & ~uVar5;
  }
  else {
    uVar5 = *(u32 *)(iVar11 + 700) | uVar5;
  }
  *(u32 *)(iVar11 + 700) = uVar5;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_001281B4);
#endif

extern "C" s32 func_00128470(s32 arg0, s32 arg1) {
    s32 r;
    switch (arg1) {
    case 0x10000: r = 0; break;
    case 0x20000: r = 1; break;
    case 0x40000: r = 2; break;
    case 0x80000: r = 3; break;
    case 0x100000: r = 4; break;
    case 0x200000: r = 5; break;
    case 0x400000: r = 6; break;
    case 0x800000: r = 7; break;
    case 0x1000000: r = 8; break;
    case 0x2000000: r = 9; break;
    case 0x4000000: r = 10; break;
    case 0x8000000: r = 11; break;
    case 0x10000000: r = 12; break;
    case 0x20000000: r = 13; break;
    case 0x40000000: r = 14; break;
    case (s32)0x80000000: r = 15; break;
    default: r = -1; break;
    }
    return r;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
extern "C" s32 func_00126804__00128610(M2C_UNK *) __asm__("func_00126804");

extern "C" s32 func_00128610(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK *sp0;
    s32 sp10;
    M2C_UNK *temp_2_2;
    s32 temp_3;
    void *temp_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_3;

    if (arg1 == 0) {
        goto block_22;
    }
    if (arg2 != 0) {
        goto block_3;
    }
    temp_3 = M2C_FIELD(arg0, s32 *, 0x34);
    goto block_5;
block_3:
    temp_2 = M2C_FIELD(arg0, s32 *, 0x34) + 0xC4;
    var_3 = (M2C_FIELD(temp_2, s32 *, 8) == 0) ? NULL : temp_2;
    goto block_15;
block_5:
    temp_4 = temp_3 + 0x94;
    if (M2C_FIELD(temp_4, s32 *, 8) == 0) {
        goto block_7;
    }
    var_3 = temp_4;
    goto block_15;
block_7:
    temp_4_2 = temp_3 + 0xAC;
    if (M2C_FIELD(temp_4_2, s32 *, 8) == 0) {
        goto block_10;
    }
    var_3 = temp_4_2;
    goto block_15;
block_10:
    temp_4_3 = temp_3 + 0xA0;
    temp_3_2 = temp_3 + 0xB8;
    if (M2C_FIELD(temp_4_3, s32 *, 8) == 0) {
        goto block_14;
    }
    var_3 = temp_4_3;
    goto block_15;
block_13:
    return 1;
block_14:
    var_3 = (M2C_FIELD(temp_3_2, s32 *, 8) == 0) ? NULL : temp_3_2;
block_15:
    if (var_3 == NULL) {
        goto block_23;
    }
    if (M2C_FIELD(var_3, s32 *, 8) == 0) {
        goto block_23;
    }
    temp_2_2 = M2C_FIELD(var_3, M2C_UNK **, 0);
    sp10 = 0;
    sp0 = temp_2_2;
    if (temp_2_2 == NULL) {
        goto block_22;
    }
loop_18:
    if (func_00126804__00128610(sp0) == arg1) {
        goto block_13;
    }
    if (sp0 == NULL) {
        goto block_21;
    }
    sp0 = *sp0;
block_21:
    if ((s32) (sp0) != (s32) (sp10)) {
        goto loop_18;
    }
block_22:
block_23:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00127518", func_00128610);
#endif

extern "C" M2C_UNK func_0012879C(void *);
extern "C" M2C_UNK func_003B239C();

extern "C" void *func_001286F4(void *arg0, s32 arg1) {
    func_003B239C();
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    M2C_FIELD(arg0, s8 *, 0x3E) = 0;
    M2C_FIELD(arg0, s8 *, 0x3F) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    func_0012879C(arg0);
    return arg0;
}

extern "C" M2C_UNK func_0012887C();
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00128758(s32 arg0, s32 arg1) {
    func_0012887C();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}
