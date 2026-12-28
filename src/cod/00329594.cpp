#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 394/394 seeds, cover 0.95; arm 24/24 states, cover 0.81 (drafted by LLM) */
extern "C" s32 D_00611F74__00329594 __asm__("D_00611F74");
extern "C" s32 D_00611F78__00329594 __asm__("D_00611F78");
extern "C" s32 D_00611F80__00329594 __asm__("D_00611F80");
extern "C" u8 *D_00612008__00329594 __asm__("D_00612008");
extern "C" u8 *D_00680610__00329594 __asm__("D_00680610");
extern "C" u8 *D_00611FFC__00329594 __asm__("D_00611FFC");
extern "C" s32 D_00609D40__00329594 __asm__("D_00609D40");
extern "C" f32 D_00649BE0__00329594 __asm__("D_00649BE0");
extern "C" f32 D_00649BE4__00329594 __asm__("D_00649BE4");
extern "C" f32 D_00649BE8__00329594 __asm__("D_00649BE8");
extern "C" s32 D_005E1DD0__00329594 __asm__("D_005E1DD0");
extern "C" u8 D_006851E0__00329594[] __asm__("D_006851E0");
extern "C" u8 D_00609318__00329594[] __asm__("D_00609318");
extern "C" u8 D_00609308__00329594[] __asm__("D_00609308");
extern "C" s32 D_00609300__00329594 __asm__("D_00609300");
extern "C" s32 D_005E5014__00329594 __asm__("D_005E5014");

extern "C" void func_00579568__00329594(void *, void *, void *, void *) __asm__("func_00579568");
extern "C" void func_004A2D30__00329594(void *) __asm__("func_004A2D30");
extern "C" void func_004A2CC4__00329594(void *, void *) __asm__("func_004A2CC4");
extern "C" void func_00329578__00329594(u8 *, u8 *, s32, void *, f32) __asm__("func_00329578");

