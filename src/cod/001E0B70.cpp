#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 132/132 seeds, cover 0.85 */
/* ghidra */
struct code_001E0B70 {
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
extern "C" float D_0063234C__001E0B70 __asm__("D_0063234C");
extern "C" s32 func_00103540__001E0B70(void *, void *) __asm__("func_00103540");
extern "C" void func_00104D80__001E0B70(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00159BD0__001E0B70(void *) __asm__("func_00159BD0");
extern "C" f32 func_001C88E0__001E0B70(void *, f32) __asm__("func_001C88E0");
extern "C" void func_0030AD58__001E0B70(void *) __asm__("func_0030AD58");

extern "C" void func_001E0B70(s32 param_1,float param_2) {
  short sVar1;
  int *piVar2;
  void *pvVar3;
  float *pfVar4;
  s32 lVar5;
  s32 uVar6;
  int iVar7;
  void *pvVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pvVar8 = (void *)param_1;
  if (*(char *)((int)pvVar8 + 0x5c) != '\0') {
    pvVar3 = (void *)(**(code_001E0B70 **)(*(int *)((int)pvVar8 + 0x10) + 100))
                               ((int)pvVar8 + (int)*(short *)(*(int *)((int)pvVar8 + 0x10) + 0x60));
    lVar5 = func_00103540__001E0B70(pvVar3,(void *)0x0);
    if (lVar5 == 0) {
      if (*(char *)((int)pvVar8 + 0x5c) != '\0') {
        if (*(int *)((int)pvVar8 + 0x58) == 0) {
          iVar7 = *(int *)((int)pvVar8 + 0x10);
        }
        else {
          if (*(int *)(*(int *)((int)pvVar8 + 0x58) + 0xf8) == 0) goto LAB_001e0d24;
          iVar7 = *(int *)((int)pvVar8 + 0x10);
        }
        pvVar3 = (void *)(**(code_001E0B70 **)(iVar7 + 100))((int)pvVar8 + (int)*(short *)(iVar7 + 0x60));
        func_00104D80__001E0B70(pvVar3,1);
        *(u8 *)((int)pvVar8 + 0x5c) = 0;
      }
    }
    else {
      pvVar3 = *(void **)((int)pvVar8 + 0x58);
      if ((*(u32 *)((int)pvVar3 + 8) & 0x10000000) == 0) {
        iVar7 = *(int *)((int)pvVar3 + 0x30);
      }
      else {
        func_0030AD58__001E0B70(pvVar3);
        iVar7 = *(int *)((int)pvVar3 + 0x30);
      }
      lVar5 = func_00159BD0__001E0B70(pvVar8);
      pfVar4 = (float *)lVar5;
      fVar10 = *(float *)(iVar7 + 0x38) - pfVar4[2];
      fVar11 = *(float *)(iVar7 + 0x30) - *pfVar4;
      fVar9 = *(float *)(iVar7 + 0x34) - pfVar4[1];
      if (D_0063234C__001E0B70 <= sqrtf(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11)) {
        (**(code_001E0B70 **)(*(int *)((int)pvVar8 + 0x10) + 0xdc))
                  ((int)pvVar8 + (int)*(short *)(*(int *)((int)pvVar8 + 0x10) + 0xd8),param_1);
        (**(code_001E0B70 **)(*(int *)((int)pvVar8 + 0x10) + 0xd4))
                  ((int)pvVar8 + (int)*(short *)(*(int *)((int)pvVar8 + 0x10) + 0xd0),param_1);
      }
      else {
        piVar2 = *(int **)((int)pvVar8 + 0x58);
        if (piVar2 == (int *)0x0) {
          *(u8 *)((int)pvVar8 + 0x5c) = 0;
        }
        else if (piVar2[0x3e] == 0) {
          iVar7 = *piVar2;
          sVar1 = *(short *)(iVar7 + 0x540);
          uVar6 = (**(code_001E0B70 **)(*(int *)((int)pvVar8 + 0x10) + 0x6c))
                            ((int)pvVar8 + (int)*(short *)(*(int *)((int)pvVar8 + 0x10) + 0x68));
          (**(code_001E0B70 **)(iVar7 + 0x544))((int)piVar2 + (int)sVar1,uVar6);
          *(u8 *)((int)pvVar8 + 0x5c) = 0;
        }
        else {
          *(u8 *)((int)pvVar8 + 0x5c) = 0;
        }
      }
    }
  }
LAB_001e0d24:
  func_001C88E0__001E0B70(pvVar8,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0B70);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 233/233 seeds, cover 0.87 */
/* ghidra */
struct code_001E0D48 {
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
extern "C" int D_005E0570__001E0D48 __asm__("D_005E0570");
extern "C" int D_005E0574__001E0D48 __asm__("D_005E0574");
extern "C" u32 D_00632350__001E0D48 __asm__("D_00632350");
extern "C" u32 D_00632354__001E0D48 __asm__("D_00632354");
extern "C" s32 func_00103228__001E0D48(void *) __asm__("func_00103228");
extern "C" s32 func_001E0FAC__001E0D48(void *) __asm__("func_001E0FAC");

extern "C" void func_001E0D48(s32 param_1) {
  char cVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  u32 *puVar5;
  s32 lVar6;
  void *pvVar7;
  
  pvVar7 = (void *)param_1;
  pvVar2 = (void *)(**(code_001E0D48 **)(*(int *)((int)pvVar7 + 0x10) + 100))
                             ((int)pvVar7 + (int)*(short *)(*(int *)((int)pvVar7 + 0x10) + 0x60));
  lVar6 = func_00103228__001E0D48(pvVar2);
  if (lVar6 != 0) {
    *(u32 *)((int)pvVar7 + 0x4c) = 0;
    goto LAB_001e0f74;
  }
  if (*(float *)((int)pvVar7 + 0x50) <= 0.0f) {
    *(u32 *)((int)pvVar7 + 0x4c) = 0;
    goto LAB_001e0f74;
  }
  piVar3 = (int *)(**(code_001E0D48 **)(*(int *)((int)pvVar7 + 0x10) + 0x6c))
                            ((int)pvVar7 + (int)*(short *)(*(int *)((int)pvVar7 + 0x10) + 0x68));
  lVar6 = (**(code_001E0D48 **)(*piVar3 + 0x84))((int)piVar3 + (int)*(short *)(*piVar3 + 0x80));
  if (lVar6 == 0) {
    *(u32 *)((int)pvVar7 + 0x4c) = 0;
    goto LAB_001e0f74;
  }
  if ((((*(char *)((int)pvVar7 + 0x5c) == '\0') &&
       (iVar4 = (**(code_001E0D48 **)(*(int *)((int)pvVar7 + 0x10) + 100))
                          ((int)pvVar7 + (int)*(short *)(*(int *)((int)pvVar7 + 0x10) + 0x60)),
       (*(u8 *)(iVar4 + 0x19) & 1) == 0)) &&
      (iVar4 = (**(code_001E0D48 **)(*(int *)((int)pvVar7 + 0x10) + 100))
                         ((int)pvVar7 + (int)*(short *)(*(int *)((int)pvVar7 + 0x10) + 0x60)),
      (*(u32 *)(iVar4 + 0x18) & 2) == 0)) &&
     (iVar4 = (**(code_001E0D48 **)(*(int *)((int)pvVar7 + 0x10) + 100))
                        ((int)pvVar7 + (int)*(short *)(*(int *)((int)pvVar7 + 0x10) + 0x60)),
     (*(u32 *)(iVar4 + 0x18) & 4) == 0)) {
    piVar3 = (int *)(**(code_001E0D48 **)(*(int *)((int)pvVar7 + 0x10) + 100))
                              ((int)pvVar7 + (int)*(short *)(*(int *)((int)pvVar7 + 0x10) + 0x60));
    lVar6 = (**(code_001E0D48 **)(*piVar3 + 0x21c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x218));
    if (lVar6 == 0) {
      *(u32 *)((int)pvVar7 + 0x4c) = 0;
      goto LAB_001e0f74;
    }
    if (*(int *)((int)pvVar7 + 0x58) == 0) {
      lVar6 = func_001E0FAC__001E0D48(pvVar7);
      if (lVar6 == 0) {
        *(u32 *)((int)pvVar7 + 0x4c) = 0;
        goto LAB_001e0f74;
      }
      iVar4 = *(int *)(*(int *)((int)pvVar7 + 0x58) + 0xf8);
    }
    else {
      iVar4 = *(int *)(*(int *)((int)pvVar7 + 0x58) + 0xf8);
    }
    if (iVar4 != 0) {
      *(u32 *)((int)pvVar7 + 0x4c) = 0;
      goto LAB_001e0f74;
    }
  }
  if (((s32)D_005E0570__001E0D48 == 0) || (D_005E0570__001E0D48 == param_1)) {
    if (*(char *)((int)pvVar7 + 0x5c) == '\0') {
      iVar4 = *(int *)((int)pvVar7 + 0x58);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xf8) == 0) goto LAB_001e0f00;
        if (iVar4 != 0) {
          *(u32 *)((int)pvVar7 + 0x4c) = 0;
          goto LAB_001e0f74;
        }
      }
      lVar6 = func_001E0FAC__001E0D48(pvVar7);
      if (lVar6 == 0) {
        *(u32 *)((int)pvVar7 + 0x4c) = 0;
        goto LAB_001e0f74;
      }
      if (*(int *)(*(int *)((int)pvVar7 + 0x58) + 0xf8) != 0) {
        *(u32 *)((int)pvVar7 + 0x4c) = 0;
        goto LAB_001e0f74;
      }
    }
LAB_001e0f00:
    puVar5 = &D_00632350__001E0D48;
  }
  else {
    if ((s32)D_005E0574__001E0D48 == 0) {
      cVar1 = *(char *)((int)pvVar7 + 0x5c);
    }
    else {
      if (D_005E0574__001E0D48 != param_1) {
        *(u32 *)((int)pvVar7 + 0x4c) = 0;
        goto LAB_001e0f74;
      }
      cVar1 = *(char *)((int)pvVar7 + 0x5c);
    }
    if (cVar1 == '\0') {
      iVar4 = *(int *)((int)pvVar7 + 0x58);
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xf8) == 0) goto LAB_001e0f68;
        if (iVar4 != 0) {
          *(u32 *)((int)pvVar7 + 0x4c) = 0;
          goto LAB_001e0f74;
        }
      }
      lVar6 = func_001E0FAC__001E0D48(pvVar7);
      if (lVar6 == 0) {
        *(u32 *)((int)pvVar7 + 0x4c) = 0;
        goto LAB_001e0f74;
      }
      if (*(int *)(*(int *)((int)pvVar7 + 0x58) + 0xf8) != 0) {
        *(u32 *)((int)pvVar7 + 0x4c) = 0;
        goto LAB_001e0f74;
      }
    }
