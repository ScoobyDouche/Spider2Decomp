#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0, fparg1, fparg2, fparg3 on to func_0051C0A4 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 102/102 seeds, cover 0.99 */
/* hand repair: vcall takes two floats (f12/f13) from the stack result; frame at original offsets */
extern "C" f32 D_006520B8__0034FE1C __asm__("D_006520B8");
extern "C" u8 *D_005E5440__0034FE1C __asm__("D_005E5440");
extern "C" void func_0051C0A4__0034FE1C(void *, void *, f32, f32, f32, f32) __asm__("func_0051C0A4");
extern "C" void func_00579568__0034FE1C(void *, void *, void *) __asm__("func_00579568");

extern "C" void func_0034FE1C(u8 *p, s32 flag, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    u8 fr[0x50] __attribute__((aligned(16)));
    f32 *a = (f32 *)fr;
    f32 *b = (f32 *)(fr + 0x10);
    f32 *c = (f32 *)(fr + 0x40);
    f32 k = D_006520B8__0034FE1C;
    b[0] = *(f32 *)(p + 0xf0);
    b[1] = *(f32 *)(p + 0xf4);
    b[2] = *(f32 *)(p + 0xf8);
    b[3] = k;
    func_0051C0A4__0034FE1C(a, b, fparg0, fparg1, fparg2, fparg3);
    u8 *vt = *(u8 **)(p + 0x4c);
    ((void (*)(void *, f32, f32))*(void **)(vt + 0xfc))(p + *(s16 *)(vt + 0xf8), a[0], a[1]);
    if (flag != 0) return;
    func_00579568__0034FE1C(c, *(u8 **)(D_005E5440__0034FE1C + 4) + 0x40, b);
    f32 d = c[2];
    if (d == 0.0f) d = k;
    f32 r = *(f32 *)(p + 0xfc) / d;
    *(f32 *)(p + 0x7c) = r;
    *(f32 *)(p + 0x78) = r;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0034FE1C);
#endif

/* m2c --context */
extern "C" void func_0034E098__0034FF38(void *) __asm__("func_0034E098");
extern "C" void func_0034FF38(void *arg0) {
    f32 temp_f0;
    void *temp_2;

    if (M2C_FIELD(arg0, s8 *, 0xA5) != 0) {
        if (M2C_FIELD(arg0, s8 *, 0x108) != 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, void (**)(void *, f32, f32), 0xFC)(arg0 + M2C_FIELD(temp_2, s16 *, 0xF8), M2C_FIELD(arg0, f32 *, 0x100), M2C_FIELD(arg0, f32 *, 0x104));
            temp_f0 = M2C_FIELD(arg0, f32 *, 0xFC);
            M2C_FIELD(arg0, f32 *, 0x78) = temp_f0;
            M2C_FIELD(arg0, f32 *, 0x7C) = temp_f0;
        }
        if ((M2C_FIELD(arg0, f32 *, 0x78) > 0.0f) && (M2C_FIELD(arg0, f32 *, 0x7C) > 0.0f)) {
            func_0034E098__0034FF38(arg0);
        }
    }
}

