#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_00329594);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_003299A0);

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

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032A1FC);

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

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032B0C8);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032C380);

INCLUDE_ASM("asm/nonmatchings/cod/00329594", func_0032DB88);
