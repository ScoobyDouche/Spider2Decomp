#include "common.h"
#include "m2c_macros.h"
#include "game/ai_locomotion.h"

#ifdef NON_MATCHING
/* equivalent: eq 43/43 seeds, cover 0.99 */
/* hand repair: vcalls carry the original's register leftovers (p+0xC4, 1, vcall targets) */
extern "C" f32 D_006291A8__0013F2FC __asm__("D_006291A8");
extern "C" u8 *func_0013E0E4__0013F2FC(void *) __asm__("func_0013E0E4");
extern "C" f32 *func_0013E174__0013F2FC(void *) __asm__("func_0013E174");
typedef u8 *(*vf_0013F2FC)(void *, s32, s32, s32);

extern "C" void func_0013F2FC(u8 *p, s32 a1, s32 parg2, s32 parg3) {
    if (a1 == 0 && *(s8 *)(p + 0x146) != 0) return;
    u8 *vt = *(u8 **)(p + 0x150);
    ((vf_0013F2FC)*(void **)(vt + 0xd4))(p + *(s16 *)(vt + 0xd0), a1, parg2, parg3);
    f32 *v = func_0013E174__0013F2FC(p);
    f32 *a = (f32 *)(p + 0xac);
    a[0] = v[0]; a[1] = v[1]; a[2] = v[2];
    a[3] = a[0]; a[4] = a[1]; a[5] = a[2];
    a[6] = a[0]; a[7] = a[1]; a[8] = a[2];
    *(f32 *)(p + 0x48) = D_006291A8__0013F2FC;
    *(u32 *)(p + 0x28) = 1;
    p[0x14d] = 0; p[0x146] = 0; p[0x147] = 0; p[0x138] = 0; p[0x139] = 0;
    s32 r5 = (s32)(p + 0xc4), r6 = 1, r7 = parg3;
    if (*(s8 *)(p + 0x13a) != 0) {
        u8 *o = func_0013E0E4__0013F2FC(p);
        vt = *(u8 **)o;
        void *fn = *(void **)(vt + 0x474);
        ((vf_0013F2FC)fn)(o + *(s16 *)(vt + 0x470), 2, 0, r7);
        r6 = (s32)fn;
        u8 *q = *(u8 **)(p + 0x20);
        vt = *(u8 **)q;
        r5 = (s32)q;
        if (((vf_0013F2FC)*(void **)(vt + 0x2d4))(q + *(s16 *)(vt + 0x2d0), r5, r6, r7) != 0) {
            q = *(u8 **)(p + 0x20);
            vt = *(u8 **)q;
            u8 *w = ((vf_0013F2FC)*(void **)(vt + 0x2d4))(q + *(s16 *)(vt + 0x2d0), (s32)q, r6, r7);
            u8 *o6 = *(u8 **)(w + 4);
            vt = *(u8 **)o6;
            ((vf_0013F2FC)*(void **)(vt + 0x474))(o6 + *(s16 *)(vt + 0x470), 2, (s32)o6, r7);
            r5 = 2; r6 = (s32)o6;
        }
        p[0x13a] = 0;
    }
    if (*(s8 *)(p + 0x13d) != 0) {
        vt = *(u8 **)(p + 0x150);
        ((vf_0013F2FC)*(void **)(vt + 0xc4))(p + *(s16 *)(vt + 0xc0), r5, r6, r7);
    }
    if (*(s8 *)(p + 0x149) != 0) {
        vt = *(u8 **)(p + 0x150);
        ((vf_0013F2FC)*(void **)(vt + 0x34))(p + *(s16 *)(vt + 0x30), r5, r6, r7);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_0013F2FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 116/116 seeds, cover 0.76 */
/* ghidra */
struct code_0013F48C {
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
extern "C" float D_006291AC__0013F48C __asm__("D_006291AC");
extern "C" float D_006291B0__0013F48C __asm__("D_006291B0");
extern "C" float D_006291B4__0013F48C __asm__("D_006291B4");
extern "C" float D_006291B8__0013F48C __asm__("D_006291B8");
extern "C" s32 func_0013E0E4__0013F48C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E200__0013F48C(void *) __asm__("func_0013E200");
extern "C" s32 func_00140D98__0013F48C(f32, s32, s32, s32) __asm__("func_00140D98");
extern "C" s32 func_0044A548__0013F48C(void *, void *, f32) __asm__("func_0044A548");

extern "C" s32 func_0013F48C(void *param_1,void *param_2,s32 param_3,float param_4) {
  int iVar1;
  char cVar2;
  u32 *puVar3;
  int iVar4;
  s32 lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  
  if ((*(char *)((int)param_1 + 0x149) == '\0') || (*(char *)((int)param_1 + 0x148) != '\0')) {
    lVar5 = func_00140D98__0013F48C(D_006291AC__0013F48C,(s32)(int)param_1,(s32)(int)param_2,0);
    if (lVar5 == 0) {
      *(u8 *)((int)param_1 + 0x138) = 1;
      fVar9 = D_006291B0__0013F48C;
      *(u32 *)((int)param_1 + 0xd0) = *(u32 *)param_2;
      fVar6 = *(float *)((int)param_2 + 4);
      *(float *)((int)param_1 + 0xd4) = fVar6;
      fVar7 = *(float *)((int)param_2 + 8);
      *(float *)((int)param_1 + 0xd8) = fVar7;
      fVar8 = *(float *)((int)param_1 + 0xd0);
      fVar6 = fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8;
      if (fVar9 < fVar6) {
        fVar9 = D_006291B4__0013F48C / sqrtf(fVar6);
        *(float *)((int)param_1 + 0xd0) = fVar8 * fVar9;
        *(float *)((int)param_1 + 0xd4) = *(float *)((int)param_1 + 0xd4) * fVar9;
        *(float *)((int)param_1 + 0xd8) = *(float *)((int)param_1 + 0xd8) * fVar9;
      }
      if (param_3 == 0) {
        *(u8 *)((int)param_1 + 0x139) = 0;
      }
      else {
        *(u8 *)((int)param_1 + 0x139) = 1;
      }
      *(float *)((int)param_1 + 0x4c) = param_4;
      uStack_50 = *(u32 *)((int)param_1 + 0xd0);
      uStack_4c = *(u32 *)((int)param_1 + 0xd4);
      uStack_48 = *(u32 *)((int)param_1 + 0xd8);
      lVar5 = func_0013E200__0013F48C(param_1);
      puVar3 = (u32 *)lVar5;
      uStack_40 = *puVar3;
      uStack_3c = puVar3[1];
      uStack_38 = puVar3[2];
      lVar5 = func_0044A548__0013F48C(&uStack_50,&uStack_40,D_006291B8__0013F48C);
      if (lVar5 == 0) {
        cVar2 = *(char *)((int)param_1 + 0x138);
        goto LAB_0013f66c;
      }
      *(u8 *)((int)param_1 + 0x138) = 0;
    }
    else {
      *(u8 *)((int)param_1 + 0x138) = 0;
    }
  }
  else {
    *(u8 *)((int)param_1 + 0x138) = 0;
  }
  *(u8 *)((int)param_1 + 0x139) = 0;
  if (*(char *)((int)param_1 + 0x13a) == '\0') {
    cVar2 = *(char *)((int)param_1 + 0x138);
  }
  else {
    lVar5 = func_0013E0E4__0013F48C(param_1);
    iVar1 = *(int *)lVar5;
    (**(code_0013F48C **)(iVar1 + 0x474))((int)(int *)lVar5 + (int)*(short *)(iVar1 + 0x470),2);
    iVar1 = **(int **)((int)param_1 + 0x20);
    lVar5 = (**(code_0013F48C **)(iVar1 + 0x2d4))
                      ((int)*(int **)((int)param_1 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
    if (lVar5 == 0) {
      *(u8 *)((int)param_1 + 0x13a) = 0;
    }
    else {
      iVar1 = **(int **)((int)param_1 + 0x20);
      iVar4 = (**(code_0013F48C **)(iVar1 + 0x2d4))
                        ((int)*(int **)((int)param_1 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
      iVar1 = **(int **)(iVar4 + 4);
      (**(code_0013F48C **)(iVar1 + 0x474))((int)*(int **)(iVar4 + 4) + (int)*(short *)(iVar1 + 0x470),2);
      *(u8 *)((int)param_1 + 0x13a) = 0;
    }
    cVar2 = *(char *)((int)param_1 + 0x138);
  }
LAB_0013f66c:
  return (u32)(cVar2 != '\0');
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_0013F48C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 123/123 seeds, cover 0.78 */
/* ghidra */
struct code_0013F68C {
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
extern "C" float D_006291BC__0013F68C __asm__("D_006291BC");
extern "C" float D_006291C0__0013F68C __asm__("D_006291C0");
extern "C" float D_006291C4__0013F68C __asm__("D_006291C4");
extern "C" float D_006291C8__0013F68C __asm__("D_006291C8");
extern "C" s32 func_0013E0E4__0013F68C(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0013E174__0013F68C(void *) __asm__("func_0013E174");
extern "C" s32 func_0013E200__0013F68C(void *) __asm__("func_0013E200");
extern "C" s32 func_00140D4C__0013F68C(f32, s32, s32, s32) __asm__("func_00140D4C");
extern "C" s32 func_0044A548__0013F68C(void *, void *, f32) __asm__("func_0044A548");

extern "C" s32 func_0013F68C(void *param_1,void *param_2,s32 param_3,float param_4) {
  int iVar1;
  char cVar2;
  float *pfVar3;
  u32 *puVar4;
  int iVar5;
  s32 lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_50 = *(u32 *)(_frame + 0x0);
  u32 &uStack_4c = *(u32 *)(_frame + 0x4);
  u32 &uStack_48 = *(u32 *)(_frame + 0x8);
  u32 &uStack_40 = *(u32 *)(_frame + 0x10);
  u32 &uStack_3c = *(u32 *)(_frame + 0x14);
  u32 &uStack_38 = *(u32 *)(_frame + 0x18);
  
  if ((*(char *)((int)param_1 + 0x149) == '\0') || (*(char *)((int)param_1 + 0x148) != '\0')) {
    lVar6 = func_00140D4C__0013F68C(D_006291BC__0013F68C,(s32)(int)param_1,(s32)(int)param_2,0);
    if (lVar6 == 0) {
      *(u8 *)((int)param_1 + 0x138) = 1;
      lVar6 = func_0013E174__0013F68C(param_1);
      pfVar3 = (float *)lVar6;
      fVar9 = *(float *)((int)param_2 + 8) - pfVar3[2];
      fVar7 = *(float *)((int)param_2 + 4) - pfVar3[1];
      *(float *)((int)param_1 + 0xd0) = *(float *)param_2 - *pfVar3;
      fVar10 = D_006291C0__0013F68C;
      *(float *)((int)param_1 + 0xd4) = fVar7;
      *(float *)((int)param_1 + 0xd8) = fVar9;
      fVar8 = *(float *)((int)param_1 + 0xd0);
      fVar7 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar10 < fVar7) {
        fVar10 = D_006291C4__0013F68C / sqrtf(fVar7);
        *(float *)((int)param_1 + 0xd0) = fVar8 * fVar10;
        *(float *)((int)param_1 + 0xd4) = *(float *)((int)param_1 + 0xd4) * fVar10;
        *(float *)((int)param_1 + 0xd8) = *(float *)((int)param_1 + 0xd8) * fVar10;
      }
      if (param_3 == 0) {
        *(u8 *)((int)param_1 + 0x139) = 0;
      }
      else {
        *(u8 *)((int)param_1 + 0x139) = 1;
      }
      *(float *)((int)param_1 + 0x4c) = param_4;
      uStack_50 = *(u32 *)((int)param_1 + 0xd0);
      uStack_4c = *(u32 *)((int)param_1 + 0xd4);
      uStack_48 = *(u32 *)((int)param_1 + 0xd8);
      lVar6 = func_0013E200__0013F68C(param_1);
      puVar4 = (u32 *)lVar6;
      uStack_40 = *puVar4;
      uStack_3c = puVar4[1];
      uStack_38 = puVar4[2];
      lVar6 = func_0044A548__0013F68C(&uStack_50,&uStack_40,D_006291C8__0013F68C);
      if (lVar6 == 0) {
        cVar2 = *(char *)((int)param_1 + 0x138);
        goto LAB_0013f8a0;
      }
      *(u8 *)((int)param_1 + 0x138) = 0;
    }
    else {
      *(u8 *)((int)param_1 + 0x138) = 0;
    }
  }
  else {
    *(u8 *)((int)param_1 + 0x138) = 0;
  }
  *(u8 *)((int)param_1 + 0x139) = 0;
  if (*(char *)((int)param_1 + 0x13a) == '\0') {
    cVar2 = *(char *)((int)param_1 + 0x138);
  }
  else {
    lVar6 = func_0013E0E4__0013F68C(param_1);
    iVar1 = *(int *)lVar6;
    (**(code_0013F68C **)(iVar1 + 0x474))((int)(int *)lVar6 + (int)*(short *)(iVar1 + 0x470),2);
    iVar1 = **(int **)((int)param_1 + 0x20);
    lVar6 = (**(code_0013F68C **)(iVar1 + 0x2d4))
                      ((int)*(int **)((int)param_1 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
    if (lVar6 == 0) {
      *(u8 *)((int)param_1 + 0x13a) = 0;
    }
    else {
      iVar1 = **(int **)((int)param_1 + 0x20);
      iVar5 = (**(code_0013F68C **)(iVar1 + 0x2d4))
                        ((int)*(int **)((int)param_1 + 0x20) + (int)*(short *)(iVar1 + 0x2d0));
      iVar1 = **(int **)(iVar5 + 4);
      (**(code_0013F68C **)(iVar1 + 0x474))((int)*(int **)(iVar5 + 4) + (int)*(short *)(iVar1 + 0x470),2);
      *(u8 *)((int)param_1 + 0x13a) = 0;
    }
    cVar2 = *(char *)((int)param_1 + 0x138);
  }
LAB_0013f8a0:
  return (u32)(cVar2 != '\0');
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_0013F68C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0013F2FC", D_006291D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0013F2FC", D_006291D8);

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 0.99; arm 24/24 states, cover 0.87 (structured inputs) */
extern "C" u8 *func_0013E0E4__0013F8C4(void *) __asm__("func_0013E0E4");
extern "C" f32 *func_0013E174__0013F8C4(void *) __asm__("func_0013E174");
extern "C" f32 func_001406C0__0013F8C4(void *, void *, s32) __asm__("func_001406C0");
extern "C" s32 func_00106CC4__0013F8C4(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_0010BD4C__0013F8C4(void *, s32, s32) __asm__("func_0010BD4C");
extern "C" void func_003B2608__0013F8C4(void *, void *, s32) __asm__("func_003B2608");
extern "C" u8 *func_00419D04__0013F8C4(void *) __asm__("func_00419D04");
extern "C" void func_00457AB0__0013F8C4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0013F8C4(void *, s32) __asm__("func_00457DD0");
extern "C" void func_00457E14__0013F8C4(void *, void *) __asm__("func_00457E14");
extern "C" void func_00458338__0013F8C4(void *, void *, void *) __asm__("func_00458338");
extern "C" void func_004583F4__0013F8C4(void *, void *, void *) __asm__("func_004583F4");
extern "C" u8 D_006291D0__0013F8C4[] __asm__("D_006291D0");
extern "C" u8 D_006291D8__0013F8C4[] __asm__("D_006291D8");
extern "C" f32 D_006291DC__0013F8C4 __asm__("D_006291DC");
extern "C" f32 D_006291E0__0013F8C4 __asm__("D_006291E0");
extern "C" f32 D_006291E4__0013F8C4 __asm__("D_006291E4");
extern "C" f32 D_006291E8__0013F8C4 __asm__("D_006291E8");
extern "C" f32 D_006291EC__0013F8C4 __asm__("D_006291EC");
extern "C" f32 D_006291F0__0013F8C4 __asm__("D_006291F0");

static inline u8 *call_0013F8C4(u8 *o, u8 *vt, s32 slot) {
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 call1_0013F8C4(u8 *o, u8 *vt, s32 slot, s32 a) {
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), a);
}
static inline s32 mine_0013F8C4(u8 *self, s32 slot) { return (s32)call_0013F8C4(self, *(u8 **)(self + 0x150), slot); }
static inline u8 *rider_0013F8C4(u8 *self) {
    u8 *e = *(u8 **)(self + 0x20);
    return call_0013F8C4(e, *(u8 **)e, 0x2D0);
}
static inline void title_0013F8C4(void *out, u8 *self) {
    u8 *e = *(u8 **)(self + 0x20), *vt = *(u8 **)e;
    ((void (*)(void *, void *))*(u32 *)(vt + 0x2E4))(out, e + *(s16 *)(vt + 0x2E0));
}
/* stops the turning animation on the body, and on its rider */
static inline void release_0013F8C4(u8 *self) {
    u8 *o = func_0013E0E4__0013F8C4(self);
    call1_0013F8C4(o, *(u8 **)o, 0x470, 2);
    if (rider_0013F8C4(self) != 0) {
        o = *(u8 **)(rider_0013F8C4(self) + 4);
        call1_0013F8C4(o, *(u8 **)o, 0x470, 2);
    }
    self[0x13A] = 0;
}
extern "C" s32 func_0013F8C4(u8 *self, f32 dt) {
    struct {
        union {
            f32 d[4];
            void *name[4];
        } u;
        u8 key[32];
        void *t1[4], *t2[4], *t3[4];
        u8 title[32];
        s32 h1, h2;
    } f __attribute__((aligned(16)));
    u8 *o, *vt, *n, *ent;
    f32 *p;
    f32 turn, limit, t, dot, k;
    volatile f32 xx, yy, zz;
    s32 done, got, stop;

    done = 1;
    o = func_0013E0E4__0013F8C4(self);
    if (call_0013F8C4(o, *(u8 **)o, 0x80) == 0 || (*(s32 *)(func_0013E0E4__0013F8C4(self) + 8) & 0x40000)) {
        o = *(u8 **)(self + 0x20);
        call_0013F8C4(o, *(u8 **)o, 0x470);
        mine_0013F8C4(self, 0xD0);
        if (*(s8 *)(self + 0x13D) != 0) mine_0013F8C4(self, 0xC0);
        if (*(s8 *)(self + 0x149) != 0) mine_0013F8C4(self, 0x30);
        call1_0013F8C4(self, *(u8 **)(self + 0x150), 0x188, 1);
        self[0x146] = 0;
        return done;
    }
    if (*(s8 *)(self + 0x149) == 0 && *(s8 *)(self + 0x138) == 0 && *(s8 *)(self + 0x13A) != 0) release_0013F8C4(self);
    if (*(s8 *)(self + 0x140) != 0) {
        t = *(f32 *)(self + 0x6C) - dt;
        *(f32 *)(self + 0x6C) = t;
        if (t <= 0.0f) {
            mine_0013F8C4(self, 0x30);
            mine_0013F8C4(self, 0x28);
        }
        done = 0;
    } else {
        vt = *(u8 **)(self + 0x150);
        done = 0;
        if (((s32 (*)(void *, f32))*(u32 *)(vt + 0x8C))(self + *(s16 *)(vt + 0x88), dt) != 0) {
            if (*(s8 *)(self + 0x149) != 0) mine_0013F8C4(self, 0x30);
            self[0x146] = 0;
            done = 1;
        }
    }
    if (*(s8 *)(self + 0x138) != 0) {
        if (*(s8 *)(self + 0x13B) != 0 && *(s8 *)(self + 0x13A) == 0 &&
            (o = func_0013E0E4__0013F8C4(self), call1_0013F8C4(o, *(u8 **)o, 0x468, 2)) != 0 &&
            *(s8 *)(self + 0x13D) == 0 && *(s8 *)(self + 0x148) == 0) {
            func_00457AB0__0013F8C4(f.u.name, D_006291D0__0013F8C4, -1);
            o = *(u8 **)(self + 0x20);
            func_003B2608__0013F8C4(f.key, f.u.name[0], 1);
            got = func_00106CC4__0013F8C4(o, f.key, 2, 0x4805, 0, 0, 0, 0, 1);
            if (rider_0013F8C4(self) != 0) {
                title_0013F8C4(f.key, self);
                if (*(s8 *)f.key != 0) {
                    title_0013F8C4(f.title, self);
                    func_00457AB0__0013F8C4(f.t3, f.title, -1);
                    func_004583F4__0013F8C4(f.t2, f.t3, D_006291D8__0013F8C4);
                    func_00458338__0013F8C4(f.t1, f.t2, f.u.name);
                    func_00457E14__0013F8C4(f.u.name, f.t1);
                    func_00457DD0__0013F8C4(f.t1, 2);
                    func_00457DD0__0013F8C4(f.t2, 2);
                    func_00457DD0__0013F8C4(f.t3, 2);
                }
                o = rider_0013F8C4(self);
                func_003B2608__0013F8C4(f.key, f.u.name[0], 1);
                if (func_00106CC4__0013F8C4(o, f.key, 2, 0x4805, 0, 0, 0, 0, 1) != 0 && got != 0) {
                    o = *(u8 **)(rider_0013F8C4(self) + 4);
                    f.h1 = call1_0013F8C4(o, *(u8 **)o, 0x488, 2);
                    n = func_00419D04__0013F8C4(&f.h1);
                    ent = *(u8 **)(n + 0x70) + 0x18;
                    n = n + *(s16 *)ent;
                    o = func_0013E0E4__0013F8C4(self);
                    f.h2 = call1_0013F8C4(o, *(u8 **)o, 0x488, 2);
                    o = func_00419D04__0013F8C4(&f.h2);
                    vt = *(u8 **)(o + 0x70);
                    t = ((f32 (*)(void *))*(u32 *)(vt + 0x14))(o + *(s16 *)(vt + 0x10));
                    ((void (*)(void *, f32))*(u32 *)(ent + 4))(n, t);
                }
            }
            func_0010BD4C__0013F8C4(*(void **)(self + 0x20), 2, 2);
            self[0x13A] = 1;
            func_00457DD0__0013F8C4(f.u.name, 2);
        }
        turn = func_001406C0__0013F8C4(self, self + 0xD0, *(s8 *)(self + 0x139) != 0);
        limit = *(f32 *)(self + 0x34) * dt * *(f32 *)(self + 0x4C);
        if (limit < turn) {
            turn = limit;
        } else if (turn < -limit) {
            turn = -limit;
        } else if ((turn < 0.0f ? -turn : turn) < D_006291DC__0013F8C4) {
            self[0x138] = 0;
            self[0x139] = 0;
            if (*(s8 *)(self + 0x13A) != 0) release_0013F8C4(self);
        }
        vt = *(u8 **)(self + 0x150);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x5C))(self + *(s16 *)(vt + 0x58), turn);
    }
    if (*(s8 *)(self + 0x147) != 0) {
        if (*(s8 *)(self + 0x138) == 0) mine_0013F8C4(self, 0x28);
        done = 0;
    }
    if (*(s8 *)(self + 0x13D) != 0) {
        f32 *way = (f32 *)(self + 0xF4);
        s32 go = 0;
        stop = 0;
        t = *(f32 *)(self + 0x54);
        if (0.0f <= t) {
            t = t - dt;
            *(f32 *)(self + 0x54) = t;
            if (t <= 0.0f) stop = 1;
            else go = 1;
        } else {
            f32 *goal = (f32 *)(self + 0xE8);
            p = func_0013E174__0013F8C4(self);
            f.u.d[2] = goal[2] - p[2];
            f.u.d[1] = goal[1] - p[1];
            f.u.d[0] = goal[0] - p[0];
            xx = f.u.d[0] * f.u.d[0];
            yy = f.u.d[1] * f.u.d[1];
            zz = f.u.d[2] * f.u.d[2];
            dot = f.u.d[0] * way[0] + f.u.d[1] * way[1] + f.u.d[2] * way[2];
            if (dot <= 0.0f || xx + yy + zz <= D_006291E0__0013F8C4) {
                stop = 1;
            } else if (D_006291E4__0013F8C4 <= xx + zz || mine_0013F8C4(self, 0x2D0) != 1) {
                t = f.u.d[0] * f.u.d[0] + f.u.d[1] * f.u.d[1] + f.u.d[2] * f.u.d[2];
                if (D_006291E8__0013F8C4 < t) {
                    k = EE_RSQRT(D_006291E4__0013F8C4, t);
                    f.u.d[0] = f.u.d[0] * k;
                    f.u.d[1] = f.u.d[1] * k;
                    f.u.d[2] = f.u.d[2] * k;
                }
                way[0] = f.u.d[0];
                way[1] = f.u.d[1];
                way[2] = f.u.d[2];
                go = 1;
            }
        }
        if (stop) mine_0013F8C4(self, 0xC0);
        if (go) {
            vt = *(u8 **)(self + 0x150);
            ((void (*)(void *, void *, f32))*(u32 *)(vt + 0x54))(self + *(s16 *)(vt + 0x50), way, dt);
        }
        if (*(s8 *)(self + 0x13D) != 0) {
            f32 *last = (f32 *)(self + 0xDC);
            p = func_0013E174__0013F8C4(self);
            f.u.d[1] = last[1] - p[1];
            f.u.d[0] = last[0] - p[0];
            f.u.d[2] = last[2] - p[2];
            if (f.u.d[0] * f.u.d[0] + f.u.d[1] * f.u.d[1] + f.u.d[2] * f.u.d[2] <= D_006291EC__0013F8C4) {
                *(f32 *)(self + 0x58) = *(f32 *)(self + 0x58) + dt;
            } else {
                p = func_0013E174__0013F8C4(self);
                last[0] = p[0];
                last[1] = p[1];
                last[2] = p[2];
                *(f32 *)(self + 0x58) = 0.0f;
            }
            if (D_006291F0__0013F8C4 < *(f32 *)(self + 0x58)) mine_0013F8C4(self, 0xC0);
        }
        if (*(s8 *)(self + 0x149) == 0) done = *(s8 *)(self + 0x13D) == 0;
    } else {
        *(f32 *)(self + 0x58) = 0.0f;
    }
    if (done) self[0x146] = 0;
    return done;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_0013F8C4);
#endif

void ai_locomotion::vfunc_15() {
}

void ai_locomotion::vfunc_02() {
}

/* m2c --context */
extern "C" s32 func_0013E0E4__00140230(void *) __asm__("func_0013E0E4");
extern "C" s32 * func_00302924__00140230(void *, void *) __asm__("func_00302924");
extern "C" M2C_UNK D_006817C8__00140230 __asm__("D_006817C8");

struct func_00140230_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00140230_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
extern "C" s32 *func_00140230(void *arg0, s32 arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_0013E0E4__00140230((void *) arg1);
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x22C);
    if (((func_00140230_V1 *)temp_2)->f() != 0) {
        temp_2_2 = func_0013E0E4__00140230((void *) arg1);
        temp_3_2 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_2, void *(**)(void *, M2C_UNK), 0x234);
        func_00302924__00140230(arg0, ((func_00140230_V2 *)temp_2_2)->f());
    } else {
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_006817C8__00140230, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_006817C8__00140230, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_006817C8__00140230, f32 *, 8);
    }
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 0.99; arm 24/24 states, cover 0.62 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__001402D0(void *) __asm__("func_0013E0E4");
extern "C" u8 *func_0013E174__001402D0(void *) __asm__("func_0013E174");
extern "C" u8 *func_0013E200__001402D0(void *) __asm__("func_0013E200");
extern "C" u8 *func_0013E290__001402D0(void *) __asm__("func_0013E290");
extern "C" f32 func_00322B14__001402D0(void *, void *) __asm__("func_00322B14");
extern "C" f32 D_006291F4__001402D0 __asm__("D_006291F4");
extern "C" f32 D_006291F8__001402D0 __asm__("D_006291F8");
extern "C" f32 D_006291FC__001402D0 __asm__("D_006291FC");
extern "C" f32 D_00629200__001402D0 __asm__("D_00629200");
extern "C" f32 D_00629204__001402D0 __asm__("D_00629204");
extern "C" f32 D_00629208__001402D0 __asm__("D_00629208");
extern "C" f32 D_0062920C__001402D0 __asm__("D_0062920C");
extern "C" f32 D_00629210__001402D0 __asm__("D_00629210");
extern "C" f32 D_00629214__001402D0 __asm__("D_00629214");
extern "C" f32 D_00629218__001402D0 __asm__("D_00629218");
extern "C" f32 D_0062921C__001402D0 __asm__("D_0062921C");
extern "C" f32 D_00629220__001402D0 __asm__("D_00629220");
extern "C" f32 D_00629224__001402D0 __asm__("D_00629224");

extern "C" f32 func_001402D0(void *arg0, void *arg1, s32 reverse)
{
    f32 frame[12] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    u8 *point = (u8 *)arg1;
    u8 *p;
    u8 *obj;
    u8 *vt;
    u8 *state;
    f32 x, y, z;
    f32 a, b, absA, absB;
    f32 invLen, v, t;
    f32 t2, t3, t5, t7;
    f32 angle;
    s32 complement;

    p = func_0013E290__001402D0(self);
    frame[0] = *(f32 *)(p + 0x00);
    frame[1] = *(f32 *)(p + 0x04);
    frame[2] = *(f32 *)(p + 0x08);

    p = func_0013E174__001402D0(self);
    z = *(f32 *)(point + 0x08) - *(f32 *)(p + 0x08);
    x = *(f32 *)(point + 0x00) - *(f32 *)(p + 0x00);
    y = *(f32 *)(point + 0x04) - *(f32 *)(p + 0x04);

    frame[6] = z;
    frame[4] = x;
    frame[5] = y;

    if (reverse != 0) {
        x = -x;
        y = -y;
        z = -z;
        frame[4] = x;
        frame[5] = y;
        frame[6] = z;
        frame[8] = x;
        frame[9] = y;
        frame[10] = z;
    }

    if (*(s32 *)(self + 0x0C) != 2) {
        obj = func_0013E0E4__001402D0(self);
        vt = *(u8 **)(obj + 0x00);
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
            (obj + *(s16 *)(vt + 0x228)) != 0) {
            obj = func_0013E0E4__001402D0(self);
            vt = *(u8 **)(obj + 0x00);
            state = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));

            if ((*(s32 *)(state + 0x0C) & 0x200) != 0 ||
                !(D_006291F4__001402D0 <= *(f32 *)(func_0013E200__001402D0(self) + 0x04))) {
                obj = func_0013E0E4__001402D0(self);
                return func_00322B14__001402D0(obj, frame + 4);
            }
        }
    }

    a = frame[2] * frame[6] + (-frame[0]) * (-frame[4]);
    b = frame[2] * (-frame[4]) - frame[6] * (-frame[0]);

    absA = __builtin_fabsf(a);
    absB = __builtin_fabsf(b);

    if (absA + absB == 0.0f)
        return 0.0f;

    complement = absA < absB;
    invLen = EE_DIV(D_006291F8__001402D0, EE_SQRT(a * a + b * b));

    if (complement)
        v = absA * invLen;
    else
        v = absB * invLen;

    t = __builtin_fabsf(v);

    if (t < D_006291FC__001402D0) {
        t2 = t * t;
        t3 = t2 * t;
        t5 = t2 * t3;
        t7 = t2 * t5;
        angle = t7 * D_00629200__001402D0 + t5 * D_00629204__001402D0;
        angle = angle + t3 * D_00629208__001402D0;
        angle = angle + t;
    } else {
        t = EE_SQRT((D_006291F8__001402D0 - t) * D_006291FC__001402D0);
        t2 = t * t;
        t3 = t2 * t;
        t5 = t2 * t3;
        t7 = t2 * t5;
        angle = t7 * D_0062920C__001402D0 + t5 * D_00629210__001402D0;
        angle = angle + t3 * D_00629214__001402D0;
        angle = angle + t * D_00629218__001402D0;
        angle = angle + D_0062921C__001402D0;
    }

    if (v < 0.0f)
        angle = -angle;

    if (complement)
        angle = D_00629220__001402D0 - angle;

    if (a < 0.0f)
        angle = D_00629224__001402D0 - angle;

    if (b < 0.0f)
        angle = -angle;

    return angle;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_001402D0);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/0013F2FC", D_00629224);

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 0.80 */
/* hand repair from the asm: f32 returns, atan2-style polynomial in the game's accumulate order, rodata constants */
extern "C" f32 D_00629258__001406C0 __asm__("D_00629258");
extern "C" f32 D_0062925C__001406C0 __asm__("D_0062925C");
extern "C" f32 D_00629260__001406C0 __asm__("D_00629260");
extern "C" f32 D_00629264__001406C0 __asm__("D_00629264");
extern "C" f32 D_00629268__001406C0 __asm__("D_00629268");
extern "C" f32 D_0062926C__001406C0 __asm__("D_0062926C");
extern "C" f32 D_00629270__001406C0 __asm__("D_00629270");
extern "C" f32 D_00629274__001406C0 __asm__("D_00629274");
extern "C" f32 D_00629278__001406C0 __asm__("D_00629278");
extern "C" f32 D_0062927C__001406C0 __asm__("D_0062927C");
extern "C" f32 D_00629280__001406C0 __asm__("D_00629280");
extern "C" f32 D_00629284__001406C0 __asm__("D_00629284");
extern "C" f32 D_00629288__001406C0 __asm__("D_00629288");
extern "C" u8 *func_0013E0E4__001406C0(void *) __asm__("func_0013E0E4");
extern "C" f32 *func_0013E200__001406C0(void *) __asm__("func_0013E200");
extern "C" f32 *func_0013E290__001406C0(void *) __asm__("func_0013E290");
extern "C" f32 func_00322B14__001406C0(void *, void *) __asm__("func_00322B14");
typedef u8 *(*fn_001406C0)(void *, s32, s32, s32);

static inline u8 *vc5_001406C0(u8 *o, s32 slot, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)o;
    s32 fp = *(s32 *)(vt + slot + 4);
    return ((fn_001406C0)fp)(o + *(s16 *)(vt + slot), fp, a2, a3);
}
/* asin-style series for |t| */
static inline f32 ser_001406C0(f32 x) {
    f32 r;
    if (x < D_00629260__001406C0) {
        f32 x2 = x * x, x3 = x2 * x, x5 = x2 * x3, x7 = x2 * x5;
        r = x7 * D_00629264__001406C0 + x5 * D_00629268__001406C0 + x3 * D_0062926C__001406C0;
        r = r + x;
    } else {
        f32 s = __builtin_sqrtf((D_0062925C__001406C0 - x) * D_00629260__001406C0);
        f32 s2 = s * s, s3 = s2 * s, s5 = s2 * s3, s7 = s2 * s5;
        r = s7 * D_00629270__001406C0 + s5 * D_00629274__001406C0 + s3 * D_00629278__001406C0 + s * D_0062927C__001406C0;
        r = r + D_00629280__001406C0;
    }
    return r;
}

extern "C" f32 func_001406C0(u8 *p, f32 *a, s32 back, s32 r7) {
    u8 f[0x30] __attribute__((aligned(16)));
    f32 *s = (f32 *)f, *n = (f32 *)(f + 0x10), *m = (f32 *)(f + 0x20);
    if (*(s32 *)(p + 0xC) != 2 && vc5_001406C0(func_0013E0E4__001406C0(p), 0x228, back, r7) != 0) {
        if ((*(u32 *)(vc5_001406C0(func_0013E0E4__001406C0(p), 0x230, back, r7) + 0xC) & 0x200) ||
            !(D_00629258__001406C0 <= func_0013E200__001406C0(p)[1])) {
            u8 *o = func_0013E0E4__001406C0(p);
            f32 *src = back == 0 ? a : m;
            m[1] = -a[1]; m[2] = -a[2]; m[0] = -a[0];
            s[0] = src[0]; s[1] = src[1]; s[2] = src[2];
            return func_00322B14__001406C0(o, s);
        }
    }
    f32 *d = func_0013E290__001406C0(p);
    s[0] = d[0]; s[1] = d[1]; s[2] = d[2];
    if (back != 0) {
        f32 x = -s[0], y = -s[1], z = -s[2];
        s[0] = x; s[1] = y; s[2] = z;
        n[0] = x; n[1] = y; n[2] = z;
    }
    f32 ns0 = -s[0], na0 = -a[0];
    f32 c = s[2] * a[2] + ns0 * na0;
    f32 e = s[2] * na0 - a[2] * ns0;
    f32 ac = __builtin_fabsf(c), ae = __builtin_fabsf(e);
    if (ac + ae == 0.0f) return 0.0f;
    f32 k = EE_DIV(D_0062925C__001406C0, __builtin_sqrtf(c * c + e * e));
    f32 r;
    if (ac < ae) {
        f32 t = ac * k;
        r = ser_001406C0(__builtin_fabsf(t));
        if (t < 0.0f) r = -r;
        r = D_00629284__001406C0 - r;
    } else {
        f32 t = ae * k;
        r = ser_001406C0(__builtin_fabsf(t));
        if (t < 0.0f) r = -r;
    }
    if (c < 0.0f) r = D_00629288__001406C0 - r;
    if (e < 0.0f) r = -r;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_001406C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99 */
/* ghidra */
struct code_00140AB0 {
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
extern "C" float D_0062928C__00140AB0 __asm__("D_0062928C");
extern "C" float D_00629290__00140AB0 __asm__("D_00629290");
extern "C" float D_00629294__00140AB0 __asm__("D_00629294");
extern "C" float D_00629298__00140AB0 __asm__("D_00629298");
extern "C" float D_0062929C__00140AB0 __asm__("D_0062929C");
extern "C" float D_006292A0__00140AB0 __asm__("D_006292A0");
extern "C" float D_006292A4__00140AB0 __asm__("D_006292A4");
extern "C" float D_006292A8__00140AB0 __asm__("D_006292A8");
extern "C" float D_006292AC__00140AB0 __asm__("D_006292AC");
extern "C" float D_006292B0__00140AB0 __asm__("D_006292B0");
extern "C" float D_006292B4__00140AB0 __asm__("D_006292B4");
extern "C" float D_006292B8__00140AB0 __asm__("D_006292B8");

extern "C" float func_00140AB0(s32 param_1,void *param_2,s32 param_3) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_3 == 0) {
    fVar4 = *(float *)((int)param_2 + 8);
    fVar6 = -*(float *)param_2;
  }
  else {
    fVar6 = *(float *)param_2;
    fVar4 = -*(float *)((int)param_2 + 8);
  }
  fVar1 = M2C_ABS(fVar4);
  fVar3 = M2C_ABS(fVar6);
  if (fVar1 + fVar3 == 0.0f) {
    return 0.0f;
  }
  fVar2 = EE_RSQRT(D_0062928C__00140AB0, fVar6 * fVar6 + fVar4 * fVar4);
  if (fVar1 < fVar3) {
    fVar1 = fVar1 * fVar2;
    fVar2 = M2C_ABS(fVar1);
    if (fVar2 < D_00629290__00140AB0) {
      fVar5 = fVar2 * fVar2;
      fVar3 = fVar5 * fVar5 * fVar2;
      fVar2 = fVar5 * fVar2 * D_0062929C__00140AB0 + fVar3 * D_00629298__00140AB0 + fVar5 * fVar3 * D_00629294__00140AB0 +
              fVar2;
    }
    else {
      fVar5 = EE_SQRT((D_0062928C__00140AB0 - fVar2) * D_00629290__00140AB0);
      fVar2 = fVar5 * fVar5;
      fVar3 = fVar2 * fVar2 * fVar5;
      fVar2 = fVar5 * D_006292AC__00140AB0 +
              fVar2 * fVar5 * D_006292A8__00140AB0 + fVar3 * D_006292A4__00140AB0 + fVar2 * fVar3 * D_006292A0__00140AB0 +
              D_006292B0__00140AB0;
    }
    if (fVar1 < 0.0f) {
      fVar2 = -fVar2;
    }
    fVar2 = D_006292B4__00140AB0 - fVar2;
  }
  else {
    fVar3 = fVar3 * fVar2;
    fVar2 = M2C_ABS(fVar3);
    if (fVar2 < D_00629290__00140AB0) {
      fVar5 = fVar2 * fVar2;
      fVar1 = fVar5 * fVar5 * fVar2;
      fVar2 = fVar5 * fVar2 * D_0062929C__00140AB0 + fVar1 * D_00629298__00140AB0 + fVar5 * fVar1 * D_00629294__00140AB0 +
              fVar2;
    }
    else {
      fVar5 = EE_SQRT((D_0062928C__00140AB0 - fVar2) * D_00629290__00140AB0);
      fVar2 = fVar5 * fVar5;
      fVar1 = fVar2 * fVar2 * fVar5;
      fVar2 = fVar5 * D_006292AC__00140AB0 +
              fVar2 * fVar5 * D_006292A8__00140AB0 + fVar1 * D_006292A4__00140AB0 + fVar2 * fVar1 * D_006292A0__00140AB0 +
              D_006292B0__00140AB0;
    }
    if (fVar3 < 0.0f) {
      fVar2 = -fVar2;
    }
  }
  if (fVar4 < 0.0f) {
    fVar2 = D_006292B8__00140AB0 - fVar2;
  }
  if (fVar6 < 0.0f) {
    fVar2 = -fVar2;
  }
  return fVar2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_00140AB0);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg0, arg1, arg2 on to func_001402D0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00140D4C(...);
extern "C" float D_006292BC__00140D4C __asm__("D_006292BC");
extern "C" float func_001402D0__00140D4C(s32, s32, s32) __asm__("func_001402D0");

extern "C" bool func_00140D4C(float param_1, s32 arg0, s32 arg1, s32 arg2) {
  float fVar1;
  
  fVar1 = (float)func_001402D0__00140D4C(arg0, arg1, arg2);
  return M2C_ABS(fVar1) <= param_1 * D_006292BC__00140D4C;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_00140D4C);
#endif

#ifdef NON_MATCHING
/* 2026-12-14: passes its own arg0, arg1, arg2 on to func_001406C0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00140D98(...);
extern "C" float D_006292C0__00140D98 __asm__("D_006292C0");
extern "C" float func_001406C0__00140D98(s32, s32, s32) __asm__("func_001406C0");

extern "C" bool func_00140D98(float param_1, s32 arg0, s32 arg1, s32 arg2) {
  float fVar1;
  
  fVar1 = (float)func_001406C0__00140D98(arg0, arg1, arg2);
  return M2C_ABS(fVar1) <= param_1 * D_006292C0__00140D98;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_00140D98);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 605/605 seeds, cover 0.99; arm 24/24 states, cover 0.87 (drafted by LLM) */
extern "C" u8 *func_0013E0E4__00140DE4(void *) __asm__("func_0013E0E4");
extern "C" u8 *func_0013E0F0__00140DE4(void *) __asm__("func_0013E0F0");
extern "C" u8 *func_0013E134__00140DE4(void *) __asm__("func_0013E134");
extern "C" u8 *func_0013E200__00140DE4(void *) __asm__("func_0013E200");
extern "C" void func_0030B168__00140DE4(void *, s32) __asm__("func_0030B168");
extern "C" void func_0030C9E8__00140DE4(void *, void *) __asm__("func_0030C9E8");
extern "C" void func_004141F0__00140DE4(f32 *, f32 *, f32) __asm__("func_004141F0");
extern "C" void func_004494F0__00140DE4(void *, f32) __asm__("func_004494F0");
extern "C" void func_004496C0__00140DE4(void *, void *, f32) __asm__("func_004496C0");
extern "C" f32 D_006292C4__00140DE4 __asm__("D_006292C4");
extern "C" f32 D_006292C8__00140DE4 __asm__("D_006292C8");
extern "C" f32 D_00630700__00140DE4[] __asm__("D_00630700");
extern "C" f32 D_00630710__00140DE4[] __asm__("D_00630710");
extern "C" f32 D_00681060__00140DE4 __asm__("D_00681060");
extern "C" f32 D_00681064__00140DE4 __asm__("D_00681064");
extern "C" volatile f32 D_00681068__00140DE4 __asm__("D_00681068");
extern "C" f32 D_006817C8__00140DE4[] __asm__("D_006817C8");

extern "C" void func_00140DE4(u8 *self, f32 angle)
{
    f32 frame[48] __attribute__((aligned(16)));
    f32 product[16];
    f32 *rotation;
    f32 *matrix;
    f32 *position;
    f32 *cross;
    u8 *obj;
    u8 *vt;
    u8 *src;
    s32 alternate = 0;
    s32 i;
    s32 j;

    if (*(s32 *)(self + 0x0C) != 2) {
        obj = func_0013E0E4__00140DE4(self);
        vt = *(u8 **)obj;
        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))
            (obj + *(s16 *)(vt + 0x228))) {
            obj = func_0013E0E4__00140DE4(self);
            vt = *(u8 **)obj;
            u8 *state = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                        (obj + *(s16 *)(vt + 0x230));
            if (*(s32 *)(state + 0x0C) & 0x200) {
                alternate = 1;
            } else {
                u8 *axis = func_0013E200__00140DE4(self);
                if (!(D_006292C4__00140DE4 <= *(f32 *)(axis + 0x04))) {
                    alternate = 1;
                }
            }
        }
    }

    if (!alternate) {
        obj = func_0013E0E4__00140DE4(self);
        if (*(s32 *)(obj + 0x3C) == 0) {
            func_004141F0__00140DE4(&D_00681060__00140DE4, &D_00681064__00140DE4, angle);
            u8 *m = func_0013E134__00140DE4(self);
            f32 c = D_00681064__00140DE4;
            f32 s = D_00681060__00140DE4;
            f32 x0 = *(f32 *)(m + 0x00);
            f32 z0 = *(f32 *)(m + 0x08);
            f32 ns = -s;
            f32 newZ0 = x0 * s + z0 * c;
            f32 x1 = *(f32 *)(m + 0x10);
            f32 z1 = *(f32 *)(m + 0x18);
            f32 newX0 = x0 * c + z0 * ns;
            D_00681068__00140DE4 = x0;
            f32 newZ1 = x1 * s + z1 * c;
            f32 x2 = *(f32 *)(m + 0x20);
            f32 z2 = *(f32 *)(m + 0x28);
            *(f32 *)(m + 0x00) = newX0;
            *(f32 *)(m + 0x08) = newZ0;
            f32 newX1 = x1 * c + z1 * ns;
            f32 newZ2 = x2 * s + z2 * c;
            D_00681068__00140DE4 = x1;
            f32 newX2 = x2 * c + z2 * ns;
            *(f32 *)(m + 0x10) = newX1;
            *(f32 *)(m + 0x18) = newZ1;
            D_00681068__00140DE4 = x2;
            *(f32 *)(m + 0x28) = newZ2;
            *(f32 *)(m + 0x20) = newX2;
            obj = func_0013E0E4__00140DE4(self);
            func_0030B168__00140DE4(obj, 0);
            return;
        }

        rotation = frame;
        matrix = frame + 16;
        position = frame + 32;
        cross = frame + 40;

        f32 one = D_006292C8__00140DE4;
        rotation[1] = 0.0f;
        rotation[2] = 0.0f;
        rotation[15] = one;
        rotation[0] = one;
        rotation[5] = one;
        rotation[10] = one;
        rotation[3] = 0.0f;
        rotation[4] = 0.0f;
        rotation[6] = 0.0f;
        rotation[7] = 0.0f;
        rotation[8] = 0.0f;
        rotation[9] = 0.0f;
        rotation[11] = 0.0f;
        rotation[12] = 0.0f;
        rotation[13] = 0.0f;
        rotation[14] = 0.0f;
        func_004494F0__00140DE4(rotation, angle);

        src = func_0013E0F0__00140DE4(self);
        for (i = 0; i < 16; ++i) {
            matrix[i] = *(f32 *)(src + i * 4);
        }
    } else {
        matrix = frame;
        rotation = frame + 16;
        position = frame + 36;
        cross = frame + 44;

        src = func_0013E0F0__00140DE4(self);
        matrix[0] = *(f32 *)(src + 0x00);
        matrix[1] = *(f32 *)(src + 0x04);
        f32 one = D_006292C8__00140DE4;
        for (i = 2; i < 16; ++i) {
            matrix[i] = *(f32 *)(src + i * 4);
        }

        rotation[0] = one;
        rotation[1] = 0.0f;
        rotation[15] = one;
        rotation[5] = one;
        rotation[10] = one;
        rotation[2] = 0.0f;
        rotation[3] = 0.0f;
        rotation[4] = 0.0f;
        rotation[6] = 0.0f;
        rotation[7] = 0.0f;
        rotation[8] = 0.0f;
        rotation[9] = 0.0f;
        rotation[11] = 0.0f;
        rotation[12] = 0.0f;
        rotation[13] = 0.0f;
        rotation[14] = 0.0f;
        func_004496C0__00140DE4(rotation, matrix + 4, angle);
    }

    position[0] = matrix[12];
    position[1] = matrix[13];
    position[2] = matrix[14];

    f32 px = D_006817C8__00140DE4[0];
    f32 py = D_006817C8__00140DE4[1];
    f32 pz = D_006817C8__00140DE4[2];
    matrix[12] = px;
    matrix[13] = py;
    matrix[14] = pz;

    for (i = 0; i < 4; ++i) {
        f32 x = matrix[i * 4];
        f32 y = matrix[i * 4 + 1];
        f32 z = matrix[i * 4 + 2];
        f32 w = matrix[i * 4 + 3];
        for (j = 0; j < 4; ++j) {
            f32 acc = rotation[j] * x;
            acc = acc + rotation[4 + j] * y;
            acc = acc + rotation[8 + j] * z;
            if (i == 3) {
                acc = acc + rotation[12 + j] * w;
            }
            product[i * 4 + j] = acc;
        }
    }

    for (i = 0; i < 16; ++i) {
        matrix[i] = product[i];
    }

    matrix[3] = 0.0f;
    matrix[7] = 0.0f;
    matrix[11] = 0.0f;
    matrix[15] = D_006292C8__00140DE4;

    f32 ax = matrix[0];
    f32 ay = matrix[1];
    f32 az = matrix[2];
    f32 aw = matrix[3];
    f32 bx = matrix[4];
    f32 by = matrix[5];
    f32 bz = matrix[6];

    f32 xx = ax * ax;
    f32 yy = ay * ay;
    f32 zz = az * az;
    f32 length = (xx + yy) + D_00630700__00140DE4[0] * zz;
    f32 scale;

    if (length == 0.0f) {
        scale = D_00630710__00140DE4[0];
    } else {
        scale = 0.0f + EE_RSQRT(1.0f, length);
    }

    ax = ax * scale;
    ay = ay * scale;
    az = az * scale;
    aw = aw * scale;

    f32 cx = ay * bz - by * az;
    f32 cy = az * bx - bz * ax;
    f32 cz = ax * by - bx * ay;
    f32 cw = 0.0f;

    xx = cx * cx;
    yy = cy * cy;
    zz = cz * cz;

    cross[0] = cx;
    cross[1] = cy;
    cross[2] = cz;
    cross[3] = cw;

    length = (xx + yy) + D_00630700__00140DE4[0] * zz;
    if (length == 0.0f) {
        scale = D_00630710__00140DE4[0];
    } else {
        scale = 0.0f + EE_RSQRT(1.0f, length);
    }

    cx = cross[0] * scale;
    cy = cross[1] * scale;
    cz = cross[2] * scale;
    cw = cross[3] * scale;

    matrix[0] = ax;
    matrix[1] = ay;
    matrix[2] = az;
    matrix[3] = aw;

    if (!alternate) {
        matrix[12] = position[0];
    }

    matrix[8] = cx;
    matrix[9] = cy;
    matrix[10] = cz;
    matrix[11] = cw;

    bx = cy * az - ay * cz;
    by = cz * ax - az * cx;
    bz = cx * ay - ax * cy;

    if (!alternate) {
        matrix[13] = position[1];
        matrix[14] = position[2];
    }

    matrix[4] = bx;
    matrix[5] = by;
    matrix[6] = bz;
    matrix[7] = 0.0f;

    if (alternate) {
        matrix[12] = position[0];
        matrix[13] = position[1];
        matrix[14] = position[2];
    }

    obj = func_0013E0E4__00140DE4(self);
    func_0030C9E8__00140DE4(obj, matrix);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0013F2FC", func_00140DE4);
#endif