extern "C" void func_0034FFCC(void *arg0, f32 fparg0, f32 fparg1)
{
  *((u8 *) (((s8 *) arg0) + 0x108)) = 1;
  *((f32 *) (0x100 + ((u8 *) arg0))) = fparg0;
  *((f32 *) (((s8 *) arg0) + 0x104)) = fparg1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
extern "C" M2C_UNK func_00346748__0034FFE0(void *) __asm__("func_00346748");
extern "C" s32 func_0038D464__0034FFE0(s32, s32) __asm__("func_0038D464");
extern "C" M2C_UNK func_00457A7C__0034FFE0(s32) __asm__("func_00457A7C");
extern "C" M2C_UNK func_00457AB0__0034FFE0(void *, s32, M2C_UNK) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457E60__0034FFE0(s32, s32) __asm__("func_00457E60");
extern "C" void *D_00608314__0034FFE0 __asm__("D_00608314");

extern "C" void func_0034FFE0(void *arg0, s32, s32, s32, s32 *arg4) {
    s64 sp[2];
    s32 sp10;
    s32 sp14;
    s32 temp_17;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 temp_4_2;
    u32 temp_2;
    u32 temp_2_4;
    void *temp_3_3;

    temp_17 = arg0 + 0x58;
    func_00346748__0034FFE0(arg0);
    if (temp_17 != 0) {
        func_00457A7C__0034FFE0(temp_17);
    }
    temp_4 = *arg4;
    temp_2 = 4 - (temp_4 & 3);
    if (temp_2 < 4U) {
        *arg4 = temp_4 + temp_2;
    }
    temp_2_2 = *arg4;
    sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_2_2, M2C_UNK *, 0));
    temp_2_3 = temp_2_2 + 4;
    *arg4 = temp_2_3;
    func_00457E60__0034FFE0(temp_17, temp_2_3);
    temp_4_2 = *arg4 + sp10;
    temp_2_4 = 4 - (temp_4_2 & 3);
    *arg4 = temp_4_2;
    if (temp_2_4 < 4U) {
        *arg4 = temp_4_2 + temp_2_4;
    }
    temp_3 = *arg4;
    sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 0));
    temp_3_2 = temp_3 + 4;
    *arg4 = temp_3_2;
    M2C_FIELD(arg0, s32 *, 0x8C) = temp_3_2;
    *arg4 += sp14;
    func_00457AB0__0034FFE0(sp, func_0038D464__0034FFE0(M2C_FIELD(D_00608314__0034FFE0, s32 *, 0x100), M2C_FIELD(arg0, s32 *, 0x98)), -1);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, void *), 0xF4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xF0), sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0034FFE0);
#endif

extern "C" M2C_UNK func_00346754();
extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_00457DD0(void *, M2C_UNK);

extern "C" void func_00350110(void *arg0) {
    func_00346754();
    func_003C7EF0(M2C_FIELD(arg0, s32 *, 0x50));
    func_00457DD0(arg0 + 0x58, 2);
}

extern "C" M2C_UNK func_00350180();

extern "C" void func_00350148(void) {
    func_00350180();
}

extern "C" M2C_UNK func_0035024C();

