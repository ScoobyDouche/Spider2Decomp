#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 76/76 seeds, cover 0.89 */
/* ghidra */
struct code_00256860 {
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
extern "C" int D_00608D28__00256860 __asm__("D_00608D28");
extern "C" float D_00640FB0__00256860 __asm__("D_00640FB0");
extern "C" float D_00640FB4__00256860 __asm__("D_00640FB4");
extern "C" float D_00640FB8__00256860 __asm__("D_00640FB8");
extern "C" float D_00640FBC__00256860 __asm__("D_00640FBC");
extern "C" u32 D_006830A0__00256860 __asm__("D_006830A0");
extern "C" s32 func_0013E0E4__00256860(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002F8A14__00256860(void *, void *, s32, s32, void *, void *, s32, void *, void *) __asm__("func_002F8A14");
extern "C" void func_0030AD58__00256860(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__00256860(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_0043CB74__00256860(void *, s32, f32, f32, f32, f32, f32) __asm__("func_0043CB74");

extern "C" u8 D_0063FC18__00256860 __asm__("D_0063FC18");
extern "C" void func_00256860(void *param_1,float param_2) {
  void *pvVar1;
  s32 lVar2;
  int iVar3;
  void *pvVar4;
  u8 _frame[0x80] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_80 = *(u32 *)(_frame + 0x0);
  float &fStack_7c = *(float *)(_frame + 0x4);
  u32 &uStack_78 = *(u32 *)(_frame + 0x8);
  u8 (&auStack_70)[32] = *(u8 (*)[32])(_frame + 0x10);
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x30);
  
  if ((param_2 < *(float *)((int)param_1 + 0x1c48)) ||
     (*(float *)((int)param_1 + 0x1c4c) <= param_2)) {
    if (*(float *)((int)param_1 + 0x1c4c) <= param_2) {
      if (*(void **)(D_00608D28__00256860 + 4) != (void *)0x0) {
        func_0043CB74__00256860(*(void **)(D_00608D28__00256860 + 4),1,D_00640FBC__00256860,D_00640FB0__00256860,0.0f,0.0f,D_00640FB8__00256860)
        ;
      }
      lVar2 = func_0013E0E4__00256860(param_1);
      iVar3 = *(int *)lVar2;
      pvVar1 = (void *)(**(code_00256860 **)(iVar3 + 0x224))
                                 ((int)(int *)lVar2 + (int)*(short *)(iVar3 + 0x220));
      lVar2 = func_0013E0E4__00256860(param_1);
      pvVar4 = (void *)lVar2;
      if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)((int)pvVar4 + 0x30);
      }
      else {
        func_0030AD58__00256860(pvVar4);
        iVar3 = *(int *)((int)pvVar4 + 0x30);
      }
      uStack_80 = 0;
      fStack_7c = D_00640FBC__00256860;
      uStack_78 = 0;
      func_003B2608__00256860(auStack_50,((s32)&D_0063FC18__00256860),1);
      func_002F8A14__00256860(pvVar1,(void *)0x0,(s32)(int)(param_2 - *(float *)((int)param_1 + 0x1c48)),1,
                    (void *)(iVar3 + 0x30),&uStack_80,0,auStack_50,&D_006830A0__00256860);
    }
  }
  else {
    if (*(void **)(D_00608D28__00256860 + 4) != (void *)0x0) {
      func_0043CB74__00256860(*(void **)(D_00608D28__00256860 + 4),1,D_00640FB0__00256860,D_00640FB4__00256860,0.0f,0.0f,D_00640FB8__00256860);
    }
    lVar2 = func_0013E0E4__00256860(param_1);
    iVar3 = *(int *)lVar2;
    pvVar1 = (void *)(**(code_00256860 **)(iVar3 + 0x224))
                               ((int)(int *)lVar2 + (int)*(short *)(iVar3 + 0x220));
    lVar2 = func_0013E0E4__00256860(param_1);
    pvVar4 = (void *)lVar2;
    if ((*(u32 *)((int)pvVar4 + 8) & 0x10000000) == 0) {
      iVar3 = *(int *)((int)pvVar4 + 0x30);
    }
    else {
      func_0030AD58__00256860(pvVar4);
      iVar3 = *(int *)((int)pvVar4 + 0x30);
    }
    uStack_80 = 0;
    fStack_7c = D_00640FBC__00256860;
    uStack_78 = 0;
    func_003B2608__00256860(auStack_70,((s32)&D_0063FC18__00256860),1);
    func_002F8A14__00256860(pvVar1,(void *)0x0,(s32)(int)(param_2 - *(float *)((int)param_1 + 0x1c48)),1,
                  (void *)(iVar3 + 0x30),&uStack_80,0,auStack_70,&D_006830A0__00256860);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256860);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* hand repair: object = func_00419D04 result; virtual call after branch target gets path-dependent a1..a3 */
extern "C" s64 D_00683448__00256AD8[4] __asm__("D_00683448");
extern "C" u8 *func_0013E0E4__00256AD8(void *) __asm__("func_0013E0E4");
extern "C" u8 *func_00419D04__00256AD8(void *) __asm__("func_00419D04");

extern "C" void func_00256AD8(u8 *p) {
    u8 *sp[4];
    u8 *a = func_0013E0E4__00256AD8(p);
    u8 *vt = *(u8 **)a;
    sp[0] = ((u8 *(*)(void *, s32))*(void **)(vt + 0x48c))(a + *(s16 *)(vt + 0x488), 2);
    u8 *r = func_00419D04__00256AD8(sp);
    s64 *dst = (s64 *)(r + 0x20);
    s64 *src = D_00683448__00256AD8;
    s32 a1 = 2;
    if (dst != src) {
        u32 i = 0;
        do {
            i++;
            *dst++ = *src++;
        } while (i < 4);
        a1 = i;
    }
    u8 *vt2 = *(u8 **)(r + 0x70);
    u8 *o2 = r + *(s16 *)(vt2 + 0x40);
    f32 v = ((f32 (*)(void *, s32, void *, void *))*(void **)(vt2 + 0x3c))(r + *(s16 *)(vt2 + 0x38), a1, src, r);
    ((void (*)(void *, f32))*(void **)(vt2 + 0x44))(o2, v * *(f32 *)(p + 0x744));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256AD8);
#endif

extern "C" s32 func_00256BA0(void *arg0) {
    s32 var_2;

    var_2 = 0;
    if ((fabsf(M2C_FIELD(arg0, f32 *, 0x148C)) < 0.2f) && (fabsf(M2C_FIELD(arg0, f32 *, 0x14BC)) < 0.2f)) {
        var_2 = 1;
    }
    return var_2;
}

extern "C" s32 func_00256BE4(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x1EC6) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.62 */
/* ghidra */
struct code_00256BF0 {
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
extern "C" s64 D_00683488__00256BF0 __asm__("D_00683488");
extern "C" s32 func_0013E0E4__00256BF0(...) __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__00256BF0(void *) __asm__("func_00419D04");

extern "C" u32 func_00256BF0(s32 param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  s64 *plVar4;
  u32 uVar5;
  s64 *plVar6;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_20 = *(u32 *)(_frame + 0x0);
  u32 &uStack_1c = *(u32 *)(_frame + 0x4);
  
  piVar1 = (int *)func_0013E0E4__00256BF0(param_1);
  uStack_20 = (**(code_00256BF0 **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),10);
  lVar3 = func_00419D04__00256BF0(&uStack_20);
  if (lVar3 == 0) {
    piVar1 = (int *)func_0013E0E4__00256BF0(param_1);
    uStack_1c = (**(code_00256BF0 **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),7);
    lVar3 = func_00419D04__00256BF0(&uStack_1c);
    if (lVar3 == 0) {
      return 0;
    }
    iVar2 = (int)lVar3;
  }
  else {
    iVar2 = (int)lVar3;
  }
  plVar4 = (s64 *)(iVar2 + 0x20);
  uVar5 = 0;
  plVar6 = &D_00683488__00256BF0;
  do {
    uVar5 = uVar5 + 1;
    if (*plVar4 != *plVar6) {
      return 0;
    }
    plVar6 = plVar6 + 1;
    plVar4 = plVar4 + 1;
  } while (uVar5 < 4);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256BF0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_00256BE4__00256CAC(void *) __asm__("func_00256BE4");
extern "C" s32 func_00256CAC(void *arg0) {
    s32 var_17;
    s32 var_2;
    u32 var_2_2;
    void *temp_3;
    void *temp_3_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1F2B) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
            temp_3 = arg0 + 0x16A4;
            if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
                var_2 = 0;
            } else {
                var_2_2 = (u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1;
                goto block_9;
            }
            goto block_10;
        }
        goto block_12;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
        temp_3_2 = arg0 + 0x16A4;
        var_2 = 0;
        if (!(M2C_FIELD(temp_3_2, s16 *, 0x2A) & 0x10)) {
            var_2_2 = (u32) (u16) M2C_FIELD(temp_3_2, s16 *, 0x2A);
block_9:
            var_2 = var_2_2 & 1;
        }
block_10:
        if ((var_2 != 0) && (func_00256BE4__00256CAC(arg0) == 0)) {
            goto block_12;
        }
    } else {
block_12:
        var_17 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x1F0D) = 0;
    return var_17;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256CAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00256BE4__00256D58(void *) __asm__("func_00256BE4");
extern "C" s32 func_00256D58(void *arg0) {
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    void *temp_3;
    void *temp_3_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1F2B) == 0) {
        goto block_6;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F0E) != 0) {
        goto block_11;
    }
    temp_3 = arg0 + 0x16A4;
    var_2 = 0;
    if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
        goto block_4;
    }
    var_2 = ((u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1) & 1;
block_4:
    if (var_2 == 0) {
        goto block_12;
    }
    goto block_10;
block_6:
    if (M2C_FIELD(arg0, s8 *, 0x1F0E) != 0) {
        goto block_11;
    }
    temp_3_2 = arg0 + 0x16A4;
    var_2_2 = 0;
    if (M2C_FIELD(temp_3_2, s16 *, 0x2A) & 0x10) {
        goto block_9;
    }
    var_2_2 = (u16) M2C_FIELD(temp_3_2, s16 *, 0x2A) & 1;
block_9:
    if (var_2_2 != 0) {
        goto block_12;
    }
block_10:
    if (func_00256BE4__00256D58(arg0) == 0) {
        goto block_12;
    }
block_11:
    var_17 = 1;
block_12:
    M2C_FIELD(arg0, s8 *, 0x1F0E) = 0;
    return var_17;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256D58);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" s32 func_00256E14(void *arg0) {
    s32 var_17;
    s32 var_2;
    u32 var_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_17 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1F2B) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
            temp_3 = arg0 + 0x16A4;
            if (M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10) {
                var_2 = 0;
            } else {
                var_2_2 = (u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1;
                goto block_9;
            }
            goto block_10;
        }
        goto block_12;
    }
    if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
        temp_3_2 = arg0 + 0x16A4;
        var_2 = 0;
        if (!(M2C_FIELD(temp_3_2, s16 *, 0x2A) & 0x10)) {
            var_2_2 = (u32) (u16) M2C_FIELD(temp_3_2, s16 *, 0x2A);
block_9:
            var_2 = var_2_2 & 1;
        }
block_10:
        if (var_2 != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x150);
            if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x218)) == 0) {
                goto block_12;
            }
        }
    } else {
block_12:
        var_17 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x1F0D) = 0;
    return var_17;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256E14);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00256ECC(void *arg0) {
    s32 var_17;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    var_17 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1F2B) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x1F0E) == 0) {
            temp_3 = arg0 + 0x16A4;
            var_2 = 0;
            if (!(M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10)) {
                var_2 = ((u16) M2C_FIELD(temp_3, s16 *, 0x2A) >> 1) & 1;
            }
            if (var_2 != 0) {
                goto block_13;
            }
        } else {
            goto block_14;
        }
    } else {
        temp_3_2 = arg0 + 0x16A4;
        var_2_2 = 0;
        if (!(M2C_FIELD(temp_3_2, s16 *, 0x2A) & 0x10)) {
            var_2_2 = (u16) M2C_FIELD(temp_3_2, s16 *, 0x2A) & 1;
        }
        if ((var_2_2 != 0) || (M2C_FIELD(arg0, s8 *, 0x1F0E) == 0)) {
            var_2_3 = 0;
            if (!(M2C_FIELD(temp_3_2, s16 *, 0x2A) & 0x10)) {
                var_2_3 = (u16) M2C_FIELD(temp_3_2, s16 *, 0x2A) & 1;
            }
            if (var_2_3 == 0) {
block_13:
                temp_3_3 = M2C_FIELD(arg0, void **, 0x150);
                if (M2C_FIELD(temp_3_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x218)) != 0) {
                    goto block_14;
                }
            }
        } else {
block_14:
            var_17 = 1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x1F0E) = 0;
    return var_17;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00256ECC);
#endif

