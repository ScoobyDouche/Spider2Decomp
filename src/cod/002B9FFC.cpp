#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" f32 func_002B9FFC(void *arg0, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x588) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x588) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x588) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x588) = 1.0f;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x588) + M2C_FIELD(arg0, f32 *, 0x58C);
    M2C_FIELD(arg0, f32 *, 0x590) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x590) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 1.0f;
    }
    return M2C_FIELD(arg0, f32 *, 0x590);
}

/* m2c --context */
extern "C" f32 func_002BA070(void *arg0, f32 fparg0) {
    f32 temp_f0;

    M2C_FIELD(arg0, f32 *, 0x58C) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x58C) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x58C) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x58C) = 1.0f;
    }
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x588) + M2C_FIELD(arg0, f32 *, 0x58C);
    M2C_FIELD(arg0, f32 *, 0x590) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x590) > 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x590) = 1.0f;
    }
    return M2C_FIELD(arg0, f32 *, 0x590);
}

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA0E4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* m2c --context */
extern "C" void func_002B8618__002BA55C(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002B8618");
extern "C" void func_002BA55C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    s32 var_7;
    void *var_4;

    if (arg2 == 1) {
        goto block_9;
    }
    if (arg2 < 2) {
        goto block_3;
    }
    goto block_6;
block_3:
    if (arg2 == 0) {
        goto block_8;
    }
    return;
block_6:
    if (arg2 == 2) {
        goto block_11;
    }
    return;
block_8:
    var_4 = arg0 + 0xB8;
    var_7 = 0;
    goto block_10;
block_9:
    var_4 = arg0 + 0xF0;
    var_7 = 1;
block_10:
    func_002B8618__002BA55C(var_4, (void *) arg0, (void *) arg1, var_7, (s32) fparg0, arg3, fparg1, fparg2, fparg3, fparg4, fparg5);
    goto block_12;
block_11:
    func_002B8618__002BA55C(arg0 + 0x128, (void *) arg0, (void *) arg1, 2, (s32) fparg0, arg3, fparg1, fparg2, fparg3, fparg4, fparg5);
block_12:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA55C);
#endif

extern "C" void *func_002BA624(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xE4) != 0) {
        return arg0 + 0xB8;
    }
    if (M2C_FIELD(arg0, s8 *, 0x11C) == 0) {
        return arg0 + 0x128;
    }
    return arg0 + 0xF0;
}