extern "C" void func_00350164(void) {
    func_0035024C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034FFE0__00350180(void *, s32, s32, s32, void *) __asm__("func_0034FFE0");
extern "C" s32 func_0038D464__00350180(void *, s32) __asm__("func_0038D464");
extern "C" s32 func_00457AB0__00350180(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void *D_00608314__00350180 __asm__("D_00608314");

extern "C" void func_00350180__def(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) __asm__("func_00350180");
extern "C" void func_00350180__def(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s64 sp[2];
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, void (**)(void *, s32), 0x284)(arg0 + M2C_FIELD(temp_2, s16 *, 0x280), M2C_FIELD(arg0, s32 *, 0xCC));
    func_0034FFE0__00350180(arg0, arg1, arg2, arg3, (void *) arg4);
    func_00457AB0__00350180((s32) sp, func_0038D464__00350180(M2C_FIELD(D_00608314__00350180, void **, 0x100), M2C_FIELD(arg0, s32 *, 0x98)), -1);
    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_3, void (**)(void *, void *, s32, f32), 0x294)(arg0 + M2C_FIELD(temp_3, s16 *, 0x290), sp, M2C_FIELD(arg0, s32 *, 0xC4), -1.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_00350180);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 45/45 seeds, cover 1.00 */
/* ghidra */
struct code__0035024C {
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
extern "C" void func_0034CE64__0035024C(void *, s32) __asm__("func_0034CE64");
extern "C" void func_00350110__0035024C(void *) __asm__("func_00350110");
extern "C" void func_003C7F0C__0035024C(s32) __asm__("func_003C7F0C");

extern "C" void func_0035024C__def(void *param_1) __asm__("func_0035024C");
extern "C" void func_0035024C__def(void *param_1) {
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  
  func_00350110__0035024C(param_1);
  pvVar1 = *(void **)((int)param_1 + 0xd0);
  if (pvVar1 != (void *)0x0) {
    pvVar3 = (void *)((int)pvVar1 + *(int *)((int)pvVar1 + -0x10) * 0x24);
    if (pvVar1 == pvVar3) {
      iVar2 = *(int *)((int)param_1 + 0xd0);
    }
    else {
      do {
        pvVar3 = (void *)((int)pvVar3 + -0x24);
        func_0034CE64__0035024C(pvVar3,0);
      } while (*(void **)((int)param_1 + 0xd0) != pvVar3);
      iVar2 = *(int *)((int)param_1 + 0xd0);
    }
    func_003C7F0C__0035024C((s32)(iVar2 + -0x10));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_0035024C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" void * func_0034C2A8__003502C0(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034C2A8");
extern "C" void * func_0034DF14__003502C0(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" void * func_0034FD54__003502C0(void *, s32, s32, s32, s32, s32) __asm__("func_0034FD54");
extern "C" void func_003504C4__003502C0(void *, void *, void *) __asm__("func_003504C4");
extern "C" void *func_003C7F50__003502C0(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");
extern "C" M2C_UNK D_00658C90__003502C0 __asm__("D_00658C90");

extern "C" void *func_003502C0(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    s8 sp0;
    s8 sp1;
    s8 sp2;
    s8 sp3;
    s8 sp4[4];
    s8 sp8[8];
    s32 var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_3;
    void *var_16_2;

    var_16 = arg4;
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &D_00658C90__003502C0;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x26) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    if (var_16 == 7) {
        temp_3 = M2C_FIELD(arg2, void **, 0x5C);
        var_16 = M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x14C)(arg2 + M2C_FIELD(temp_3, s16 *, 0x148)), s32 *, 0x10);
    }
    if (arg3 != 0) {
        temp_2 = func_003C7F50__003502C0(0x10, 0x110);
        sp0 = 0;
        sp1 = 0;
        sp2 = 0;
        sp3 = 0;
        var_16_2 = func_0034FD54__003502C0(temp_2, var_16, arg1, 0x20, 0x200, (s32) sp0);
    } else if (arg5 == 1) {
        temp_2_2 = func_003C7F50__003502C0(0x10, 0xB0);
        sp4[0] = 0;
        M2C_FIELD(sp4, s8 *, 3) = 0;
        M2C_FIELD(sp4, s8 *, 1) = 0;
        M2C_FIELD(sp4, s8 *, 2) = 0;
        var_16_2 = func_0034C2A8__003502C0(temp_2_2, var_16, arg1, 0, 0x20, 0x200, (s32) sp4[0], 0.0f, 0.0f, 1.0f);
    } else {
        temp_2_3 = func_003C7F50__003502C0(0x10, 0xF0);
        sp8[0] = 0;
        M2C_FIELD(sp8, s8 *, 3) = 0;
        M2C_FIELD(sp8, s8 *, 1) = 0;
        M2C_FIELD(sp8, s8 *, 2) = 0;
        var_16_2 = func_0034DF14__003502C0(temp_2_3, var_16, 0, 0x20, 0x200, (s32) sp8[0], 0.0f, 0.0f, 1.0f);
        temp_2_4 = M2C_FIELD(var_16_2, void **, 0x4C);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32), 0x284)(var_16_2 + M2C_FIELD(temp_2_4, s16 *, 0x280), arg5);
        if (arg1 != 0) {
            temp_2_5 = M2C_FIELD(var_16_2, void **, 0x4C);
            M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32), 0xEC)(var_16_2 + M2C_FIELD(temp_2_5, s16 *, 0xE8), arg1);
        }
    }
    func_003504C4__003502C0(arg0, var_16_2, arg2);
    M2C_FIELD(arg0, s8 *, 0x26) = 1;
    temp_2_6 = M2C_FIELD(var_16_2, void **, 0x4C);
    M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, M2C_UNK), 0x8C)(var_16_2 + M2C_FIELD(temp_2_6, s16 *, 0x88), 0);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003502C0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003504C4(void *arg0, void *arg1, void *arg2) {
    void (*temp_8)(void *, void *, void *, void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_7;

    M2C_FIELD(arg0, void **, 0x20) = arg1;
    M2C_FIELD(arg0, void **, 8) = arg2;
    temp_3 = M2C_FIELD(arg2, void **, 0x5C);
    temp_8 = M2C_FIELD(temp_3, void (**)(void *, void *, void *, void *), 0x12C);
    temp_8((void *)arg2 + M2C_FIELD(temp_3, s16 *, 0x128), arg0 + 0x28, arg0 + 0x2C, arg0 + 0x30);
    temp_7 = M2C_FIELD(arg0, void **, 8);
    temp_2 = M2C_FIELD(temp_7, void **, 0x5C);
    M2C_FIELD(temp_2, void (**)(void *, void *, void *, void *), 0x144)((void *)temp_7 + M2C_FIELD(temp_2, s16 *, 0x140), arg0 + 0x34, arg0 + 0x38, temp_7);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x25) = 0;
    M2C_FIELD(arg0, s8 *, 0x26) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    temp_2_2 = M2C_FIELD(arg1, void **, 0x4C);
    M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x8C)((void *)arg1 + M2C_FIELD(temp_2_2, s16 *, 0x88), 1);
    temp_2_3 = M2C_FIELD(arg1, void **, 0x4C);
    M2C_FIELD(temp_2_3, void (**)(void *, s32), 0x124)((void *)arg1 + M2C_FIELD(temp_2_3, s16 *, 0x120), M2C_FIELD(arg0, s32 *, 0x28));
    temp_5 = M2C_FIELD(arg0, void **, 8);
    temp_3_2 = M2C_FIELD(temp_5, void **, 0x5C);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x154)((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x150), temp_5) & 0x10) {
        temp_2_4 = M2C_FIELD(arg1, void **, 0x4C);
        M2C_FIELD(temp_2_4, void (**)(void *, f32), 0xBC)((void *)arg1 + M2C_FIELD(temp_2_4, s16 *, 0xB8), M2C_FIELD(arg0, f32 *, 0x34));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003504C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 26/26 seeds, cover 0.98 */
/* hand repair: virtual calls at branch targets get the path's a1..a3; float arg in f12 */
typedef void (*vf_003505D0)(void *, s32, s32, s32);
typedef void (*vff_003505D0)(void *, s32, s32, s32, f32);

extern "C" void func_003505D0(u8 *p, s32 flag, s32 a2, s32 parg3) {
    s32 a1;
    *(u8 *)(p + 0x24) = flag != 0;
    u8 *o = *(u8 **)(p + 8);
    u8 *vt = *(u8 **)(o + 0x5c);
    u32 r = ((u32 (*)(void *, void *, s32, s32))*(void **)(vt + 0x154))(o + *(s16 *)(vt + 0x150), o, a2, parg3);
    a1 = (s32)o;
    if (r & 0x10) {
        u8 *q = *(u8 **)(p + 0x20);
        u8 *vq = *(u8 **)(q + 0x4c);
        s8 b = *(s8 *)(p + 0x24);
        f32 f = b ? *(f32 *)(p + 0x38) : *(f32 *)(p + 0x34);
        ((vff_003505D0)*(void **)(vq + 0xbc))(q + *(s16 *)(vq + 0xb8), b, a2, parg3, f);
        a1 = b;
    }
    u8 *vp = *(u8 **)(p + 0x40);
    ((vf_003505D0)*(void **)(vp + 0x144))(p + *(s16 *)(vp + 0x140), a1, a2, parg3);
    if (*(s8 *)(p + 0x24) != 0) {
        vp = *(u8 **)(p + 0x40);
        ((vf_003505D0)*(void **)(vp + 0x13c))(p + *(s16 *)(vp + 0x138), a2, a2, parg3);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_003505D0);
#endif

/* m2c --context */
extern "C" void func_0035069C(void *arg0, s32 arg1) {
    void *temp_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x25) = 0;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x144)(arg0 + M2C_FIELD(temp_2, s16 *, 0x140), arg1);
}