extern "C" void func_00329594(u8 *obj, f32 alpha, f32 arg2)
{
    struct Frame {
        u8 *params;
        u8 pad04[0xC];
        s32 flag;
        f32 depth;
        u8 pad18[8];
        f32 copy[4];
        f32 input[4];
        f32 output[4];
    } frame;

    u8 *target = 0;
    u8 *p;
    u8 *src;
    u8 *entry;
    u8 *type;
    s32 index;
    s32 value;
    s32 i;
    u16 flags;
    f32 scale;
    f32 one;
    f32 z;
    f32 blue;

    p = (u8 *)(((u32)D_00612008__00329594 + 7) & ~7U);
    frame.params = p;
    D_00612008__00329594 = p + (((u32)D_00611F74__00329594 + 2) << 2);
    *(u64 *)p = 0;

    if (*(u8 *)(obj + 0x22)) {
        src = D_00680610__00329594;
        entry = (u8 *)(((u32)D_00612008__00329594 + 15) & ~15U);
        D_00612008__00329594 = entry + 0x60;

        for (i = 0; i < 0x40; i += 0x10) {
            s64 lo = *(s64 *)(src + i);
            s64 hi = *(s64 *)(src + i + 8);
            *(s64 *)(entry + i) = lo;
            *(s64 *)(entry + i + 8) = hi;
        }

        scale = D_00649BE0__00329594;
        one = D_00649BE4__00329594;
        *(f32 *)(entry + 0x40) = (f32)*(u8 *)(obj + 0x18) * scale;
        *(f32 *)(entry + 0x44) = (f32)*(u8 *)(obj + 0x19) * scale;
        blue = (f32)*(u8 *)(obj + 0x1A);
        *(f32 *)(entry + 0x4C) = alpha;
        *(u8 **)(entry + 0x50) = obj;
        *(f32 *)(entry + 0x48) = blue * scale;

        if (alpha != one) {
            frame.flag = 1;
            frame.input[0] = *(f32 *)(entry + 0x30);
            frame.input[1] = *(f32 *)(entry + 0x34);
            frame.input[2] = *(f32 *)(entry + 0x38);
            frame.input[3] = *(f32 *)(entry + 0x3C);
            frame.input[3] = one;
            func_00579568__00329594(frame.output, D_00611FFC__00329594 + 0x80,
                          frame.input, frame.input);
            frame.copy[0] = frame.output[0];
            frame.copy[1] = frame.output[1];
            frame.copy[3] = frame.output[3];
            frame.depth = frame.output[2];
            frame.copy[2] = frame.output[2];
        } else {
            frame.flag = 0;
            frame.depth = 0.0f;
        }

        if (D_00609D40__00329594 == 0) {
            func_004A2D30__00329594(obj);
        }
        func_004A2CC4__00329594(entry, &frame.flag);

        src = D_00680610__00329594;
        z = *(f32 *)(src + 0x34) + (f32)*(u16 *)(obj + 0x20);
        *(f32 *)(src + 0x34) = z;
        if (*(u16 *)(obj + 0x32) & 0x80) {
            *(f32 *)(src + 0x34) = z + D_00649BE8__00329594;
        }

        if (*(f32 *)(D_00680610__00329594 + 0x34) <= *(f32 *)(D_00611FFC__00329594 + 0x204)) {
            target = *(u8 **)(obj + 0x14);
        }
    } else {
        target = *(u8 **)(obj + 0x10);
    }

    if (target) {
        one = D_00649BE4__00329594;
        if (alpha < one) {
            if (D_005E1DD0__00329594 == 0) {
                *(f32 *)(D_006851E0__00329594 + 0x00) = one;
                *(f32 *)(D_006851E0__00329594 + 0x0C) = one;
                D_005E1DD0__00329594 = 1;
                *(f32 *)(D_006851E0__00329594 + 0x04) = one;
                *(f32 *)(D_006851E0__00329594 + 0x08) = one;
            }

            p = D_00612008__00329594;
            *(f32 *)(D_006851E0__00329594 + 0x0C) = alpha;
            p = (u8 *)(((u32)p + 15) & ~15U);
            D_00612008__00329594 = p + 0x10;

            if (p) {
                *(f32 *)(p + 0x00) = *(f32 *)(D_006851E0__00329594 + 0x00);
                *(f32 *)(p + 0x04) = *(f32 *)(D_006851E0__00329594 + 0x04);
                *(f32 *)(p + 0x08) = *(f32 *)(D_006851E0__00329594 + 0x08);
                *(f32 *)(p + 0x0C) = *(f32 *)(D_006851E0__00329594 + 0x0C);
            }

            index = D_00611F78__00329594;
            *(u64 *)frame.params |= (u64)(s64)(s32)(1U << (index & 31));
            *(u8 **)(frame.params + 8 + ((u32)index << 2)) = p;
        }

        p = *(u8 **)(target + 0x0C);
        p = *(u8 **)(p + 0x04);
        p = *(u8 **)(p + 0x38);
        type = *(u8 **)(p + 0x04);

        if (type == D_00609318__00329594 || type == D_00609308__00329594) {
            index = D_00609300__00329594;
            *(u64 *)frame.params |= (u64)(s64)(s32)(1U << (index & 31));
            *(u8 **)(frame.params + 8 + ((u32)index << 2)) = obj;
        } else {
            flags = *(u16 *)(obj + 0x32);
            if (flags & 0x200) {
                value = *(s16 *)(obj + 0x2C);
            } else {
                value = *(u8 *)(obj + 0x2C);
                if (value == 0xFF) {
                    value = -1;
                }
            }

            if (value != -1) {
                if (flags & 0x100) {
                    value += 0x100;
                }
                if (value != -1) {
                    index = D_00611F80__00329594;
                    *(u64 *)frame.params |= (u64)(s64)(s32)(1U << (index & 31));
                    *(s32 *)(frame.params + 8 + ((u32)index << 2)) = value;
                }
            }
        }

        func_00329578__00329594(target, D_00680610__00329594, D_005E5014__00329594, &frame, arg2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329594);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_006B2358__003299A0[] __asm__("D_006B2358");
extern "C" f32 D_006B2080__003299A0[] __asm__("D_006B2080");
extern "C" f32 *D_005E5010__003299A0 __asm__("D_005E5010");
extern "C" f32 *D_00680610__003299A0 __asm__("D_00680610");
/* a heading (one byte, through the sine table) and a position as a matrix; the original also prefetches what `next` points at */
extern "C" void func_003299A0(u8 *self, void *next) {
    u8 *turn = D_006B2358__003299A0 + *(u16 *)(self + 2);
    f32 s = D_006B2080__003299A0[turn[0]], c, *m;
    m = D_005E5010__003299A0;
    c = D_006B2080__003299A0[turn[0x5A]];
    D_00680610__003299A0 = m;
    m[2] = s;
    m[10] = c;
    m[0] = c;
    m[8] = -s;
    m[12] = *(f32 *)(self + 4);
    m[13] = *(f32 *)(self + 8);
    m[14] = *(f32 *)(self + 12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_003299A0);
#endif

/* ghidra */
typedef void code(...);
extern "C" int * D_005E1DDC;
extern "C" int * D_005E1DD8;
extern "C" void func_00329AF8__00329A74(void *) __asm__("func_00329AF8");
extern "C" s32 func_00331148__00329A74(void *) __asm__("func_00331148");

extern "C" void func_00329A74(int *param_1)
{
  int iVar1;
  func_00329AF8__00329A74(param_1);
  if (!(((((*((char *) (((int) param_1) + 0x27))) == '\0') && ((*((char *) (((int) param_1) + 0x25))) == '\0')) && ((*((char *) (((int) param_1) + 0x29))) == '\0')) && ((iVar1 = func_00331148__00329A74(param_1), iVar1 == 0))))
  {
    *param_1 = (int) D_005E1DDC;
    D_005E1DDC = param_1;
  }
  else
  {
    *param_1 = (int) D_005E1DD8;
    D_005E1DD8 = param_1;
  }
  if ((*param_1) != 0)
  {
    *((int **) ((*param_1) + 4)) = param_1;
  }
  return;
}

/* ghidra */
typedef void code(...);
extern "C" int * D_005E1DD8;
extern "C" int * D_005E1DDC;

extern "C" void func_00329AF8(int *param_1)
{
  int iVar1;
  if (!(((int *) param_1[1]) == ((int *) 0x0)))
  {
    *((int *) param_1[1]) = *param_1;
  }
  else
  {
    if (D_005E1DD8 == param_1)
    {
      D_005E1DD8 = (int *) (*param_1);
    }
    else
    {
      if (D_005E1DDC != param_1)
      {
        iVar1 = *param_1;
        goto LAB_00329b40;
      }
      D_005E1DDC = (int *) (*param_1);
    }
  }
  iVar1 = *param_1;
  LAB_00329b40:
  if (!(iVar1 == 0))
  {
    *((int *) (iVar1 + 4)) = param_1[1];
    param_1[1] = 0;
  }
  else
  {
    param_1[1] = 0;
  }

  *param_1 = 0;
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00329594", D_00649BE8);

#ifdef NON_MATCHING
/* equivalent: eq 181/181 seeds, cover 0.79 */
/* ghidra */
struct code_00329B5C {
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
extern "C" int * D_005E1DDC__00329B5C __asm__("D_005E1DDC");
extern "C" int D_005E2710__00329B5C __asm__("D_005E2710");
extern "C" float D_00649BF8__00329B5C __asm__("D_00649BF8");
extern "C" void * func_0030B618__00329B5C(void *) __asm__("func_0030B618");
extern "C" void func_0032B0C8__00329B5C(void *, f32) __asm__("func_0032B0C8");
extern "C" s32 func_0040FCB8__00329B5C(void *) __asm__("func_0040FCB8");

extern "C" void func_00329B5C(float param_1) {
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  s32 lVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  
  if (D_005E1DDC__00329B5C != (int *)0x0) {
    piVar7 = D_005E1DDC__00329B5C;
    do {
      piVar1 = (int *)*piVar7;
      lVar6 = func_0040FCB8__00329B5C(piVar7 + 4);
      if (lVar6 == 0) {
LAB_00329e54:
        fVar8 = *(float *)(D_005E2710__00329B5C + 0x1a4) * *(float *)(D_005E2710__00329B5C + 0x1a8) *
                *(float *)(D_005E2710__00329B5C + 0x1ac);
      }
      else {
        piVar3 = (int *)lVar6;
        if ((piVar3[1] & 0x8000U) == 0) {
          lVar6 = (**(code_00329B5C **)(*piVar3 + 0xa4))((int)piVar3 + (int)*(short *)(*piVar3 + 0xa0));
          if ((lVar6 == 0) ||
             (lVar6 = (**(code_00329B5C **)(*piVar3 + 0x1fc))((int)piVar3 + (int)*(short *)(*piVar3 + 0x1f8))
             , lVar6 == 0)) goto LAB_00329e54;
          iVar5 = (**(code_00329B5C **)(*piVar3 + 0x204))((int)piVar3 + (int)*(short *)(*piVar3 + 0x200));
          iVar4 = *(int *)(iVar5 + 0x2c);
          if (iVar4 == 1) {
            fVar8 = *(float *)(iVar5 + 0xc);
            iVar4 = *(int *)(iVar5 + 0x30);
LAB_00329e08:
            bVar2 = false;
            if ((iVar4 != 0) && (bVar2 = true, iVar4 == 2)) {
              bVar2 = false;
            }
            if (bVar2) {
              fVar9 = *(float *)(iVar5 + 0x10);
LAB_00329dc8:
              fVar8 = fVar8 * fVar9;
            }
            else {
            }
          }
          else {
            if (iVar4 < 2) {
              if (iVar4 == 0) {
                bVar2 = false;
                fVar8 = *(float *)(D_005E2710__00329B5C + 0x1a4) * *(float *)(D_005E2710__00329B5C + 0x1a8) *
                        *(float *)(D_005E2710__00329B5C + 0x1ac);
                if ((*(int *)(iVar5 + 0x30) != 0) && (bVar2 = true, *(int *)(iVar5 + 0x30) == 2)) {
                  bVar2 = false;
                }
                if (!bVar2) {
                  goto LAB_00329e6c;
                }
                fVar9 = *(float *)(iVar5 + 0x10);
                goto LAB_00329dc8;
              }
              iVar4 = *(int *)(iVar5 + 0x30);
            }
            else {
              if (iVar4 == 2) {
                iVar4 = *(int *)(iVar5 + 0x30);
                fVar8 = *(float *)(D_005E2710__00329B5C + 0x1a4) * *(float *)(D_005E2710__00329B5C + 0x1a8) *
                        *(float *)(D_005E2710__00329B5C + 0x1ac) * *(float *)(iVar5 + 0xc);
                goto LAB_00329e08;
              }
              iVar4 = *(int *)(iVar5 + 0x30);
            }
            bVar2 = false;
            if ((iVar4 != 0) && (bVar2 = true, iVar4 == 2)) {
              bVar2 = false;
            }
            fVar8 = D_00649BF8__00329B5C;
            if (bVar2) {
              fVar8 = *(float *)(iVar5 + 0x10);
            }
          }
        }
        else {
          piVar3 = func_0030B618__00329B5C(piVar3);
          lVar6 = (**(code_00329B5C **)(*piVar3 + 0x1fc))((int)piVar3 + (int)*(short *)(*piVar3 + 0x1f8));
          if (lVar6 == 0) goto LAB_00329e54;
          iVar5 = (**(code_00329B5C **)(*piVar3 + 0x204))((int)piVar3 + (int)*(short *)(*piVar3 + 0x200));
          iVar4 = *(int *)(iVar5 + 0x2c);
          if (iVar4 == 1) {
            fVar8 = *(float *)(iVar5 + 0xc);
            iVar4 = *(int *)(iVar5 + 0x30);
LAB_00329cbc:
            bVar2 = false;
            if ((iVar4 != 0) && (bVar2 = true, iVar4 == 2)) {
              bVar2 = false;
            }
            if (!bVar2) goto LAB_00329e6c;
            fVar9 = *(float *)(iVar5 + 0x10);
LAB_00329c7c:
            fVar8 = fVar8 * fVar9;
          }
          else {
            if (iVar4 < 2) {
              if (iVar4 == 0) {
                bVar2 = false;
                fVar8 = *(float *)(D_005E2710__00329B5C + 0x1a4) * *(float *)(D_005E2710__00329B5C + 0x1a8) *
                        *(float *)(D_005E2710__00329B5C + 0x1ac);
                if ((*(int *)(iVar5 + 0x30) != 0) && (bVar2 = true, *(int *)(iVar5 + 0x30) == 2)) {
                  bVar2 = false;
                }
                if (!bVar2) goto LAB_00329e6c;
                fVar9 = *(float *)(iVar5 + 0x10);
                goto LAB_00329c7c;
              }
              iVar4 = *(int *)(iVar5 + 0x30);
            }
            else {
              if (iVar4 == 2) {
                iVar4 = *(int *)(iVar5 + 0x30);
                fVar8 = *(float *)(D_005E2710__00329B5C + 0x1a4) * *(float *)(D_005E2710__00329B5C + 0x1a8) *
                        *(float *)(D_005E2710__00329B5C + 0x1ac) * *(float *)(iVar5 + 0xc);
                goto LAB_00329cbc;
              }
              iVar4 = *(int *)(iVar5 + 0x30);
            }
            bVar2 = false;
            if ((iVar4 != 0) && (bVar2 = true, iVar4 == 2)) {
              bVar2 = false;
            }
            fVar8 = D_00649BF8__00329B5C;
            if (bVar2) {
              fVar8 = *(float *)(iVar5 + 0x10);
            }
          }
        }
      }
LAB_00329e6c:
      func_0032B0C8__00329B5C(piVar7,param_1 * fVar8);
      piVar7 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329B5C);
#endif

extern "C" u32 D_00608940;
extern "C" s32 func_0032C380__00329EA8(u32 *) __asm__("func_0032C380");
extern "C" s32 func_0032E840__00329EA8(u32 *) __asm__("func_0032E840");
extern "C" s32 func_004326D8__00329EA8(s32, s32) __asm__("func_004326D8");

extern "C" void func_00329EA8() {
    u32 *p, *next;

    if (func_004326D8__00329EA8(D_00608940, 0xd) != 0) {
        next = D_005E1DDC;
        while (next != 0) {
            p = next;
            next = (u32 *)*p;
            if (*((char *)p + 0x25) != 0) {
                func_0032C380__00329EA8(p);
            }
            if (*((char *)p + 0x29) != 0) {
                func_0032E840__00329EA8(p);
            }
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00329F24(...);
extern "C" int D_005E1DE0__00329F24 __asm__("D_005E1DE0");
extern "C" u32 * D_005E1DE4__00329F24 __asm__("D_005E1DE4");
extern "C" u32 * D_005E1DE8__00329F24 __asm__("D_005E1DE8");
extern "C" u32 * D_005E1DEC__00329F24 __asm__("D_005E1DEC");
extern "C" u32 * D_005E1DF0__00329F24 __asm__("D_005E1DF0");
extern "C" int D_005E1DF4__00329F24 __asm__("D_005E1DF4");
extern "C" u32 D_00611D64__00329F24 __asm__("D_00611D64");
extern "C" u32 D_005E1DF8__00329F24 __asm__("D_005E1DF8");
extern "C" u32 D_005E1DFC__00329F24 __asm__("D_005E1DFC");
extern "C" u32 D_005E1E00__00329F24 __asm__("D_005E1E00");
extern "C" u32 D_005E1E04__00329F24 __asm__("D_005E1E04");
extern "C" s32 * func_00139810__00329F24(s32) __asm__("func_00139810");
extern "C" void func_00329A74__00329F24(void *) __asm__("func_00329A74");
extern "C" s32 func_003C7EA0__00329F24(s32) __asm__("func_003C7EA0");
extern "C" s32 * func_00493F40__00329F24(void *, s32, s32, s32, s32) __asm__("func_00493F40");
extern "C" s32 func_005044B0__00329F24() __asm__("func_005044B0");

extern "C" s32 func_00329F24(s32 param_1,u32 param_2) {
  int iVar1;
  u32 *puVar2;
  s32 uVar3;
  s32 uVar4;
  
  puVar2 = (u32 *)param_1;
  puVar2[3] = 0;
  iVar1 = func_00139810__00329F24(0x24);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  puVar2[3] = iVar1;
  *(u8 *)(puVar2 + 9) = 0;
  *(u8 *)((int)puVar2 + 0x25) = 0;
  *(u8 *)((int)puVar2 + 0x26) = 0;
  *(u8 *)((int)puVar2 + 0x27) = 0;
  *(u8 *)(puVar2 + 10) = 0;
  *(u8 *)((int)puVar2 + 0x29) = 0;
  *(u8 *)((int)puVar2 + 0x2a) = 0;
  *(u8 *)((int)puVar2 + 0x2b) = 0;
  puVar2[4] = param_2;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  if (D_005E1DE0__00329F24 == 0) {
    puVar2 = (u32 *)func_003C7EA0__00329F24(0x50);
    D_005E1DE4__00329F24 = puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 5;
    puVar2[0xe] = 3;
    *(u8 *)(puVar2 + 0xf) = 1;
    *(u8 *)((int)puVar2 + 0x3d) = 1;
    *(u8 *)((int)puVar2 + 0x3e) = 1;
    puVar2 = (u32 *)func_003C7EA0__00329F24(0x50);
    D_005E1DE8__00329F24 = puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 5;
    puVar2[0xe] = 3;
    *(u8 *)(puVar2 + 0xf) = 1;
    *(u8 *)((int)puVar2 + 0x3d) = 1;
    *(u8 *)((int)puVar2 + 0x3e) = 1;
    puVar2 = (u32 *)func_003C7EA0__00329F24(0x50);
    D_005E1DEC__00329F24 = puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 5;
    puVar2[0xe] = 3;
    *(u8 *)(puVar2 + 0xf) = 1;
    *(u8 *)((int)puVar2 + 0x3d) = 1;
    *(u8 *)((int)puVar2 + 0x3e) = 1;
    puVar2 = (u32 *)func_003C7EA0__00329F24(0x50);
    D_005E1DF0__00329F24 = puVar2;
    puVar2[0xc] = 5;
    puVar2[0xe] = 3;
    *(u8 *)((int)puVar2 + 0x3e) = 1;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[0xb] = 0;
    *(u8 *)(puVar2 + 0xf) = 1;
    *(u8 *)((int)puVar2 + 0x3d) = 1;
  }
  D_005E1DE0__00329F24 = D_005E1DE0__00329F24 + 1;
  func_00329A74__00329F24(param_1);
  if (D_005E1DF4__00329F24 == 0) {
    uVar3 = func_003C7EA0__00329F24(0x30);
    D_005E1DF8__00329F24 = func_00493F40__00329F24(uVar3,D_00611D64__00329F24,2,0,2);
    uVar3 = func_003C7EA0__00329F24(0x30);
    D_005E1DFC__00329F24 = func_00493F40__00329F24(uVar3,D_00611D64__00329F24,3,0,2);
    uVar3 = func_003C7EA0__00329F24(0x30);
    uVar4 = func_005044B0__00329F24();
    D_005E1E00__00329F24 = func_00493F40__00329F24(uVar3,uVar4,2,0,0xc2);
    uVar3 = func_003C7EA0__00329F24(0x30);
    uVar4 = func_005044B0__00329F24();
    D_005E1E04__00329F24 = func_00493F40__00329F24(uVar3,uVar4,3,0,0xc2);
  }
  D_005E1DF4__00329F24 = D_005E1DF4__00329F24 + 1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329F24);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 518/518 seeds, cover 0.77; arm 24/24 states, cover 0.18 */
/* ghidra */
struct code_0032A1FC {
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
extern "C" int D_005E1DE0__0032A1FC __asm__("D_005E1DE0");
extern "C" int * D_005E1DE4__0032A1FC __asm__("D_005E1DE4");
extern "C" int * D_005E1DE8__0032A1FC __asm__("D_005E1DE8");
extern "C" int * D_005E1DEC__0032A1FC __asm__("D_005E1DEC");
extern "C" int * D_005E1DF0__0032A1FC __asm__("D_005E1DF0");
extern "C" int D_005E1DF4__0032A1FC __asm__("D_005E1DF4");
extern "C" int D_005E1DF8__0032A1FC __asm__("D_005E1DF8");
extern "C" int D_005E1DFC__0032A1FC __asm__("D_005E1DFC");
extern "C" int D_005E1E00__0032A1FC __asm__("D_005E1E00");
extern "C" int D_005E1E04__0032A1FC __asm__("D_005E1E04");
extern "C" void func_001395AC__0032A1FC(void *, s32) __asm__("func_001395AC");
extern "C" void func_00329AF8__0032A1FC(s32) __asm__("func_00329AF8");
extern "C" void func_0032A9BC__0032A1FC(void *, s32) __asm__("func_0032A9BC");
extern "C" void func_0032AA90__0032A1FC(void *, s32) __asm__("func_0032AA90");
extern "C" void func_0032AB64__0032A1FC(void *, s32) __asm__("func_0032AB64");
extern "C" void func_0033F694__0032A1FC(void *) __asm__("func_0033F694");
extern "C" void func_003C7EF0__0032A1FC(s32) __asm__("func_003C7EF0");
extern "C" void func_003FE088__0032A1FC(void *, s32) __asm__("func_003FE088");

extern "C" void func_0032A1FC(void *param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  u32 uVar5;
  void *pvVar6;
  s32 lVar7;
  s32 lVar8;
  
  *(u8 *)((int)param_1 + 0x24) = 0;
  *(u8 *)((int)param_1 + 0x25) = 0;
  *(u8 *)((int)param_1 + 0x26) = 0;
  *(u8 *)((int)param_1 + 0x27) = 0;
  *(u8 *)((int)param_1 + 0x2a) = 0;
  *(u8 *)((int)param_1 + 0x2b) = 0;
  *(u8 *)((int)param_1 + 0x28) = 0;
  *(u8 *)((int)param_1 + 0x29) = 0;
  if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
    func_003FE088__0032A1FC(*(void **)((int)param_1 + 0x20),3);
    *(u32 *)((int)param_1 + 0x20) = 0;
  }
  if (*(void **)((int)param_1 + 0x14) == (void *)0x0) {
    pvVar3 = *(void **)((int)param_1 + 0x18);
  }
  else {
    func_0032A9BC__0032A1FC(*(void **)((int)param_1 + 0x14),3);
    *(u32 *)((int)param_1 + 0x14) = 0;
    pvVar3 = *(void **)((int)param_1 + 0x18);
  }
  if (pvVar3 == (void *)0x0) {
    pvVar3 = *(void **)((int)param_1 + 0x1c);
  }
  else {
    func_0032AA90__0032A1FC(pvVar3,3);
    *(u32 *)((int)param_1 + 0x18) = 0;
    pvVar3 = *(void **)((int)param_1 + 0x1c);
  }
  if (pvVar3 != (void *)0x0) {
    func_0032AB64__0032A1FC(pvVar3,3);
    *(u32 *)((int)param_1 + 0x1c) = 0;
  }
  piVar1 = D_005E1DE4__0032A1FC;
  D_005E1DE0__0032A1FC = D_005E1DE0__0032A1FC + -1;
  if (D_005E1DE0__0032A1FC != 0) goto LAB_0032a818;
  lVar8 = (s32)(int)D_005E1DE4__0032A1FC;
  if (lVar8 != 0) {
    for (iVar2 = D_005E1DE4__0032A1FC[8]; iVar2 != D_005E1DE4__0032A1FC[9]; iVar2 = iVar2 + 0xc) {
    }
    pvVar3 = (void *)D_005E1DE4__0032A1FC[8];
    if ((s32)(int)pvVar3 == 0) {
LAB_0032a36c:
      pvVar3 = (void *)piVar1[4];
    }
    else {
      uVar5 = (u32)(((D_005E1DE4__0032A1FC[0xb] - (int)pvVar3) * -0x55555555 >> 2) * 0xc);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar3,uVar5);
        goto LAB_0032a36c;
      }
      func_003C7EF0__0032A1FC((s32)(int)pvVar3);
      pvVar3 = (void *)piVar1[4];
    }
    if ((s32)(int)pvVar3 == 0) {
      lVar7 = (s32)*piVar1;
    }
    else {
      uVar5 = (u32)((piVar1[7] - (int)pvVar3 >> 2) << 2);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar3,uVar5);
        lVar7 = (s32)*piVar1;
      }
      else {
        func_003C7EF0__0032A1FC((s32)(int)pvVar3);
        lVar7 = (s32)*piVar1;
      }
    }
    pvVar6 = (void *)lVar7;
    pvVar3 = pvVar6;
    lVar4 = lVar7;
    while (lVar4 != piVar1[1]) {
      pvVar3 = (void *)((int)pvVar3 + 0xc);
      lVar4 = (s32)(int)pvVar3;
    }
    if (lVar7 != 0) {
      uVar5 = (u32)(((piVar1[3] - (int)pvVar6) * -0x55555555 >> 2) * 0xc);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar6,uVar5);
      }
      else {
        func_003C7EF0__0032A1FC(lVar7);
      }
    }
    func_003C7EF0__0032A1FC(lVar8);
  }
  piVar1 = D_005E1DE8__0032A1FC;
  D_005E1DE4__0032A1FC = (int *)0x0;
  lVar8 = (s32)(int)D_005E1DE8__0032A1FC;
  if (lVar8 != 0) {
    for (iVar2 = D_005E1DE8__0032A1FC[8]; iVar2 != D_005E1DE8__0032A1FC[9]; iVar2 = iVar2 + 0xc) {
    }
    pvVar3 = (void *)D_005E1DE8__0032A1FC[8];
    if ((s32)(int)pvVar3 == 0) {
LAB_0032a4bc:
      pvVar3 = (void *)piVar1[4];
    }
    else {
      uVar5 = (u32)(((D_005E1DE8__0032A1FC[0xb] - (int)pvVar3) * -0x55555555 >> 2) * 0xc);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar3,uVar5);
        goto LAB_0032a4bc;
      }
      func_003C7EF0__0032A1FC((s32)(int)pvVar3);
      pvVar3 = (void *)piVar1[4];
    }
    if ((s32)(int)pvVar3 == 0) {
      lVar7 = (s32)*piVar1;
    }
    else {
      uVar5 = (u32)((piVar1[7] - (int)pvVar3 >> 2) << 2);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar3,uVar5);
        lVar7 = (s32)*piVar1;
      }
      else {
        func_003C7EF0__0032A1FC((s32)(int)pvVar3);
        lVar7 = (s32)*piVar1;
      }
    }
    pvVar6 = (void *)lVar7;
    pvVar3 = pvVar6;
    lVar4 = lVar7;
    while (lVar4 != piVar1[1]) {
      pvVar3 = (void *)((int)pvVar3 + 0xc);
      lVar4 = (s32)(int)pvVar3;
    }
    if (lVar7 != 0) {
      uVar5 = (u32)(((piVar1[3] - (int)pvVar6) * -0x55555555 >> 2) * 0xc);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar6,uVar5);
      }
      else {
        func_003C7EF0__0032A1FC(lVar7);
      }
    }
    func_003C7EF0__0032A1FC(lVar8);
  }
  piVar1 = D_005E1DEC__0032A1FC;
  D_005E1DE8__0032A1FC = (int *)0x0;
  lVar8 = (s32)(int)D_005E1DEC__0032A1FC;
  if (lVar8 != 0) {
    for (iVar2 = D_005E1DEC__0032A1FC[8]; iVar2 != D_005E1DEC__0032A1FC[9]; iVar2 = iVar2 + 0xc) {
    }
    pvVar3 = (void *)D_005E1DEC__0032A1FC[8];
    if ((s32)(int)pvVar3 == 0) {
LAB_0032a608:
      pvVar3 = (void *)piVar1[4];
    }
    else {
      uVar5 = (u32)(((D_005E1DEC__0032A1FC[0xb] - (int)pvVar3) * -0x55555555 >> 2) * 0xc);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar3,uVar5);
        goto LAB_0032a608;
      }
      func_003C7EF0__0032A1FC((s32)(int)pvVar3);
      pvVar3 = (void *)piVar1[4];
    }
    if ((s32)(int)pvVar3 == 0) {
      lVar7 = (s32)*piVar1;
    }
    else {
      uVar5 = (u32)((piVar1[7] - (int)pvVar3 >> 2) << 2);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar3,uVar5);
        lVar7 = (s32)*piVar1;
      }
      else {
        func_003C7EF0__0032A1FC((s32)(int)pvVar3);
        lVar7 = (s32)*piVar1;
      }
    }
    pvVar6 = (void *)lVar7;
    pvVar3 = pvVar6;
    lVar4 = lVar7;
    while (lVar4 != piVar1[1]) {
      pvVar3 = (void *)((int)pvVar3 + 0xc);
      lVar4 = (s32)(int)pvVar3;
    }
    if (lVar7 != 0) {
      uVar5 = (u32)(((piVar1[3] - (int)pvVar6) * -0x55555555 >> 2) * 0xc);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar6,uVar5);
      }
      else {
        func_003C7EF0__0032A1FC(lVar7);
      }
    }
    func_003C7EF0__0032A1FC(lVar8);
  }
  piVar1 = D_005E1DF0__0032A1FC;
  lVar8 = (s32)(int)D_005E1DF0__0032A1FC;
  D_005E1DEC__0032A1FC = (int *)0x0;
  if (lVar8 != 0) {
    for (iVar2 = D_005E1DF0__0032A1FC[8]; iVar2 != D_005E1DF0__0032A1FC[9]; iVar2 = iVar2 + 0xc) {
    }
    pvVar3 = (void *)D_005E1DF0__0032A1FC[8];
    if ((s32)(int)pvVar3 == 0) {
LAB_0032a754:
      pvVar3 = (void *)piVar1[4];
    }
    else {
      uVar5 = (u32)(((D_005E1DF0__0032A1FC[0xb] - (int)pvVar3) * -0x55555555 >> 2) * 0xc);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar3,uVar5);
        goto LAB_0032a754;
      }
      func_003C7EF0__0032A1FC((s32)(int)pvVar3);
      pvVar3 = (void *)piVar1[4];
    }
    if ((s32)(int)pvVar3 == 0) {
      lVar7 = (s32)*piVar1;
    }
    else {
      uVar5 = (u32)((piVar1[7] - (int)pvVar3 >> 2) << 2);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar3,uVar5);
        lVar7 = (s32)*piVar1;
      }
      else {
        func_003C7EF0__0032A1FC((s32)(int)pvVar3);
        lVar7 = (s32)*piVar1;
      }
    }
    pvVar6 = (void *)lVar7;
    pvVar3 = pvVar6;
    lVar4 = lVar7;
    while (lVar4 != piVar1[1]) {
      pvVar3 = (void *)((int)pvVar3 + 0xc);
      lVar4 = (s32)(int)pvVar3;
    }
    if (lVar7 != 0) {
      uVar5 = (u32)(((piVar1[3] - (int)pvVar6) * -0x55555555 >> 2) * 0xc);
      if (uVar5 < 0x81) {
        func_001395AC__0032A1FC(pvVar6,uVar5);
      }
      else {
        func_003C7EF0__0032A1FC(lVar7);
      }
    }
    func_003C7EF0__0032A1FC(lVar8);
  }
  D_005E1DEC__0032A1FC = (int *)0x0;
