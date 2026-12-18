#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 202/202 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00352E54__0034E3C8(void *, s32) __asm__("func_00352E54");
extern "C" void func_00511BC0__0034E3C8(void *, void *, void *, void *, s32, f32, f32) __asm__("func_00511BC0");
extern "C" M2C_UNK D_005E20A8__0034E3C8 __asm__("D_005E20A8");
extern "C" M2C_UNK D_00651F78__0034E3C8 __asm__("D_00651F78");

extern "C" void func_0034E3C8(void *arg0, s32 arg1) {
    s32 sp[1];
    s32 sp4[3];
    f32 var_f1;

    if (arg1 == -1) {
        func_00511BC0__0034E3C8(func_00352E54__0034E3C8(&D_005E20A8__0034E3C8, M2C_FIELD(arg0, s32 *, 0x54)), &D_00651F78__0034E3C8, sp, sp4, 1, 1.0f, 1.0f);
        var_f1 = (f32) sp4[0];
        if (sp4[0] < 0) {
            var_f1 += 4294967296.0f;
        }
        M2C_FIELD(arg0, f32 *, 0xB8) = var_f1;
    } else {
        M2C_FIELD(arg0, f32 *, 0xB8) = (f32) arg1;
    }
    M2C_FIELD(arg0, f32 *, 0xBC) = (f32) M2C_FIELD(arg0, f32 *, 0xB8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E3C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 70/70 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034D34C__0034E468(void *, f32) __asm__("func_0034D34C");
extern "C" void func_0034FA44__0034E468(void *) __asm__("func_0034FA44");
extern "C" void func_0034E468(void *arg0, f32 fparg0, f32 fparg1) {
    f32 temp_f1;
    f32 var_f20;
    s32 var_17;
    s32 var_18;
    void *temp_4;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x78);
    var_f20 = 1.0f;
    if (temp_f1 != 0.0f) {
        var_f20 = fparg0 / temp_f1;
    }
    M2C_FIELD(arg0, f32 *, 0x78) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x7C) = fparg1;
    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC8) > 0) {
        var_18 = 0;
        do {
            var_17 += 1;
            temp_4 = M2C_FIELD(arg0, s32 *, 0xD0) + var_18;
            var_18 += 0x24;
            func_0034D34C__0034E468(temp_4, var_f20);
        } while (var_17 < M2C_FIELD(arg0, s32 *, 0xC8));
    }
    func_0034FA44__0034E468(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E468);
#endif

extern "C" void func_0034E51C(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((arg1 * 0x24) + M2C_FIELD(arg0, s32 *, 0xD0)) = arg2;
}