struct E_002BA650 { s32 a; s32 b; char pad[0x24]; };
struct S_002BA650 { E_002BA650 e; s8 on; char pad2[0xB]; };
struct O_002BA650 { char pad[0xB8]; S_002BA650 s0, s1, s2; };
static inline void use_002BA650(s8 *) {}
extern "C" void func_002BA650(O_002BA650 *o) {
    s8 t;
    use_002BA650(&t);
    t = 0;
    E_002BA650 *p0 = &o->s0.e;
    if (o->s0.on) { o->s0.on = 0; t = 0; }
    E_002BA650 *p1 = &o->s1.e;
    if (o->s1.on) { o->s1.on = 0; }
    t = 0;
    E_002BA650 *p2 = &o->s2.e;
    if (o->s2.on) { o->s2.on = 0; }
    p0->b = 0;
    p1->b = 0;
    p2->b = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 86/86 seeds, cover 0.94 */
extern "C" s32 func_001E3EB4__002BA6A4(void *) __asm__("func_001E3EB4");
typedef u8 *(*vfn_002BA6A4)(u8 *, u8 *, s32, s32);
#define VC_002BA6A4(obj, vtp, off, x1) ((vfn_002BA6A4)*(void **)((vtp) + (off) + 4))((obj) + *(s16 *)((vtp) + (off)), (x1), parg2, parg3)

extern "C" s32 func_002BA6A4(u8 *p, u8 *q, s32 parg2, s32 parg3) {
    if (q == 0) return 0;
    if (q == VC_002BA6A4(p, *(u8 **)(p + 0x10), 0x60, q)) return 0;
    u8 *x = *(u8 **)(q + 4);
    if (VC_002BA6A4(x, *(u8 **)x, 0x80, x) == 0) return 0;
    if (func_001E3EB4__002BA6A4(q) != 0) return 0;
    u8 *a = VC_002BA6A4(q, *(u8 **)q, 0x288, x);
    if (a == VC_002BA6A4(p, *(u8 **)(p + 0x10), 0x60, x)) return 0;
    a = VC_002BA6A4(q, *(u8 **)q, 0x2d0, x);
    if (a == VC_002BA6A4(p, *(u8 **)(p + 0x10), 0x60, x)) return 0;
    if (*(s32 *)(*(u8 **)(q + 4) + 4) & 0x1000) return 1;
    u8 *t = VC_002BA6A4(p, *(u8 **)(p + 0x10), 0x60, x);
    u32 v = *(u32 *)(q + 0x24);
    u8 b = t[0x24];
    s32 r = 0;
    if (b != (v & 0xff) || b == 0) r = (*(u32 *)(t + 0x28) & 0xFFFFFF00 & v) != 0;
    return r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA6A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.80 */
/* ghidra */
typedef s32 code__002BA80C(...);
extern "C" s32 func_002BA6A4__002BA80C(void *, void *) __asm__("func_002BA6A4");

extern "C" u32 func_002BA80C(s32 param_1,s32 param_2) {
  int iVar1;
  s32 lVar2;
  s32 uVar3;
  u32 uVar4;
  int *piVar5;
  
  if (param_2 != 0) {
    piVar5 = (int *)param_2;
    lVar2 = (**(code__002BA80C **)(*piVar5 + 0x17c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x178));
    if (lVar2 != 0) {
      return 0;
    }
    lVar2 = (**(code__002BA80C **)(*piVar5 + 0x174))((int)piVar5 + (int)*(short *)(*piVar5 + 0x170));
    if (lVar2 == 0) {
      lVar2 = (**(code__002BA80C **)(*piVar5 + 0x20c))((int)piVar5 + (int)*(short *)(*piVar5 + 0x208));
      iVar1 = *piVar5;
      if (lVar2 != 0) {
        uVar3 = (**(code__002BA80C **)(iVar1 + 0x214))((int)piVar5 + (int)*(short *)(iVar1 + 0x210));
        uVar4 = func_002BA6A4__002BA80C(param_1,uVar3);
        return uVar4;
      }
      lVar2 = (**(code__002BA80C **)(iVar1 + 0xac))((int)piVar5 + (int)*(short *)(iVar1 + 0xa8));
      if (lVar2 == 0) {
        return 0;
      }
      return (u32)((piVar5[1] & 0x1000U) != 0);
    }
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA80C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BA8E4);

#ifdef NON_MATCHING
/* equivalent: eq 161/161 seeds, cover 0.99 */
/* ghidra */
struct code_002BF470 {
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
extern "C" float D_00644808__002BF470 __asm__("D_00644808");
extern "C" u32 D_0064480C__002BF470 __asm__("D_0064480C");
extern "C" u32 D_00644810__002BF470 __asm__("D_00644810");
extern "C" void func_0025FD94__002BF470(void *) __asm__("func_0025FD94");
extern "C" void func_00263494__002BF470(void *, s32, s32) __asm__("func_00263494");
extern "C" void func_002E0894__002BF470(void *) __asm__("func_002E0894");
extern "C" void func_002FCA18__002BF470(void *, s32) __asm__("func_002FCA18");
extern "C" void func_002FFD00__002BF470(void *, s32) __asm__("func_002FFD00");
extern "C" void func_0030CE74__002BF470(void *, void *) __asm__("func_0030CE74");
extern "C" s32 func_0030E600__002BF470(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__002BF470(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_00314594__002BF470(void *, f32) __asm__("func_00314594");
extern "C" void func_00314DEC__002BF470(void *, s32) __asm__("func_00314DEC");
extern "C" s32 func_0040FD8C__002BF470(void *) __asm__("func_0040FD8C");

extern "C" u8 D_00684228__002BF470 __asm__("D_00684228");
extern "C" void func_002BF470(void *param_1,s32 param_2) {
  int *piVar1;
  void *pvVar2;
  s32 lVar3;
  int iVar4;
  u32 uVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_30 = *(u32 *)(_frame + 0x0);
  u32 &uStack_2c = *(u32 *)(_frame + 0x4);
  u32 &uStack_28 = *(u32 *)(_frame + 0x8);
  
  if (*(char *)((int)param_1 + 1999) != '\0') {
    func_002E0894__002BF470(param_1);
    func_0025FD94__002BF470(*(void **)((int)param_1 + 0x5b0));
    *(u8 *)(*(int *)((int)param_1 + 0x5b0) + 0x1ee5) = 0;
    iVar4 = *(int *)((int)param_1 + 0x5b0);
    uVar5 = 0;
    if ((*(u16 *)(iVar4 + 0x15c6) & 0x10) == 0) {
      uVar5 = *(u32 *)(iVar4 + 0x15b8);
    }
    *(u32 *)(iVar4 + 0x1adc) = uVar5;
    func_00263494__002BF470(*(void **)((int)param_1 + 0x5b0),5,1);
    piVar1 = (int *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    pvVar2 = (void *)(**(code_002BF470 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FFD00__002BF470(pvVar2,1);
    piVar1 = (int *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    (**(code_002BF470 **)(*piVar1 + 0x474))((int)piVar1 + (int)*(short *)(*piVar1 + 0x470),6);
    piVar1 = (int *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    (**(code_002BF470 **)(*piVar1 + 0x474))((int)piVar1 + (int)*(short *)(*piVar1 + 0x470),10);
    piVar1 = (int *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    (**(code_002BF470 **)(*piVar1 + 0x474))((int)piVar1 + (int)*(short *)(*piVar1 + 0x470),10);
    pvVar2 = (void *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)
                               );
    func_0030CE74__002BF470(pvVar2,(void *)0x0);
    pvVar2 = (void *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)
                               );
    func_00314594__002BF470(pvVar2,D_00644808__002BF470);
    piVar1 = (int *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    pvVar2 = (void *)(**(code_002BF470 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    func_002FCA18__002BF470(pvVar2,0);
    piVar1 = (int *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68))
    ;
    piVar1 = (int *)(**(code_002BF470 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    uStack_2c = D_0064480C__002BF470;
    uStack_30 = 0;
    uStack_28 = 0;
    (**(code_002BF470 **)(*piVar1 + 100))
              ((int)piVar1 + (int)*(short *)(*piVar1 + 0x60),&uStack_30,1,((s32)&D_00684228__002BF470),0);
    *(u8 *)((int)param_1 + 2000) = 0;
    *(u32 *)((int)param_1 + 0x704) = D_00644810__002BF470;
    *(u8 *)((int)param_1 + 0x7d1) = 1;
    pvVar2 = (void *)(**(code_002BF470 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                               ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68)
                               );
    func_00314DEC__002BF470(pvVar2,(s32)*(int *)((int)param_1 + 0x6f4));
    lVar3 = func_0040FD8C__002BF470((void *)((int)param_1 + 0x6f4));
    if (lVar3 == 0) {
      iVar4 = *(int *)((int)param_1 + 0x10);
    }
    else {
      piVar1 = (int *)lVar3;
      lVar3 = func_0030F1FC__002BF470(piVar1,1);
      func_0030E600__002BF470(lVar3,(s32)*(int *)((int)param_1 + 0x160));
      piVar1[0x19] = piVar1[0x19] & 0xfeffffff;
      (**(code_002BF470 **)(*piVar1 + 0x2ac))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2a8),0x28);
      iVar4 = *(int *)((int)param_1 + 0x10);
    }
    *(u8 *)((int)param_1 + 1999) = 0;
    piVar1 = (int *)(**(code_002BF470 **)(iVar4 + 0x6c))((int)param_1 + (int)*(short *)(iVar4 + 0x68));
    (**(code_002BF470 **)(*piVar1 + 0x3e4))((int)piVar1 + (int)*(short *)(*piVar1 + 0x3e0),1,1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002B9FFC", func_002BF470);
#endif

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006839B0;

extern "C" void func_002BF754(void) {
    func_00457DD0(&D_006839B0, 2);
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_006839C0;

extern "C" void func_002BF778(void) {
    func_00457DD0(&D_006839C0, 2);
}