LAB_0032a818:
  func_00329AF8__0032A1FC((s32)(int)param_1);
  D_005E1DF4__0032A1FC = D_005E1DF4__0032A1FC + -1;
  if (D_005E1DF4__0032A1FC == 0) {
    if (D_005E1DF8__0032A1FC != 0) {
      (**(code_0032A1FC **)(*(int *)(D_005E1DF8__0032A1FC + 0x2c) + 0xc))
                (D_005E1DF8__0032A1FC + *(short *)(*(int *)(D_005E1DF8__0032A1FC + 0x2c) + 8),3);
    }
    D_005E1DF8__0032A1FC = 0;
    if (D_005E1DFC__0032A1FC != 0) {
      (**(code_0032A1FC **)(*(int *)(D_005E1DFC__0032A1FC + 0x2c) + 0xc))
                (D_005E1DFC__0032A1FC + *(short *)(*(int *)(D_005E1DFC__0032A1FC + 0x2c) + 8),3);
    }
    D_005E1DFC__0032A1FC = 0;
    if (D_005E1E00__0032A1FC != 0) {
      (**(code_0032A1FC **)(*(int *)(D_005E1E00__0032A1FC + 0x2c) + 0xc))
                (D_005E1E00__0032A1FC + *(short *)(*(int *)(D_005E1E00__0032A1FC + 0x2c) + 8),3);
    }
    D_005E1E00__0032A1FC = 0;
    if (D_005E1E04__0032A1FC != 0) {
      (**(code_0032A1FC **)(*(int *)(D_005E1E04__0032A1FC + 0x2c) + 0xc))
                (D_005E1E04__0032A1FC + *(short *)(*(int *)(D_005E1E04__0032A1FC + 0x2c) + 8),3);
    }
    D_005E1E04__0032A1FC = 0;
  }
  func_0033F694__0032A1FC((void *)((int)param_1 + 8));
  if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
    func_001395AC__0032A1FC(*(void **)((int)param_1 + 0xc),0x24);
  }
  if ((param_2 & 1U) != 0) {
    func_003C7EF0__0032A1FC((s32)(int)param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032A1FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EC8__0032A930(s32) __asm__("func_003C7EC8");
extern "C" f32 D_00649BFC__0032A930 __asm__("D_00649BFC");

extern "C" s32 *func_0032A930(void *arg0, s32 arg1) {
    s32 var_4;
    void *temp_2;
    void *var_3;

    M2C_SFIELD(arg0, s32 *, 0x30) = 0;
    M2C_SFIELD(arg0, s32 *, 0x34) = 0;
    M2C_SFIELD(arg0, s32 *, 0x38) = 0;
    M2C_SFIELD(arg0, s32 *, 0x3C) = 0;
    temp_2 = func_003C7EC8__0032A930(arg1 * 0x1C);
    var_4 = arg1 - 1;
    var_3 = temp_2;
    if (arg1 != 0) {
        do {
            M2C_SFIELD(var_3, f32 *, 0) = 1.0f;
            var_4 -= 1;
            M2C_SFIELD(var_3, s32 *, 0xC) = 0;
            M2C_SFIELD(var_3, s32 *, 8) = 0;
            M2C_SFIELD(var_3, s32 *, 4) = 0;
            var_3 += 0x1C;
        } while (var_4 != -1);
    }
    M2C_SFIELD(arg0, void **, 0x14) = temp_2;
    M2C_SFIELD(arg0, s32 *, 0x10) = arg1;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032A930);
#endif

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032A9BC(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EC8__0032AA0C(s32) __asm__("func_003C7EC8");

extern "C" s32 func_0032AA0C(s32 param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  piVar3 = (int *)param_1;
  piVar3[8] = 0;
  piVar3[9] = 0;
  piVar3[10] = 0;
  piVar3[0xb] = 0;
  piVar3[0xf] = 0;
  iVar1 = func_003C7EC8__0032AA0C(iVar4 * 0x18);
  if (param_2 != 0) {
    for (iVar2 = iVar4 + -2; iVar2 != -1; iVar2 = iVar2 + -1) {
    }
  }
  piVar3[3] = iVar1;
  *piVar3 = iVar4;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AA0C);
#endif

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032AA90(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" s32 func_003C7EC8__0032AAE0(s32) __asm__("func_003C7EC8");

extern "C" s32 func_0032AAE0(s32 param_1,s32 param_2) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_2;
  iVar3 = (int)param_1;
  *(u32 *)(iVar3 + 0x2c) = 0;
  *(u32 *)(iVar3 + 0x30) = 0;
  *(u32 *)(iVar3 + 0x34) = 0;
  *(u32 *)(iVar3 + 0x38) = 0;
  *(u32 *)(iVar3 + 0x48) = 0;
  uVar1 = func_003C7EC8__0032AAE0(iVar4 * 0x18);
  if (param_2 != 0) {
    for (iVar2 = iVar4 + -2; iVar2 != -1; iVar2 = iVar2 + -1) {
    }
  }
  *(u32 *)(iVar3 + 0x20) = uVar1;
  *(int *)(iVar3 + 0x14) = iVar4;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AAE0);
#endif

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_0032AB64(void *arg0, s32 arg1) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_4 != 0) {
        func_003C7F0C(temp_4);
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* m2c --context */
extern "C" s32 * func_0032A930__0032ABB4(void *, s32) __asm__("func_0032A930");
extern "C" s32 func_0032AA0C__0032ABB4(void *, s32) __asm__("func_0032AA0C");
extern "C" s32 func_0032AAE0__0032ABB4(void *, s32) __asm__("func_0032AAE0");
extern "C" void *func_003C7EA0__0032ABB4(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0032ABB4(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x27) != 0) && (M2C_FIELD(arg0, s32 **, 0x14) == NULL)) {
        M2C_FIELD(arg0, s32 **, 0x14) = func_0032A930__0032ABB4(func_003C7EA0__0032ABB4(0x44), arg1);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x25) != 0) && (M2C_FIELD(arg0, s32 *, 0x18) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_0032AA0C__0032ABB4(func_003C7EA0__0032ABB4(0x40), arg1);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x29) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = func_0032AAE0__0032ABB4(func_003C7EA0__0032ABB4(0x4C), arg1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0032AC6C(...);
extern "C" void func_00329A74__0032AC6C(void *) __asm__("func_00329A74");
extern "C" void func_0032ABB4__0032AC6C(int, s32) __asm__("func_0032ABB4");

extern "C" void func_0032AC6C(void *param_1,s32 param_2,s32 param_3,float param_4) {
  *(u8 *)((int)param_1 + 0x27) = 1;
  *(u8 *)((int)param_1 + 0x26) = 0;
  func_0032ABB4__0032AC6C(param_1,param_3);
  *(int *)(*(int *)((int)param_1 + 0x14) + 0x34) = (int)param_2;
  *(int *)(*(int *)((int)param_1 + 0x14) + 0x38) = (int)param_3;
  *(float *)(*(int *)((int)param_1 + 0x14) + 0x40) = param_4;
  *(float *)(*(int *)((int)param_1 + 0x14) + 0x3c) = param_4;
  *(u32 *)(*(int *)((int)param_1 + 0x14) + 8) = 0;
  *(u32 *)(*(int *)((int)param_1 + 0x14) + 4) = 0;
  func_00329A74__0032AC6C(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AC6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_00329A74__0032ACFC(void *) __asm__("func_00329A74");
extern "C" void func_0032A9BC__0032ACFC(void *, s32) __asm__("func_0032A9BC");

extern "C" void func_0032ACFC(s32 param_1) {
  int iVar1;
  
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x27) = 0;
  *(u8 *)(iVar1 + 0x26) = 0;
  if (*(int *)(iVar1 + 0x14) != 0) {
    func_0032A9BC__0032ACFC(*(int *)(iVar1 + 0x14),3);
    *(u32 *)(iVar1 + 0x14) = 0;
  }
  func_00329A74__0032ACFC(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032ACFC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00329A74__0032AD44(void *) __asm__("func_00329A74");
extern "C" void func_0032ABB4__0032AD44(void *, s32) __asm__("func_0032ABB4");
extern "C" M2C_UNK func_0030AD58__0032AD44(void *) __asm__("func_0030AD58");

extern "C" void func_0032AD44(void *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    M2C_FIELD(arg0, s8 *, 0x25) = 1;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    func_0032ABB4__0032AD44(arg0, arg6);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x10) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x14) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x1C) = arg7;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x20) = arg3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x24) = arg4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x28) = arg5;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), f32 *, 0x38) = fparg0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), f32 *, 0x3C) = fparg0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x18) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x2C) = arg6;
    temp_16 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__0032AD44(arg1);
    }
    temp_2 = M2C_FIELD(arg1, void **, 0x30);
    temp_3 = M2C_FIELD(temp_16, void **, 0xC);
    M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    temp_16_2 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(arg2, s32 *, 8) & 0x10000000) {
        func_0030AD58__0032AD44(arg2);
    }
    temp_2_3 = M2C_FIELD(arg2, void **, 0x30);
    temp_3_2 = M2C_FIELD(temp_16_2, void **, 0xC);
    temp_5 = temp_3_2 + 0xC;
    M2C_FIELD(temp_3_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
    temp_2_4 = temp_2_3 + 0x30;
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    func_00329A74__0032AD44(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AD44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00329A74__0032AEC8(void *) __asm__("func_00329A74");
extern "C" void func_0032ABB4__0032AEC8(void *, s32) __asm__("func_0032ABB4");
extern "C" M2C_UNK func_0030AD58__0032AEC8(void *) __asm__("func_0030AD58");

extern "C" void func_0032AEC8(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1) {
    void *temp_18;
    void *temp_18_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;

    M2C_FIELD(arg0, s8 *, 0x25) = 1;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    func_0032ABB4__0032AEC8(arg0, arg5);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x10) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x14) = 0;
    temp_18 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__0032AEC8(arg1);
    }
    temp_2 = M2C_FIELD(arg1, void **, 0x30);
    temp_3 = M2C_FIELD(temp_18, void **, 0xC);
    M2C_FIELD(temp_3, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    temp_18_2 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__0032AEC8(arg1);
    }
    temp_2_3 = M2C_FIELD(arg1, void **, 0x30);
    temp_3_2 = M2C_FIELD(temp_18_2, void **, 0xC);
    temp_5 = temp_3_2 + 0xC;
    M2C_FIELD(temp_3_2, f32 *, 0xC) = (f32) M2C_FIELD(temp_2_3, f32 *, 0x30);
    temp_2_4 = temp_2_3 + 0x30;
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_2_4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_2_4, f32 *, 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), f32 *, 0x34) = fparg0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x1C) = arg6;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x30) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x20) = arg3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x24) = arg3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x28) = arg4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), f32 *, 0x38) = fparg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), f32 *, 0x3C) = fparg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x2C) = arg5;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x18) = 1;
    func_00329A74__0032AEC8(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032AEC8);
#endif