LAB_001e0f68:
    puVar5 = &D_00632354__001E0D48;
  }
  *(u32 *)((int)pvVar7 + 0x4c) = *puVar5;
LAB_001e0f74:
  if ((*(float *)((int)pvVar7 + 0x4c) <= 0.0f) &&
     (*(u8 *)((int)pvVar7 + 0x5c) = 0, *(char *)((int)pvVar7 + 0x5d) != '\0')) {
    *(u32 *)((int)pvVar7 + 0x58) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0D48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.96; arm 24/24 states, cover 0.94 (structured inputs) */
extern "C" void *func_003C7EA0__001E0FAC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__001E0FAC(void *) __asm__("func_003C7EF0");
extern "C" void *func_00139810__001E0FAC(s32) __asm__("func_00139810");
extern "C" void func_001395AC__001E0FAC(void *, s32) __asm__("func_001395AC");
extern "C" s32 func_00312420__001E0FAC(s32) __asm__("func_00312420");
extern "C" void *func_0058BAD8__001E0FAC(void *, void *, s32) __asm__("func_0058BAD8");
extern "C" void func_0030AD58__001E0FAC(void *) __asm__("func_0030AD58");
extern "C" f32 func_00105260__001E0FAC(void *, void *) __asm__("func_00105260");
extern "C" u8 *D_005E056C__001E0FAC __asm__("D_005E056C");
extern "C" u8 *D_005E1AC4__001E0FAC __asm__("D_005E1AC4");
extern "C" u8 D_00632358__001E0FAC[] __asm__("D_00632358");

extern "C" s32 func_001E0FAC(void *arg0)
{
    u8 *self = (u8 *)arg0;
    f32 best = *(f32 *)D_00632358__001E0FAC;

    if (D_005E056C__001E0FAC == 0) {
        u8 *vec = (u8 *)func_003C7EA0__001E0FAC(0x10);
        *(s32 *)(vec + 0x0) = 0;
        *(s32 *)(vec + 0xC) = 0;
        *(s32 *)(vec + 0x4) = *(s32 *)(vec + 0x0);
        D_005E056C__001E0FAC = vec;

        if (func_00312420__001E0FAC(0x40) > 0) {
            u8 *list = D_005E1AC4__001E0FAC;
            u8 *node = *(u8 **)*(u8 **)(list + 4);
            u8 *last = *(u8 **)(list + 4);

            if (node != last) {
                do {
                    u8 *next = *(u8 **)node;
                    s32 value = *(s32 *)(node + 8);
                    node = next;

                    if ((*(s32 *)((u8 *)value + 0x104) >> 1) & 1) {
                        u8 *v = D_005E056C__001E0FAC;
                        s32 *finish = *(s32 **)(v + 4);

                        if (finish != *(s32 **)(v + 0xC)) {
                            if (finish != 0) {
                                *finish = value;
                            }
                            *(u8 **)(v + 4) = *(u8 **)(v + 4) + 4;
                        } else {
                            s32 size = finish - *(s32 **)v;
                            s32 len = size + (size != 0 ? size : 1);
                            u8 *mem;
                            s32 bytes;
                            s32 *out;
                            s32 n;

                            if (len != 0) {
                                bytes = len << 2;
                                if ((u32)bytes > 0x80) {
                                    mem = (u8 *)func_003C7EA0__001E0FAC(bytes);
                                } else {
                                    mem = (u8 *)func_00139810__001E0FAC(bytes);
                                }
                            } else {
                                mem = 0;
                                bytes = 0;
                            }

                            u8 *start = *(u8 **)v;
                            if ((u8 *)finish != start) {
                                s32 count = (u8 *)finish - start;
                                out = (s32 *)((u8 *)func_0058BAD8__001E0FAC(mem, start, count) + count);
                            } else {
                                out = (s32 *)mem;
                            }

                            for (n = 1; n != 0; n--) {
                                *out = value;
                                out++;
                            }

                            u8 *old = *(u8 **)v;
                            s32 cap = (*(u8 **)(v + 0xC) - old) >> 2;
                            if (old != 0) {
                                if ((u32)(cap << 2) > 0x80) {
                                    func_003C7EF0__001E0FAC(old);
                                } else {
                                    func_001395AC__001E0FAC(old, cap << 2);
                                }
                            }

                            *(u8 **)v = mem;
                            *(u8 **)(v + 0xC) = (u8 *)(bytes + (s32)mem);
                            *(s32 **)(v + 4) = out;
                        }
                    }
                } while (node != last);
            }
        }
    }

    if (*(s32 *)(self + 0x58) == 0 || *(s8 *)(self + 0x5D) != 0) {
        u8 *v = D_005E056C__001E0FAC;
        if (v != 0) {
            s32 *last = *(s32 **)(v + 4);
            s32 *it = *(s32 **)v;

            if (it != last) {
                while (it != last) {
                    u8 *vt = *(u8 **)(self + 0x10);
                    void *pos = ((void *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                    u8 *obj = (u8 *)*it;

                    if (*(s32 *)(obj + 8) & 0x10000000) {
                        func_0030AD58__001E0FAC(obj);
                    }

                    f32 dist = func_00105260__001E0FAC(pos, *(u8 **)(obj + 0x30) + 0x30);
                    if (dist < best) {
                        best = dist;
                        *(s32 *)(self + 0x58) = *it;
                    }
                    it++;
                }
            }
        }
    }

    return *(s32 *)(self + 0x58) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E0FAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 96/96 seeds, cover 0.93 */
extern "C" u8 *D_005E0570__001E1294[2] __asm__("D_005E0570");
extern "C" f32 D_0063235C__001E1294 __asm__("D_0063235C");
extern "C" void func_001037B4__001E1294(void *, void *, s32, s32, s32, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" void func_00104D80__001E1294(void *, s32) __asm__("func_00104D80");
extern "C" void func_001095A0__001E1294(void *, void *, s32, s32, s32, s32, s32, s32) __asm__("func_001095A0");
extern "C" void func_001C8910__001E1294(void *, s32, s32, s32) __asm__("func_001C8910");
extern "C" s32 func_001E0FAC__001E1294(void *) __asm__("func_001E0FAC");
extern "C" void func_0030AD58__001E1294(void *) __asm__("func_0030AD58");
typedef void *(*fn_001E1294)(void *, void *, s32, s32);

extern "C" void func_001E1294(u8 *p, s32 parg1, s32 parg2, s32 parg3, s32 parg4, s32 parg5, s32 parg6, s32 parg7) {
  func_001C8910__001E1294(p, parg1, parg2, parg3);
  *(u8 *)(p + 0x5c) = 1;
  s32 c = *(s32 *)(p + 0x58) != 0;
  if (*(s8 *)(p + 0x5d) != 0) c = func_001E0FAC__001E1294(p);
  if (D_005E0570__001E1294[0] == 0) D_005E0570__001E1294[0] = p;
  else if (D_005E0570__001E1294[1] == 0) D_005E0570__001E1294[1] = p;
  u8 *vt;
  if (c != 0) {
    u8 *a = *(u8 **)(p + 0x58);
    if (a != 0 && *(s32 *)(a + 0xf8) == 0) {
      vt = *(u8 **)(p + 0x10);
      void *r = ((fn_001E1294)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), D_005E0570__001E1294, parg2, parg3);
      u8 *m = *(u8 **)(p + 0x58);
      if (*(u32 *)(m + 8) & 0x10000000) func_0030AD58__001E1294(m);
      func_001037B4__001E1294(r, *(u8 **)(m + 0x30) + 0x30, 1, 1, 0, parg5, parg6, parg7, D_0063235C__001E1294);
      vt = *(u8 **)(p + 0x10);
      r = ((fn_001E1294)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), D_005E0570__001E1294, parg2, parg3);
      m = *(u8 **)(p + 0x58);
      if (*(u32 *)(m + 8) & 0x10000000) func_0030AD58__001E1294(m);
      func_001095A0__001E1294(r, *(u8 **)(m + 0x30) + 0x30, 1, 1, 0, parg5, parg6, parg7);
      return;
    }
  }
  vt = *(u8 **)(p + 0x10);
  void *r = ((fn_001E1294)*(void **)(vt + 0x64))(p + *(s16 *)(vt + 0x60), D_005E0570__001E1294, parg2, parg3);
  func_00104D80__001E1294(r, 1);
  *(u8 *)(p + 0x5c) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E1294);
#endif

/* m2c --context */
extern "C" void func_00104D80__001E1404(void *, s32) __asm__("func_00104D80");
extern "C" void func_001096AC__001E1404(void *) __asm__("func_001096AC");
extern "C" void func_001C895C__001E1404(void *, s32) __asm__("func_001C895C");
extern "C" M2C_UNK D_005E0570__001E1404 __asm__("D_005E0570");

extern "C" void func_001E1404(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    func_001C895C__001E1404(arg0, arg1);
    if (M2C_FIELD(arg0, s8 *, 0x5D) != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x58);
        if (temp_2 != NULL) {
            if (M2C_FIELD(temp_2, s32 *, 0xF8) != 0) {
                M2C_FIELD(arg0, void **, 0x58) = NULL;
            }
        }
    }
    s32 *g = (s32 *)&D_005E0570__001E1404;
    if (g[0] == (s32)arg0) {
        g[0] = g[1];
        g[1] = 0;
    } else if (g[1] == (s32)arg0) {
        g[1] = 0;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_00104D80__001E1404(M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)), 1);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    func_001096AC__001E1404(M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60)));
}

