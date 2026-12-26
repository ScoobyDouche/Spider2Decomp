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

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_00133E0C);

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

INCLUDE_ASM("asm/nonmatchings/cod/00132BD8", func_001348A8);

INCLUDE_RODATA("asm/nonmatchings/cod/00132BD8", D_00627418);