extern "C" void func_0032B068(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x25) != 0) {
        M2C_FIELD(arg0, s8 *, 0x24) = 1;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" void func_00329A74__0032B080(void *) __asm__("func_00329A74");
extern "C" void func_0032AA90__0032B080(void *, s32) __asm__("func_0032AA90");

extern "C" void func_0032B080(s32 param_1) {
  int iVar1;
  
  iVar1 = (int)param_1;
  *(u8 *)(iVar1 + 0x25) = 0;
  *(u8 *)(iVar1 + 0x24) = 0;
  if (*(int *)(iVar1 + 0x18) != 0) {
    func_0032AA90__0032B080(*(int *)(iVar1 + 0x18),3);
    *(u32 *)(iVar1 + 0x18) = 0;
  }
  func_00329A74__0032B080(param_1);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032B080);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00329594", D_00649BFC);

#ifdef NON_MATCHING
/* equivalent: eq 2127/2127 seeds, cover 0.98; arm 24/24 states, cover 0.07 */
/* m2c --context */
extern "C" void func_0030AD58__0032B0C8(void *) __asm__("func_0030AD58");
extern "C" void * func_0030B618__0032B0C8(void *) __asm__("func_0030B618");
extern "C" s32 func_0040FCB8__0032B0C8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_00449180__0032B0C8(void *, void *, void *) __asm__("func_00449180");
extern "C" M2C_UNK func_00411AAC__0032B0C8(void *, void *) __asm__("func_00411AAC");
extern "C" void *D_005E2710__0032B0C8 __asm__("D_005E2710");

extern "C" void func_0032B0C8(void *arg0, f32 fparg0) {
    u8 _sm2f[0x70] __attribute__((aligned(16)));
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
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 *temp_2_19;
    f32 *temp_2_48;
    f32 *var_3;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f4_9;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f8;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    f32 var_f1_4;
    f32 var_f2;
    f32 var_f2_2;
    s32 temp_16_10;
    s32 temp_16_19;
    s32 temp_16_21;
    s32 temp_16_8;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_19_10;
    s32 temp_19_11;
    s32 temp_19_13;
    s32 temp_19_15;
    s32 temp_19_16;
    s32 temp_19_17;
    s32 temp_19_5;
    s32 temp_19_7;
    s32 temp_19_8;
    s32 temp_19_9;
    s32 temp_22_2;
    s32 temp_2;
    s32 temp_30;
    s32 temp_3_25;
    s32 temp_3_6;
    s32 temp_4;
    s32 temp_4_14;
    s32 temp_4_9;
    void **temp_5_2;
    void *temp_16;
    void *temp_16_11;
    void *temp_16_12;
    void *temp_16_13;
    void *temp_16_14;
    void *temp_16_15;
    void *temp_16_16;
    void *temp_16_17;
    void *temp_16_18;
    void *temp_16_20;
    void *temp_16_22;
    void *temp_16_23;
    void *temp_16_24;
    void *temp_16_25;
    void *temp_16_26;
    void *temp_16_27;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_16_7;
    void *temp_16_9;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_17_5;
    void *temp_17_6;
    void *temp_17_7;
    void *temp_17_8;
    void *temp_19;
    void *temp_19_12;
    void *temp_19_14;
    void *temp_19_2;
    void *temp_19_3;
    void *temp_19_4;
    void *temp_19_6;
    void *temp_20;
    void *temp_20_2;
    void *temp_22;
    void *temp_23;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_24;
    void *temp_2_25;
    void *temp_2_26;
    void *temp_2_27;
    void *temp_2_28;
    void *temp_2_29;
    void *temp_2_2;
    void *temp_2_30;
    void *temp_2_31;
    void *temp_2_32;
    void *temp_2_33;
    void *temp_2_34;
    void *temp_2_35;
    void *temp_2_36;
    void *temp_2_37;
    void *temp_2_38;
    void *temp_2_39;
    void *temp_2_3;
    void *temp_2_40;
    void *temp_2_41;
    void *temp_2_42;
    void *temp_2_43;
    void *temp_2_44;
    void *temp_2_45;
    void *temp_2_46;
    void *temp_2_47;
    void *temp_2_49;
    void *temp_2_4;
    void *temp_2_50;
    void *temp_2_51;
    void *temp_2_52;
    void *temp_2_53;
    void *temp_2_54;
    void *temp_2_55;
    void *temp_2_56;
    void *temp_2_57;
    void *temp_2_58;
    void *temp_2_59;
    void *temp_2_5;
    void *temp_2_60;
    void *temp_2_61;
    void *temp_2_62;
    void *temp_2_63;
    void *temp_2_64;
    void *temp_2_65;
    void *temp_2_66;
    void *temp_2_67;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_19;
    void *temp_3_20;
    void *temp_3_21;
    void *temp_3_22;
    void *temp_3_23;
    void *temp_3_24;
    void *temp_3_26;
    void *temp_3_27;
    void *temp_3_28;
    void *temp_3_29;
    void *temp_3_2;
    void *temp_3_30;
    void *temp_3_31;
    void *temp_3_32;
    void *temp_3_33;
    void *temp_3_34;
    void *temp_3_35;
    void *temp_3_36;
    void *temp_3_37;
    void *temp_3_38;
    void *temp_3_39;
    void *temp_3_3;
    void *temp_3_40;
    void *temp_3_41;
    void *temp_3_42;
    void *temp_3_43;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_4_10;
    void *temp_4_11;
    void *temp_4_12;
    void *temp_4_13;
    void *temp_4_15;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_5;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;
    void *temp_5_6;
    void *temp_5_7;
    void *temp_6;
    void *temp_6_2;
    void *var_2;
    void *var_2_2;

    if (M2C_FIELD(arg0, s8 *, 0x27) == 0) {
        goto block_12;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_3, f32 *, 0x40) = (f32) (M2C_FIELD(temp_3, f32 *, 0x40) - fparg0);
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x40) <= 0.0f)) {
        goto block_12;
    }
    temp_2 = func_0040FCB8__0032B0C8(arg0 + 0x10);
    if (temp_2 == 0) {
        goto block_11;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_17 = (M2C_FIELD(temp_5, s32 *, 4) * 0x1C) + M2C_FIELD(temp_5, s32 *, 0x14);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_5;
    }
    func_0030AD58__0032B0C8((void *) temp_2);
block_5:
    func_00411AAC__0032B0C8(sp, M2C_FIELD(temp_2, void **, 0x30));
    M2C_UFIELD(temp_17, 0) = M2C_ULD(sp0);
    M2C_UFIELD(temp_17, 8) = M2C_ULD(sp8);
    temp_19 = M2C_FIELD(arg0, void **, 0x14);
    temp_17_2 = M2C_FIELD(temp_19, s32 *, 4);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_7;
    }
    func_0030AD58__0032B0C8((void *) temp_2);
block_7:
    temp_3_2 = M2C_FIELD(temp_2, void **, 0x30);
    temp_2_2 = (temp_17_2 * 0x1C) + M2C_FIELD(temp_19, s32 *, 0x14);
    temp_3_3 = temp_3_2 + 0x30;
    temp_2_3 = temp_2_2 + 0x10;
    M2C_FIELD(temp_2_2, f32 *, 0x10) = (f32) M2C_FIELD(temp_3_2, f32 *, 0x30);
    M2C_FIELD(temp_2_3, f32 *, 4) = (f32) M2C_FIELD(temp_3_3, f32 *, 4);
    M2C_FIELD(temp_2_3, f32 *, 8) = (f32) M2C_FIELD(temp_3_3, f32 *, 8);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_3_4, s32 *, 4) = (s32) (M2C_FIELD(temp_3_4, s32 *, 4) + 1);
    temp_3_5 = M2C_FIELD(arg0, void **, 0x14);
    temp_4 = M2C_FIELD(temp_3_5, s32 *, 8);
    if (temp_4 >= M2C_FIELD(temp_3_5, s32 *, 0x38)) {
        goto block_9;
    }
    M2C_FIELD(temp_3_5, s32 *, 8) = (s32) (temp_4 + 1);
block_9:
    temp_4_2 = M2C_FIELD(arg0, void **, 0x14);
    if (M2C_FIELD(temp_4_2, s32 *, 4) < M2C_FIELD(temp_4_2, s32 *, 0x38)) {
        goto block_11;
    }
    M2C_FIELD(temp_4_2, s32 *, 4) = 0;
block_11:
    temp_2_4 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_2_4, f32 *, 0x40) = (f32) M2C_FIELD(temp_2_4, f32 *, 0x3C);
block_12:
    if (M2C_FIELD(arg0, s8 *, 0x29) == 0) {
        goto block_82;
    }
    temp_2_5 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_2_5, f32 *, 0x44) = (f32) (M2C_FIELD(temp_2_5, f32 *, 0x44) - fparg0);
    temp_4_3 = M2C_FIELD(arg0, void **, 0x1C);
    if (!(M2C_FIELD(temp_4_3, f32 *, 0x44) <= 0.0f)) {
        goto block_82;
    }
    if (M2C_FIELD(arg0, s8 *, 0x28) != 0) {
        goto block_81;
    }
    if (M2C_FIELD(temp_4_3, s32 *, 0x24) == 0) {
        goto block_17;
    }
    temp_3_6 = M2C_FIELD(temp_4_3, s32 *, 0x3C);
    goto block_52;
block_17:
    temp_16 = M2C_FIELD(temp_4_3, void **, 4);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_20;
    }
    func_0030AD58__0032B0C8(temp_16);
block_20:
    temp_2_6 = M2C_FIELD(temp_16, void **, 0x30);
    sp0 = M2C_FIELD(temp_2_6, f32 *, 0x30);
    temp_2_7 = temp_2_6 + 0x30;
    sp4 = M2C_FIELD(temp_2_7, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_7, f32 *, 8);
    temp_16_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 8);
    if (!(M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000)) {
        goto block_22;
    }
    func_0030AD58__0032B0C8(temp_16_2);
block_22:
    temp_2_8 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_f2 = M2C_FIELD(temp_2_8, f32 *, 0x30);
    sp10 = temp_f2;
    temp_2_9 = temp_2_8 + 0x30;
    temp_f1 = M2C_FIELD(temp_2_9, f32 *, 4);
    sp14 = temp_f1;
    temp_f2_2 = temp_f2 - sp0;
    temp_f0 = M2C_FIELD(temp_2_9, f32 *, 8);
    temp_4_4 = M2C_FIELD(arg0, void **, 0x1C);
    temp_f1_2 = temp_f1 - sp4;
    temp_f6 = temp_f0 - sp8;
    sp18 = temp_f0;
    temp_f8 = temp_f2_2 * 0.5f;
    temp_f7 = temp_f1_2 * 0.5f;
    temp_f0_2 = temp_f6 * 0.5f;
    sp44 = temp_f1_2;
    temp_f5 = sp0 + temp_f8;
    sp38 = temp_f0_2;
    sp40 = temp_f2_2;
    sp24 = sp4 + temp_f7;
    sp28 = sp8 + temp_f0_2;
    sp48 = temp_f6;
    sp30 = temp_f8;
    sp34 = temp_f7;
    sp20 = temp_f5;
    temp_3_7 = (M2C_FIELD(temp_4_4, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_4_4, s32 *, 0x20);
    temp_3_8 = temp_3_7 + 0xC;
    M2C_FIELD(temp_3_7, f32 *, 0xC) = temp_f5;
    M2C_FIELD(temp_3_8, f32 *, 4) = sp24;
    M2C_FIELD(temp_3_8, f32 *, 8) = sp28;
    temp_5_2 = M2C_FIELD(D_005E2710__0032B0C8, void ***, 0x1C8);
    temp_3_9 = *temp_5_2;
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_9, void *(**)(void *, void **, void *), 0x214)((void *)temp_5_2 + M2C_FIELD(temp_3_9, s16 *, 0x210), temp_5_2, D_005E2710__0032B0C8), void **, 0x44), s32 *, 0x18C4) == 3) {
        goto block_24;
    }
    temp_17_3 = M2C_FIELD(arg0, void **, 0x1C);
    goto block_32;
block_24:
    temp_20 = M2C_FIELD(arg0, void **, 0x1C);
    temp_16_3 = M2C_FIELD(temp_20, void **, 0x10);
    temp_30 = M2C_FIELD(temp_20, s32 *, 0x1C);
    if (!(M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000)) {
        goto block_27;
    }
    func_0030AD58__0032B0C8(temp_16_3);
block_27:
    temp_22 = M2C_FIELD(temp_16_3, void **, 0x30);
    temp_16_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0xC);
    temp_23 = temp_22 + 0x30;
    if (!(M2C_FIELD(temp_16_4, s32 *, 8) & 0x10000000)) {
        goto block_29;
    }
    func_0030AD58__0032B0C8(temp_16_4);
block_29:
    temp_17_4 = M2C_FIELD(temp_16_4, void **, 0x30);
    temp_16_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x10);
    temp_19_2 = temp_17_4 + 0x30;
    if (!(M2C_FIELD(temp_16_5, s32 *, 8) & 0x10000000)) {
        goto block_31;
    }
    func_0030AD58__0032B0C8(temp_16_5);
block_31:
    temp_2_10 = M2C_FIELD(temp_16_5, void **, 0x30);
    temp_f2_3 = M2C_FIELD(temp_17_4, f32 *, 0x30) - M2C_FIELD(temp_2_10, f32 *, 0x30);
    temp_2_11 = temp_2_10 + 0x30;
    temp_f1_3 = M2C_FIELD(temp_19_2, f32 *, 8) - M2C_FIELD(temp_2_11, f32 *, 8);
    temp_f0_3 = M2C_FIELD(temp_19_2, f32 *, 4) - M2C_FIELD(temp_2_11, f32 *, 4);
    sp50 = temp_f2_3;
    temp_f5_2 = temp_f1_3 * 0.5f;
    temp_f4 = temp_f0_3 * 0.5f;
    temp_f2_4 = temp_f2_3 * 0.5f;
    sp58 = temp_f1_3;
    sp54 = temp_f0_3;
    sp38 = temp_f5_2;
    sp30 = temp_f2_4;
    sp34 = temp_f4;
    temp_f3 = M2C_FIELD(temp_22, f32 *, 0x30) + temp_f2_4;
    sp20 = temp_f3;
    sp28 = M2C_FIELD(temp_23, f32 *, 8) + temp_f5_2;
    sp24 = M2C_FIELD(temp_23, f32 *, 4) + temp_f4;
    var_3 = (temp_30 * 0x18) + M2C_FIELD(temp_20, s32 *, 0x20);
    *var_3 = temp_f3;
    goto block_39;
block_32:
    temp_16_6 = M2C_FIELD(temp_17_3, void **, 0);
    temp_22_2 = M2C_FIELD(temp_17_3, s32 *, 0x1C);
    if (!(M2C_FIELD(temp_16_6, s32 *, 8) & 0x10000000)) {
        goto block_34;
    }
    func_0030AD58__0032B0C8(temp_16_6);
block_34:
    temp_19_3 = M2C_FIELD(temp_16_6, void **, 0x30);
    temp_16_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0);
    temp_20_2 = temp_19_3 + 0x30;
    if (!(M2C_FIELD(temp_16_7, s32 *, 8) & 0x10000000)) {
        goto block_36;
    }
    func_0030AD58__0032B0C8(temp_16_7);