extern "C" void func_001E14B4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 85/85 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001395AC__001E14BC(void *, s32) __asm__("func_001395AC");
extern "C" void func_001C8BA0__001E14BC(s32) __asm__("func_001C8BA0");
extern "C" void func_003C7EF0__001E14BC(s32) __asm__("func_003C7EF0");
extern "C" s32 D_005E0568__001E14BC __asm__("D_005E0568");
extern "C" void *D_005E056C__001E14BC __asm__("D_005E056C");

extern "C" void func_001E14BC(s32 arg0) {
    s32 temp_2;
    s32 temp_4;
    u32 temp_5;
    void *temp_16;

    temp_2 = D_005E0568__001E14BC - 1;
    D_005E0568__001E14BC = temp_2;
    if (temp_2 <= 0) {
        temp_16 = D_005E056C__001E14BC;
        if (temp_16 != NULL) {
            temp_4 = M2C_FIELD(temp_16, s32 *, 0);
            if (temp_4 != 0) {
                temp_5 = ((s32) (M2C_FIELD(temp_16, s32 *, 0xC) - temp_4) >> 2) * 4;
                if (temp_5 >= 0x81U) {
                    func_003C7EF0__001E14BC(temp_4);
                } else {
                    func_001395AC__001E14BC((void *) temp_4, (s32) temp_5);
                }
            }
            func_003C7EF0__001E14BC((s32) temp_16);
            D_005E056C__001E14BC = NULL;
        }
    }
    func_001C8BA0__001E14BC(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E14BC);
#endif

extern "C" M2C_UNK func_001C8BCC();
extern "C" s32 D_005E0568;

extern "C" void func_001E1564(void) {
    func_001C8BCC();
    D_005E0568 += 1;
}

extern "C" M2C_UNK func_001D54E8__001E1590(void *, s32, s32) __asm__("func_001D54E8");
extern "C" M2C_UNK D_00635458__001E1590 __asm__("D_00635458");

extern "C" void *func_001E1590(void *arg0, s32 arg1, s32 arg2) {
    func_001D54E8__001E1590(arg0, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635458__001E1590;
    return arg0;
}

extern "C" M2C_UNK func_001D564C__001E15C4(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00635458__001E15C4 __asm__("D_00635458");

extern "C" void func_001E15C4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635458__001E15C4;
    func_001D564C__001E15C4(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 162/162 seeds, cover 0.76; arm 24/24 states, cover 0.76 */
extern "C" s32 func_00103540__001E15EC(void *, s32) __asm__("func_00103540");
extern "C" void func_001E1780__001E15EC(void *) __asm__("func_001E1780");
extern "C" void func_001D6E20__001E15EC(void *, f32) __asm__("func_001D6E20");

extern "C" void func_001E15EC(u8 *a0, f32 f12) {
    u8 *vt = *(u8 **)(a0 + 0x10);
    u8 *o1 = ((u8 *(*)(void *))(*(void **)(vt + 0x64)))(a0 + *(s16 *)(vt + 0x60));
    if (func_00103540__001E15EC(o1, 0) != 0) {
        u8 *vt2 = *(u8 **)(a0 + 0x10);
        u8 *o2 = ((u8 *(*)(void *))(*(void **)(vt2 + 0x64)))(a0 + *(s16 *)(vt2 + 0x60));
        u8 *ovt = *(u8 **)o2;
        if (((s32 (*)(void *))(*(void **)(ovt + 0x26C)))(o2 + *(s16 *)(ovt + 0x268)) > 0) {
            func_001E1780__001E15EC(a0);
        } else {
            u8 *vt3 = *(u8 **)(a0 + 0x10);
            u8 *o3 = ((u8 *(*)(void *))(*(void **)(vt3 + 0x64)))(a0 + *(s16 *)(vt3 + 0x60));
            u8 *ovt3 = *(u8 **)o3;
            if (((s32 (*)(void *))(*(void **)(ovt3 + 0x21C)))(o3 + *(s16 *)(ovt3 + 0x218)) != 0) {
                func_001E1780__001E15EC(a0);
            }
        }
    }
    func_001D6E20__001E15EC(a0, f12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E0B70", func_001E15EC);
#endif