typedef s32 code_00256FB4(...);
extern "C" s64 D_00683448[];
extern "C" s32 func_0013E0E4__00256FB4(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0028B310__00256FB4(s32) __asm__("func_0028B310");
extern "C" s32 func_00419D04__00256FB4(void *) __asm__("func_00419D04");

extern "C" u32 func_00256FB4(s32 param_1) {
    int *p;
    s32 r;
    s64 *a, *b;
    u32 i;
    u32 st[4];

    if (func_0028B310__00256FB4(param_1) != 0) {
        return 0;
    }
    p = (int *)func_0013E0E4__00256FB4((void *)param_1);
    st[0] = (**(code_00256FB4 **)(*p + 0x48c))((int)p + (int)*(short *)(*p + 0x488), 2);
    r = func_00419D04__00256FB4(st);
    if (r == 0) {
        return 0;
    }
    a = (s64 *)(r + 0x20);
    b = D_00683448;
    for (i = 0; i < 4; i++, b++, a++) {
        if (*a != *b) {
            return 0;
        }
    }
    return 1;
}

extern "C" s32 func_0025704C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 7;
}

extern "C" s32 func_0025705C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18C4) == 6;
}

/* m2c --context */
extern "C" s32 func_0025706C(void *arg0) {
    f32 var_f1;
    s32 var_2;
    void *temp_3;

    temp_3 = arg0 + 0x159C;
    var_f1 = 0.0f;
    s32 sm2_t = M2C_FIELD(temp_3, s16 *, 0x2A);
    if (!(sm2_t & 0x10)) {
        var_f1 = M2C_FIELD(temp_3, f32 *, 0x1C);
    }
    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x754) < var_f1)) {
        var_2 = 0;
    }
    return var_2;
}

struct M_2570A4 { s64 v[4];
  M_2570A4 &operator=(const M_2570A4 &o) { if (&o != this) { for (u32 i = 0; i < 4; i++) v[i] = o.v[i]; } return *this; } };
struct E_2570A4 { u8 pad[0x20]; M_2570A4 m; };
struct VT_2570A4 { u8 pad[0x488]; s16 d; s16 p; u32 (*fn)(void *, s32); };
struct O_2570A4 { VT_2570A4 *vt; };
extern "C" O_2570A4 *func_0013E0E4__002570A4(s32) __asm__("func_0013E0E4");
extern "C" E_2570A4 *func_00419D04__002570A4(u32 *) __asm__("func_00419D04");
extern "C" s32 func_002570A4(s32 a0, s32 key, M_2570A4 *src) {
    O_2570A4 *o = func_0013E0E4__002570A4(a0);
    u32 id = o->vt->fn((u8 *)o + o->vt->d, key);
    E_2570A4 *e = func_00419D04__002570A4(&id);
    if (e == 0) return 0;
    e->m = *src;
    return 1;
}

typedef s32 code_0025713C(...);
struct Q4 {
    s64 q[4];
    int operator==(const Q4 &o) const {
        u32 i;
        const s64 *b = o.q;
        const s64 *a = q;
        int res;
        for (i = 0; i < 4; i++, b++, a++) {
            if (*a != *b) {
                res = 0;
                goto out;
            }
        }
        res = 1;
    out:
        return res;
    }
};
extern "C" s32 func_0013E0E4__0025713C(s32) __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0025713C(void *) __asm__("func_00419D04");

extern "C" u32 func_0025713C(s32 param_1, s32 param_2, Q4 *param_3) {
    int *p;
    s32 r;
    u32 st[4];
    u32 ret;

    p = (int *)func_0013E0E4__0025713C(param_1);
    st[0] = (**(code_0025713C **)(*p + 0x48c))((int)p + (int)*(short *)(*p + 0x488), param_2);
    r = func_00419D04__0025713C(st);
    ret = 0;
    if (r != 0) {
        ret = *(Q4 *)(r + 0x20) == *param_3;
    }
    return ret;
}

extern "C" s32 func_002571D4(void *arg0) {
    return (u32) (M2C_FIELD(arg0, s32 *, 0x1DE8) - 7) < 3U;
}

/* m2c --context */
extern "C" s32 func_002571D4__002571E4(void *) __asm__("func_002571D4");
extern "C" s32 func_0028B2B8__002571E4(void *) __asm__("func_0028B2B8");
extern "C" s32 func_0029179C__002571E4(void *) __asm__("func_0029179C");
extern "C" s32 func_002917B8__002571E4(void *) __asm__("func_002917B8");
extern "C" M2C_UNK D_005E0878__002571E4 __asm__("D_005E0878");

extern "C" s32 func_002571E4(void *arg0) {
    s32 var_17;

    var_17 = 0;
    if (func_0028B2B8__002571E4(arg0) == 0) {
        goto block_2;
    }
    var_17 = M2C_FIELD(arg0, s8 *, 0x1EF2) == 0;
block_2:
    if (func_002571D4__002571E4(arg0) != 0) {
        goto block_4;
    }
    goto block_8;
block_4:
    if (var_17 == 0) {
        goto block_7;
    }
    return func_002917B8__002571E4(arg0);
block_7:
    return func_0029179C__002571E4(arg0);
block_8:
    return ((s32 *)((u8 *)&D_005E0878__002571E4 + (var_17 << 6)))[M2C_FIELD(arg0, s32 *, 0x1DE8)];
}

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 0.95, ARM pass (2026-12-18) */
extern "C" void **func_0013E0E4__00257278(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00256BA0__00257278(void *, s32) __asm__("func_00256BA0");
extern "C" s32 func_002571D4__00257278(void *) __asm__("func_002571D4");
extern "C" s32 func_0028B2B8__00257278(void *) __asm__("func_0028B2B8");
extern "C" s32 func_002917D4__00257278(void *) __asm__("func_002917D4");
extern "C" s32 func_002917F0__00257278(void *) __asm__("func_002917F0");
extern "C" s32 func_0029180C__00257278(void *) __asm__("func_0029180C");
extern "C" s32 func_00291828__00257278(void *) __asm__("func_00291828");
extern "C" s32 func_00291844__00257278(void *) __asm__("func_00291844");
extern "C" s32 func_00291860__00257278(void *) __asm__("func_00291860");
extern "C" void **func_002FE2A8__00257278(s32) __asm__("func_002FE2A8");
extern "C" M2C_UNK D_005E08F8__00257278 __asm__("D_005E08F8");
extern "C" M2C_UNK D_005E0978__00257278 __asm__("D_005E0978");
extern "C" M2C_UNK D_005E09F8__00257278 __asm__("D_005E09F8");

extern "C" s32 func_00257278(void *arg0, s32 arg1, f32 fparg0) {
    M2C_UNK *var_2;
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_2)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 var_18;
    s32 var_19;
    s32 var_20;
    s32 var_2_2;
    s32 var_3;
    s32 var_3_2;
    s32 var_4;
    u32 temp_2_6;
    u32 temp_3_7;
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    var_19 = 0;
    if ((func_00256BA0__00257278(arg0, (s32)arg1) != 0) || (var_18 = 0, (arg1 != 0))) {
        var_19 = 1;
        var_18 = 0;
    }
    if (func_0028B2B8__00257278(arg0) != 0) {
        var_18 = M2C_FIELD(arg0, s8 *, 0x1EF2) == 0;
    }
    var_20 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1F0D) == 0) {
        temp_3 = arg0 + 0x16A4;
        if (M2C_FIELD(arg0, s8 *, 0x1F2B) == 0) {
            var_2_2 = 0;
            if (!(M2C_FIELD(temp_3, s16 *, 0x2A) & 0x10)) {
                var_2_2 = (u16) M2C_FIELD(temp_3, s16 *, 0x2A) & 1;
            }
            if (var_2_2 != 0) {
                goto block_10;
            }
        }
    } else {
block_10:
        var_20 = 1;
    }
    if (var_19 == 0) {
        temp_2 = func_0013E0E4__00257278(arg0);
        temp_3_2 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x234);
        if (func_002FE2A8__00257278(temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5)) != NULL) {
            temp_2_2 = func_0013E0E4__00257278(arg0);
            temp_3_3 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x234);
            if (func_002FE2A8__00257278(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_3, s16 *, 0x230), temp_5_2)) != NULL) {
                temp_2_3 = func_0013E0E4__00257278(arg0);
                temp_3_4 = *temp_2_3;
                temp_5_3 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x234);
                temp_2_4 = func_002FE2A8__00257278(temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_4, s16 *, 0x230), temp_5_3));
                temp_3_5 = *temp_2_4;
                if (M2C_FIELD(temp_3_5, s32 (**)(void *), 0xAC)((void *)temp_2_4 + M2C_FIELD(temp_3_5, s16 *, 0xA8)) != 0) {
                    temp_3_6 = *temp_2_4;
                    if (M2C_FIELD(temp_3_6, s32 (**)(void *), 0x3DC)((void *)temp_2_4 + M2C_FIELD(temp_3_6, s16 *, 0x3D8)) != 0) {
                        temp_2_5 = *temp_2_4;
                        if (M2C_FIELD(temp_2_5, f32 (**)(void *), 0x4CC)((void *)temp_2_4 + M2C_FIELD(temp_2_5, s16 *, 0x4C8)) < 7.0f) {
                            var_19 = 1;
                        }
                    }
                }
            }
        }
    }
    if (func_002571D4__00257278(arg0) != 0) {
        if (var_18 != 0) {
            if (var_19 != 0) {
                return func_002917D4__00257278(arg0);
            }
            if (var_20 != 0) {
                return func_00291844__00257278(arg0);
            }
            return func_0029180C__00257278(arg0);
        }
        if (var_19 != 0) {
            return func_002917F0__00257278(arg0);
        }
        if (var_20 != 0) {
            return func_00291860__00257278(arg0);
        }
        return func_00291828__00257278(arg0);
    }
    if (var_19 != 0) {
        temp_2_6 = M2C_FIELD(arg0, u32 *, 0x1DE8);
        if ((temp_2_6 < 2U) && (var_18 == 0) && (fparg0 > 30.0f)) {
            var_18 = 1;
        }
        var_3 = (temp_2_6 * 4) + (var_18 << 6);
        var_2 = &D_005E09F8__00257278;
    } else {
        temp_3_7 = M2C_FIELD(arg0, u32 *, 0x1DE8);
        if (var_20 == 0) {
            var_4 = var_18 << 6;
            var_3_2 = temp_3_7 * 4;
            var_2 = &D_005E08F8__00257278;
        } else {
            var_4 = var_18 << 6;
            var_3_2 = temp_3_7 * 4;
            var_2 = &D_005E0978__00257278;
        }
        var_3 = var_3_2 + var_4;
    }
    return *(s32 *) ((u8 *) var_2 + var_3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00257278);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_0028B2B8__00257554(void *) __asm__("func_0028B2B8");
extern "C" s32 D_005E07F8__00257554[][16] __asm__("D_005E07F8");