block_36:
    temp_3_10 = M2C_FIELD(arg0, void **, 0x1C);
    temp_5_3 = M2C_FIELD(temp_16_7, void **, 0x30);
    temp_4_5 = temp_5_3 + 0x30;
    temp_2_12 = (M2C_FIELD(temp_3_10, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_3_10, s32 *, 0x20);
    temp_2_13 = temp_2_12 + 0xC;
    temp_f5_3 = M2C_FIELD(temp_5_3, f32 *, 0x30) - M2C_FIELD(temp_2_12, f32 *, 0xC);
    temp_f3_2 = M2C_FIELD(temp_4_5, f32 *, 8) - M2C_FIELD(temp_2_13, f32 *, 8);
    temp_f4_2 = M2C_FIELD(temp_4_5, f32 *, 4) - M2C_FIELD(temp_2_13, f32 *, 4);
    sp48 = temp_f3_2;
    temp_f1_4 = (temp_f5_3 * temp_f5_3) + (temp_f4_2 * temp_f4_2) + (temp_f3_2 * temp_f3_2);
    sp40 = temp_f5_3;
    sp44 = temp_f4_2;
    if (!(temp_f1_4 > 9.9999994e-11f)) {
        goto block_38;
    }
    temp_f0_4 = 1.0f / sqrtf(temp_f1_4);
    sp48 = temp_f3_2 * temp_f0_4;
    sp40 = temp_f5_3 * temp_f0_4;
    sp44 = temp_f4_2 * temp_f0_4;
block_38:
    temp_f4_3 = M2C_FIELD(&sp40, f32 *, 8) * 0.25f;
    temp_f5_4 = sp40 * 0.25f;
    temp_f3_3 = M2C_FIELD(&sp40, f32 *, 4) * 0.25f;
    sp38 = temp_f4_3;
    sp30 = temp_f5_4;
    sp34 = temp_f3_3;
    temp_f2_5 = M2C_FIELD(temp_19_3, f32 *, 0x30) + temp_f5_4;
    sp20 = temp_f2_5;
    sp28 = M2C_FIELD(temp_20_2, f32 *, 8) + temp_f4_3;
    sp24 = M2C_FIELD(temp_20_2, f32 *, 4) + temp_f3_3;
    var_3 = (temp_22_2 * 0x18) + M2C_FIELD(temp_17_3, s32 *, 0x20);
    *var_3 = temp_f2_5;
block_39:
    M2C_FIELD(var_3, f32 *, 4) = sp24;
    M2C_FIELD(var_3, f32 *, 8) = sp28;
    temp_4_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0);
    if (!(M2C_FIELD(temp_4_6, s32 *, 4) & 0x8000)) {
        goto block_77;
    }
    temp_2_14 = func_0030B618__0032B0C8(temp_4_6);
    if (temp_2_14 == NULL) {
        goto block_77;
    }
    temp_2_15 = M2C_FIELD(temp_2_14, void **, 0xA4);
    if (temp_2_15 == NULL) {
        goto block_77;
    }
    temp_2_16 = M2C_FIELD(temp_2_15, void **, 8);
    if (temp_2_16 == NULL) {
        goto block_77;
    }
    temp_19_4 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_17 = temp_2_16 + 4;
    sp20 = M2C_FIELD(temp_2_16, f32 *, 4);
    sp24 = M2C_FIELD(temp_2_17, f32 *, 4);
    sp28 = M2C_FIELD(temp_2_17, f32 *, 8);
    temp_16_8 = M2C_FIELD(temp_19_4, s32 *, 0x1C);
    if (!(M2C_FIELD(temp_2_14, s32 *, 8) & 0x10000000)) {
        goto block_45;
    }
    func_0030AD58__0032B0C8(temp_2_14);
block_45:
    temp_4_7 = M2C_FIELD(arg0, void **, 0x1C);
    temp_3_11 = M2C_FIELD(temp_2_14, void **, 0x30);
    temp_2_18 = (M2C_FIELD(temp_4_7, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_4_7, s32 *, 0x20);
    temp_f4_4 = M2C_FIELD(temp_2_18, f32 *, 8) - M2C_FIELD(temp_3_11, f32 *, 0x38);
    temp_f2_6 = M2C_FIELD(temp_2_18, f32 *, 0) - M2C_FIELD(temp_3_11, f32 *, 0x30);
    temp_f3_4 = M2C_FIELD(temp_2_18, f32 *, 4) - M2C_FIELD(temp_3_11, f32 *, 0x34);
    sp48 = temp_f4_4;
    sp40 = temp_f2_6;
    sp44 = temp_f3_4;
    temp_f5_5 = (M2C_FIELD(temp_3_11, f32 *, 0) * temp_f2_6) + (M2C_FIELD(temp_3_11, f32 *, 4) * temp_f3_4) + (M2C_FIELD(temp_3_11, f32 *, 8) * temp_f4_4);
    temp_f0_5 = (M2C_FIELD(temp_3_11, f32 *, 0x10) * temp_f2_6) + (M2C_FIELD(temp_3_11, f32 *, 0x14) * temp_f3_4) + (M2C_FIELD(temp_3_11, f32 *, 0x18) * temp_f4_4);
    sp34 = temp_f0_5;
    sp30 = temp_f5_5;
    sp38 = (M2C_FIELD(temp_3_11, f32 *, 0x20) * temp_f2_6) + (M2C_FIELD(temp_3_11, f32 *, 0x24) * temp_f3_4) + (M2C_FIELD(temp_3_11, f32 *, 0x28) * temp_f4_4);
    temp_6 = (temp_16_8 * 0x18) + M2C_FIELD(temp_19_4, s32 *, 0x20);
    M2C_FIELD(temp_6, f32 *, 0) = temp_f5_5;
    M2C_FIELD(temp_6, f32 *, 4) = temp_f0_5;
    M2C_FIELD(temp_6, f32 *, 8) = sp38;
    temp_3_12 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_19 = (M2C_FIELD(temp_3_12, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_3_12, s32 *, 0x20);
    *temp_2_19 *= sp20;
    temp_3_13 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_20 = (M2C_FIELD(temp_3_13, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_3_13, s32 *, 0x20);
    M2C_FIELD(temp_2_20, f32 *, 4) = (f32) (M2C_FIELD(temp_2_20, f32 *, 4) * sp24);
    temp_3_14 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_21 = (M2C_FIELD(temp_3_14, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_3_14, s32 *, 0x20);
    M2C_FIELD(temp_2_21, f32 *, 8) = (f32) (M2C_FIELD(temp_2_21, f32 *, 8) * sp28);
    temp_16_9 = M2C_FIELD(arg0, void **, 0x1C);
    temp_19_5 = M2C_FIELD(temp_16_9, s32 *, 0x1C);
    if (!(M2C_FIELD(temp_2_14, s32 *, 8) & 0x10000000)) {
        goto block_47;
    }
    func_0030AD58__0032B0C8(temp_2_14);
block_47:
    temp_3_15 = M2C_FIELD(arg0, void **, 0x1C);
    func_00449180__0032B0C8(&sp30, M2C_FIELD(temp_2_14, void **, 0x30), M2C_FIELD(temp_3_15, s32 *, 0x20) + (M2C_FIELD(temp_3_15, s32 *, 0x1C) * 0x18));
    temp_2_22 = (temp_19_5 * 0x18) + M2C_FIELD(temp_16_9, s32 *, 0x20);
    M2C_FIELD(temp_2_22, f32 *, 0) = sp30;
    M2C_FIELD(temp_2_22, f32 *, 4) = sp34;
    M2C_FIELD(temp_2_22, f32 *, 8) = sp38;
    temp_19_6 = M2C_FIELD(arg0, void **, 0x1C);
    temp_16_10 = M2C_FIELD(temp_19_6, s32 *, 0x1C);
    if (!(M2C_FIELD(temp_2_14, s32 *, 8) & 0x10000000)) {
        goto block_49;
    }
    func_0030AD58__0032B0C8(temp_2_14);
block_49:
    temp_4_8 = M2C_FIELD(arg0, void **, 0x1C);
    temp_3_16 = M2C_FIELD(temp_2_14, void **, 0x30);
    temp_2_23 = (M2C_FIELD(temp_4_8, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_4_8, s32 *, 0x20);
    temp_2_24 = temp_2_23 + 0xC;
    temp_f4_5 = M2C_FIELD(temp_2_24, f32 *, 8) - M2C_FIELD(temp_3_16, f32 *, 0x38);
    temp_f2_7 = M2C_FIELD(temp_2_23, f32 *, 0xC) - M2C_FIELD(temp_3_16, f32 *, 0x30);
    temp_f3_5 = M2C_FIELD(temp_2_24, f32 *, 4) - M2C_FIELD(temp_3_16, f32 *, 0x34);
    sp48 = temp_f4_5;
    sp40 = temp_f2_7;
    sp44 = temp_f3_5;
    temp_f6_2 = (M2C_FIELD(temp_3_16, f32 *, 0) * temp_f2_7) + (M2C_FIELD(temp_3_16, f32 *, 4) * temp_f3_5) + (M2C_FIELD(temp_3_16, f32 *, 8) * temp_f4_5);
    temp_f0_6 = (M2C_FIELD(temp_3_16, f32 *, 0x10) * temp_f2_7) + (M2C_FIELD(temp_3_16, f32 *, 0x14) * temp_f3_5) + (M2C_FIELD(temp_3_16, f32 *, 0x18) * temp_f4_5);
    sp34 = temp_f0_6;
    sp30 = temp_f6_2;
    sp38 = (M2C_FIELD(temp_3_16, f32 *, 0x20) * temp_f2_7) + (M2C_FIELD(temp_3_16, f32 *, 0x24) * temp_f3_5) + (M2C_FIELD(temp_3_16, f32 *, 0x28) * temp_f4_5);
    temp_5_4 = (temp_16_10 * 0x18) + M2C_FIELD(temp_19_6, s32 *, 0x20);
    temp_5_5 = temp_5_4 + 0xC;
    M2C_FIELD(temp_5_4, f32 *, 0xC) = temp_f6_2;
    M2C_FIELD(temp_5_5, f32 *, 4) = temp_f0_6;
    M2C_FIELD(temp_5_5, f32 *, 8) = sp38;
    temp_3_17 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_25 = (M2C_FIELD(temp_3_17, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_3_17, s32 *, 0x20);
    M2C_FIELD(temp_2_25, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_25, f32 *, 0xC) * sp20);
    temp_3_18 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_26 = (M2C_FIELD(temp_3_18, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_3_18, s32 *, 0x20);
    M2C_FIELD(temp_2_26, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_26, f32 *, 0x10) * sp24);
    temp_3_19 = M2C_FIELD(arg0, void **, 0x1C);
    temp_2_27 = (M2C_FIELD(temp_3_19, s32 *, 0x1C) * 0x18) + M2C_FIELD(temp_3_19, s32 *, 0x20);
    M2C_FIELD(temp_2_27, f32 *, 0x14) = (f32) (M2C_FIELD(temp_2_27, f32 *, 0x14) * sp28);
    temp_16_11 = M2C_FIELD(arg0, void **, 0x1C);
    temp_19_7 = M2C_FIELD(temp_16_11, s32 *, 0x1C);
    if (!(M2C_FIELD(temp_2_14, s32 *, 8) & 0x10000000)) {
        goto block_51;
    }
    func_0030AD58__0032B0C8(temp_2_14);
block_51:
    temp_3_20 = M2C_FIELD(arg0, void **, 0x1C);
    func_00449180__0032B0C8(&sp30, M2C_FIELD(temp_2_14, void **, 0x30), M2C_FIELD(temp_3_20, s32 *, 0x20) + (M2C_FIELD(temp_3_20, s32 *, 0x1C) * 0x18) + 0xC);
    temp_2_28 = (temp_19_7 * 0x18) + M2C_FIELD(temp_16_11, s32 *, 0x20);
    temp_2_29 = temp_2_28 + 0xC;
    M2C_FIELD(temp_2_28, f32 *, 0xC) = sp30;
    M2C_FIELD(temp_2_29, f32 *, 4) = sp34;
    M2C_FIELD(temp_2_29, f32 *, 8) = sp38;
    goto block_77;
block_52:
    if (temp_3_6 == 1) {
        goto block_65;
    }
    if (temp_3_6 >= 2) {
        goto block_58;
    }
    if (temp_3_6 != 0) {
        goto block_56;
    }
    temp_16_12 = M2C_FIELD(temp_4_3, void **, 0);
    goto block_62;
block_56:
    goto block_77;
block_58:
    if (temp_3_6 != 2) {
        goto block_60;
    }
    temp_16_13 = M2C_FIELD(temp_4_3, void **, 0);
    goto block_68;
block_60:
    goto block_77;
block_62:
    if (!(M2C_FIELD(temp_16_12, s32 *, 8) & 0x10000000)) {
        goto block_64;
    }
    func_0030AD58__0032B0C8(temp_16_12);
block_64:
    temp_2_30 = M2C_FIELD(temp_16_12, void **, 0x30);
    temp_f0_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), f32 *, 0x40);
    var_f2 = temp_f0_7 * M2C_FIELD(temp_2_30, f32 *, 8);
    var_f1 = temp_f0_7 * M2C_FIELD(temp_2_30, f32 *, 0);
    sp8 = var_f2;
    var_f0 = temp_f0_7 * M2C_FIELD(temp_2_30, f32 *, 4);
    sp0 = var_f1;
    goto block_72;
block_65:
    temp_16_14 = M2C_FIELD(temp_4_3, void **, 0);
    if (!(M2C_FIELD(temp_16_14, s32 *, 8) & 0x10000000)) {
        goto block_67;
    }
    func_0030AD58__0032B0C8(temp_16_14);
block_67:
    temp_2_31 = M2C_FIELD(temp_16_14, void **, 0x30);
    var_f1_2 = M2C_FIELD(temp_2_31, f32 *, 0x10);
    var_f0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), f32 *, 0x40);
    var_2 = temp_2_31 + 0x10;
    goto block_71;
block_68:
    if (!(M2C_FIELD(temp_16_13, s32 *, 8) & 0x10000000)) {
        goto block_70;
    }
    func_0030AD58__0032B0C8(temp_16_13);
block_70:
    temp_2_32 = M2C_FIELD(temp_16_13, void **, 0x30);
    var_f1_2 = M2C_FIELD(temp_2_32, f32 *, 0x20);
    var_f0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), f32 *, 0x40);
    var_2 = temp_2_32 + 0x20;
block_71:
    var_f1 = var_f0_2 * var_f1_2;
    var_f2 = var_f0_2 * M2C_FIELD(var_2, f32 *, 8);
    sp0 = var_f1;
    var_f0 = var_f0_2 * M2C_FIELD(var_2, f32 *, 4);
    sp8 = var_f2;
block_72:
    sp10 = var_f1;
    sp18 = var_f2;
    sp4 = var_f0;
    sp14 = var_f0;
    temp_16_15 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0);
    temp_19_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x1C);
    if (!(M2C_FIELD(temp_16_15, s32 *, 8) & 0x10000000)) {
        goto block_74;
    }
    func_0030AD58__0032B0C8(temp_16_15);
block_74:
    temp_2_33 = M2C_FIELD(temp_16_15, void **, 0x30);
    temp_f2_8 = sp0 + M2C_FIELD(temp_2_33, f32 *, 0x30);
    temp_2_34 = temp_2_33 + 0x30;
    temp_f0_8 = sp4 + M2C_FIELD(temp_2_34, f32 *, 4);
    temp_f1_5 = sp8 + M2C_FIELD(temp_2_34, f32 *, 8);
    sp10 = temp_f2_8;
    sp14 = temp_f0_8;
    sp18 = temp_f1_5;
    temp_3_21 = (temp_19_8 * 0x18) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x20);
    M2C_FIELD(temp_3_21, f32 *, 0) = temp_f2_8;
    M2C_FIELD(temp_3_21, f32 *, 4) = temp_f0_8;
    M2C_FIELD(temp_3_21, f32 *, 8) = temp_f1_5;
    temp_17_5 = M2C_FIELD(arg0, void **, 0x1C);
    temp_16_16 = M2C_FIELD(temp_17_5, void **, 0);
    temp_19_9 = M2C_FIELD(temp_17_5, s32 *, 0x1C);
    if (!(M2C_FIELD(temp_16_16, s32 *, 8) & 0x10000000)) {
        goto block_76;
    }
    func_0030AD58__0032B0C8(temp_16_16);