/* m2c --context */
struct func_003506DC_V1B { char pad[64]; };
struct func_003506DC_V1 : func_003506DC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void f(); };
extern "C" void func_003506DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void (*temp_5)(void *);
    void *temp_3;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    temp_3 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x144);
    ((func_003506DC_V1 *)arg0)->f();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00350710(void *arg0, f32 fparg0, f32 fparg1) {
    f32 var_f12;
    s8 temp_6;
    void *temp_2;
    void *temp_5;

    var_f12 = fparg0;
    M2C_FIELD(arg0, f32 *, 0x34) = var_f12;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg1;
    temp_5 = M2C_FIELD(arg0, void **, 0x20);
    temp_6 = M2C_FIELD(arg0, s8 *, 0x24);
    temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
    if (temp_6 != 0) {
        var_f12 = fparg1;
    }
    M2C_FIELD((temp_2 + 0xB8), M2C_UNK (**)(void *, void *, s8, f32), 4)(temp_5 + M2C_FIELD(temp_2, s16 *, 0xB8), temp_5, temp_6, var_f12);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0034FE1C", func_00350710);
#endif

extern "C" s32 func_00350758(s32, u32 arg1, u8 arg2)
{
  u32 sp0;
  sp0 = arg1;
  *((s8 *) (0x3 + ((s8 *) (&sp0)))) = arg2 & 0xFF;
  return sp0;
}