extern "C" s32 func_00257554(void *arg0) {
    return D_005E07F8__00257554[func_0028B2B8__00257554(arg0)][M2C_FIELD(arg0, s32 *, 0x1DE8)];
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00257554);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__002575A0 {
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
extern "C" float D_00683078__002575A0 __asm__("D_00683078");
extern "C" float D_00683074__002575A0 __asm__("D_00683074");
extern "C" float D_00683070__002575A0 __asm__("D_00683070");
extern "C" float D_00683088__002575A0 __asm__("D_00683088");
extern "C" float D_00683084__002575A0 __asm__("D_00683084");
extern "C" float D_00683080__002575A0 __asm__("D_00683080");
extern "C" float D_00683090__002575A0 __asm__("D_00683090");
extern "C" float D_00683098__002575A0 __asm__("D_00683098");
extern "C" float D_00683094__002575A0 __asm__("D_00683094");
extern "C" float D_00640FCC__002575A0 __asm__("D_00640FCC");
extern "C" s32 * func_00449180__002575A0(void *, void *, void *) __asm__("func_00449180");

extern "C" bool func_002575A0(s32 param_1) {
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_90 = *(float *)(_frame + 0x0);
  float &fStack_8c = *(float *)(_frame + 0x4);
  float &fStack_88 = *(float *)(_frame + 0x8);
  float &fStack_80 = *(float *)(_frame + 0x10);
  float &fStack_7c = *(float *)(_frame + 0x14);
  float &fStack_78 = *(float *)(_frame + 0x18);
  float &fStack_70 = *(float *)(_frame + 0x20);
  float &fStack_6c = *(float *)(_frame + 0x24);
  float &fStack_68 = *(float *)(_frame + 0x28);
  float &fStack_50 = *(float *)(_frame + 0x40);
  float &fStack_4c = *(float *)(_frame + 0x44);
  float &fStack_48 = *(float *)(_frame + 0x48);
  
  func_00449180__002575A0(&fStack_90,param_1,(int)&D_00683070__002575A0);
  fVar4 = D_00683078__002575A0 - fStack_88;
  fVar2 = D_00683074__002575A0 - fStack_8c;
  fVar1 = D_00683070__002575A0 - fStack_90;
  func_00449180__002575A0(&fStack_70,param_1,(int)&D_00683080__002575A0);
  fStack_7c = D_00683084__002575A0 - fStack_6c;
  fStack_80 = D_00683080__002575A0 - fStack_70;
  fStack_78 = D_00683088__002575A0 - fStack_68;
  fVar3 = fStack_78 * fStack_78 + fStack_7c * fStack_7c + fStack_80 * fStack_80;
  func_00449180__002575A0(&fStack_50,param_1,(int)&D_00683090__002575A0);
  return D_00640FCC__002575A0 <
         fVar4 * fVar4 + fVar2 * fVar2 + fVar1 * fVar1 + fVar3 +
         (D_00683098__002575A0 - fStack_48) * (D_00683098__002575A0 - fStack_48) +
         (D_00683094__002575A0 - fStack_4c) * (D_00683094__002575A0 - fStack_4c) +
         (D_00683090__002575A0 - fStack_50) * (D_00683090__002575A0 - fStack_50);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_002575A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 383/383 seeds, cover 0.99; arm 24/24 states, cover 0.98 (drafted by LLM) */
extern "C" s32 func_002575A0__0025771C(void *) __asm__("func_002575A0");
extern "C" u8 *func_00449A54__0025771C(void *) __asm__("func_00449A54");
extern "C" f32 D_00640FD0__0025771C __asm__("D_00640FD0");

extern "C" s32 func_0025771C(u8 *a, u8 *b)
{
    s32 invalidA = 0;
    s32 invalidB = 0;
    u8 *vt;
    u8 *p;
    u8 *ma;
    u8 *mb;
    f32 frame[32];
    f32 left[16];
    f32 right[16];
    f32 result[16];
    f32 acc;
    s32 i;
    s32 j;

    if (a == 0) {
        invalidA = 1;
    } else {
        vt = *(u8 **)(a + 0x00);
        if (!((s32 (*)(void *))*(u32 *)(vt + 0xAC))(a + *(s16 *)(vt + 0xA8))) {
            invalidA = 1;
        } else {
            vt = *(u8 **)(a + 0x00);
            if (!((s32 (*)(void *))*(u32 *)(vt + 0x4FC))(a + *(s16 *)(vt + 0x4F8))) {
                invalidA = 1;
            } else {
                p = *(u8 **)(a + 0xA4);
                if (!func_002575A0__0025771C(p ? *(u8 **)(p + 0x0C) : 0))
                    invalidA = 1;
            }
        }
    }

    if (b == 0) {
        invalidB = 1;
    } else {
        vt = *(u8 **)(b + 0x00);
        if (!((s32 (*)(void *))*(u32 *)(vt + 0xAC))(b + *(s16 *)(vt + 0xA8))) {
            invalidB = 1;
        } else {
            vt = *(u8 **)(b + 0x00);
            if (!((s32 (*)(void *))*(u32 *)(vt + 0x4FC))(b + *(s16 *)(vt + 0x4F8))) {
                invalidB = 1;
            } else {
                p = *(u8 **)(b + 0xA4);
                if (!func_002575A0__0025771C(p ? *(u8 **)(p + 0x0C) : 0))
                    invalidB = 1;
            }
        }
    }

    if (invalidA != invalidB)
        return 1;

    if (invalidA && invalidB)
        return 0;

    p = *(u8 **)(a + 0xA4);
    ma = p ? *(u8 **)(p + 0x0C) : 0;
    p = *(u8 **)(b + 0xA4);
    mb = func_00449A54__0025771C(p ? *(u8 **)(p + 0x0C) : 0);

    frame[17] = 0.0f;
    frame[18] = 0.0f;
    frame[19] = 0.0f;
    frame[31] = D_00640FD0__0025771C;
    frame[16] = D_00640FD0__0025771C;
    frame[21] = D_00640FD0__0025771C;
    frame[26] = D_00640FD0__0025771C;
    frame[20] = 0.0f;
    frame[22] = 0.0f;
    frame[23] = 0.0f;
    frame[24] = 0.0f;
    frame[25] = 0.0f;
    frame[27] = 0.0f;
    frame[28] = 0.0f;
    frame[29] = 0.0f;
    frame[30] = 0.0f;

    for (i = 0; i < 16; i++)
        left[i] = *(f32 *)(mb + i * 4);

    for (i = 0; i < 16; i++)
        right[i] = *(f32 *)(ma + i * 4);

    for (i = 0; i < 16; i += 4) {
        for (j = 0; j < 4; j++) {
            acc = left[j] * right[i];
            acc = acc + left[4 + j] * right[i + 1];
            acc = acc + left[8 + j] * right[i + 2];
            if (i == 12)
                acc = acc + left[12 + j] * right[i + 3];
            result[i + j] = acc;
        }
    }

    for (i = 0; i < 16; i++)
        frame[16 + i] = result[i];

    frame[19] = 0.0f;
    frame[23] = 0.0f;
    frame[27] = 0.0f;
    frame[31] = D_00640FD0__0025771C;

    for (i = 0; i < 16; i++)
        frame[i] = frame[16 + i];

    return func_002575A0__0025771C(frame) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025771C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__002579E4(...);
extern "C" s32 func_0013E0E4__002579E4(void *) __asm__("func_0013E0E4");
extern "C" s32 func_0028B344__002579E4(void *, s32, void *, void *, void *) __asm__("func_0028B344");
extern "C" s32 func_0030AD58__002579E4(s32) __asm__("func_0030AD58");

extern "C" s32 func_002579E4(s32 param_1,s32 param_2,s32 param_3,int param_4) {
  u32 *puVar1;
  s32 uVar2;
  int iVar3;
  u32 *puVar4;
  u32 uVar5;
  u32 uVar6;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_70)[80] = *(u8 (*)[80])(_frame + 0x0);
  
  uVar2 = func_0013E0E4__002579E4(param_2);
  iVar3 = (int)uVar2;
  if ((*(u32 *)(iVar3 + 8) & 0x10000000) == 0) {
    iVar3 = *(int *)(iVar3 + 0x30);
  }
  else {
    func_0030AD58__002579E4(uVar2);
    iVar3 = *(int *)(iVar3 + 0x30);
  }
  puVar1 = (u32 *)
           func_0028B344__002579E4(iVar3 + 0x20,param_4 + 0x18,iVar3 + 0x10,param_4 + 0x24,auStack_70);
  uVar6 = puVar1[1];
  uVar5 = puVar1[2];
  puVar4 = (u32 *)param_1;
  *puVar4 = *puVar1;
  puVar4[1] = uVar6;
  puVar4[2] = uVar5;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_002579E4);
#endif

extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_00257AA4(void *arg0) {
    func_00430ACC(D_005E2710 + 0xA8, M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/00256860", D_00640FD0);

INCLUDE_RODATA("asm/nonmatchings/cod/00256860", D_00640FD8);

#ifdef NON_MATCHING
/* equivalent: eq 217/217 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_0013E0E4__00257ADC(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00292FF4__00257ADC(void *, void *) __asm__("func_00292FF4");
extern "C" void func_003D0DE4__00257ADC(void *) __asm__("func_003D0DE4");
extern "C" s32 func_003D1B44__00257ADC(void *, void *, void *, void *, f32) __asm__("func_003D1B44");
extern "C" void func_003FC198__00257ADC(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__00257ADC(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" M2C_UNK func_0030AD58__00257ADC(void *, f32) __asm__("func_0030AD58");
extern "C" void *func_003D097C__00257ADC(s32, M2C_UNK, f32) __asm__("func_003D097C");
extern "C" M2C_UNK func_003FCC74__00257ADC(void *, f32 *, f32 *, f32 *, f32 *, void *, void *, u8) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00683080__00257ADC __asm__("D_00683080");
extern "C" f32 D_00683090__00257ADC __asm__("D_00683090");
extern "C" f32 D_006830A0__00257ADC __asm__("D_006830A0");

extern "C" void func_00257ADC(void *arg0, f32 fparg0) {
    u8 _sm2f[0x180] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &spC = *(f32 *)(_sm2f + 0xC);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp1C = *(f32 *)(_sm2f + 0x1C);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp2C = *(f32 *)(_sm2f + 0x2C);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    s32 &sp48 = *(s32 *)(_sm2f + 0x48);
    s32 &sp4C = *(s32 *)(_sm2f + 0x4C);
    s32 &sp50 = *(s32 *)(_sm2f + 0x50);
    void * &sp58 = *(void * *)(_sm2f + 0x58);
    u8 &sp60 = *(u8 *)(_sm2f + 0x60);
    u8 &sp61 = *(u8 *)(_sm2f + 0x61);
    s8 &sp62 = *(s8 *)(_sm2f + 0x62);
    s8 &sp63 = *(s8 *)(_sm2f + 0x63);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp84 = *(f32 *)(_sm2f + 0x84);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &sp94 = *(f32 *)(_sm2f + 0x94);
    f32 &sp98 = *(f32 *)(_sm2f + 0x98);
    M2C_UNK &spA0 = *(M2C_UNK *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 &spCC = *(f32 *)(_sm2f + 0xCC);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spDC = *(f32 *)(_sm2f + 0xDC);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 &spEC = *(f32 *)(_sm2f + 0xEC);
    f32 &spF0 = *(f32 *)(_sm2f + 0xF0);
    f32 &spF4 = *(f32 *)(_sm2f + 0xF4);
    f32 &spF8 = *(f32 *)(_sm2f + 0xF8);
    f32 &spFC = *(f32 *)(_sm2f + 0xFC);
    f32 &sp100 = *(f32 *)(_sm2f + 0x100);
    f32 &sp104 = *(f32 *)(_sm2f + 0x104);
    s32 &sp108 = *(s32 *)(_sm2f + 0x108);
    s32 &sp10C = *(s32 *)(_sm2f + 0x10C);
    s32 &sp110 = *(s32 *)(_sm2f + 0x110);
    s32 &sp118 = *(s32 *)(_sm2f + 0x118);
    s32 &sp11C = *(s32 *)(_sm2f + 0x11C);
    s8 &sp120 = *(s8 *)(_sm2f + 0x120);
    s8 &sp121 = *(s8 *)(_sm2f + 0x121);
    s8 &sp122 = *(s8 *)(_sm2f + 0x122);
    s8 &sp123 = *(s8 *)(_sm2f + 0x123);
    f32 &sp130 = *(f32 *)(_sm2f + 0x130);
    f32 &sp134 = *(f32 *)(_sm2f + 0x134);
    f32 &sp138 = *(f32 *)(_sm2f + 0x138);
    f32 &sp140 = *(f32 *)(_sm2f + 0x140);
    f32 &sp144 = *(f32 *)(_sm2f + 0x144);
    f32 &sp148 = *(f32 *)(_sm2f + 0x148);
    f32 &sp150 = *(f32 *)(_sm2f + 0x150);
    f32 &sp154 = *(f32 *)(_sm2f + 0x154);
    f32 &sp158 = *(f32 *)(_sm2f + 0x158);
    void * &sp160 = *(void * *)(_sm2f + 0x160);
    void * &sp164 = *(void * *)(_sm2f + 0x164);
    f32 * &sp168 = *(f32 * *)(_sm2f + 0x168);
    void * &sp16C = *(void * *)(_sm2f + 0x16C);
    M2C_UNK (*temp_6_2)(M2C_UNK *, void *);
    f32 *temp_7;
    f32 *temp_8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f15;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f9;
    s32 temp_3_2;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    u8 temp_11;
    u8 temp_6;
    void **temp_2_7;
    void *temp_10;
    void *temp_10_2;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_9;
    void *temp_9_2;

    if (M2C_FIELD(arg0, s32 *, 0x18C4) == 6) {
        goto block_3;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18C0) != 6) {
        goto block_3;
    }
    M2C_FIELD(arg0, s8 *, 0x1EC1) = 0;
block_3:
    temp_3 = arg0 + 0x18C0;
    var_4 = 0;
    if ((M2C_FIELD(temp_3, s32 *, 4) ^ 6) == 0) {
        goto block_7;
    }
    temp_4 = arg0 + 0x16A4;
    var_2 = 0;
    if (M2C_FIELD(temp_4, s16 *, 0x2A) & 0x10) {
        goto block_6;
    }
    var_2 = (u16) M2C_FIELD(temp_4, s16 *, 0x2A) & 1;
block_6:
    var_4 = var_2;
block_7:
    if (var_4 == 0) {
        goto block_53;
    }
    temp_3_2 = M2C_FIELD(temp_3, s32 *, 4);
    var_4_2 = 0;
    if ((temp_3_2 ^ 1) == 0) {
        goto block_10;
    }
    var_4_2 = ((temp_3_2 ^ 2) == 0) ? 0 : 1;
block_10:
    if (var_4_2 == 0) {
        goto block_23;
    }
    temp_2 = func_0013E0E4__00257ADC(arg0);
    if (!(M2C_FIELD(temp_2, s32 *, 8) & 0x10000000)) {
        goto block_13;
    }
    func_0030AD58__00257ADC(temp_2, 0);
block_13:
    sp160 = func_003D097C__00257ADC(M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 0x4003, 2.5f);
    temp_10 = arg0 + 0x18CC;
    M2C_FIELD(arg0, s8 *, 0x192C) = 0;
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    temp_2_2 = arg0 + 0x18F0;
    temp_3_3 = arg0 + 0x18E4;
    M2C_FIELD(temp_10, s32 *, 0x58) = 0;
    temp_8 = arg0 + 0x18FC;
    M2C_FIELD(temp_10, s32 *, 0x5C) = 0;
    temp_9 = arg0 + 0x1908;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 0);
    M2C_FIELD(temp_2_2, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 4);
    M2C_FIELD(temp_2_2, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 0);
    M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 4);
    M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 8);
    M2C_FIELD(temp_10, s32 *, 0x48) = 0;
    M2C_FIELD(temp_10, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_15;
    }
    func_003FCC74__00257ADC(temp_10, &D_006830A0__00257ADC, &D_00683090__00257ADC, &D_00683090__00257ADC, temp_8, temp_9, temp_10, 0);
block_15:
    temp_2_3 = func_0013E0E4__00257ADC(arg0);
    if (!(M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000)) {
        goto block_17;
    }
    func_0030AD58__00257ADC(temp_2_3, 2.5f);
block_17:
    if (func_003D1B44__00257ADC(sp160, M2C_FIELD(temp_2_3, s32 *, 0x30) + 0x30, temp_3_3, temp_2_2, 2.5f) == 0) {
        goto block_19;
    }
    M2C_FIELD(arg0, s8 *, 0x192C) = 1;
    goto block_20;
block_19:
    M2C_FIELD(arg0, s8 *, 0x192C) = 0;
block_20:
    func_003D0DE4__00257ADC(&sp160);
    temp_2_4 = arg0 + 0x1EA4;
    if (M2C_FIELD(arg0, s8 *, 0x192C) == 0) {
        goto block_22;
    }
    temp_3_4 = arg0 + 0x1EB0;
    M2C_FIELD(arg0, f32 *, 0x1EA4) = (f32) M2C_FIELD(arg0, f32 *, 0x18E4);
    M2C_FIELD(arg0, f32 *, 0x1DE0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1DE0) + fparg0);
    M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(temp_3_3, f32 *, 4);
    M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(temp_3_3, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1EB0) = (f32) M2C_FIELD(arg0, f32 *, 0x18F0);
    M2C_FIELD(temp_3_4, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_3_4, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x1EC1) = 1;
    goto block_52;
block_22:
    M2C_FIELD(arg0, s8 *, 0x1EC1) = 0;
    M2C_FIELD(arg0, f32 *, 0x1DE0) = 0.0f;
    goto block_52;
block_23:
    temp_3_5 = arg0 + 0x18D8;
    temp_4_2 = arg0 + 0x18CC;
    sp4C = 0;
    sp60 = 0;
    sp0 = M2C_FIELD(arg0, f32 *, 0x18CC);
    sp61 = 0;
    sp62 = 0;
    sp164 = temp_3_5;
    sp63 = 0;
    temp_6 = (u8) M2C_FIELD(arg0, s8 *, 0x192C);
    sp4 = M2C_FIELD(temp_4_2, f32 *, 4);
    spC = M2C_FIELD(arg0, f32 *, 0x18D8);
    sp8 = M2C_FIELD(temp_4_2, f32 *, 8);
    M2C_FIELD(&spC, f32 *, 4) = (f32) M2C_FIELD(temp_3_5, f32 *, 4);
    M2C_FIELD(&spC, f32 *, 8) = (f32) M2C_FIELD(temp_3_5, f32 *, 8);
    sp48 = M2C_FIELD(temp_4_2, s32 *, 0x48);
    sp50 = M2C_FIELD(temp_4_2, s32 *, 0x50);
    sp4C = M2C_FIELD(temp_4_2, s32 *, 0x4C);
    if (temp_6 == sp60) {
        goto block_25;
    }
    sp60 = temp_6;
block_25:
    temp_2_5 = arg0 + 0x18E4;
    temp_7 = arg0 + 0x18FC;
    temp_9_2 = arg0 + 0x1908;
    sp18 = M2C_FIELD(arg0, f32 *, 0x18E4);
    temp_4_3 = arg0 + 0x18F0;
    temp_10_2 = M2C_FIELD(temp_4_2, void **, 0x58);
    M2C_FIELD(&sp18, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    temp_11 = M2C_FIELD(arg0, u8 *, 0x192D);
    M2C_FIELD(&sp18, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    sp168 = temp_7;
    sp16C = temp_9_2;
    sp24 = M2C_FIELD(arg0, f32 *, 0x18F0);
    M2C_FIELD(&sp24, f32 *, 4) = (f32) M2C_FIELD(temp_4_3, f32 *, 4);
    M2C_FIELD(&sp24, f32 *, 8) = (f32) M2C_FIELD(temp_4_3, f32 *, 8);
    sp58 = temp_10_2;
    sp30 = M2C_FIELD(arg0, f32 *, 0x18FC);
    M2C_FIELD(&sp30, f32 *, 4) = (f32) M2C_FIELD(temp_7, f32 *, 4);
    M2C_FIELD(&sp30, f32 *, 8) = (f32) M2C_FIELD(temp_7, f32 *, 8);
    sp3C = M2C_FIELD(arg0, f32 *, 0x1908);
    M2C_FIELD(&sp3C, f32 *, 4) = (f32) M2C_FIELD(temp_9_2, f32 *, 4);
    M2C_FIELD(&sp3C, f32 *, 8) = (f32) M2C_FIELD(temp_9_2, f32 *, 8);
    if (temp_11 == sp61) {
        goto block_27;
    }
    sp61 = temp_11;
block_27:
    M2C_FIELD(arg0, s8 *, 0x192C) = 0;
    M2C_FIELD(arg0, u8 *, 0x192D) = 0U;
    M2C_FIELD(temp_4_2, void **, 0x58) = NULL;
    M2C_FIELD(temp_4_2, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 0);
    M2C_FIELD(temp_4_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 4);
    M2C_FIELD(temp_4_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 0);
    M2C_FIELD(temp_2_5, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 4);
    M2C_FIELD(temp_2_5, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 0);
    M2C_FIELD(sp168, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 4);
    M2C_FIELD(sp168, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__00257ADC, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 0);
    M2C_FIELD(sp16C, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 4);
    M2C_FIELD(sp16C, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__00257ADC, f32 *, 8);
    M2C_FIELD(temp_4_2, s32 *, 0x48) = 0;
    M2C_FIELD(temp_4_2, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) == 0) {
        goto block_29;
    }
    func_003FCC74__00257ADC(temp_4_2, &sp24, &sp30, temp_7, &sp3C, temp_9_2, temp_10_2, temp_11);
block_29:
    temp_2_6 = func_0013E0E4__00257ADC(arg0);
    if (!(M2C_FIELD(temp_2_6, s32 *, 8) & 0x10000000)) {
        goto block_31;
    }
    func_0030AD58__00257ADC(temp_2_6, 0);
block_31:
    temp_17 = M2C_FIELD(temp_2_6, void **, 0x30);
    temp_2_7 = func_0013E0E4__00257ADC(arg0);
    temp_16 = temp_17 + 0x30;
    temp_3_6 = *temp_2_7;
    temp_6_2 = M2C_FIELD(temp_3_6, M2C_UNK (**)(M2C_UNK *, void *), 0x3AC);
    temp_6_2(&spA0, (void *)temp_2_7 + M2C_FIELD(temp_3_6, s16 *, 0x3A8));
    temp_f0 = spA4 * 0.5f;
    temp_f4 = temp_f0 * M2C_FIELD(&D_00683080__00257ADC, f32 *, 8);
    temp_f5 = temp_f0 * M2C_FIELD(&D_00683080__00257ADC, f32 *, 0);
    sp98 = temp_f4;
    temp_f0_2 = temp_f0 * M2C_FIELD(&D_00683080__00257ADC, f32 *, 4);
    sp90 = temp_f5;
    sp94 = temp_f0_2;
    sp88 = M2C_FIELD(temp_16, f32 *, 8) + temp_f4;
    sp80 = M2C_FIELD(temp_17, f32 *, 0x30) + temp_f5;
    sp84 = M2C_FIELD(temp_16, f32 *, 4) + temp_f0_2;
    temp_2_8 = func_0013E0E4__00257ADC(arg0);
    if (!(M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000)) {
        goto block_33;
    }
    func_0030AD58__00257ADC(temp_2_8, 0);
block_33:
    temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x30);
    temp_2_10 = temp_2_9 + 0x20;
    temp_f0_3 = M2C_FIELD(temp_2_9, f32 *, 0x20) * 0.15f;
    temp_f1 = M2C_FIELD(temp_2_10, f32 *, 8) * 0.15f;
    temp_f2 = M2C_FIELD(temp_2_10, f32 *, 4) * 0.15f;
    temp_f3 = sp80 - temp_f0_3;
    spB0 = temp_f0_3;
    spB8 = temp_f1;
    spB4 = temp_f2;
    temp_f5_2 = sp84 - temp_f2;
    M2C_FIELD(arg0, f32 *, 0x18CC) = temp_f3;
    temp_f4_2 = sp88 - temp_f1;
    sp70 = temp_f3;
    M2C_FIELD(temp_4_2, f32 *, 4) = temp_f5_2;
    M2C_FIELD(temp_4_2, f32 *, 8) = temp_f4_2;
    sp74 = temp_f5_2;
    temp_f20 = M2C_FIELD(arg0, f32 *, 0x738);
    sp78 = temp_f4_2;
    func_00292FF4__00257ADC(&sp70, arg0);
    temp_f0_4 = temp_f20 * sp70;
    temp_f1_2 = temp_f20 * sp74;
    temp_f20_2 = temp_f20 * sp78;
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x18CC) + temp_f0_4;
    temp_f3_2 = M2C_FIELD(temp_4_2, f32 *, 4) + temp_f1_2;
    sp90 = temp_f0_4;
    sp94 = temp_f1_2;
    sp98 = temp_f20_2;
    temp_f4_3 = M2C_FIELD(temp_4_2, f32 *, 8) + temp_f20_2;
    M2C_FIELD(arg0, f32 *, 0x18D8) = temp_f2_2;
    sp80 = temp_f2_2;
    M2C_FIELD(sp164, f32 *, 4) = temp_f3_2;
    M2C_FIELD(sp164, f32 *, 8) = temp_f4_3;
    sp84 = temp_f3_2;
    sp88 = temp_f4_3;
    if (func_003FC2C8__00257ADC(temp_4_2, 0x4C03, 0, NULL) != 0) {
        goto block_35;
    }
    M2C_FIELD(arg0, f32 *, 0x1DE0) = 0.0f;
    goto block_46;
block_35:
    if ((M2C_FIELD(arg0, s32 *, 0x1924) ^ 1) & 1) {
        goto block_38;
    }
    M2C_FIELD(arg0, f32 *, 0x1DE0) = 0.0f;
    goto block_46;
block_38:
    temp_2_11 = func_0013E0E4__00257ADC(arg0);
    if (!(M2C_FIELD(temp_2_11, s32 *, 8) & 0x10000000)) {
        goto block_41;
    }
    func_0030AD58__00257ADC(temp_2_11, 0);
block_41:
    temp_2_12 = M2C_FIELD(temp_2_11, void **, 0x30);
    temp_f7 = M2C_FIELD(arg0, f32 *, 0x18E4);
    temp_2_13 = temp_2_12 + 0x30;
    temp_f3_3 = M2C_FIELD(temp_2_13, f32 *, 8) - M2C_FIELD(temp_2_5, f32 *, 8);
    temp_f1_3 = M2C_FIELD(temp_2_13, f32 *, 4) - M2C_FIELD(temp_2_5, f32 *, 4);
    temp_f2_3 = M2C_FIELD(temp_2_12, f32 *, 0x30) - temp_f7;
    sp84 = temp_f1_3;
    sp88 = temp_f3_3;
    sp80 = temp_f2_3;
    temp_f11 = M2C_FIELD(arg0, f32 *, 0x18F0);
    spC0 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 0);
    spC4 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 4);
    spC8 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 8);
    spCC = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 0);
    spD0 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 4);
    spD4 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 8);
    sp122 = 0;
    sp123 = 0;
    temp_f20_3 = (temp_f11 * temp_f2_3) + (M2C_FIELD(temp_4_3, f32 *, 4) * temp_f1_3) + (M2C_FIELD(temp_4_3, f32 *, 8) * temp_f3_3);
    sp120 = 0;
    sp121 = 0;
    sp118 = 0;
    sp11C = 0;
    sp10C = 0;
    spE4 = M2C_FIELD(&D_00683090__00257ADC, f32 *, 0);
    spE8 = M2C_FIELD(&D_00683090__00257ADC, f32 *, 4);
    spEC = M2C_FIELD(&D_00683090__00257ADC, f32 *, 8);
    temp_f4_4 = M2C_FIELD(arg0, f32 *, 0x728);
    temp_f15 = temp_f11 * 0.2f;
    temp_f6 = temp_f4_4 * M2C_FIELD(&D_00683080__00257ADC, f32 *, 8);
    temp_f5_3 = temp_f4_4 * M2C_FIELD(&D_00683080__00257ADC, f32 *, 4);
    sp108 = 0;
    spF0 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 0);
    spF8 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 8);
    spD8 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 0);
    temp_f4_5 = temp_f4_4 * M2C_FIELD(&D_00683080__00257ADC, f32 *, 0);
    sp110 = 0;
    spE0 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 8);
    spF4 = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 4);
    spFC = M2C_FIELD(&D_00683090__00257ADC, f32 *, 0);
    sp100 = M2C_FIELD(&D_00683090__00257ADC, f32 *, 4);
    sp104 = M2C_FIELD(&D_00683090__00257ADC, f32 *, 8);
    spDC = M2C_FIELD(&D_006830A0__00257ADC, f32 *, 4);
    sp130 = temp_f4_5;
    sp134 = temp_f5_3;
    sp138 = temp_f6;
    temp_f7_2 = temp_f7 + temp_f4_5;
    temp_f0_5 = M2C_FIELD(temp_2_5, f32 *, 4) + temp_f5_3;
    temp_f2_4 = M2C_FIELD(temp_2_5, f32 *, 8) + temp_f6;
    sp90 = temp_f7_2;
    temp_f9 = temp_f7_2 + temp_f15;
    sp94 = temp_f0_5;
    sp98 = temp_f2_4;
    temp_f11_2 = temp_f11 * 0.3f;
    temp_f1_4 = M2C_FIELD(temp_4_3, f32 *, 4) * 0.2f;
    temp_f3_4 = M2C_FIELD(temp_4_3, f32 *, 8) * 0.2f;
    spC0 = temp_f9;
    sp140 = temp_f15;
    temp_f0_6 = temp_f0_5 + temp_f1_4;
    temp_f2_5 = temp_f2_4 + temp_f3_4;
    sp144 = temp_f1_4;
    sp148 = temp_f3_4;
    sp80 = temp_f9;
    temp_f10 = temp_f7_2 - temp_f11_2;
    spC4 = temp_f0_6;
    sp84 = temp_f0_6;
    sp88 = temp_f2_5;
    spC8 = temp_f2_5;
    sp90 = temp_f4_5;
    sp94 = temp_f5_3;
    sp98 = temp_f6;
    temp_f1_5 = M2C_FIELD(temp_2_5, f32 *, 4) + temp_f5_3;
    temp_f2_6 = M2C_FIELD(temp_2_5, f32 *, 8) + temp_f6;
    sp80 = temp_f7_2;
    sp84 = temp_f1_5;
    sp88 = temp_f2_6;
    temp_f0_7 = M2C_FIELD(temp_4_3, f32 *, 4) * 0.3f;
    temp_f3_5 = M2C_FIELD(temp_4_3, f32 *, 8) * 0.3f;
    spCC = temp_f10;
    sp150 = temp_f11_2;
    temp_f1_6 = temp_f1_5 - temp_f0_7;
    temp_f2_7 = temp_f2_6 - temp_f3_5;
    sp130 = temp_f10;
    sp154 = temp_f0_7;
    sp158 = temp_f3_5;
    spD0 = temp_f1_6;
    spD4 = temp_f2_7;
    sp134 = temp_f1_6;
    sp138 = temp_f2_7;
    if (func_003FC2C8__00257ADC(&spC0, 0x4C03, 0, NULL) == 0) {
        goto block_45;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x734) < temp_f20_3)) {
        goto block_45;
    }
    temp_2_14 = arg0 + 0x1EA4;
    if (!(((M2C_FIELD(arg0, f32 *, 0x18F0) * sp70) + (M2C_FIELD(temp_4_3, f32 *, 4) * sp74) + (M2C_FIELD(temp_4_3, f32 *, 8) * sp78)) < M2C_FIELD(arg0, f32 *, 0x730))) {
        goto block_45;
    }
    temp_3_7 = arg0 + 0x1EB0;
    M2C_FIELD(arg0, f32 *, 0x1EA4) = (f32) M2C_FIELD(arg0, f32 *, 0x18E4);
    M2C_FIELD(arg0, f32 *, 0x1DE0) = (f32) (M2C_FIELD(arg0, f32 *, 0x1DE0) + fparg0);
    M2C_FIELD(temp_2_14, f32 *, 4) = (f32) M2C_FIELD(temp_2_5, f32 *, 4);
    M2C_FIELD(temp_2_14, f32 *, 8) = (f32) M2C_FIELD(temp_2_5, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1EB0) = (f32) M2C_FIELD(arg0, f32 *, 0x18F0);
    M2C_FIELD(temp_3_7, f32 *, 4) = (f32) M2C_FIELD(temp_4_3, f32 *, 4);
    M2C_FIELD(temp_3_7, f32 *, 8) = (f32) M2C_FIELD(temp_4_3, f32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x1EC1) = 1;
block_45:
    func_003FC198__00257ADC((s32) &spC0);
    goto block_47;
block_46:
    M2C_FIELD(arg0, s8 *, 0x1EC1) = 0;
block_47:
    M2C_FIELD(arg0, f32 *, 0x18CC) = sp0;
    M2C_FIELD(temp_4_2, f32 *, 4) = sp4;
    M2C_FIELD(temp_4_2, f32 *, 8) = sp8;
    M2C_FIELD(arg0, f32 *, 0x18D8) = spC;
    M2C_FIELD(sp164, f32 *, 8) = sp14;
    M2C_FIELD(sp164, f32 *, 4) = sp10;
    M2C_FIELD(temp_4_2, s32 *, 0x48) = sp48;
    M2C_FIELD(temp_4_2, s32 *, 0x50) = sp50;
    M2C_FIELD(temp_4_2, s32 *, 0x4C) = sp4C;
    if (sp60 == (u8) M2C_FIELD(arg0, s8 *, 0x192C)) {
        goto block_49;
    }
    M2C_FIELD(arg0, s8 *, 0x192C) = (s8) sp60;
block_49:
    M2C_FIELD(arg0, f32 *, 0x18E4) = sp18;
    M2C_FIELD(temp_2_5, f32 *, 4) = sp1C;
    M2C_FIELD(temp_2_5, f32 *, 8) = sp20;
    M2C_FIELD(arg0, f32 *, 0x18F0) = sp24;
    M2C_FIELD(temp_4_3, f32 *, 4) = sp28;
    M2C_FIELD(temp_4_3, f32 *, 8) = sp2C;
    M2C_FIELD(temp_4_2, void **, 0x58) = sp58;
    M2C_FIELD(arg0, f32 *, 0x18FC) = sp30;
    M2C_FIELD(sp168, f32 *, 8) = sp38;
    M2C_FIELD(sp168, f32 *, 4) = sp34;
    M2C_FIELD(arg0, f32 *, 0x1908) = sp3C;
    M2C_FIELD(sp16C, f32 *, 8) = sp44;
    M2C_FIELD(sp16C, f32 *, 4) = sp40;
    if (sp61 == M2C_FIELD(arg0, u8 *, 0x192D)) {
        goto block_51;
    }
    M2C_FIELD(arg0, u8 *, 0x192D) = sp61;
block_51:
    func_003FC198__00257ADC((s32) sp);
block_52:
block_53:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00257ADC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0010B3AC__002584F8(void *, void *, s32) __asm__("func_0010B3AC");
extern "C" void func_0010BEF0__002584F8(void *, void *, s32) __asm__("func_0010BEF0");
extern "C" void *func_0013E174__002584F8(void *) __asm__("func_0013E174");
extern "C" void func_0030AD58__002584F8(void *) __asm__("func_0030AD58");
extern "C" void func_0030CCD8__002584F8(void *, void *) __asm__("func_0030CCD8");
extern "C" void func_004584C4__002584F8(void *) __asm__("func_004584C4");
extern "C" u8 *D_005E2710__002584F8 __asm__("D_005E2710");
extern "C" f32 D_00640FF8__002584F8 __asm__("D_00640FF8");
extern "C" f32 D_00640FFC__002584F8 __asm__("D_00640FFC");

static inline u8 *call_002584F8(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_002584F8(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
static inline void put_002584F8(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_002584F8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void sub_002584F8(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] - b[0], y = a[1] - b[1], z = a[2] - b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void times_002584F8(f32 *to, f32 *a, f32 k) {
    f32 x = a[0] * k, y = a[1] * k, z = a[2] * k;
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_002584F8(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
/* a body's matrix, brought up to date */
static inline f32 *place_002584F8(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__002584F8(o);
    return *(f32 **)(o + 0x30);
}
/* a place as the line itself sees it */
static inline void inside_002584F8(f32 *to, f32 *d, u8 *line, f32 *at) {
    f32 *m = place_002584F8(line), x, y, z;
    sub_002584F8(d, at, m + 12);
    x = m[0] * d[0] + m[1] * d[1] + m[2] * d[2];
    y = m[4] * d[0] + m[5] * d[1] + m[6] * d[2];
    z = m[8] * d[0] + m[9] * d[1] + m[10] * d[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
struct Spot_002584F8 {
    f32 v[3];
};
static inline s32 count_002584F8(u8 *line) { return *(Spot_002584F8 **)(line + 0xB0) - *(Spot_002584F8 **)(line + 0xAC); }
static inline void point_002584F8(u8 *line, s32 i, f32 *v) {
    if (i < 0 || i >= count_002584F8(line)) return;
    put_002584F8((*(Spot_002584F8 **)(line + 0xAC))[i].v, v);
    line[0xEA] = 1;
    line[0xE9] = 1;
}
struct Work_002584F8 {
    f32 from[4], v[4], a[4], b[4], c[4], d[4];
    u8 colour[4];
};
#define LINE_002584F8 (*(u8 **)(self + 0x34))
/* starts a line from its owner's hand to a place, or to whoever holds it, for so many seconds */
extern "C" void func_002584F8(u8 *self, u8 *owner, f32 *at, f32 *way, s32 kind, s32 held, s32 side, f32 time) {
    Work_002584F8 f __attribute__((aligned(16)));
    u8 *line, *vt;
    f32 far_off, k, x, y, z, *to = (f32 *)(self + 0x20);
    s32 i, last;

    *(s32 *)(self + 0x1C) = owner != 0 ? *(s32 *)(owner + 0x38) : 0;
    put_002584F8((f32 *)(self + 0x10), way);
    *(s32 *)(self + 0xC) = kind;
    self[0x3C] = held != 0;
    self[0x3F] = side != 0;
    *(f32 *)(self + 4) = time;
    *(f32 *)(self + 8) = time;
    *(f32 *)self = EE_DIV(D_00640FF8__002584F8, time);
    *(u32 *)f.colour = 0xFFFFFFFF;
    with_002584F8(LINE_002584F8, 0x380, *(s32 *)f.colour);
    *(f32 *)(LINE_002584F8 + 0x10C) = D_00640FFC__002584F8;
    if (held != 0) {
        if (call_002584F8(owner, 0xA8) != 0 && call_002584F8(owner, 0x208) != 0) func_0010B3AC__002584F8(f.from, owner, 1);
        else put_002584F8(f.from, place_002584F8(owner) + 12);
        put_002584F8(to, f.from);
    } else {
        put_002584F8(to, at);
    }
    func_0010BEF0__002584F8(f.from, *(void **)(*(u8 **)(self + 0x38) + 0x20), self[0x3F] != 0);
    func_0030CCD8__002584F8(LINE_002584F8, func_0013E174__002584F8(*(void **)(self + 0x38)));
    line = LINE_002584F8;
    inside_002584F8(f.v, f.a, line, to);
    point_002584F8(line, 0, f.v);
    line = LINE_002584F8;
    last = count_002584F8(line) - 1;
    inside_002584F8(f.v, f.a, line, f.from);
    point_002584F8(line, last, f.v);
    x = f.from[0] - to[0];
    y = f.from[1] - to[1];
    z = f.from[2] - to[2];
    far_off = EE_SQRT(x * x + y * y + z * z);
    k = EE_DIV(D_00640FF8__002584F8, far_off);
    *(f32 *)(self + 0x30) = far_off;
    f.v[0] = x * k;
    f.v[1] = y * k;
    f.v[2] = z * k;
    for (i = 1; i < count_002584F8(LINE_002584F8) - 1; i++) {
        k = *(f32 *)(self + 0x2C) * (f32)i;
        k = k * *(f32 *)(self + 0x30);
        line = LINE_002584F8;
        times_002584F8(f.b, f.v, k);
        add_002584F8(f.a, to, f.b);
        inside_002584F8(f.c, f.d, line, f.a);
        point_002584F8(line, i, f.c);
    }
    line = LINE_002584F8;
    if (line[0xE9] != 0) func_004584C4__002584F8(line + 0xAC);
    line = LINE_002584F8;
    vt = *(u8 **)line;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x2D4))(line + *(s16 *)(vt + 0x2D0), *(s32 *)(D_005E2710__002584F8 + 0x1C4), 0, 0);
    line = LINE_002584F8;
    vt = *(u8 **)line;
    ((void (*)(void *, s32, s32))*(u32 *)(vt + 0x7C))(line + *(s16 *)(vt + 0x78), 1, 0);
    self[0x3E] = 0;
    self[0x3D] = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_002584F8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00258BAC);

#ifdef NON_MATCHING
/* equivalent: eq 31/31 seeds, cover 0.98 */
extern "C" u8 *D_005E2710__00259C74 __asm__("D_005E2710");
extern "C" void func_001395AC__00259C74(void *, s32, s32, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__00259C74(void *, s32, s32, s32) __asm__("func_003C7EF0");
extern "C" void func_00430ACC__00259C74(void *, s32, s32, s32) __asm__("func_00430ACC");

extern "C" void func_00259C74(u8 *p, s32 parg1, s32 parg2, s32 parg3) {
  s32 la1 = *(s32 *)(p + 0x30), la2 = parg2;
  func_00430ACC__00259C74(D_005E2710__00259C74 + 0xa8, la1, parg2, parg3);
  *(s32 *)(p + 0x30) = 0;
  s32 k;
  for (k = 0; k < 2; k++) {
    u8 **v = *(u8 ***)(p + 0x20 + k * 4);
    if (v == 0) continue;
    u8 *b = v[0];
    la2 = (s32)b;
    if (b != 0) {
      s32 t = (s32)((u32)(v[3] - b) * 0xAAAAAAABu) >> 2;
      la1 = t * 0xc;
      if ((u32)la1 < 0x81) func_001395AC__00259C74(b, la1, la2, parg3);
      else func_003C7EF0__00259C74(b, la1, la2, parg3);
    }
    func_003C7EF0__00259C74(v, la1, la2, parg3);
  }
  u8 **v = *(u8 ***)(p + 0x28);
  if (v == 0) return;
  u8 *b = v[0];
  if (b != 0) {
    la1 = ((v[3] - b) >> 2) << 2;
    if ((u32)la1 < 0x81) func_001395AC__00259C74(b, la1, la2, parg3);
    else func_003C7EF0__00259C74(b, la1, la2, parg3);
  }
  func_003C7EF0__00259C74(v, la1, la2, parg3);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00259C74);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_00259E20);

/* m2c --context */
extern "C" void func_0031E848__0025ADC0(void *) __asm__("func_0031E848");
extern "C" void func_0025ADC0(void *arg0, f32 fparg0) {
    s32 var_2;
    void *temp_2;

    M2C_FIELD(arg0, f32 *, 4) = fparg0;
    M2C_FIELD(arg0, f32 *, 8) = fparg0;
    if (fparg0 > 0.0001f) {
        M2C_FIELD(arg0, f32 *, 0) = (f32) (1.0f / fparg0);
    }
    var_2 = 1;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x3A) = 0;
    if (!(fparg0 > 0.0f)) {
        var_2 = 0;
    }
    if (var_2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x3B) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x3B) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x30);
    f32 z = 0.0f;
    M2C_FIELD(temp_2, f32 *, 0x110) = -z;
    func_0031E848__0025ADC0(temp_2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025AE5C);

#ifdef NON_MATCHING
/* 2026-12-14: pointer stepped by a byte count scaled again (x4); fixed to bytes (stride lint) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0025BD04(void *) __asm__("func_0013E0E4");
extern "C" void func_00258BAC__0025BD04(void *, f32) __asm__("func_00258BAC");
extern "C" void func_0025BD04(s32 arg0, s32 arg1, f32 fparg0) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *);
    f32 temp_f1;
    s32 var_19;
    void **temp_2;
    void **var_17;
    void *temp_2_2;
    void *temp_3;
    void *var_16;

    var_19 = 7;
    var_17 = arg0 + 0x240;
    var_16 = arg0 + 0x20C;
    do {
        func_00258BAC__0025BD04(var_16, fparg0);
        temp_2 = func_0013E0E4__0025BD04((void *) arg0);
        temp_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x3AC);
        temp_6(sp, (void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x3A8));
        temp_2_2 = *var_17;
        temp_f1 = (*(f32 *)((u8 *)sp + 0x4)) * 0.06f;
        var_17 = (void **)((u8 *)var_17 + 0x40);
        if (M2C_FIELD(temp_2_2, f32 *, 0x100) != temp_f1) {
            M2C_FIELD(temp_2_2, f32 *, 0x100) = temp_f1;
            M2C_FIELD(temp_2_2, s32 *, 0x9C) = 0;
        }
        var_19 -= 1;
        var_16 += 0x40;
    } while (var_19 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BD04);
#endif

extern "C" void func_002584F8__0025BDC8(void *, s32, s32, s32, s32, s32, s32, f32) __asm__("func_002584F8");

extern "C" void *func_0025BDC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0) {
    s32 temp_2;
    void *temp_17;

    temp_17 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x1CFC) << 6) + 0x20C);
    func_002584F8__0025BDC8(temp_17, arg1, arg2, arg3, arg4, arg5, arg6, fparg0);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x1CFC) + 1;
    M2C_FIELD(arg0, s32 *, 0x1CFC) = temp_2;
    if (temp_2 >= 8) {
        M2C_FIELD(arg0, s32 *, 0x1CFC) = 0;
    }
    return temp_17;
}

#ifdef NON_MATCHING
/* 2026-12-14: pointer stepped by a byte count scaled again (x4); fixed to bytes (stride lint) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__0025BE24(void *) __asm__("func_0013E0E4");
extern "C" void func_0025AE5C__0025BE24(void *, f32) __asm__("func_0025AE5C");
extern "C" void func_0025BE24(s32 arg0, f32 fparg0) {
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *);
    f32 temp_f1;
    s32 var_19;
    void **temp_2;
    void **var_17;
    void *temp_2_2;
    void *temp_3;
    void *var_16;

    var_19 = 7;
    var_17 = arg0 + 0x43C;
    var_16 = arg0 + 0x40C;
    do {
        func_0025AE5C__0025BE24(var_16, fparg0);
        temp_2 = func_0013E0E4__0025BE24((void *) arg0);
        temp_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x3AC);
        temp_6(sp, (void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x3A8));
        temp_2_2 = *var_17;
        temp_f1 = (*(f32 *)((u8 *)sp + 0x4)) * 0.06f;
        var_17 = (void **)((u8 *)var_17 + 0x3C);
        if (M2C_FIELD(temp_2_2, f32 *, 0x100) != temp_f1) {
            M2C_FIELD(temp_2_2, f32 *, 0x100) = temp_f1;
            M2C_FIELD(temp_2_2, s32 *, 0x9C) = 0;
        }
        var_19 -= 1;
        var_16 += 0x3C;
    } while (var_19 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BE24);
#endif

extern "C" void func_00259E20__0025BEE8(void *, s32, s32) __asm__("func_00259E20");

extern "C" void *func_0025BEE8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    void *temp_17;

    temp_17 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x1D00) * 0x3C) + 0x40C);
    func_00259E20__0025BEE8(temp_17, arg1, arg2);
    temp_2 = M2C_FIELD(arg0, s32 *, 0x1D00) + 1;
    M2C_FIELD(arg0, s32 *, 0x1D00) = temp_2;
    if (temp_2 >= 8) {
        M2C_FIELD(arg0, s32 *, 0x1D00) = 0;
    }
    return temp_17;
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_0025ADC0 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_0025ADC0__0025BF48(void *, s32, void *, M2C_UNK, f32) __asm__("func_0025ADC0");

extern "C" void func_0025BF48(void *arg0, f32 fparg0) {
    s32 temp_5;
    s32 temp_5_2;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x1D00) - 1;
    temp_5_2 = (temp_5 <= -1) ? 7 : temp_5;
    if (M2C_FIELD(((temp_5_2 * 0x3C) + arg0), s8 *, 0x444) != 0) {
        func_0025ADC0__0025BF48(arg0 + ((temp_5_2 * 0x3C) + 0x40C), temp_5_2, arg0, 0x3C, fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BF48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
extern "C" M2C_UNK func_0025ADC0__0025BFA0(s32, f32) __asm__("func_0025ADC0");

extern "C" void func_0025BFA0(s32 arg0, f32 fparg0) {
    s32 var_16;
    s32 var_18;
    s8 *var_17;

    var_16 = arg0 + 0x40C;
    var_17 = arg0 + 0x444;
    var_18 = 7;
    do {
        if (*var_17 != 0) {
            func_0025ADC0__0025BFA0(var_16, fparg0);
        }
        var_16 += 0x3C;
        var_18 -= 1;
        var_17 += 0x3C;
    } while (var_18 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025BFA0);
#endif

extern "C" s32 func_00286BD8__0025C01C(int) __asm__("func_00286BD8");
extern "C" int func_0025C01C(int param_1) {
  if (func_00286BD8__0025C01C(param_1) != 0) {
    int i = 0;
    int e = param_1 + 0x40c;
    char *f = (char *)(param_1 + 0x444);
    do {
      if (*f != 0) return e;
      i++; e += 0x3c; f += 0x3c;
    } while (i < 8);
  }
  return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 24/24 states, cover 0.99 */
extern "C" M2C_UNK func_0013DD94__0025C078(void *) __asm__("func_0013DD94");
extern "C" M2C_UNK func_0025579C__0025C078(void *) __asm__("func_0025579C");
extern "C" M2C_UNK func_002557E8__0025C078(void *) __asm__("func_002557E8");
extern "C" M2C_UNK func_002564F0__0025C078(void *) __asm__("func_002564F0");
extern "C" M2C_UNK func_0025658C__0025C078(void *) __asm__("func_0025658C");
extern "C" M2C_UNK func_002918BC__0025C078(s32) __asm__("func_002918BC");
extern "C" M2C_UNK func_0029FD14__0025C078(void *, void *) __asm__("func_0029FD14");
extern "C" M2C_UNK func_0029FDD0__0025C078(void *) __asm__("func_0029FDD0");
extern "C" M2C_UNK func_002A0048__0025C078(void *) __asm__("func_002A0048");
extern "C" M2C_UNK func_002A02D8__0025C078(void *) __asm__("func_002A02D8");
extern "C" M2C_UNK func_002A08D8__0025C078(void *) __asm__("func_002A08D8");
extern "C" M2C_UNK func_002A0990__0025C078(void *) __asm__("func_002A0990");
extern "C" M2C_UNK func_002A0AF8__0025C078(void *) __asm__("func_002A0AF8");
extern "C" M2C_UNK func_002A0CB0__0025C078(void *) __asm__("func_002A0CB0");
extern "C" M2C_UNK func_002A0CE0__0025C078(void *) __asm__("func_002A0CE0");
extern "C" M2C_UNK func_002A0D14__0025C078(void *) __asm__("func_002A0D14");
extern "C" M2C_UNK func_002A0E54__0025C078(void *) __asm__("func_002A0E54");
extern "C" M2C_UNK func_002A0E84__0025C078(void *) __asm__("func_002A0E84");
extern "C" M2C_UNK func_002A0EB4__0025C078(void *) __asm__("func_002A0EB4");
extern "C" M2C_UNK func_002A1054__0025C078(void *) __asm__("func_002A1054");
extern "C" M2C_UNK func_002A10B4__0025C078(void *) __asm__("func_002A10B4");
extern "C" M2C_UNK func_00301784__0025C078(void *) __asm__("func_00301784");
extern "C" M2C_UNK func_00328B3C__0025C078(M2C_UNK *) __asm__("func_00328B3C");
extern "C" M2C_UNK func_003973B8__0025C078(void *, M2C_UNK) __asm__("func_003973B8");
extern "C" M2C_UNK func_003B239C__0025C078(void *) __asm__("func_003B239C");
extern "C" void *func_003C7EA0__0025C078(...) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_003FCC74__0025C078(void *, M2C_UNK *) __asm__("func_003FCC74");
extern "C" M2C_UNK func_003FD024__0025C078(void *) __asm__("func_003FD024");
extern "C" M2C_UNK func_004175A0__0025C078(void *) __asm__("func_004175A0");
extern "C" s32 D_005E1CB8__0025C078 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00641060__0025C078 __asm__("D_00641060");
extern "C" M2C_UNK D_006432B8__0025C078 __asm__("D_006432B8");
extern "C" f32 D_00659EC4__0025C078 __asm__("D_00659EC4");
extern "C" f32 D_00659F00__0025C078 __asm__("D_00659F00");
extern "C" f32 D_00659F04__0025C078 __asm__("D_00659F04");
extern "C" M2C_UNK D_00683080__0025C078 __asm__("D_00683080");
extern "C" M2C_UNK D_00683090__0025C078 __asm__("D_00683090");
extern "C" f32 D_006830A0__0025C078 __asm__("D_006830A0");

extern "C" void *func_0025C078(void *arg0) {
    void *sp10;
    void *sp14;
    void *sp18;
    void *sp1C;
    void *sp20;
    void *sp24;
    void *sp28;
    void *sp2C;
    void *sp30;
    void *sp34;
    void *sp38;
    void *sp3C;
    void *sp40;
    void *sp44;
    void *sp48;
    void *sp4C;
    s8 *sp50;
    void *sp54;
    void *sp58;
    void *sp5C;
    void *sp60;
    void *sp64;
    void *sp68;
    void *sp6C;
    void *sp70;
    void *sp74;
    void *sp78;
    void *sp7C;
    void *sp80;
    void *sp84;
    void *sp88;
    void *sp8C;
    void *sp90;
    void *sp94;
    void *sp98;
    void *sp9C;
    void *spA0;
    void *spA4;
    void *spA8;
    void *spAC;
    void *spB0;
    void *spB4;
    void *spB8;
    void *spBC;
    void *spC0;
    void *spC4;
    void *spC8;
    void *spCC;
    void *spD0;
    void *spD4;
    void *spD8;
    void *spDC;
    void *spE0;
    void *spE4;
    void *spE8;
    void *spEC;
    void *spF0;
    void *spF4;
    void *spF8;
    s32 var_17;
    s32 var_17_2;
    s32 var_19;
    s32 var_20;
    s32 var_2_3;
    s32 var_3;
    s32 var_5;
    s8 *var_2_2;
    void *temp_16;
    void *temp_17;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_23;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_30;
    void *var_16;
    void *var_16_2;
    void *var_2;

    temp_16 = arg0 + 0x158;
    temp_17 = arg0 + 0x178;
    var_19 = arg0 + 0x1CC;
    var_20 = 3;
    func_0013DD94__0025C078(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x150) = &D_006432B8__0025C078;
    func_003B239C__0025C078(temp_16);
    func_003B239C__0025C078(temp_17);
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1BC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x44) = 0;
    M2C_FIELD(temp_16, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_16, s32 *, 0x48) = 0;
    func_003B239C__0025C078(temp_17);
    M2C_FIELD(temp_17, s8 *, 0x1F) = 3;
    M2C_FIELD(temp_16, s32 *, 0x4C) = 0;
    func_003B239C__0025C078(temp_16);
    M2C_FIELD(temp_16, s16 *, 0x5C) = 0;
    M2C_FIELD(temp_16, s16 *, 0x5E) = 0;
    M2C_FIELD(temp_16, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x1BC) = 0;
    M2C_FIELD(temp_16, s32 *, 0x60) = 5;
    do {
        var_20 -= 1;
        func_002918BC__0025C078(var_19);
        var_19 += 0x10;
    } while (var_20 != -1);
    sp38 = arg0 + 0x5EC;
    spB8 = arg0 + 0x6D0;
    sp14 = arg0 + 0x740;
    sp20 = arg0 + 0x754;
    spD0 = arg0 + 0x6EC;
    sp74 = arg0 + 0x9CC;
    sp30 = arg0 + 0xAD0;
    spF0 = arg0 + 0x8C8;
    sp54 = arg0 + 0xCF0;
    sp18 = arg0 + 0xDF4;
    spCC = arg0 + 0xBEC;
    sp64 = arg0 + 0x156C;
    sp94 = arg0 + 0x159C;
    spAC = arg0 + 0xF10;
    spD8 = arg0 + 0x15F4;
    spF4 = arg0 + 0x1620;
    spB0 = arg0 + 0x15C8;
    sp2C = arg0 + 0x1678;
    sp3C = arg0 + 0x16A4;
    sp1C = arg0 + 0x164C;
    sp58 = arg0 + 0x16FC;
    sp5C = arg0 + 0x1704;
    sp44 = arg0 + 0x16D0;
    sp7C = arg0 + 0x172C;
    spA0 = arg0 + 0x1754;
    sp6C = arg0 + 0x1720;
    spB4 = arg0 + 0x1778;
    spC8 = arg0 + 0x1798;
    spA8 = arg0 + 0x1760;
    spEC = arg0 + 0x17C4;
    spF8 = arg0 + 0x17D0;
    spE0 = arg0 + 0x17AC;
    var_5 = 7;
    sp10 = arg0 + 0x17E8;
    temp_20 = arg0 + 0x147C;
    temp_21 = arg0 + 0x14AC;
    sp24 = arg0 + 0x1804;
    sp28 = arg0 + 0x1818;
    temp_22 = arg0 + 0x14DC;
    sp34 = arg0 + 0x1844;
    sp48 = arg0 + 0x1880;
    sp70 = arg0 + 0x18CC;
    sp80 = arg0 + 0x18D8;
    sp90 = arg0 + 0x18F0;
    sp88 = arg0 + 0x18E4;
    sp9C = arg0 + 0x18FC;
    spA4 = arg0 + 0x1908;
    spBC = arg0 + 0x1930;
    spC0 = arg0 + 0x193C;
    spDC = arg0 + 0x1954;
    spD4 = arg0 + 0x1948;
    spE4 = arg0 + 0x1960;
    spE8 = arg0 + 0x196C;
    spC4 = arg0 + 0x1C94;
    sp40 = arg0 + 0x1D78;
    sp4C = arg0 + 0x1D88;
    sp50 = arg0 + 0x1F33;
    sp60 = arg0 + 0x1F64;
    sp68 = arg0 + 0x1F70;
    sp84 = arg0 + 0x1F88;
    sp78 = arg0 + 0x1F7C;
    sp8C = arg0 + 0x1F94;
    sp98 = arg0 + 0x1FA0;
    temp_23 = arg0 + 0x150C;
    temp_30 = arg0 + 0x153C;
    var_2 = arg0 + 0x21C;
    do {
        M2C_FIELD(var_2, s32 *, 0xC) = 0;
        var_5 -= 1;
        M2C_FIELD(var_2, s8 *, 0x2C) = 0;
        M2C_FIELD(var_2, s8 *, 0x2D) = 0;
        M2C_FIELD(var_2, s8 *, 0x2E) = 0;
        M2C_FIELD(var_2, s8 *, 0x2F) = 0;
        M2C_FIELD(var_2, f32 *, -0x10) = 1.0f;
        M2C_FIELD(var_2, f32 *, -0xC) = 1.0f;
        M2C_FIELD(var_2, s32 *, -8) = 0;
        M2C_FIELD(var_2, s32 *, 0x1C) = 0;
        M2C_FIELD(var_2, s32 *, -4) = 0;
        M2C_FIELD(var_2, f32 *, 0) = (f32) M2C_FIELD(&D_00683080__0025C078, f32 *, 0);
        M2C_FIELD(var_2, f32 *, 4) = (f32) M2C_FIELD(&D_00683080__0025C078, f32 *, 4);
        M2C_FIELD(var_2, s32 *, 0xC) = 0;
        M2C_FIELD(var_2, f32 *, 8) = (f32) M2C_FIELD(&D_00683080__0025C078, f32 *, 8);
        M2C_FIELD(var_2, s8 *, 0x2C) = 0;
        M2C_FIELD(var_2, s32 *, 0x24) = 0;
        M2C_FIELD(var_2, s32 *, 0x28) = 0;
        M2C_FIELD(var_2, s8 *, 0x2D) = 1;
        M2C_FIELD(var_2, s8 *, 0x2E) = 0;
        M2C_FIELD(var_2, s8 *, 0x2F) = 1;
        var_2 += 0x40;
    } while (var_5 != -1);
    var_16 = arg0 + 0x40C;
    var_17 = 7;
    do {
        M2C_FIELD(var_16, s32 *, 0x1C) = 0;
        M2C_FIELD(var_16, s8 *, 0x39) = 1;
        M2C_FIELD(var_16, s8 *, 0x3B) = 0;
        var_17 -= 1;
        M2C_FIELD(var_16, f32 *, 0) = 1.0f;
        M2C_FIELD(var_16, f32 *, 4) = 1.0f;
        M2C_FIELD(var_16, s32 *, 8) = 0;
        M2C_FIELD(var_16, s8 *, 0x38) = 0;
        M2C_FIELD(var_16, s8 *, 0x3A) = 0;
        M2C_FIELD(var_16, s32 *, 0x2C) = 0;
        M2C_FIELD(var_16, s32 *, 0x30) = 0;
        M2C_FIELD(var_16, s32 *, 0x34) = 0;
        temp_2 = func_003C7EA0__0025C078(0x10, 1);
        M2C_FIELD(var_16, void **, 0x20) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        temp_2_2 = func_003C7EA0__0025C078(0x10);
        M2C_FIELD(var_16, void **, 0x24) = temp_2_2;
        M2C_FIELD(temp_2_2, s32 *, 0) = 0;
        M2C_FIELD(temp_2_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
        temp_2_3 = func_003C7EA0__0025C078(0x10);
        M2C_FIELD(var_16, void **, 0x28) = temp_2_3;
        M2C_FIELD(temp_2_3, s32 *, 0) = 0;
        var_16 += 0x3C;
        M2C_FIELD(temp_2_3, s32 *, 4) = 0;
        M2C_FIELD(temp_2_3, s32 *, 0xC) = 0;
    } while (var_17 != -1);
    var_16_2 = sp38;
    var_17_2 = 1;
    do {
        var_17_2 -= 1;
        func_00301784__0025C078(var_16_2);
        var_16_2 += 0x58;
    } while (var_17_2 != -1);
    M2C_FIELD(arg0, s32 *, 0x69C) = 0;
    M2C_FIELD(arg0, s32 *, 0x6A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
    M2C_FIELD(arg0, s8 *, 0x6CC) = 0;
    func_002564F0__0025C078(spB8);
    func_0025658C__0025C078(spD0);
    func_0025579C__0025C078(sp14);
    func_002557E8__0025C078(sp20);
    func_003FD024__0025C078(spF0);
    func_003FD024__0025C078(sp74);
    func_003FD024__0025C078(sp30);
    func_003FD024__0025C078(spCC);
    func_003FD024__0025C078(sp54);
    func_003FD024__0025C078(sp18);
    func_004175A0__0025C078(spAC);
    M2C_FIELD(arg0, s8 *, 0x14A8) = 0;
    M2C_FIELD(arg0, s8 *, 0x14A9) = 0;
    M2C_FIELD(arg0, s32 *, 0x147C) = 1;
    M2C_FIELD(temp_20, s32 *, 4) = 5;
    M2C_FIELD(temp_20, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x14A9) = 1;
    M2C_FIELD(temp_20, f32 *, 0x20) = (f32) D_00659F00__0025C078;
    M2C_FIELD(temp_20, f32 *, 0x14) = (f32) D_00659F04__0025C078;
    M2C_FIELD(temp_20, s32 *, 0x24) = 0;
    M2C_FIELD(temp_20, s32 *, 0x10) = 0;
    M2C_FIELD(temp_20, s32 *, 0xC) = 0;
    M2C_FIELD(temp_20, s32 *, 0x18) = 0;
    M2C_FIELD(temp_20, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_20, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x14D9) = 0;
    M2C_FIELD(arg0, s8 *, 0x14A8) = 0;
    M2C_FIELD(arg0, s8 *, 0x14D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14AC) = 1;
    M2C_FIELD(temp_21, s32 *, 4) = 5;
    M2C_FIELD(temp_21, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x14D9) = 1;
    M2C_FIELD(temp_21, f32 *, 0x20) = (f32) D_00659F00__0025C078;
    M2C_FIELD(temp_21, f32 *, 0x14) = (f32) D_00659F04__0025C078;
    M2C_FIELD(temp_21, s32 *, 0x24) = 0;
    M2C_FIELD(temp_21, s32 *, 0x10) = 0;
    M2C_FIELD(temp_21, s32 *, 0xC) = 0;
    M2C_FIELD(temp_21, s32 *, 0x18) = 0;
    M2C_FIELD(temp_21, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_21, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x14D8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1508) = 0;
    M2C_FIELD(arg0, s8 *, 0x1509) = 0;
    M2C_FIELD(arg0, s32 *, 0x14DC) = 1;
    M2C_FIELD(temp_22, s32 *, 4) = 5;
    M2C_FIELD(temp_22, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1509) = 1;
    M2C_FIELD(temp_22, f32 *, 0x20) = (f32) D_00659F00__0025C078;
    M2C_FIELD(temp_22, f32 *, 0x14) = (f32) D_00659F04__0025C078;
    M2C_FIELD(temp_22, s32 *, 0x24) = 0;
    M2C_FIELD(temp_22, s32 *, 0x10) = 0;
    M2C_FIELD(temp_22, s32 *, 0xC) = 0;
    M2C_FIELD(temp_22, s32 *, 0x18) = 0;
    M2C_FIELD(temp_22, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_22, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x1539) = 0;
    M2C_FIELD(arg0, s8 *, 0x1508) = 0;
    M2C_FIELD(arg0, s8 *, 0x1538) = 0;
    M2C_FIELD(arg0, s32 *, 0x150C) = 1;
    M2C_FIELD(temp_23, s32 *, 4) = 5;
    M2C_FIELD(temp_23, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1539) = 1;
    M2C_FIELD(temp_23, f32 *, 0x20) = (f32) D_00659F00__0025C078;
    M2C_FIELD(temp_23, f32 *, 0x14) = (f32) D_00659F04__0025C078;
    M2C_FIELD(temp_23, s32 *, 0x24) = 0;
    M2C_FIELD(temp_23, s32 *, 0x10) = 0;
    M2C_FIELD(temp_23, s32 *, 0xC) = 0;
    M2C_FIELD(temp_23, s32 *, 0x18) = 0;
    M2C_FIELD(temp_23, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_23, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x1538) = 0;
    M2C_FIELD(arg0, s8 *, 0x1568) = 0;
    M2C_FIELD(arg0, s8 *, 0x1569) = 0;
    M2C_FIELD(arg0, s32 *, 0x153C) = 1;
    M2C_FIELD(temp_30, s32 *, 4) = 5;
    M2C_FIELD(temp_30, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1569) = 1;
    M2C_FIELD(temp_30, f32 *, 0x20) = (f32) D_00659F00__0025C078;
    M2C_FIELD(temp_30, f32 *, 0x14) = (f32) D_00659F04__0025C078;
    M2C_FIELD(temp_30, s32 *, 0x24) = 0;
    M2C_FIELD(temp_30, s32 *, 0x10) = 0;
    M2C_FIELD(temp_30, s32 *, 0xC) = 0;
    M2C_FIELD(temp_30, s32 *, 0x18) = 0;
    M2C_FIELD(temp_30, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_30, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x1599) = 0;
    M2C_FIELD(arg0, s8 *, 0x1568) = 0;
    M2C_FIELD(arg0, s8 *, 0x1598) = 0;
    M2C_FIELD(arg0, s32 *, 0x156C) = 1;
    M2C_FIELD(sp64, s32 *, 4) = 5;
    M2C_FIELD(sp64, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1599) = 1;
    M2C_FIELD(sp64, f32 *, 0x14) = (f32) D_00659F04__0025C078;
    M2C_FIELD(sp64, f32 *, 0x20) = (f32) D_00659F00__0025C078;
    M2C_FIELD(sp64, s32 *, 0x24) = 0;
    M2C_FIELD(sp64, s32 *, 0x10) = 0;
    M2C_FIELD(sp64, s32 *, 0xC) = 0;
    M2C_FIELD(sp64, s32 *, 0x18) = 0;
    M2C_FIELD(sp64, s32 *, 0x1C) = 0;
    M2C_FIELD(sp64, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x1598) = 0;
    M2C_FIELD(sp94, s32 *, 4) = 1;
    M2C_FIELD(sp94, s32 *, 0xC) = 0;
    M2C_FIELD(sp94, s32 *, 0x10) = 0;
    M2C_FIELD(sp94, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x159C) = 4;
    func_003973B8__0025C078(sp94, 0);
    M2C_FIELD(sp94, s32 *, 0x18) = 0;
    M2C_FIELD(sp94, f32 *, 0x24) = (f32) D_00659EC4__0025C078;
    M2C_FIELD(sp94, s32 *, 0x20) = 0;
    M2C_FIELD(sp94, s32 *, 0x14) = 0;
    M2C_FIELD(sp94, s32 *, 0x1C) = 0;
    M2C_FIELD(sp94, s16 *, 0x28) = 0;
    M2C_FIELD(spB0, s32 *, 4) = 1;
    M2C_FIELD(spB0, s32 *, 0xC) = 0;
    M2C_FIELD(spB0, s32 *, 0x10) = 0;
    M2C_FIELD(spB0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x15C8) = 4;
    func_003973B8__0025C078(spB0, 0);
    M2C_FIELD(spB0, s32 *, 0x18) = 0;
    M2C_FIELD(spB0, f32 *, 0x24) = (f32) D_00659EC4__0025C078;
    M2C_FIELD(spB0, s32 *, 0x20) = 0;
    M2C_FIELD(spB0, s32 *, 0x14) = 0;
    M2C_FIELD(spB0, s32 *, 0x1C) = 0;
    M2C_FIELD(spB0, s16 *, 0x28) = 0;
    M2C_FIELD(spD8, s32 *, 4) = 1;
    M2C_FIELD(spD8, s32 *, 0xC) = 0;
    M2C_FIELD(spD8, s32 *, 0x10) = 0;
    M2C_FIELD(spD8, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x15F4) = 4;
    func_003973B8__0025C078(spD8, 0);
    M2C_FIELD(spD8, s32 *, 0x18) = 0;
    M2C_FIELD(spD8, f32 *, 0x24) = (f32) D_00659EC4__0025C078;
    M2C_FIELD(spD8, s32 *, 0x20) = 0;
    M2C_FIELD(spD8, s32 *, 0x14) = 0;
    M2C_FIELD(spD8, s32 *, 0x1C) = 0;
    M2C_FIELD(spD8, s16 *, 0x28) = 0;
    M2C_FIELD(spF4, s32 *, 4) = 1;
    M2C_FIELD(spF4, s32 *, 0xC) = 0;
    M2C_FIELD(spF4, s32 *, 0x10) = 0;
    M2C_FIELD(spF4, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x1620) = 4;
    func_003973B8__0025C078(spF4, 0);
    M2C_FIELD(spF4, s32 *, 0x18) = 0;
    M2C_FIELD(spF4, f32 *, 0x24) = (f32) D_00659EC4__0025C078;
    M2C_FIELD(spF4, s32 *, 0x20) = 0;
    M2C_FIELD(spF4, s32 *, 0x14) = 0;
    M2C_FIELD(spF4, s32 *, 0x1C) = 0;
    M2C_FIELD(spF4, s16 *, 0x28) = 0;
    M2C_FIELD(sp1C, s32 *, 4) = 1;
    M2C_FIELD(sp1C, s32 *, 0xC) = 0;
    M2C_FIELD(sp1C, s32 *, 0x10) = 0;
    M2C_FIELD(sp1C, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x164C) = 4;
    func_003973B8__0025C078(sp1C, 0);
    M2C_FIELD(sp1C, s32 *, 0x18) = 0;
    M2C_FIELD(sp1C, f32 *, 0x24) = (f32) D_00659EC4__0025C078;
    M2C_FIELD(sp1C, s32 *, 0x20) = 0;
    M2C_FIELD(sp1C, s32 *, 0x14) = 0;
    M2C_FIELD(sp1C, s32 *, 0x1C) = 0;
    M2C_FIELD(sp1C, s16 *, 0x28) = 0;
    M2C_FIELD(sp2C, s32 *, 4) = 1;
    M2C_FIELD(sp2C, s32 *, 0xC) = 0;
    M2C_FIELD(sp2C, s32 *, 0x10) = 0;
    M2C_FIELD(sp2C, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x1678) = 4;
    func_003973B8__0025C078(sp2C, 0);
    M2C_FIELD(sp2C, s32 *, 0x18) = 0;
    M2C_FIELD(sp2C, f32 *, 0x24) = (f32) D_00659EC4__0025C078;
    M2C_FIELD(sp2C, s32 *, 0x20) = 0;
    M2C_FIELD(sp2C, s32 *, 0x14) = 0;
    M2C_FIELD(sp2C, s32 *, 0x1C) = 0;
    M2C_FIELD(sp2C, s16 *, 0x28) = 0;
    M2C_FIELD(sp3C, s32 *, 4) = 1;
    M2C_FIELD(sp3C, s32 *, 0xC) = 0;
    M2C_FIELD(sp3C, s32 *, 0x10) = 0;
    M2C_FIELD(sp3C, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x16A4) = 4;
    func_003973B8__0025C078(sp3C, 0);
    M2C_FIELD(sp3C, s32 *, 0x18) = 0;
    M2C_FIELD(sp3C, f32 *, 0x24) = (f32) D_00659EC4__0025C078;
    M2C_FIELD(sp3C, s32 *, 0x20) = 0;
    M2C_FIELD(sp3C, s32 *, 0x14) = 0;
    M2C_FIELD(sp3C, s32 *, 0x1C) = 0;
    M2C_FIELD(sp3C, s16 *, 0x28) = 0;
    M2C_FIELD(sp44, s32 *, 4) = 1;
    M2C_FIELD(sp44, s32 *, 0xC) = 0;
    M2C_FIELD(sp44, s32 *, 0x10) = 0;
    M2C_FIELD(sp44, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x16D0) = 4;
    func_003973B8__0025C078(sp44, 0);
    M2C_FIELD(sp44, f32 *, 0x24) = (f32) D_00659EC4__0025C078;
    M2C_FIELD(sp44, s32 *, 0x18) = 0;
    M2C_FIELD(sp44, s32 *, 0x20) = 0;
    M2C_FIELD(sp44, s32 *, 0x14) = 0;
    M2C_FIELD(sp44, s32 *, 0x1C) = 0;
    M2C_FIELD(sp44, s16 *, 0x28) = 0;
    func_0029FD14__0025C078(sp58, sp44);
    func_0029FDD0__0025C078(sp5C);
    func_002A0048__0025C078(sp6C);
    func_002A02D8__0025C078(sp7C);
    func_002A08D8__0025C078(spA0);
    func_002A0990__0025C078(spA8);
    func_002A0AF8__0025C078(spB4);
    func_002A0CB0__0025C078(spC8);
    func_002A0CE0__0025C078(spE0);
    func_002A0D14__0025C078(spEC);
    func_002A0E54__0025C078(spF8);
    func_002A0E84__0025C078(sp10);
    func_002A0EB4__0025C078(sp24);
    func_002A1054__0025C078(sp28);
    func_002A10B4__0025C078(sp34);
    M2C_FIELD(arg0, s8 *, 0x1886) = 0;
    M2C_FIELD(arg0, s8 *, 0x1887) = 0;
    M2C_FIELD(arg0, s8 *, 0x187C) = 0;
    M2C_FIELD(arg0, s8 *, 0x187D) = 0;
    M2C_FIELD(arg0, s32 *, 0x1880) = 0;
    M2C_FIELD(sp48, s16 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1887) = 0;
    M2C_FIELD(arg0, s8 *, 0x1886) = 0;
    M2C_FIELD(arg0, s8 *, 0x18C8) = 0;
    M2C_FIELD(arg0, s8 *, 0x18C9) = 0;
    M2C_FIELD(arg0, s8 *, 0x18CA) = 0;
    M2C_FIELD(arg0, s8 *, 0x18CB) = 0;
    M2C_FIELD(arg0, f32 *, 0x18CC) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(sp70, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(sp70, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18D8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(sp80, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(sp80, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, s8 *, 0x192E) = 0;
    M2C_FIELD(arg0, s8 *, 0x192F) = 0;
    M2C_FIELD(arg0, s8 *, 0x192C) = 0;
    M2C_FIELD(arg0, s8 *, 0x192D) = 0;
    M2C_FIELD(sp70, s32 *, 0x58) = 0;
    M2C_FIELD(sp70, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1918) = 0;
    M2C_FIELD(arg0, f32 *, 0x18F0) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 0);
    M2C_FIELD(sp90, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 4);
    M2C_FIELD(sp90, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18E4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(sp88, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(sp88, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18FC) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(sp9C, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(sp9C, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1908) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 0);
    M2C_FIELD(spA4, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 4);
    M2C_FIELD(spA4, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 8);
    M2C_FIELD(sp70, s32 *, 0x48) = 0;
    M2C_FIELD(sp70, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x192E) != 0) {
        func_003FCC74__0025C078(sp70, &D_00683090__0025C078);
    }
    M2C_FIELD(arg0, f32 *, 0x1930) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(spBC, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(spBC, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x193C) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(spC0, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(spC0, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x197C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1992) = 0;
    M2C_FIELD(arg0, s8 *, 0x1993) = 0;
    M2C_FIELD(arg0, s8 *, 0x1990) = 0;
    M2C_FIELD(arg0, s8 *, 0x1991) = 0;
    M2C_FIELD(spBC, s32 *, 0x58) = 0;
    M2C_FIELD(spBC, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x197C) = 0;
    M2C_FIELD(arg0, f32 *, 0x1954) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 0);
    M2C_FIELD(spDC, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 4);
    M2C_FIELD(spDC, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1948) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(spD4, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(spD4, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1960) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(spE4, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(spE4, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x196C) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 0);
    M2C_FIELD(spE8, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 4);
    M2C_FIELD(spE8, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 8);
    M2C_FIELD(spBC, s32 *, 0x48) = 0;
    M2C_FIELD(spBC, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1992) != 0) {
        func_003FCC74__0025C078(spBC, &D_00683090__0025C078);
    }
    M2C_FIELD(arg0, s32 *, 0x1A24) = 0;
    var_3 = 1;
    var_2_2 = sp50;
    M2C_FIELD(arg0, s32 *, 0x1A28) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A30) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A34) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A38) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A40) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A44) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A48) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A50) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A54) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A58) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A60) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A64) = 0;
    M2C_FIELD(spC4, f32 *, 0xC) = 0.5f;
    M2C_FIELD(arg0, s32 *, 0x1CA4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CA8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CD0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1CD1) = 0;
    M2C_FIELD(arg0, s32 *, 0x1D08) = 0;
    M2C_FIELD(arg0, f32 *, 0x1D78) = 1.0f;
    M2C_FIELD(sp40, s32 *, 4) = 0;
    M2C_FIELD(sp40, s32 *, 0xC) = 0;
    M2C_FIELD(sp40, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x1D88) = 1.0f;
    M2C_FIELD(sp4C, s32 *, 4) = 0;
    M2C_FIELD(sp4C, s32 *, 0xC) = 0;
    M2C_FIELD(sp4C, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E74) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E9C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1EA0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC3) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC6) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EC9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ECA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ECB) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ECC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ECD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ECE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ECF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED3) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED6) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1ED9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EDA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EDB) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EDC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EDD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EDE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EDF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE3) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE6) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EE9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEB) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EED) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EEF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF1) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF2) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF3) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF5) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF6) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EF9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFB) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFD) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFE) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EFF) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F00) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F01) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F02) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F03) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F04) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F05) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F06) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F07) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F08) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F09) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F0A) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F0B) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F0C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F0D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F0E) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F0F) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F10) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F11) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F12) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F13) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F14) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F15) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F16) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F17) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F19) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F1A) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F1B) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F1D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F1E) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F1F) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F20) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F21) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F22) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F23) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F24) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F25) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F26) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F27) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F28) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F29) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F2A) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F2B) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F2D) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F2E) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F2F) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F30) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F31) = 0;
    M2C_FIELD(arg0, s8 *, 0x1F32) = 0;
    do {
        *var_2_2 = 0;
        var_3 -= 1;
        var_2_2 += 1;
    } while (var_3 != -1);
    M2C_FIELD(arg0, s32 *, 0x1F44) = 0;
    M2C_FIELD(arg0, f32 *, 0x1F64) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(sp60, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(sp60, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1F70) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(sp68, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(sp68, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1FB0) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC6) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC7) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC4) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC5) = 0;
    M2C_FIELD(sp60, s32 *, 0x58) = 0;
    M2C_FIELD(sp60, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FB0) = 0;
    M2C_FIELD(arg0, f32 *, 0x1F88) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 0);
    M2C_FIELD(sp84, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 4);
    M2C_FIELD(sp84, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1F7C) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(sp78, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(sp78, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1F94) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 0);
    M2C_FIELD(sp8C, f32 *, 4) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 4);
    M2C_FIELD(sp8C, f32 *, 8) = (f32) M2C_FIELD(&D_006830A0__0025C078, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x1FA0) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 0);
    M2C_FIELD(sp98, f32 *, 4) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 4);
    M2C_FIELD(sp98, f32 *, 8) = (f32) M2C_FIELD(&D_00683090__0025C078, f32 *, 8);
    M2C_FIELD(sp60, s32 *, 0x48) = 0;
    M2C_FIELD(sp60, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x1FC6) != 0) {
        func_003FCC74__0025C078(sp60, &D_00683090__0025C078);
    }
    M2C_FIELD(arg0, s8 *, 0x1FD8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FD9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FDA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FDB) = 0;
    var_2_3 = 0xE;
    do {
        var_2_3 -= 1;
    } while (var_2_3 != -1);
    if (D_005E1CB8__0025C078 == 0) {
        func_00328B3C__0025C078(&D_00641060__0025C078);
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00256860", func_0025C078);
#endif