block_76:
    temp_2_35 = M2C_FIELD(temp_16_16, void **, 0x30);
    temp_f4_6 = M2C_FIELD(temp_2_35, f32 *, 0x30) - sp0;
    temp_2_36 = temp_2_35 + 0x30;
    temp_f0_9 = M2C_FIELD(temp_2_36, f32 *, 4) - sp4;
    sp10 = temp_f4_6;
    sp14 = temp_f0_9;
    sp18 = M2C_FIELD(temp_2_36, f32 *, 8) - sp8;
    temp_3_22 = (temp_19_9 * 0x18) + M2C_FIELD(temp_17_5, s32 *, 0x20);
    temp_3_23 = temp_3_22 + 0xC;
    M2C_FIELD(temp_3_22, f32 *, 0xC) = temp_f4_6;
    M2C_FIELD(temp_3_23, f32 *, 4) = temp_f0_9;
    M2C_FIELD(temp_3_23, f32 *, 8) = sp18;
block_77:
    temp_2_37 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_2_37, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_2_37, s32 *, 0x1C) + 1);
    temp_3_24 = M2C_FIELD(arg0, void **, 0x1C);
    temp_4_9 = M2C_FIELD(temp_3_24, s32 *, 0x18);
    if (temp_4_9 >= M2C_FIELD(temp_3_24, s32 *, 0x38)) {
        goto block_79;
    }
    M2C_FIELD(temp_3_24, s32 *, 0x18) = (s32) (temp_4_9 + 1);
block_79:
    temp_4_10 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_4_10, s32 *, 0x1C) < M2C_FIELD(temp_4_10, s32 *, 0x38)) {
        goto block_81;
    }
    M2C_FIELD(temp_4_10, s32 *, 0x1C) = 0;
block_81:
    temp_2_38 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_2_38, f32 *, 0x44) = (f32) M2C_FIELD(temp_2_38, f32 *, 0x48);
block_82:
    if (M2C_FIELD(arg0, s8 *, 0x25) == 0) {
        goto block_135;
    }
    temp_2_39 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_2_39, f32 *, 0x38) = (f32) (M2C_FIELD(temp_2_39, f32 *, 0x38) - fparg0);
    temp_16_17 = M2C_FIELD(arg0, void **, 0x18);
    if (!(M2C_FIELD(temp_16_17, f32 *, 0x38) <= 0.0f)) {
        goto block_135;
    }
    if (M2C_FIELD(arg0, s8 *, 0x24) != 0) {
        goto block_134;
    }
    if (M2C_FIELD(temp_16_17, s32 *, 0x18) == 0) {
        goto block_87;
    }
    temp_3_25 = M2C_FIELD(temp_16_17, s32 *, 0x30);
    goto block_105;
block_87:
    temp_17_6 = M2C_FIELD(temp_16_17, void **, 0x10);
    temp_19_10 = M2C_FIELD(temp_16_17, s32 *, 8);
    if (!(M2C_FIELD(temp_17_6, s32 *, 8) & 0x10000000)) {
        goto block_90;
    }
    func_0030AD58__0032B0C8(temp_17_6);
block_90:
    temp_3_26 = M2C_FIELD(temp_17_6, void **, 0x30);
    temp_3_27 = temp_3_26 + 0x30;
    temp_2_40 = (temp_19_10 * 0x18) + M2C_FIELD(temp_16_17, s32 *, 0xC);
    M2C_FIELD(temp_2_40, f32 *, 0) = (f32) M2C_FIELD(temp_3_26, f32 *, 0x30);
    M2C_FIELD(temp_2_40, f32 *, 4) = (f32) M2C_FIELD(temp_3_27, f32 *, 4);
    M2C_FIELD(temp_2_40, f32 *, 8) = (f32) M2C_FIELD(temp_3_27, f32 *, 8);
    temp_17_7 = M2C_FIELD(arg0, void **, 0x18);
    temp_16_18 = M2C_FIELD(temp_17_7, void **, 0x14);
    temp_19_11 = M2C_FIELD(temp_17_7, s32 *, 8);
    if (!(M2C_FIELD(temp_16_18, s32 *, 8) & 0x10000000)) {
        goto block_92;
    }
    func_0030AD58__0032B0C8(temp_16_18);
block_92:
    temp_3_28 = M2C_FIELD(temp_16_18, void **, 0x30);
    temp_2_41 = (temp_19_11 * 0x18) + M2C_FIELD(temp_17_7, s32 *, 0xC);
    temp_3_29 = temp_3_28 + 0x30;
    temp_2_42 = temp_2_41 + 0xC;
    M2C_FIELD(temp_2_41, f32 *, 0xC) = (f32) M2C_FIELD(temp_3_28, f32 *, 0x30);
    M2C_FIELD(temp_2_42, f32 *, 4) = (f32) M2C_FIELD(temp_3_29, f32 *, 4);
    M2C_FIELD(temp_2_42, f32 *, 8) = (f32) M2C_FIELD(temp_3_29, f32 *, 8);
    temp_4_11 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x10);
    if (!(M2C_FIELD(temp_4_11, s32 *, 4) & 0x8000)) {
        goto block_130;
    }
    temp_2_43 = func_0030B618__0032B0C8(temp_4_11);
    if (temp_2_43 == NULL) {
        goto block_130;
    }
    temp_2_44 = M2C_FIELD(temp_2_43, void **, 0xA4);
    if (temp_2_44 == NULL) {
        goto block_130;
    }
    temp_2_45 = M2C_FIELD(temp_2_44, void **, 8);
    if (temp_2_45 == NULL) {
        goto block_130;
    }
    temp_19_12 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_46 = temp_2_45 + 4;
    sp0 = M2C_FIELD(temp_2_45, f32 *, 4);
    sp4 = M2C_FIELD(temp_2_46, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_46, f32 *, 8);
    temp_16_19 = M2C_FIELD(temp_19_12, s32 *, 8);
    if (!(M2C_FIELD(temp_2_43, s32 *, 8) & 0x10000000)) {
        goto block_98;
    }
    func_0030AD58__0032B0C8(temp_2_43);
block_98:
    temp_4_12 = M2C_FIELD(arg0, void **, 0x18);
    temp_3_30 = M2C_FIELD(temp_2_43, void **, 0x30);
    temp_2_47 = (M2C_FIELD(temp_4_12, s32 *, 8) * 0x18) + M2C_FIELD(temp_4_12, s32 *, 0xC);
    temp_f4_7 = M2C_FIELD(temp_2_47, f32 *, 8) - M2C_FIELD(temp_3_30, f32 *, 0x38);
    temp_f2_9 = M2C_FIELD(temp_2_47, f32 *, 0) - M2C_FIELD(temp_3_30, f32 *, 0x30);
    temp_f3_6 = M2C_FIELD(temp_2_47, f32 *, 4) - M2C_FIELD(temp_3_30, f32 *, 0x34);
    sp28 = temp_f4_7;
    sp20 = temp_f2_9;
    sp24 = temp_f3_6;
    temp_f5_6 = (M2C_FIELD(temp_3_30, f32 *, 0) * temp_f2_9) + (M2C_FIELD(temp_3_30, f32 *, 4) * temp_f3_6) + (M2C_FIELD(temp_3_30, f32 *, 8) * temp_f4_7);
    temp_f0_10 = (M2C_FIELD(temp_3_30, f32 *, 0x10) * temp_f2_9) + (M2C_FIELD(temp_3_30, f32 *, 0x14) * temp_f3_6) + (M2C_FIELD(temp_3_30, f32 *, 0x18) * temp_f4_7);
    sp14 = temp_f0_10;
    sp10 = temp_f5_6;
    sp18 = (M2C_FIELD(temp_3_30, f32 *, 0x20) * temp_f2_9) + (M2C_FIELD(temp_3_30, f32 *, 0x24) * temp_f3_6) + (M2C_FIELD(temp_3_30, f32 *, 0x28) * temp_f4_7);
    temp_6_2 = (temp_16_19 * 0x18) + M2C_FIELD(temp_19_12, s32 *, 0xC);
    M2C_FIELD(temp_6_2, f32 *, 0) = temp_f5_6;
    M2C_FIELD(temp_6_2, f32 *, 4) = temp_f0_10;
    M2C_FIELD(temp_6_2, f32 *, 8) = sp18;
    temp_3_31 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_48 = (M2C_FIELD(temp_3_31, s32 *, 8) * 0x18) + M2C_FIELD(temp_3_31, s32 *, 0xC);
    *temp_2_48 *= sp0;
    temp_3_32 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_49 = (M2C_FIELD(temp_3_32, s32 *, 8) * 0x18) + M2C_FIELD(temp_3_32, s32 *, 0xC);
    M2C_FIELD(temp_2_49, f32 *, 4) = (f32) (M2C_FIELD(temp_2_49, f32 *, 4) * sp4);
    temp_3_33 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_50 = (M2C_FIELD(temp_3_33, s32 *, 8) * 0x18) + M2C_FIELD(temp_3_33, s32 *, 0xC);
    M2C_FIELD(temp_2_50, f32 *, 8) = (f32) (M2C_FIELD(temp_2_50, f32 *, 8) * sp8);
    temp_16_20 = M2C_FIELD(arg0, void **, 0x18);
    temp_19_13 = M2C_FIELD(temp_16_20, s32 *, 8);
    if (!(M2C_FIELD(temp_2_43, s32 *, 8) & 0x10000000)) {
        goto block_100;
    }
    func_0030AD58__0032B0C8(temp_2_43);
block_100:
    temp_3_34 = M2C_FIELD(arg0, void **, 0x18);
    func_00449180__0032B0C8(&sp10, M2C_FIELD(temp_2_43, void **, 0x30), M2C_FIELD(temp_3_34, s32 *, 0xC) + (M2C_FIELD(temp_3_34, s32 *, 8) * 0x18));
    temp_2_51 = (temp_19_13 * 0x18) + M2C_FIELD(temp_16_20, s32 *, 0xC);
    M2C_FIELD(temp_2_51, f32 *, 0) = sp10;
    M2C_FIELD(temp_2_51, f32 *, 4) = sp14;
    M2C_FIELD(temp_2_51, f32 *, 8) = sp18;
    temp_19_14 = M2C_FIELD(arg0, void **, 0x18);
    temp_16_21 = M2C_FIELD(temp_19_14, s32 *, 8);
    if (!(M2C_FIELD(temp_2_43, s32 *, 8) & 0x10000000)) {
        goto block_102;
    }
    func_0030AD58__0032B0C8(temp_2_43);
block_102:
    temp_4_13 = M2C_FIELD(arg0, void **, 0x18);
    temp_3_35 = M2C_FIELD(temp_2_43, void **, 0x30);
    temp_2_52 = (M2C_FIELD(temp_4_13, s32 *, 8) * 0x18) + M2C_FIELD(temp_4_13, s32 *, 0xC);
    temp_2_53 = temp_2_52 + 0xC;
    temp_f4_8 = M2C_FIELD(temp_2_53, f32 *, 8) - M2C_FIELD(temp_3_35, f32 *, 0x38);
    temp_f2_10 = M2C_FIELD(temp_2_52, f32 *, 0xC) - M2C_FIELD(temp_3_35, f32 *, 0x30);
    temp_f3_7 = M2C_FIELD(temp_2_53, f32 *, 4) - M2C_FIELD(temp_3_35, f32 *, 0x34);
    sp28 = temp_f4_8;
    sp20 = temp_f2_10;
    sp24 = temp_f3_7;
    temp_f6_3 = (M2C_FIELD(temp_3_35, f32 *, 0) * temp_f2_10) + (M2C_FIELD(temp_3_35, f32 *, 4) * temp_f3_7) + (M2C_FIELD(temp_3_35, f32 *, 8) * temp_f4_8);
    temp_f0_11 = (M2C_FIELD(temp_3_35, f32 *, 0x10) * temp_f2_10) + (M2C_FIELD(temp_3_35, f32 *, 0x14) * temp_f3_7) + (M2C_FIELD(temp_3_35, f32 *, 0x18) * temp_f4_8);
    sp14 = temp_f0_11;
    sp10 = temp_f6_3;
    sp18 = (M2C_FIELD(temp_3_35, f32 *, 0x20) * temp_f2_10) + (M2C_FIELD(temp_3_35, f32 *, 0x24) * temp_f3_7) + (M2C_FIELD(temp_3_35, f32 *, 0x28) * temp_f4_8);
    temp_5_6 = (temp_16_21 * 0x18) + M2C_FIELD(temp_19_14, s32 *, 0xC);
    temp_5_7 = temp_5_6 + 0xC;
    M2C_FIELD(temp_5_6, f32 *, 0xC) = temp_f6_3;
    M2C_FIELD(temp_5_7, f32 *, 4) = temp_f0_11;
    M2C_FIELD(temp_5_7, f32 *, 8) = sp18;
    temp_3_36 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_54 = (M2C_FIELD(temp_3_36, s32 *, 8) * 0x18) + M2C_FIELD(temp_3_36, s32 *, 0xC);
    M2C_FIELD(temp_2_54, f32 *, 0xC) = (f32) (M2C_FIELD(temp_2_54, f32 *, 0xC) * sp0);
    temp_3_37 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_55 = (M2C_FIELD(temp_3_37, s32 *, 8) * 0x18) + M2C_FIELD(temp_3_37, s32 *, 0xC);
    M2C_FIELD(temp_2_55, f32 *, 0x10) = (f32) (M2C_FIELD(temp_2_55, f32 *, 0x10) * sp4);
    temp_3_38 = M2C_FIELD(arg0, void **, 0x18);
    temp_2_56 = (M2C_FIELD(temp_3_38, s32 *, 8) * 0x18) + M2C_FIELD(temp_3_38, s32 *, 0xC);
    M2C_FIELD(temp_2_56, f32 *, 0x14) = (f32) (M2C_FIELD(temp_2_56, f32 *, 0x14) * sp8);
    temp_16_22 = M2C_FIELD(arg0, void **, 0x18);
    temp_19_15 = M2C_FIELD(temp_16_22, s32 *, 8);
    if (!(M2C_FIELD(temp_2_43, s32 *, 8) & 0x10000000)) {
        goto block_104;
    }
    func_0030AD58__0032B0C8(temp_2_43);
block_104:
    temp_3_39 = M2C_FIELD(arg0, void **, 0x18);
    func_00449180__0032B0C8(&sp10, M2C_FIELD(temp_2_43, void **, 0x30), M2C_FIELD(temp_3_39, s32 *, 0xC) + (M2C_FIELD(temp_3_39, s32 *, 8) * 0x18) + 0xC);
    temp_2_57 = (temp_19_15 * 0x18) + M2C_FIELD(temp_16_22, s32 *, 0xC);
    temp_2_58 = temp_2_57 + 0xC;
    M2C_FIELD(temp_2_57, f32 *, 0xC) = sp10;
    M2C_FIELD(temp_2_58, f32 *, 4) = sp14;
    M2C_FIELD(temp_2_58, f32 *, 8) = sp18;
    goto block_130;
block_105:
    if (temp_3_25 == 1) {
        goto block_118;
    }
    if (temp_3_25 >= 2) {
        goto block_111;
    }
    if (temp_3_25 != 0) {
        goto block_109;
    }
    temp_16_23 = M2C_FIELD(temp_16_17, void **, 0x10);
    goto block_115;
block_109:
    goto block_130;
block_111:
    if (temp_3_25 != 2) {
        goto block_113;
    }
    temp_16_24 = M2C_FIELD(temp_16_17, void **, 0x10);
    goto block_121;
