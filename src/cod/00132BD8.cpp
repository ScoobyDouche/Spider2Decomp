#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_00132BCC__00132BD8(void *) __asm__("func_00132BCC");
extern "C" void func_001351B8__00132BD8(void *, s32, void *, void *) __asm__("func_001351B8");
extern "C" s32 func_0058E6C8__00132BD8() __asm__("func_0058E6C8");
extern "C" f32 D_006273F4__00132BD8 __asm__("D_006273F4");
extern "C" f32 D_006273F8__00132BD8 __asm__("D_006273F8");
extern "C" f32 D_006273FC__00132BD8 __asm__("D_006273FC");

extern "C" void func_00132BD8(u8 *obj, f32 a, f32 b, f32 c)
{
    struct Frame {
        u8 *cur;
        u8 pad04[0x0C];
        u8 *end;
        u8 pad14[0x0C];
        f32 first[4];
        f32 second[4];
    } frame;
    u8 *p;
    u8 *base;
    f32 one;
    f32 inverse;
    f32 scale1;
    f32 scale2;
    f32 x, y, z;

    if (c < 0.0f)
        c = 0.0f;

    one = D_006273F4__00132BD8;
    if (one < c)
        c = one;

    inverse = one - c;

    p = func_00132BCC__00132BD8(obj);
    frame.cur = *(u8 **)(p + 0xD8);

    p = func_00132BCC__00132BD8(obj);
    base = *(u8 **)(p + 0xD8);
    if (base != 0)
        frame.end = base + (*(u16 *)(p + 0xDC) << 2);
    else
        frame.end = 0;

    if (frame.cur != frame.end) {
        scale1 = D_006273F8__00132BD8;
        one = D_006273F4__00132BD8;
        scale2 = D_006273FC__00132BD8;

        do {
            x = ((f32)func_0058E6C8__00132BD8() * scale1 - one) * a;
            y = ((f32)func_0058E6C8__00132BD8() * scale1 - one) * a;
            z = ((f32)func_0058E6C8__00132BD8() * scale1 - one) * a;

            frame.first[0] = x;
            frame.first[1] = y;
            frame.first[2] = z;

            x = ((f32)func_0058E6C8__00132BD8() * scale2 * inverse + c) * b;
            y = ((f32)func_0058E6C8__00132BD8() * scale2 * inverse + c) * b;
            z = ((f32)func_0058E6C8__00132BD8() * scale2 * inverse + c) * b;

            frame.second[0] = x;
            frame.second[1] = y;
            frame.second[2] = z;

            func_001351B8__00132BD8(obj, *(s32 *)frame.cur, frame.first, frame.second);
            frame.cur += 4;
        } while (frame.cur != frame.end);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132BD8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 118/118 seeds, cover 0.82 */
/* m2c --context */
extern "C" void func_00132340__00132DC8(void *, s32, s32) __asm__("func_00132340");
extern "C" s32 func_00132BCC__00132DC8(void *) __asm__("func_00132BCC");
extern "C" void func_0030B3C0__00132DC8(void *) __asm__("func_0030B3C0");
extern "C" void func_001335AC__00132DC8(void *, s32, s32, s32, M2C_UNK) __asm__("func_001335AC");
extern "C" void func_0030AD58__00132DC8(void *) __asm__("func_0030AD58");
extern "C" s32 D_005DF724__00132DC8 __asm__("D_005DF724");

extern "C" void func_00132DC8__def(void *arg0) __asm__("func_00132DC8");
extern "C" void func_00132DC8__def(void *arg0) {
    void *sp0;
    void *sp10;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_19;
    s32 temp_19_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *var_16;
    void *var_3;

    if (M2C_FIELD(arg0, s8 *, 0x47) != 0) {
        temp_3 = arg0 + 0x20;
        temp_19 = func_00132BCC__00132DC8(arg0);
        if (M2C_FIELD(temp_3, u16 *, 4) != 0) {
            temp_4 = M2C_FIELD(arg0, void **, 0x20);
            sp0 = temp_4;
            if (temp_4 != NULL) {
                var_3 = temp_4 + (M2C_FIELD(temp_3, u16 *, 4) * 0x48);
            } else {
                var_3 = NULL;
            }
            sp10 = var_3;
            if (sp0 != var_3) {
                do {
                    if (M2C_FIELD(sp0, s32 *, 4) != 0) {
                        func_00132340__00132DC8(sp0, temp_19, (s32) arg0);
                    }
                    temp_2 = sp0 + 0x48;
                    sp0 = temp_2;
                } while (temp_2 != sp10);
            }
        }
        temp_4_2 = M2C_FIELD(arg0, void **, 0x28);
        if (temp_4_2 != NULL) {
            temp_17 = M2C_FIELD(temp_4_2, s32 *, 4);
            var_16 = M2C_FIELD(temp_4_2, void **, 0);
            if ((s32) (var_16) != (s32) (temp_17)) {
                do {
                    if (M2C_FIELD(var_16, s32 *, 4) != 0) {
                        func_00132340__00132DC8(var_16, temp_19, (s32) arg0);
                    }
                    var_16 += 0x48;
                } while ((s32) (var_16) != (s32) (temp_17));
            }
        }
        D_005DF724__00132DC8 = 0;
        temp_19_2 = M2C_FIELD(func_00132BCC__00132DC8(arg0), s32 *, 0x40);
        temp_16 = M2C_FIELD(func_00132BCC__00132DC8(arg0), void **, 0x40);
        if (M2C_FIELD(temp_16, u8 *, 0x5A) & 1) {
            func_0030B3C0__00132DC8(temp_16);
        }
        temp_17_2 = M2C_FIELD(temp_16, s32 *, 0xC);
        temp_2_2 = func_00132BCC__00132DC8(arg0);
        if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__00132DC8(temp_2_2);
        }
        func_001335AC__00132DC8(arg0, temp_19_2, temp_17_2, M2C_FIELD(temp_2_2, s32 *, 0x30), 1);
        M2C_FIELD(arg0, s8 *, 0x47) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132DC8);
#endif

extern "C" M2C_UNK func_00132DC8();
extern "C" s32 D_005E113C;

extern "C" void func_00132F4C(void) {
    s32 temp_17;

    temp_17 = D_005E113C;
    D_005E113C = 1;
    func_00132DC8();
    D_005E113C = temp_17;
}

#ifdef NON_MATCHING
/* equivalent: eq 769/769 seeds, cover 0.82 (512-seed run), ARM pass (2026-12-18) */
/* ghidra */
struct code_00132F88 {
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
extern "C" u32 D_005E113C__00132F88 __asm__("D_005E113C");
extern "C" void func_0030B168__00132F88(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030B1E4__00132F88(void *) __asm__("func_0030B1E4");
extern "C" void func_0030B3C0__00132F88(void *) __asm__("func_0030B3C0");
extern "C" s32 func_003244C0__00132F88(void *, s32, s32) __asm__("func_003244C0");
extern "C" s32 func_00324558__00132F88(void *, s32, s32) __asm__("func_00324558");

extern "C" void func_00132F88(void *param_1,void *param_2,s32 param_3) {
  u32 *puVar1;
  u32 *puVar2;
  int *piVar3;
  u32 uVar4;
  int *piVar5;
  s32 lVar6;
  u32 *puVar7;
  u32 *puVar8;
  int *piVar9;
  u32 *puVar10;
  void *pvVar11;
  u32 *puStack_c0;
  u32 *puStack_a0;
  
  uVar4 = D_005E113C__00132F88;
  D_005E113C__00132F88 = 1;
  if (((param_3 == 0) || (*(short *)((int)param_1 + 0xdc) != *(short *)((int)param_2 + 0xdc))) ||
     (*(short *)((int)param_1 + 0xd4) != *(short *)((int)param_2 + 0xd4))) {
    piVar5 = *(int **)((int)param_1 + 0xd8);
    if (piVar5 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = piVar5 + *(u16 *)((int)param_1 + 0xdc);
    }
    for (; piVar5 != piVar9; piVar5 = piVar5 + 1) {
      lVar6 = func_00324558__00132F88(param_2,(s32)(*piVar5 + 0x10),1);
      if (lVar6 != 0) {
        pvVar11 = (void *)lVar6;
        if ((*(u8 *)((int)pvVar11 + 0x5a) & 1) != 0) {
          func_0030B3C0__00132F88(pvVar11);
        }
        puVar7 = *(u32 **)((int)pvVar11 + 0xc);
        piVar3 = (int *)*piVar5;
        puVar8 = (u32 *)piVar3[3];
        *puVar8 = *puVar7;
        puVar8[1] = puVar7[1];
        puVar8[2] = puVar7[2];
        puVar8[3] = puVar7[3];
        puVar8[4] = puVar7[4];
        puVar8[5] = puVar7[5];
        puVar8[6] = puVar7[6];
        puVar8[7] = puVar7[7];
        puVar8[8] = puVar7[8];
        puVar8[9] = puVar7[9];
        puVar8[10] = puVar7[10];
        puVar8[0xb] = puVar7[0xb];
        puVar8[0xc] = puVar7[0xc];
        puVar8[0xd] = puVar7[0xd];
        puVar8[0xe] = puVar7[0xe];
        puVar8[0xf] = puVar7[0xf];
        func_0030B168__00132F88(piVar3,0);
        func_0030B1E4__00132F88(piVar3);
        (**(code_00132F88 **)(*piVar3 + 0x5c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x58));
      }
    }
    piVar5 = *(int **)((int)param_1 + 0xd0);
    if (piVar5 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = piVar5 + *(u16 *)((int)param_1 + 0xd4);
    }
    for (; piVar5 != piVar9; piVar5 = piVar5 + 1) {
      lVar6 = func_003244C0__00132F88(param_2,(s32)(*piVar5 + 0x10),1);
      if (lVar6 != 0) {
        pvVar11 = (void *)lVar6;
        if ((*(u8 *)((int)pvVar11 + 0x5a) & 1) != 0) {
          func_0030B3C0__00132F88(pvVar11);
        }
        puVar7 = *(u32 **)((int)pvVar11 + 0xc);
        piVar3 = (int *)*piVar5;
        puVar8 = (u32 *)piVar3[3];
        *puVar8 = *puVar7;
        puVar8[1] = puVar7[1];
        puVar8[2] = puVar7[2];
        puVar8[3] = puVar7[3];
        puVar8[4] = puVar7[4];
        puVar8[5] = puVar7[5];
        puVar8[6] = puVar7[6];
        puVar8[7] = puVar7[7];
        puVar8[8] = puVar7[8];
        puVar8[9] = puVar7[9];
        puVar8[10] = puVar7[10];
        puVar8[0xb] = puVar7[0xb];
        puVar8[0xc] = puVar7[0xc];
        puVar8[0xd] = puVar7[0xd];
        puVar8[0xe] = puVar7[0xe];
        puVar8[0xf] = puVar7[0xf];
        func_0030B168__00132F88(piVar3,0);
        func_0030B1E4__00132F88(piVar3);
        (**(code_00132F88 **)(*piVar3 + 0x5c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x58));
      }
    }
  }
  else {
    puStack_c0 = *(u32 **)((int)param_1 + 0xd8);
    puStack_a0 = *(u32 **)((int)param_2 + 0xd8);
    if (puStack_a0 == (u32 *)0x0) {
      puVar7 = (u32 *)0x0;
    }
    else {
      puVar7 = puStack_a0 + *(u16 *)((int)param_2 + 0xdc);
    }
    if (puStack_a0 == puVar7) {
      puVar7 = *(u32 **)((int)param_1 + 0xd0);
    }
    else {
      do {
        pvVar11 = (void *)*puStack_a0;
        if ((*(u8 *)((int)pvVar11 + 0x5a) & 1) != 0) {
          func_0030B3C0__00132F88(pvVar11);
        }
        puVar8 = *(u32 **)((int)pvVar11 + 0xc);
        piVar5 = (int *)*puStack_c0;
        puVar10 = (u32 *)piVar5[3];
        *puVar10 = *puVar8;
        puVar10[1] = puVar8[1];
        puVar10[2] = puVar8[2];
        puVar10[3] = puVar8[3];
        puVar10[4] = puVar8[4];
        puVar10[5] = puVar8[5];
        puVar10[6] = puVar8[6];
        puVar10[7] = puVar8[7];
        puVar10[8] = puVar8[8];
        puVar10[9] = puVar8[9];
        puVar10[10] = puVar8[10];
        puVar10[0xb] = puVar8[0xb];
        puVar10[0xc] = puVar8[0xc];
        puVar10[0xd] = puVar8[0xd];
        puVar10[0xe] = puVar8[0xe];
        puVar10[0xf] = puVar8[0xf];
        func_0030B168__00132F88(piVar5,0);
        func_0030B1E4__00132F88(piVar5);
        (**(code_00132F88 **)(*piVar5 + 0x5c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x58));
        puStack_a0 = puStack_a0 + 1;
        puStack_c0 = puStack_c0 + 1;
      } while (puStack_a0 != puVar7);
      puVar7 = *(u32 **)((int)param_1 + 0xd0);
    }
    puVar8 = *(u32 **)((int)param_2 + 0xd0);
    if (puVar8 == (u32 *)0x0) {
      puVar10 = (u32 *)0x0;
    }
    else {
      puVar10 = puVar8 + *(u16 *)((int)param_2 + 0xd4);
    }
    for (; puVar8 != puVar10; puVar8 = puVar8 + 1) {
      pvVar11 = (void *)*puVar8;
      if ((*(u8 *)((int)pvVar11 + 0x5a) & 1) != 0) {
        func_0030B3C0__00132F88(pvVar11);
      }
      puVar1 = *(u32 **)((int)pvVar11 + 0xc);
      piVar5 = (int *)*puVar7;
      puVar2 = (u32 *)piVar5[3];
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
      func_0030B168__00132F88(piVar5,0);
      func_0030B1E4__00132F88(piVar5);
      (**(code_00132F88 **)(*piVar5 + 0x5c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x58));
      puVar7 = puVar7 + 1;
    }
  }
  D_005E113C__00132F88 = uVar4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00132F88);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_001335AC);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 *func_00132BCC__00133E0C(void *) __asm__("func_00132BCC");
extern "C" s32 func_0030EE00__00133E0C(void *) __asm__("func_0030EE00");
extern "C" u8 *func_0013644C__00133E0C(void *) __asm__("func_0013644C");
extern "C" void func_00132F88__00133E0C(void *, void *, s32) __asm__("func_00132F88");
extern "C" void func_0030AD58__00133E0C(void *) __asm__("func_0030AD58");
extern "C" s32 func_003FC2C8__00133E0C(void *, s32, s32, s32) __asm__("func_003FC2C8");
extern "C" void func_003FC198__00133E0C(void *) __asm__("func_003FC198");
extern "C" void func_00448F88__00133E0C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" void func_0030C9E8__00133E0C(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_00131598__00133E0C(void *, f32) __asm__("func_00131598");
extern "C" void func_00131E70__00133E0C(void *, f32) __asm__("func_00131E70");
extern "C" void func_001320D8__00133E0C(void *, void *, void *) __asm__("func_001320D8");
extern "C" void func_0030B3C0__00133E0C(void *) __asm__("func_0030B3C0");
extern "C" void func_001335AC__00133E0C(void *, s32, s32, void *, s32) __asm__("func_001335AC");
extern "C" s32 D_005E113C__00133E0C __asm__("D_005E113C");
extern "C" s32 D_005E1AB4__00133E0C __asm__("D_005E1AB4");
extern "C" s32 D_005DF724__00133E0C __asm__("D_005DF724");
extern "C" f32 D_00627404__00133E0C __asm__("D_00627404");
extern "C" f32 D_00627408__00133E0C __asm__("D_00627408");
extern "C" f32 D_0062740C__00133E0C __asm__("D_0062740C");
extern "C" f32 D_00680D18__00133E0C[] __asm__("D_00680D18");
extern "C" f32 D_00680D28__00133E0C[] __asm__("D_00680D28");

static inline s32 hidden_00133E0C(u8 *o, s32 *now) {
    if (*(s32 *)(o + 4) & 0x8000) return func_0030EE00__00133E0C(o);
    return *(s32 *)(o + 0x6C) != *now;
}
static inline void scale_00133E0C(u8 *o, f32 *v) {
    u8 *vt = *(u8 **)o;
    ((void (*)(void *, void *))*(u32 *)(vt + 0x3A4))(o + *(s16 *)(vt + 0x3A0), v);
}
static inline f32 *matrix_00133E0C(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00133E0C(o);
    return *(f32 **)(o + 0x30);
}
static inline void set_00133E0C(f32 *to, f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}
/* v mirrored about the direction n: twice its projection, less v */
static inline void mirror_00133E0C(f32 *to, f32 *twice, f32 *v, f32 *n) {
    f32 k = EE_DIV(v[0] * n[0] + v[1] * n[1] + v[2] * n[2], n[0] * n[0] + n[1] * n[1] + n[2] * n[2]);
    k += k;
    twice[2] = k * n[2];
    twice[0] = k * n[0];
    twice[1] = k * n[1];
    to[2] = twice[2] - v[2];
    to[0] = twice[0] - v[0];
    to[1] = twice[1] - v[1];
}
extern "C" void func_00133E0C(u8 *self, f32 dt) {
    struct {
        f32 d[4];
        f32 v[4];
        f32 m[16];
        f32 back[4];
        f32 r[4];
        f32 p[4];
        f32 w[4];
        f32 q[4];
        f32 ray[28];
        f32 w2[4];
        f32 n[4];
        f32 out[16];
    } f;
    s32 saved = D_005E113C__00133E0C;
    u8 *cam;
    u8 *hero;
    u8 *o;
    u8 *it;
    u8 *end;
    f32 *m;
    s32 i;

    D_005E113C__00133E0C = 1;
    cam = func_00132BCC__00133E0C(self);
    if (*(s8 *)(self + 0x44) != 0 && hidden_00133E0C(cam, &D_005E1AB4__00133E0C) == 0) {
        f32 one = D_00627404__00133E0C;
        hero = func_0013644C__00133E0C(self);
        o = func_00132BCC__00133E0C(self);
        f.d[0] = one;
        f.d[1] = one;
        f.d[2] = one;
        scale_00133E0C(o, f.d);
        if (hero != 0) {
            func_00132F88__00133E0C(cam, hero, *(s8 *)(self + 0x45) != 0);
            if (*(s8 *)(self + 0x46) != 0) {
                f32 *home = (f32 *)(self + 0x2C);
                f32 *n = (f32 *)(self + 0x38);
                f32 dy, len, d2;
                m = matrix_00133E0C(hero) + 12;
                f.d[0] = m[0] - home[0];
                f.d[1] = m[1] - home[1];
                f.d[2] = m[2] - home[2];
                o = func_00132BCC__00133E0C(self);
                f.v[0] = D_00627408__00133E0C;
                f.v[1] = one;
                f.v[2] = one;
                scale_00133E0C(o, f.v);
                m = matrix_00133E0C(hero);
                for (i = 0; i < 16; i++) f.m[i] = m[i];
                set_00133E0C(f.v, f.m + 8);
                mirror_00133E0C(f.r, f.p, f.v, n);
                f.back[2] = -f.r[2];
                f.back[0] = -f.r[0];
                f.back[1] = -f.r[1];
                dy = f.d[1];
                f.d[1] = 0.0f;
                d2 = f.d[0] * f.d[0] + f.d[2] * f.d[2];
                len = EE_SQRT(d2);
                if (D_0062740C__00133E0C < d2) {
                    f32 k = EE_DIV(one, len);
                    f.d[2] *= k;
                    f.d[0] *= k;
                }
                mirror_00133E0C(f.w, f.q, f.d, n);
                f.r[0] = -f.w[0];
                f.r[1] = 0.0f;
                f.r[2] = -f.w[2];
                d2 = f.r[0] * f.r[0] + f.r[2] * f.r[2];
                if (D_0062740C__00133E0C < d2) {
                    f32 k = EE_RSQRT(one, d2);
                    f.r[2] *= k;
                    f.r[0] *= k;
                }
                f.d[1] = dy;
                f.d[0] = len * f.r[0];
                f.d[2] = len * f.r[2];
                f.w[0] = home[0] + f.d[0];
                f.w[1] = home[1] + f.d[1];
                f.w[2] = home[2] + f.d[2];
                set_00133E0C(f.w2, f.w);
                set_00133E0C(f.ray, home);
                set_00133E0C(f.ray + 3, f.w2);
                set_00133E0C(f.ray + 6, D_00680D28__00133E0C);
                set_00133E0C(f.ray + 9, D_00680D18__00133E0C);
                set_00133E0C(f.ray + 12, D_00680D28__00133E0C);
                set_00133E0C(f.ray + 15, D_00680D18__00133E0C);
                ((s32 *)f.ray)[18] = 0;
                ((s32 *)f.ray)[19] = 0;
                ((s32 *)f.ray)[20] = 0;
                ((s32 *)f.ray)[22] = 0;
                ((s32 *)f.ray)[23] = 0;
                ((s32 *)f.ray)[24] = 0;
                if (func_003FC2C8__00133E0C(f.ray, 1, 0, 0) != 0) {
                    set_00133E0C(f.n, f.ray + 9);
                    f.w[0] = f.ray[6] + f.n[0];
                    f.w[1] = f.ray[7] + f.n[1];
                    f.w[2] = f.ray[8] + f.n[2];
                    set_00133E0C(f.w2, f.w);
                }
                func_00448F88__00133E0C(f.out, f.back, f.m + 4, f.w);
                func_0030C9E8__00133E0C(func_00132BCC__00133E0C(self), f.out);
                o = func_00132BCC__00133E0C(self);
                {
                    u8 *vt = *(u8 **)o;
                    ((void (*)(void *))*(u32 *)(vt + 0x524))(o + *(s16 *)(vt + 0x520));
                }
                func_003FC198__00133E0C(f.ray);
            }
        }
        if (hidden_00133E0C(cam, &D_005E1AB4__00133E0C) == 0) {
            s32 a, b;
            if (*(u16 *)(self + 0x18) != 0) {
                it = *(u8 **)(self + 0x14);
                end = it != 0 ? it + *(u16 *)(self + 0x18) * 0x4C : 0;
                for (; it != end; it += 0x4C)
                    if (*(s32 *)(it + 4) != 0) func_00131598__00133E0C(it, dt);
            }
            if (*(u8 **)(self + 0x1C) != 0) {
                it = **(u8 ***)(self + 0x1C);
                end = (*(u8 ***)(self + 0x1C))[1];
                for (; it != end; it += 0x4C)
                    if (*(s32 *)(it + 4) != 0) func_00131598__00133E0C(it, dt);
            }
            D_005DF724__00133E0C = 0;
            a = *(s32 *)(func_00132BCC__00133E0C(self) + 0x40);
            o = *(u8 **)(func_00132BCC__00133E0C(self) + 0x40);
            if (*(u8 *)(o + 0x5A) & 1) func_0030B3C0__00133E0C(o);
            b = *(s32 *)(o + 0xC);
            m = matrix_00133E0C(func_00132BCC__00133E0C(self));
            func_001335AC__00133E0C(self, a, b, m, 0);
            if (*(u16 *)(self + 0x24) != 0) {
                it = *(u8 **)(self + 0x20);
                end = it != 0 ? it + *(u16 *)(self + 0x24) * 0x48 : 0;
                for (; it != end; it += 0x48)
                    if (*(s32 *)(it + 4) != 0) {
                        func_00131E70__00133E0C(it, dt);
                        func_001320D8__00133E0C(it, cam, self);
                        *(s8 *)(self + 0x47) = 1;
                    }
            }
            if (*(u8 **)(self + 0x28) != 0) {
                it = **(u8 ***)(self + 0x28);
                end = (*(u8 ***)(self + 0x28))[1];
                for (; it != end; it += 0x48)
                    if (*(s32 *)(it + 4) != 0) {
                        func_00131E70__00133E0C(it, dt);
                        func_001320D8__00133E0C(it, cam, self);
                        *(s8 *)(self + 0x47) = 1;
                    }
            }
        }
    }
    D_005E113C__00133E0C = saved;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00133E0C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 67/67 seeds, cover 1.00 */
/* ghidra */
struct code_0013460C {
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
extern "C" int D_005DF728__0013460C __asm__("D_005DF728");
extern "C" u32 D_00680C60__0013460C __asm__("D_00680C60");
extern "C" s32 func_0013144C__0013460C(void *) __asm__("func_0013144C");
extern "C" s32 func_0013B3A8__0013460C(void *, s32, s32, void *) __asm__("func_0013B3A8");

extern "C" s32 func_0013460C(void *param_1,s32 param_2) {
  int *piVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x4);
  
  if (D_005DF728__0013460C == 0) {
    func_0013144C__0013460C(&D_00680C60__0013460C);
    D_005DF728__0013460C = 1;
  }
  D_00680C60__0013460C = (u32)param_2;
  if ((u32)*(u16 *)((int)param_1 + 0x18) != 0) {
    iStack_40 = -1;
    lVar2 = func_0013B3A8__0013460C(&D_00680C60__0013460C,(s32)*(int *)((int)param_1 + 0x14),
                          (u32)*(u16 *)((int)param_1 + 0x18),&iStack_40);
    if (lVar2 != 0) {
      return (s32)(*(int *)((int)param_1 + 0x14) + iStack_40 * 0x4c);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    iStack_3c = -1;
    lVar2 = func_0013B3A8__0013460C(&D_00680C60__0013460C,(s32)*piVar1,
                          (s32)((piVar1[1] - *piVar1) * 0x286bca1b >> 2),
                          (void *)((u32)&iStack_40 | 4));
    if (lVar2 != 0) {
      return (s32)(**(int **)((int)param_1 + 0x1c) + iStack_3c * 0x4c);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013460C);
#endif

extern "C" s32 func_0013460C__00134704(void *, s32) __asm__("func_0013460C");

extern "C" s32 func_00134704(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    return func_0013460C__00134704(arg0, arg1 + 0x10);
}

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* ghidra */
struct code_0013472C {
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
extern "C" int D_005DF72C__0013472C __asm__("D_005DF72C");
extern "C" u32 D_00680CB0__0013472C __asm__("D_00680CB0");
extern "C" s32 func_00131D84__0013472C(void *) __asm__("func_00131D84");
extern "C" s32 func_0013B504__0013472C(void *, s32, s32, void *) __asm__("func_0013B504");

extern "C" s32 func_0013472C(void *param_1,s32 param_2) {
  int *piVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  int &iStack_3c = *(int *)(_frame + 0x4);
  
  if (D_005DF72C__0013472C == 0) {
    func_00131D84__0013472C(&D_00680CB0__0013472C);
    D_005DF72C__0013472C = 1;
  }
  D_00680CB0__0013472C = (u32)param_2;
  if ((u32)*(u16 *)((int)param_1 + 0x24) != 0) {
    iStack_40 = -1;
    lVar2 = func_0013B504__0013472C(&D_00680CB0__0013472C,(s32)*(int *)((int)param_1 + 0x20),
                          (u32)*(u16 *)((int)param_1 + 0x24),&iStack_40);
    if (lVar2 != 0) {
      return (s32)(*(int *)((int)param_1 + 0x20) + iStack_40 * 0x48);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    iStack_3c = -1;
    lVar2 = func_0013B504__0013472C(&D_00680CB0__0013472C,(s32)*piVar1,
                          (s32)((piVar1[1] - *piVar1) * 0x38e38e39 >> 3),
                          (void *)((u32)&iStack_40 | 4));
    if (lVar2 != 0) {
      return (s32)(**(int **)((int)param_1 + 0x28) + iStack_3c * 0x48);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013472C);
#endif

extern "C" s32 func_0013472C__00134824(void *, s32) __asm__("func_0013472C");

extern "C" s32 func_00134824(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 0;
    }
    return func_0013472C__00134824(arg0, arg1 + 0x10);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00132BCC__0013484C(void *) __asm__("func_00132BCC");
extern "C" void func_001348A8__0013484C(void *, s32, void *) __asm__("func_001348A8");
extern "C" s32 func_00324558__0013484C(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_0013484C(s32 arg0, s32 arg1, s32 arg2) {
    func_001348A8__0013484C((void *) arg0, func_00324558__0013484C(func_00132BCC__0013484C((void *) arg0), arg1, 1), (void *) arg2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_0013484C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00132BD8", D_0062740C);

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.86; arm 24/24 states, cover 0.86 (structured inputs) */
extern "C" void *func_00134704__001348A8(void *, void *) __asm__("func_00134704");
extern "C" void func_00131524__001348A8(void *, void *) __asm__("func_00131524");
extern "C" void func_0013144C__001348A8(void *) __asm__("func_0013144C");
extern "C" void *func_003C7EC8__001348A8(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__001348A8(void *) __asm__("func_003C7F0C");
extern "C" void func_002F2738__001348A8(void *, s32) __asm__("func_002F2738");
extern "C" void *func_003C7EA0__001348A8(u32) __asm__("func_003C7EA0");
extern "C" void *func_00139810__001348A8(u32) __asm__("func_00139810");
extern "C" void func_003C7EF0__001348A8(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__001348A8(void *, s32) __asm__("func_001395AC");
extern "C" void func_0058DCD8__001348A8(void *, s32, s32, void *) __asm__("func_0058DCD8");
extern "C" void func_0013D5C4__001348A8(void) __asm__("func_0013D5C4");
extern "C" u8 D_00627838__k[] __asm__("D_00627838");
extern "C" s32 D_00608318__001348A8 __asm__("D_00608318");
extern "C" s32 D_005E3B5C__001348A8 __asm__("D_005E3B5C");

struct Entry_001348A8 {
    s32 data[17];
    u8 on;
    u8 *type;
};
struct Table_001348A8 {
    Entry_001348A8 *first, *last;
    s32 pad;
    Entry_001348A8 *room;
};
struct Fixed_001348A8 {
    Entry_001348A8 *all;
    u16 count;
};
static inline void set_001348A8(Entry_001348A8 *to, Entry_001348A8 *from) {
    s32 i;
    for (i = 0; i < 17; i++) to->data[i] = from->data[i];
    to->on = from->on;
}
static inline void make_001348A8(Entry_001348A8 *to, Entry_001348A8 *from) {
    if (to == 0) return;
    to->type = D_00627838__k;
    set_001348A8(to, from);
}
static inline void add_001348A8(Table_001348A8 *v, Entry_001348A8 *e) {
    Entry_001348A8 *old = v->last, *from, *to, *all;
    s32 n, room;
    if (old != v->room) {
        make_001348A8(old, e);
        v->last++;
        return;
    }
    n = old - v->first;
    room = n + (n == 0 ? 1 : n);
    all = 0;
    if (room != 0) {
        u32 size = room * 0x4C;
        all = (Entry_001348A8 *)(size < 0x81 ? func_00139810__001348A8(size) : func_003C7EA0__001348A8(size));
    }
    to = all;
    for (from = v->first; from != old; from++, to++) make_001348A8(to, from);
    make_001348A8(to, e);
    to++;
    if (v->first != 0) {
        u32 size = (v->room - v->first) * 0x4C;
        if (size < 0x81) func_001395AC__001348A8(v->first, size);
        else func_003C7EF0__001348A8(v->first);
    }
    v->first = all;
    v->last = to;
    v->room = all + room;
}
extern "C" void func_001348A8(u8 *self, u8 *key, void *text) {
    Entry_001348A8 e;
    Entry_001348A8 *all;
    Fixed_001348A8 *fixed;
    Table_001348A8 *v;
    void *had;
    s32 i, n;

    had = func_00134704__001348A8(self, key);
    if (had != 0) {
        func_00131524__001348A8(had, text);
        return;
    }
    func_0013144C__001348A8(&e);
    e.data[1] = (s32)key;
    e.data[0] = (s32)(key + 0x10);
    func_00131524__001348A8(&e, text);
    e.on = 0;
    if (D_00608318__001348A8 != 0) {
        fixed = (Fixed_001348A8 *)(self + 0x14);
        n = fixed->count;
        all = (Entry_001348A8 *)func_003C7EC8__001348A8((n + 1) * 0x4C);
        for (i = 0; i <= n; i++) func_0013144C__001348A8(&all[i]);
        if (fixed->all != 0) {
            for (i = 0; i < fixed->count; i++) set_001348A8(&all[i], &fixed->all[i]);
            func_003C7F0C__001348A8(fixed->all);
        }
        fixed->all = all;
        fixed->count++;
        set_001348A8(&all[fixed->count - 1], &e);
        func_002F2738__001348A8(fixed, D_005E3B5C__001348A8);
        return;
    }
    if (*(Table_001348A8 **)(self + 0x1C) == 0) {
        v = (Table_001348A8 *)func_003C7EA0__001348A8(0x10);
        *(Table_001348A8 **)(self + 0x1C) = v;
        v->first = 0;
        v->last = 0;
        v->room = 0;
    }
    add_001348A8(*(Table_001348A8 **)(self + 0x1C), &e);
    v = *(Table_001348A8 **)(self + 0x1C);
    n = v->last - v->first;
    if (n >= 2) func_0058DCD8__001348A8(v->first, n, 0x4C, (void *)func_0013D5C4__001348A8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_001348A8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00132BD8", D_00627418);