extern "C" void func_0034E534(void *arg0, s32 arg1) {
    s32 var_5;
    s32 var_6;

    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC8) > 0) {
        var_5 = 0;
        do {
            var_6 += 1;
            *(s32 *)(var_5 + M2C_FIELD(arg0, s32 *, 0xD0)) = M2C_FIELD(arg0, s32 *, 0x54);
            var_5 += 0x24;
        } while (var_6 < M2C_FIELD(arg0, s32 *, 0xC8));
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034FA44__0034E574(void *) __asm__("func_0034FA44");
extern "C" void func_0034E574(void *arg0, f32 fparg0, f32 fparg1) {
    M2C_FIELD(arg0, f32 *, 0x70) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x74) = fparg1;
    func_0034FA44__0034E574(arg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E574);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034E5A0(void *arg0, f32 fparg0, f32 fparg1) {
    f32 sp0;
    f32 sp4;
    s32 var_5;
    s32 var_6;
    void *temp_2;
    void *temp_3;

    var_5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC8) > 0) {
        var_6 = 0;
        do {
            sp4 = fparg1;
            var_5 += 1;
            sp0 = fparg0;
            temp_2 = var_6 + M2C_FIELD(arg0, s32 *, 0xD0);
            temp_3 = temp_2 + 4;
            M2C_FIELD(temp_2, f32 *, 4) = (f32) (M2C_FIELD(temp_2, f32 *, 4) + fparg0);
            M2C_FIELD(temp_3, f32 *, 4) = (f32) (M2C_FIELD(temp_3, f32 *, 4) + sp4);
            var_6 += 0x24;
        } while (var_5 < M2C_FIELD(arg0, s32 *, 0xC8));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E5A0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 52/52 seeds, cover 1.00 */
extern "C" f32 D_0065207C__0034E600 __asm__("D_0065207C");

extern "C" void func_0034E600(u8 *p, f32 dt, s32 parg1, s32 parg2, s32 parg3) {
  f32 lim, top;
  s32 n;
  if (*(s8 *)(p + 0xe4) == 0) return;
  f32 old = *(f32 *)(p + 0xe0);
  *(f32 *)(p + 0xe0) = old + dt;
  if (*(s8 *)(p + 0xe5) != 0) {
    n = *(s32 *)(p + 0xd4);
    lim = (f32)(n << 1) + (f32)*(s32 *)(p + 0xc8) * *(f32 *)(p + 0xbc);
  } else {
    n = *(s32 *)(p + 0xd4);
    f32 fn = (f32)n;
    lim = (f32)*(s32 *)(p + 0xc8) * *(f32 *)(p + 0xbc) - fn;
    if (lim < fn) lim = fn;
  }
  if (*(s8 *)(p + 0xe5) == 0) top = 0.0f;
  else top = (f32)n;
  if (top < *(f32 *)(p + 0xe0)) *(f32 *)(p + 0xe0) = top;
  lim = -lim;
  if (*(f32 *)(p + 0xe0) < lim) *(f32 *)(p + 0xe0) = lim;
  u8 *vt = *(u8 **)(p + 0x4c);
  ((void (*)(u8 *, s32, s32, s32, f32, f32))*(void **)(vt + 0x25c))(p + *(s16 *)(vt + 0x258), parg1, parg2, parg3, 0.0f, *(f32 *)(p + 0xe0) - old);
  f32 k = D_0065207C__0034E600;
  f32 bc = *(f32 *)(p + 0xbc);
  s32 i = (s32)(-*(f32 *)(p + 0xe0) / bc);
  f32 q = (f32)*(s32 *)(p + 0xd4) / bc;
  *(s32 *)(p + 0xd8) = i;
  *(s32 *)(p + 0xdc) = (s32)((f32)i + q + k);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E600);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034E760(void *arg0, s32 arg1, s32 arg2) {
    f32 var_f0;
    s32 temp_2;
    s32 var_5;
    void *temp_2_2;

    M2C_FIELD(arg0, s8 *, 0xE4) = 1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0xE5) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0xE5) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
    temp_2 = M2C_FIELD(arg0, s8 *, 0xE5) != 0;
    var_f0 = 0.0f;
    if (temp_2 != 0) {
        var_f0 = (f32) arg1;
    }
    M2C_FIELD(arg0, f32 *, 0xE0) = var_f0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    if (temp_2 != 0) {
        var_5 = 0;
    } else {
        var_5 = (s32) (((f32) arg1 / M2C_FIELD(arg0, f32 *, 0xBC)) + 1.0f);
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = var_5;
    temp_2_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, s32, s32, f32, f32), 0xFC)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0xF8), var_5, arg2, M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74) + M2C_FIELD(arg0, f32 *, 0xE0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E760);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_0034E818(void *arg0) {
    f32 var_f1;
    f32 var_f2;

    var_f2 = 0.0f;
    if (M2C_FIELD(arg0, s8 *, 0xE4) != 0) {
        var_f1 = (f32) M2C_FIELD(arg0, s32 *, 0xC8) * M2C_FIELD(arg0, f32 *, 0xBC);
        if (M2C_FIELD(arg0, s8 *, 0xE5) == 0) {
            var_f1 -= (f32) M2C_FIELD(arg0, s32 *, 0xD4);
        }
        if (var_f1 > 0.0f) {
            var_f2 = -M2C_FIELD(arg0, f32 *, 0xE0) / var_f1;
        } else {
            var_f2 = 1.0f;
        }
        if (var_f2 > 1.0f) {
            var_f2 = 1.0f;
        }
        if (var_f2 < 0.0f) {
            var_f2 = 0.0f;
        }
    }
    return var_f2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E818);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 41/41 seeds, cover 1.00 */
/* ghidra */
struct code__0034E8B4 {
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
extern "C" s32 func_0034CDFC__0034E8B4(void *) __asm__("func_0034CDFC");
extern "C" void func_0034CE64__0034E8B4(void *, s32) __asm__("func_0034CE64");
extern "C" s32 func_003C7EC8__0034E8B4(s32) __asm__("func_003C7EC8");
extern "C" void func_003C7F0C__0034E8B4(s32) __asm__("func_003C7F0C");

extern "C" void func_0034E8B4(int param_1,u32 param_2) {
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(u32 *)(param_1 + 0xcc) = param_2;
  *(u32 *)(param_1 + 200) = 0;
  iVar3 = *(int *)(param_1 + 0xd0);
  if (iVar3 != 0) {
    iVar4 = iVar3 + *(int *)(iVar3 + -0x10) * 0x24;
    if (iVar3 == iVar4) {
      iVar3 = *(int *)(param_1 + 0xd0);
    }
    else {
      do {
        iVar4 = iVar4 + -0x24;
        func_0034CE64__0034E8B4(iVar4,0);
      } while (*(int *)(param_1 + 0xd0) != iVar4);
      iVar3 = *(int *)(param_1 + 0xd0);
    }
    func_003C7F0C__0034E8B4(iVar3 + -0x10);
  }
  iVar3 = *(int *)(param_1 + 0xcc);
  iVar4 = iVar3 + -1;
  piVar2 = (int *)func_003C7EC8__0034E8B4(iVar3 * 0x24 + 0x10);
  *piVar2 = iVar3;
  piVar1 = piVar2 + 4;
  if (iVar3 != 0) {
    do {
      iVar4 = iVar4 + -1;
      func_0034CDFC__0034E8B4(piVar1);
      piVar1 = piVar1 + 9;
    } while (iVar4 != -1);
  }
  *(int **)(param_1 + 0xd0) = piVar2 + 4;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034E3C8", func_0034E8B4);
#endif

/* m2c --context */
extern "C" s32 func_0038D450__0034E988(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_00457AB0__0034E988(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__0034E988 __asm__("D_00608314");

extern "C" void func_0034E988(void *arg0, s32 arg1) {
    s64 sp[2];
    void *temp_3;

    func_00457AB0__0034E988((s32) sp, func_0038D450__0034E988(M2C_FIELD(D_00608314__0034E988, void **, 0x100), arg1), -1);
    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0), sp);
}