block_113:
    goto block_130;
block_115:
    if (!(M2C_FIELD(temp_16_23, s32 *, 8) & 0x10000000)) {
        goto block_117;
    }
    func_0030AD58__0032B0C8(temp_16_23);
block_117:
    temp_2_59 = M2C_FIELD(temp_16_23, void **, 0x30);
    temp_f0_12 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), f32 *, 0x34);
    var_f2_2 = temp_f0_12 * M2C_FIELD(temp_2_59, f32 *, 8);
    var_f1_3 = temp_f0_12 * M2C_FIELD(temp_2_59, f32 *, 0);
    sp8 = var_f2_2;
    var_f0_3 = temp_f0_12 * M2C_FIELD(temp_2_59, f32 *, 4);
    sp0 = var_f1_3;
    goto block_125;
block_118:
    temp_16_25 = M2C_FIELD(temp_16_17, void **, 0x10);
    if (!(M2C_FIELD(temp_16_25, s32 *, 8) & 0x10000000)) {
        goto block_120;
    }
    func_0030AD58__0032B0C8(temp_16_25);
block_120:
    temp_2_60 = M2C_FIELD(temp_16_25, void **, 0x30);
    var_f1_4 = M2C_FIELD(temp_2_60, f32 *, 0x10);
    var_f0_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), f32 *, 0x34);
    var_2_2 = temp_2_60 + 0x10;
    goto block_124;
block_121:
    if (!(M2C_FIELD(temp_16_24, s32 *, 8) & 0x10000000)) {
        goto block_123;
    }
    func_0030AD58__0032B0C8(temp_16_24);
block_123:
    temp_2_61 = M2C_FIELD(temp_16_24, void **, 0x30);
    var_f1_4 = M2C_FIELD(temp_2_61, f32 *, 0x20);
    var_f0_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), f32 *, 0x34);
    var_2_2 = temp_2_61 + 0x20;
block_124:
    var_f1_3 = var_f0_4 * var_f1_4;
    var_f2_2 = var_f0_4 * M2C_FIELD(var_2_2, f32 *, 8);
    sp0 = var_f1_3;
    var_f0_3 = var_f0_4 * M2C_FIELD(var_2_2, f32 *, 4);
    sp8 = var_f2_2;
block_125:
    sp10 = var_f1_3;
    sp18 = var_f2_2;
    sp4 = var_f0_3;
    sp14 = var_f0_3;
    temp_16_26 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x10);
    temp_19_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 8);
    if (!(M2C_FIELD(temp_16_26, s32 *, 8) & 0x10000000)) {
        goto block_127;
    }
    func_0030AD58__0032B0C8(temp_16_26);
block_127:
    temp_2_62 = M2C_FIELD(temp_16_26, void **, 0x30);
    temp_f2_11 = sp0 + M2C_FIELD(temp_2_62, f32 *, 0x30);
    temp_2_63 = temp_2_62 + 0x30;
    temp_f0_13 = sp4 + M2C_FIELD(temp_2_63, f32 *, 4);
    temp_f1_6 = sp8 + M2C_FIELD(temp_2_63, f32 *, 8);
    sp10 = temp_f2_11;
    sp14 = temp_f0_13;
    sp18 = temp_f1_6;
    temp_3_40 = (temp_19_16 * 0x18) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0xC);
    M2C_FIELD(temp_3_40, f32 *, 0) = temp_f2_11;
    M2C_FIELD(temp_3_40, f32 *, 4) = temp_f0_13;
    M2C_FIELD(temp_3_40, f32 *, 8) = temp_f1_6;
    temp_17_8 = M2C_FIELD(arg0, void **, 0x18);
    temp_16_27 = M2C_FIELD(temp_17_8, void **, 0x10);
    temp_19_17 = M2C_FIELD(temp_17_8, s32 *, 8);
    if (!(M2C_FIELD(temp_16_27, s32 *, 8) & 0x10000000)) {
        goto block_129;
    }
    func_0030AD58__0032B0C8(temp_16_27);
block_129:
    temp_2_64 = M2C_FIELD(temp_16_27, void **, 0x30);
    temp_f4_9 = M2C_FIELD(temp_2_64, f32 *, 0x30) - sp0;
    temp_2_65 = temp_2_64 + 0x30;
    temp_f0_14 = M2C_FIELD(temp_2_65, f32 *, 4) - sp4;
    sp10 = temp_f4_9;
    sp14 = temp_f0_14;
    sp18 = M2C_FIELD(temp_2_65, f32 *, 8) - sp8;
    temp_3_41 = (temp_19_17 * 0x18) + M2C_FIELD(temp_17_8, s32 *, 0xC);
    temp_3_42 = temp_3_41 + 0xC;
    M2C_FIELD(temp_3_41, f32 *, 0xC) = temp_f4_9;
    M2C_FIELD(temp_3_42, f32 *, 4) = temp_f0_14;
    M2C_FIELD(temp_3_42, f32 *, 8) = sp18;
block_130:
    temp_2_66 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_2_66, s32 *, 8) = (s32) (M2C_FIELD(temp_2_66, s32 *, 8) + 1);
    temp_3_43 = M2C_FIELD(arg0, void **, 0x18);
    temp_4_14 = M2C_FIELD(temp_3_43, s32 *, 4);
    if (temp_4_14 >= M2C_FIELD(temp_3_43, s32 *, 0x2C)) {
        goto block_132;
    }
    M2C_FIELD(temp_3_43, s32 *, 4) = (s32) (temp_4_14 + 1);
block_132:
    temp_4_15 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(temp_4_15, s32 *, 8) < M2C_FIELD(temp_4_15, s32 *, 0x2C)) {
        goto block_134;
    }
    M2C_FIELD(temp_4_15, s32 *, 8) = 0;
block_134:
    temp_2_67 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_2_67, f32 *, 0x38) = (f32) M2C_FIELD(temp_2_67, f32 *, 0x3C);
block_135:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032B0C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.84; arm 24/24 states, cover 0.74 (structured inputs) */
extern "C" void func_001395AC__0032C380(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0032C380(s32) __asm__("func_00139810");
extern "C" void func_00139E28__0032C380(void *, s32) __asm__("func_00139E28");
extern "C" void func_0030AD58__0032C380(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0030B618__0032C380(u8 *) __asm__("func_0030B618");
extern "C" void func_0032B080__0032C380(u8 *) __asm__("func_0032B080");
extern "C" void func_0032DB88__0032C380(u8 *, u8 *, u8 *, u8 *, u32, u32, u32, s32, u8 *, u8 *) __asm__("func_0032DB88");
extern "C" void *func_003C7EA0__0032C380(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0032C380(void *) __asm__("func_003C7EF0");
extern "C" void func_00449180__0032C380(f32 *, f32 *, f32 *) __asm__("func_00449180");
extern "C" void func_004584C4__0032C380(void *) __asm__("func_004584C4");
extern "C" void func_00459D08__0032C380(void *, s32, s32) __asm__("func_00459D08");
extern "C" void func_0050DAA4__0032C380(void *, f32) __asm__("func_0050DAA4");
extern "C" void func_0050DB88__0032C380(s32, s32, s32, s32) __asm__("func_0050DB88");
extern "C" s32 func_0050DD40__0032C380(void) __asm__("func_0050DD40");
extern "C" void func_0051F324__0032C380(s32, void *, s32, s32) __asm__("func_0051F324");
extern "C" u8 *D_005E1DE4__0032C380 __asm__("D_005E1DE4");
extern "C" u8 *D_005E1DE8__0032C380 __asm__("D_005E1DE8");
extern "C" u8 D_006852E0__0032C380[] __asm__("D_006852E0");
static inline void ready_0032C380(u8 *n) { if (*(s32 *)(n + 8) & 0x10000000) func_0030AD58__0032C380(n); }
typedef struct { f32 x, y, z; } P_0032C380;
/* a curve: the points given, and the smooth ones worked out from them when `dirty` */
typedef struct { P_0032C380 *first, *last, *unused, *end; u8 pad[0x10]; P_0032C380 *fine, *fineEnd; u8 pad28[0x15]; s8 dirty, changed; } CURVE_0032C380;
#define ONE_0032C380 (*(CURVE_0032C380 **)&D_005E1DE4__0032C380)
#define TWO_0032C380 (*(CURVE_0032C380 **)&D_005E1DE8__0032C380)
#define DATA_0032C380 (*(u8 **)(self + 0x18))
#define INT_0032C380(p, o) (*(s32 *)((p) + (o)))
static inline f32 *world_0032C380(u8 *n) { ready_0032C380(n); return *(f32 **)(n + 0x30); }
/* vector::push_back */
static inline void push_0032C380(CURVE_0032C380 *v, P_0032C380 *p) {
    if (v->last != v->end) {
        if (v->last != 0) *v->last = *p;
        v->last++;
    } else {
        P_0032C380 *stop = v->last, *from, *to, *room = 0;
        s32 had = stop - v->first, many = had + (had != 0 ? had : 1);
        if (many != 0) room = (P_0032C380 *)((u32)(many * 12) > 128 ? func_003C7EA0__0032C380(many * 12) : func_00139810__0032C380(many * 12));
        for (from = v->first, to = room; from != stop; from++, to++) if (to != 0) *to = *from;
        if (to != 0) *to = *p;
        to++;
        from = v->first;
        if (from != 0) {
            if ((u32)((v->end - from) * 12) > 128) func_003C7EF0__0032C380(from);
            else func_001395AC__0032C380(from, (v->end - from) * 12);
        }
        v->first = room;
        v->last = to;
        v->end = room + many;
    }
    v->changed = 1;
    v->dirty = 1;
}
static inline void clear_0032C380(CURVE_0032C380 *v, s32 many) {
    v->last = v->first;
    v->fineEnd = v->fine;
    v->dirty = 1;
    func_00139E28__0032C380(v, many);
}
static inline P_0032C380 *fine_0032C380(CURVE_0032C380 *v) {
    if (v->dirty) func_004584C4__0032C380(v);
    return v->fine;
}
static inline s32 count_0032C380(CURVE_0032C380 *v) {
    if (v->dirty) func_004584C4__0032C380(v);
    return v->fineEnd - v->fine;
}
/* `p` in the space of `n`, stretched by `scale` there, and back */
static inline void stretch_0032C380(u8 *n, P_0032C380 *p, f32 *scale, f32 *local) {
    f32 *m = world_0032C380(n), x = p->x - m[12], y = p->y - m[13], z = p->z - m[14];
    local[0] = (m[0] * x + m[1] * y) + m[2] * z;
    local[1] = (m[4] * x + m[5] * y) + m[6] * z;
    local[2] = (m[8] * x + m[9] * y) + m[10] * z;
    p->x = local[0] * scale[0];
    p->y = local[1] * scale[1];
    p->z = local[2] * scale[2];
    func_00449180__0032C380(local, world_0032C380(n), &p->x);
    p->x = local[0];
    p->y = local[1];
    p->z = local[2];
}
/* draw the trail: a ribbon between two curves through the places it has been, fading along the way */
extern "C" void func_0032C380(u8 *self) {
    struct { P_0032C380 p; f32 pad; P_0032C380 q; f32 pad2; f32 scale[4], c[4]; u8 col0[4], col1[4]; } f __attribute__((aligned(16)));
    f32 *m, r[3], step0, step1, x, y, z;
    u8 *data;
    s32 i, k, n0, n1;
    if (*(s8 *)(self + 0x24) != 0) {
        INT_0032C380(DATA_0032C380, 4) -= 1;
        if (INT_0032C380(DATA_0032C380, 4) <= 0) {
            func_0032B080__0032C380(self);
            return;
        }
    }
    if (INT_0032C380(DATA_0032C380, 4) < 2) return;
    clear_0032C380(ONE_0032C380, INT_0032C380(DATA_0032C380, 4));
    clear_0032C380(TWO_0032C380, INT_0032C380(DATA_0032C380, 4));
    data = DATA_0032C380;
    *(u32 *)f.col0 = *(u32 *)(data + 0x20);
    *(u32 *)f.col1 = *(u32 *)(data + 0x24);
    f.col0[3] = data[0x28];
    f.col1[3] = data[0x28];
    if (INT_0032C380(data, 0x18) != 0) {                        /* a set width along one axis of the thing */
        k = INT_0032C380(data, 0x30);
        m = world_0032C380(*(u8 **)(data + 0x10)) + (k == 1 ? 4 : k == 2 ? 8 : 0);
        x = *(f32 *)(DATA_0032C380 + 0x34);
        r[0] = x * m[0];
        r[1] = x * m[1];
        r[2] = x * m[2];
        m = world_0032C380(*(u8 **)(DATA_0032C380 + 0x10)) + 12;
        f.p.x = r[0] + m[0];
        f.p.y = r[1] + m[1];
        f.p.z = r[2] + m[2];
        push_0032C380(ONE_0032C380, &f.p);
        m = world_0032C380(*(u8 **)(DATA_0032C380 + 0x10)) + 12;
        f.p.x = m[0] - r[0];
        f.p.y = m[1] - r[1];
        f.p.z = m[2] - r[2];
        push_0032C380(TWO_0032C380, &f.p);
    } else {                                             /* between two things */
        u8 *n;
        f.p = *(P_0032C380 *)(world_0032C380(*(u8 **)(data + 0x10)) + 12);
        f.q = *(P_0032C380 *)(world_0032C380(*(u8 **)(DATA_0032C380 + 0x14)) + 12);
        n = *(u8 **)(DATA_0032C380 + 0x10);
        if (INT_0032C380(n, 4) & 0x8000 && (n = func_0030B618__0032C380(n)) != 0) {
            u8 *s = *(u8 **)(n + 0xA4);
            if (s != 0 && (s = *(u8 **)(s + 8)) != 0) {
                f.scale[0] = *(f32 *)(s + 4);
                f.scale[1] = *(f32 *)(s + 8);
                f.scale[2] = *(f32 *)(s + 12);
                stretch_0032C380(n, &f.p, f.scale, f.c);
                stretch_0032C380(n, &f.q, f.scale, f.c);
            }
        }
        push_0032C380(ONE_0032C380, &f.p);
        push_0032C380(TWO_0032C380, &f.q);
    }
    k = INT_0032C380(DATA_0032C380, 8);
    for (i = 0; i < INT_0032C380(DATA_0032C380, 4); i++) {               /* the older places, from a ring */
        if (k <= 0) k = INT_0032C380(DATA_0032C380, 0x2C);
        k--;
        push_0032C380(ONE_0032C380, (P_0032C380 *)(*(u8 **)(DATA_0032C380 + 0xC) + k * 24));
        push_0032C380(TWO_0032C380, (P_0032C380 *)(*(u8 **)(DATA_0032C380 + 0xC) + k * 24 + 12));
    }
    func_00459D08__0032C380(ONE_0032C380, 2, 2);
    func_00459D08__0032C380(TWO_0032C380, 2, 2);
    func_0050DB88__0032C380(0x40000, (count_0032C380(ONE_0032C380) - 1) * 2, 0, 0);
    n0 = f.col0[3];
    step0 = (f32)n0 / ((f32)count_0032C380(ONE_0032C380) * 0.5f - 1.0f);
    n1 = f.col1[3];
    step1 = (f32)n1 / ((f32)count_0032C380(TWO_0032C380) * 0.5f - 1.0f);
    f.p.x = f.p.y = f.p.z = 1.000000033e+32f;            /* the box around it all */
    f.q.x = f.q.y = f.q.z = -1.000000033e+32f;
    for (i = 0; i < count_0032C380(ONE_0032C380) - 1; i++) {
        u32 was0 = *(u32 *)f.col0, was1 = *(u32 *)f.col1;
        P_0032C380 *a, *b, *c;
        n1 = (s32)((f32)f.col1[3] - step1);
        n0 = (s32)((f32)f.col0[3] - step0);
        f.col0[3] = 0 < n0 ? n0 : 0;
        f.col1[3] = 0 < n1 ? n1 : 0;
        a = fine_0032C380(ONE_0032C380) + i;
        b = fine_0032C380(TWO_0032C380) + i;
        c = fine_0032C380(ONE_0032C380) + (i + 1);
        func_0032DB88__0032C380(self, (u8 *)a, (u8 *)b, (u8 *)c, was0, *(u32 *)f.col0, was1, INT_0032C380(DATA_0032C380, 0x1C), (u8 *)&f.p, (u8 *)&f.q);
        a = fine_0032C380(TWO_0032C380) + (i + 1);
        b = fine_0032C380(ONE_0032C380) + (i + 1);
        c = fine_0032C380(TWO_0032C380) + i;
        func_0032DB88__0032C380(self, (u8 *)a, (u8 *)b, (u8 *)c, *(u32 *)f.col1, was1, *(u32 *)f.col0, INT_0032C380(DATA_0032C380, 0x1C), (u8 *)&f.p, (u8 *)&f.q);
    }
    f.c[0] = (f.p.x + f.q.x) * 0.5f;
    f.c[1] = (f.p.y + f.q.y) * 0.5f;
    f.c[2] = (f.p.z + f.q.z) * 0.5f;
    f.c[3] = 1.0f;
    x = f.p.x - f.c[0];
    y = f.p.y - f.c[1];
    z = f.p.z - f.c[2];
    func_0050DAA4__0032C380(f.c, EE_SQRT((x * x + y * y) + z * z));
    func_0051F324__0032C380(func_0050DD40__0032C380(), D_006852E0__0032C380, 0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032C380);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.88; arm 24/24 states, cover 0.88 (structured inputs) */
extern "C" void func_0050D788__0032DB88(void *, void *, u32, s32, s32, s32) __asm__("func_0050D788");
extern "C" u8 D_005E1DF8__0032DB88[] __asm__("D_005E1DF8");
extern "C" u8 D_005E1DFC__0032DB88[] __asm__("D_005E1DFC");
extern "C" u8 D_0060AB0C__0032DB88[] __asm__("D_0060AB0C");
extern "C" u8 D_0064A1D0__0032DB88[] __asm__("D_0064A1D0");
extern "C" u8 D_00680630__0032DB88[] __asm__("D_00680630");

extern "C" void func_0032DB88(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, u32 arg4, u32 arg5, u32 arg6, s32 arg7, u8 *arg8, u8 *arg9) {
    u32 c0 = ((((arg4 >> 16) & 0xFFu) + 1u) >> 1)
           | (((((arg4 >> 8) & 0xFFu) + 1u) >> 1) << 8)
           | ((((arg4 & 0xFFu) + 1u) >> 1) << 16)
           | (((((arg4 >> 24) & 0xFFu) + 1u) >> 1) << 24);
    u32 c1 = ((((arg5 >> 16) & 0xFFu) + 1u) >> 1)
           | (((((arg5 >> 8) & 0xFFu) + 1u) >> 1) << 8)
           | ((((arg5 & 0xFFu) + 1u) >> 1) << 16)
           | (((((arg5 >> 24) & 0xFFu) + 1u) >> 1) << 24);
    u32 c2 = ((((arg6 >> 16) & 0xFFu) + 1u) >> 1)
           | (((((arg6 >> 8) & 0xFFu) + 1u) >> 1) << 8)
           | ((((arg6 & 0xFFu) + 1u) >> 1) << 16)
           | (((((arg6 >> 24) & 0xFFu) + 1u) >> 1) << 24);

    u32 param;
    if (arg7 != 0) {
        param = *(u32 *)D_005E1DFC__0032DB88;
    } else {
        param = *(u32 *)D_005E1DF8__0032DB88;
    }

    u8 *obj = ((u8 *(*)(s32, s32, s32))(*(u32 *)D_0060AB0C__0032DB88))(0x10, 4, 0);
    if (obj != 0) {
        *(u32 *)(obj + 0x0) = (u32)D_0064A1D0__0032DB88;
    }

    func_0050D788__0032DB88(*(void **)D_00680630__0032DB88, obj, param, 3, 1, 0);

    u32 chunkIdx = 0;
    u32 vertIdx = 0;
    u8 *chunkBase = *(u8 **)(obj + 0xC);
    u32 chunkCount = *(u32 *)(chunkBase + 0x0);
    u8 *chunkUvPtr = *(u8 **)(chunkBase + 0x4);
    u8 *chunkColorPtr = *(u8 **)(chunkBase + 0x8);
    u8 *chunkPosPtr = *(u8 **)(chunkBase + 0xC);

    {
        u32 vIdx = vertIdx;
        u32 cIdx = chunkIdx;
        u32 cnt = chunkCount;
        u8 *pPtr = chunkPosPtr;
        u32 i;
        for (i = 0; i < 3; i++) {
            u32 flag;
            if (i < 2) {
                flag = 0xFFFFFF90u;
            } else if (i & 1u) {
                flag = 2u;
            } else {
                flag = 0u;
            }
            *(u32 *)(pPtr + (vIdx << 4) + 0xC) = flag;
            vIdx++;
            if (vIdx >= cnt) {
                u32 numChunks = *(u32 *)(obj + 0x8);
                if (cIdx < numChunks - 1u) {
                    u8 *chunks = *(u8 **)(obj + 0xC);
                    cIdx++;
                    u8 *nextChunk = chunks + (cIdx << 4);
                    vIdx = 2;
                    pPtr = *(u8 **)(nextChunk + 0xC);
                    cnt = *(u32 *)(nextChunk + 0x0);
                }
            }
        }
    }

    {
        u8 *pos = chunkPosPtr + (vertIdx << 4);
        *(f32 *)(pos + 0x8) = *(f32 *)(arg1 + 0x8);
        *(f32 *)(pos + 0x0) = *(f32 *)(arg1 + 0x0);
        *(f32 *)(pos + 0x4) = *(f32 *)(arg1 + 0x4);
        *(u32 *)(chunkColorPtr + (vertIdx << 2)) = c0;
        *(u32 *)(chunkUvPtr + (vertIdx << 3) + 0x4) = 0;
        *(u32 *)(chunkUvPtr + (vertIdx << 3) + 0x0) = 0;
        vertIdx++;
        if (chunkIdx < *(u32 *)(obj + 0x8)) {
            if (vertIdx >= chunkCount) {
                chunkIdx++;
                vertIdx = (vertIdx + 2u) - chunkCount;
                while (chunkIdx < *(u32 *)(obj + 0x8)) {
                    u8 *c = *(u8 **)(obj + 0xC) + (chunkIdx << 4);
                    u32 cCount = *(u32 *)(c + 0x0);
                    if (vertIdx < cCount) {
                        break;
                    }
                    vertIdx = (vertIdx + 2u) - cCount;
                    chunkIdx++;
                }
                u8 *c = *(u8 **)(obj + 0xC) + (chunkIdx << 4);
                chunkCount = *(u32 *)(c + 0x0);
                chunkUvPtr = *(u8 **)(c + 0x4);
                chunkColorPtr = *(u8 **)(c + 0x8);
                chunkPosPtr = *(u8 **)(c + 0xC);
            }
        }
    }

    {
        u8 *pos = chunkPosPtr + (vertIdx << 4);
        *(f32 *)(pos + 0x8) = *(f32 *)(arg2 + 0x8);
        *(f32 *)(pos + 0x0) = *(f32 *)(arg2 + 0x0);
        *(f32 *)(pos + 0x4) = *(f32 *)(arg2 + 0x4);
        *(u32 *)(chunkColorPtr + (vertIdx << 2)) = c2;
        *(u32 *)(chunkUvPtr + (vertIdx << 3) + 0x4) = 0;
        *(u32 *)(chunkUvPtr + (vertIdx << 3) + 0x0) = 0;
        vertIdx++;
        if (chunkIdx < *(u32 *)(obj + 0x8)) {
            if (vertIdx >= chunkCount) {
                chunkIdx++;
                vertIdx = (vertIdx + 2u) - chunkCount;
                while (chunkIdx < *(u32 *)(obj + 0x8)) {
                    u8 *c = *(u8 **)(obj + 0xC) + (chunkIdx << 4);
                    u32 cCount = *(u32 *)(c + 0x0);
                    if (vertIdx < cCount) {
                        break;
                    }
                    vertIdx = (vertIdx + 2u) - cCount;
                    chunkIdx++;
                }
                u8 *c = *(u8 **)(obj + 0xC) + (chunkIdx << 4);
                chunkCount = *(u32 *)(c + 0x0);
                chunkUvPtr = *(u8 **)(c + 0x4);
                chunkColorPtr = *(u8 **)(c + 0x8);
                chunkPosPtr = *(u8 **)(c + 0xC);
            }
        }
    }

    {
        u8 *pos = chunkPosPtr + (vertIdx << 4);
        *(f32 *)(pos + 0x8) = *(f32 *)(arg3 + 0x8);
        *(f32 *)(pos + 0x0) = *(f32 *)(arg3 + 0x0);
        *(f32 *)(pos + 0x4) = *(f32 *)(arg3 + 0x4);
        *(u32 *)(chunkColorPtr + (vertIdx << 2)) = c1;
        *(u32 *)(chunkUvPtr + (vertIdx << 3) + 0x4) = 0;
        *(u32 *)(chunkUvPtr + (vertIdx << 3) + 0x0) = 0;
    }

    chunkIdx = 0;
    chunkBase = *(u8 **)(obj + 0xC);
    chunkCount = *(u32 *)(chunkBase + 0x0);
    chunkUvPtr = *(u8 **)(chunkBase + 0x4);
    chunkColorPtr = *(u8 **)(chunkBase + 0x8);
    chunkPosPtr = *(u8 **)(chunkBase + 0xC);

    while (chunkIdx < *(u32 *)(obj + 0x8) - 1u) {
        u32 idx0 = chunkCount - 2u;
        f32 u0 = *(f32 *)(chunkUvPtr + (idx0 << 3) + 0x0);
        f32 v0 = *(f32 *)(chunkUvPtr + (idx0 << 3) + 0x4);
        u8 r0 = *(u8 *)(chunkColorPtr + (idx0 << 2) + 0x0);
        u8 g0 = *(u8 *)(chunkColorPtr + (idx0 << 2) + 0x1);
        u8 b0 = *(u8 *)(chunkColorPtr + (idx0 << 2) + 0x2);
        u8 a0 = *(u8 *)(chunkColorPtr + (idx0 << 2) + 0x3);
        u32 fl0 = *(u32 *)(chunkPosPtr + (idx0 << 4) + 0xC) | 0xFFFFFF80u;
        f32 x0 = *(f32 *)(chunkPosPtr + (idx0 << 4) + 0x0);
        f32 y0 = *(f32 *)(chunkPosPtr + (idx0 << 4) + 0x4);
        f32 z0 = *(f32 *)(chunkPosPtr + (idx0 << 4) + 0x8);

        u32 idx1 = chunkCount - 1u;
        f32 u1 = *(f32 *)(chunkUvPtr + (idx1 << 3) + 0x0);
        f32 v1 = *(f32 *)(chunkUvPtr + (idx1 << 3) + 0x4);
        u8 r1 = *(u8 *)(chunkColorPtr + (idx1 << 2) + 0x0);
        u8 g1 = *(u8 *)(chunkColorPtr + (idx1 << 2) + 0x1);
        u8 b1 = *(u8 *)(chunkColorPtr + (idx1 << 2) + 0x2);
        u8 a1 = *(u8 *)(chunkColorPtr + (idx1 << 2) + 0x3);
        u32 fl1 = *(u32 *)(chunkPosPtr + (idx1 << 4) + 0xC) | 0xFFFFFF80u;
        f32 x1 = *(f32 *)(chunkPosPtr + (idx1 << 4) + 0x0);
        f32 y1 = *(f32 *)(chunkPosPtr + (idx1 << 4) + 0x4);
        f32 z1 = *(f32 *)(chunkPosPtr + (idx1 << 4) + 0x8);

        chunkIdx++;
        u8 *nextChunk = *(u8 **)(obj + 0xC) + (chunkIdx << 4);
        chunkCount = *(u32 *)(nextChunk + 0x0);
        chunkUvPtr = *(u8 **)(nextChunk + 0x4);
        chunkColorPtr = *(u8 **)(nextChunk + 0x8);
        chunkPosPtr = *(u8 **)(nextChunk + 0xC);

        *(f32 *)(chunkUvPtr + 0x0) = u0;
        *(f32 *)(chunkUvPtr + 0x4) = v0;
        *(u8 *)(chunkColorPtr + 0x0) = r0;
        *(u8 *)(chunkColorPtr + 0x1) = g0;
        *(u8 *)(chunkColorPtr + 0x2) = b0;
        *(u8 *)(chunkColorPtr + 0x3) = a0;
        *(u32 *)(chunkPosPtr + 0xC) = fl0;
        *(f32 *)(chunkPosPtr + 0x0) = x0;
        *(f32 *)(chunkPosPtr + 0x4) = y0;
        *(f32 *)(chunkPosPtr + 0x8) = z0;

        *(f32 *)(chunkUvPtr + 0x8) = u1;
        *(f32 *)(chunkUvPtr + 0xC) = v1;
        *(u8 *)(chunkColorPtr + 0x4) = r1;
        *(u8 *)(chunkColorPtr + 0x5) = g1;
        *(u8 *)(chunkColorPtr + 0x6) = b1;
        *(u8 *)(chunkColorPtr + 0x7) = a1;
        *(u32 *)(chunkPosPtr + 0x1C) = fl1;
        *(f32 *)(chunkPosPtr + 0x10) = x1;
        *(f32 *)(chunkPosPtr + 0x14) = y1;
        *(f32 *)(chunkPosPtr + 0x18) = z1;
    }

    f32 minX = *(f32 *)(arg8 + 0x0);
    f32 minY = *(f32 *)(arg8 + 0x4);
    f32 minZ = *(f32 *)(arg8 + 0x8);
    f32 maxX = *(f32 *)(arg9 + 0x0);
    f32 maxY = *(f32 *)(arg9 + 0x4);
    f32 maxZ = *(f32 *)(arg9 + 0x8);
    f32 dx = minX - maxX;
    f32 dy = minY - maxY;
    f32 dz = minZ - maxZ;
    f32 dist = EE_SQRT(dx * dx + dy * dy + dz * dz);
    f32 cx = (minX + maxX) * 0.5f;
    f32 cy = (minY + maxY) * 0.5f;
    f32 cz = (minZ + maxZ) * 0.5f;

    if (cx - dist < minX) {
        *(f32 *)(arg8 + 0x0) = cx - dist;
    }
    if (cy - dist < *(f32 *)(arg8 + 0x4)) {
        *(f32 *)(arg8 + 0x4) = cy - dist;
    }
    if (cz - dist < *(f32 *)(arg8 + 0x8)) {
        *(f32 *)(arg8 + 0x8) = cz - dist;
    }
    if (*(f32 *)(arg9 + 0x0) < cx + dist) {
        *(f32 *)(arg9 + 0x0) = cx + dist;
    }
    if (*(f32 *)(arg9 + 0x4) < cy + dist) {
        *(f32 *)(arg9 + 0x4) = cy + dist;
    }
    if (*(f32 *)(arg9 + 0x8) < cz + dist) {
        *(f32 *)(arg9 + 0x8) = cz + dist;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032DB88);
#endif
