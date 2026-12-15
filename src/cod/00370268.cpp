#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__00370268(s32, M2C_UNK *) __asm__("func_0034A930");
extern "C" s32 func_0034AA94__00370268(s32, M2C_UNK) __asm__("func_0034AA94");

extern "C" void func_00370268(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00370268(arg1, ((void *)"bc_icon_spidey"));
    M2C_FIELD(arg0, s32 *, 8) = func_0034A930__00370268(arg1, ((void *)"bc_distant_marker_a"));
    M2C_FIELD(arg0, s32 *, 0xC) = func_0034A930__00370268(arg1, ((void *)"bc_distant_marker_b"));
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034A930__00370268(arg1, ((void *)"bc_distant_marker_c"));
    M2C_FIELD(arg0, s32 *, 0x14) = func_0034A930__00370268(arg1, ((void *)"bc_icon_blackcat"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00370268(arg1, ((void *)"bc_2_distant_marker_a"));
    M2C_FIELD(arg0, s32 *, 0x20) = func_0034A930__00370268(arg1, ((void *)"bc_2_distant_marker_b"));
    M2C_FIELD(arg0, s32 *, 0x24) = func_0034A930__00370268(arg1, ((void *)"bc_2_distant_marker_c"));
    M2C_FIELD(arg0, s32 *, 0x28) = func_0034A930__00370268(arg1, ((void *)"bc_2_distant_marker_d"));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0034A930__00370268(arg1, ((void *)"bc_2_icon_spidey"));
    M2C_FIELD(arg0, s32 *, 0x30) = func_0034A930__00370268(arg1, ((void *)"bc_2_icon_spidey_arrow"));
    M2C_FIELD(arg0, s32 *, 0x34) = func_0034A930__00370268(arg1, ((void *)"bc_2_icon_blackcat"));
    M2C_FIELD(arg0, s32 *, 0x38) = func_0034A930__00370268(arg1, ((void *)"bc_2_icon_blackcat_arrow"));
    M2C_FIELD(arg0, s32 *, 0x3C) = func_0034AA94__00370268(arg1, 9);
    M2C_FIELD(arg0, s32 *, 0x40) = func_0034AA94__00370268(arg1, 0xA);
}

#ifdef NON_MATCHING
/* equivalent: eq 104/104 seeds, cover 1.00 */
/* ghidra */
struct code_003703B8 {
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
extern "C" float D_00654C74__003703B8 __asm__("D_00654C74");
extern "C" float D_00654C78__003703B8 __asm__("D_00654C78");

extern "C" void func_003703B8(void *param_1) {
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  
  fVar4 = D_00654C74__003703B8;
  iVar1 = *(int *)((int)param_1 + 0x44);
  if (((*(char *)param_1 != '\0') || (-1 < iVar1)) && (iVar2 = iVar1 + -1, -1 < iVar1)) {
    *(int *)((int)param_1 + 0x44) = iVar2;
    fVar4 = (float)iVar2 * fVar4;
    if (iVar2 < 0) {
      fVar4 = D_00654C78__003703B8;
    }
    piVar3 = (int *)((int)param_1 + 8);
    if (*(char *)((int)param_1 + 0x48) == '\0') {
      piVar3 = (int *)((int)param_1 + 0x1c);
      iVar2 = 3;
      iVar1 = *piVar3;
      while( true ) {
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + 1;
        (**(code_003703B8 **)(*(int *)(iVar1 + 0x4c) + 0x104))
                  (fVar4,iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x100));
        if (iVar2 < 0) break;
        iVar1 = *piVar3;
      }
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x2c) + 0x4c);
      (**(code_003703B8 **)(iVar1 + 0x104))
                (fVar4,*(int *)((int)param_1 + 0x2c) + (int)*(short *)(iVar1 + 0x100));
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x30) + 0x4c);
      (**(code_003703B8 **)(iVar1 + 0x104))
                (fVar4,*(int *)((int)param_1 + 0x30) + (int)*(short *)(iVar1 + 0x100));
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x34) + 0x4c);
      (**(code_003703B8 **)(iVar1 + 0x104))
                (fVar4,*(int *)((int)param_1 + 0x34) + (int)*(short *)(iVar1 + 0x100));
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x38) + 0x4c);
      (**(code_003703B8 **)(iVar1 + 0x104))
                (fVar4,*(int *)((int)param_1 + 0x38) + (int)*(short *)(iVar1 + 0x100));
    }
    else {
      iVar2 = 3;
      iVar1 = *piVar3;
      while( true ) {
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + 1;
        (**(code_003703B8 **)(*(int *)(iVar1 + 0x4c) + 0x104))
                  (fVar4,iVar1 + *(short *)(*(int *)(iVar1 + 0x4c) + 0x100));
        if (iVar2 < 0) break;
        iVar1 = *piVar3;
      }
      iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + 0x4c);
      (**(code_003703B8 **)(iVar1 + 0x104))
                (fVar4,*(int *)((int)param_1 + 0x18) + (int)*(short *)(iVar1 + 0x100));
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003703B8);
#endif

/* m2c --context */
struct func_0037053C_V1B { char pad[76]; };
struct func_0037053C_V1 : func_0037053C_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0037053C_V2B { char pad[76]; };
struct func_0037053C_V2 : func_0037053C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0037053C_V3B { char pad[76]; };
struct func_0037053C_V3 : func_0037053C_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0037053C_V4B { char pad[76]; };
struct func_0037053C_V4 : func_0037053C_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0037053C_V5B { char pad[76]; };
struct func_0037053C_V5 : func_0037053C_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0037053C_V6B { char pad[76]; };
struct func_0037053C_V6 : func_0037053C_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
struct func_0037053C_V7B { char pad[76]; };
struct func_0037053C_V7 : func_0037053C_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void f(); };
extern "C" void func_0037053C(void *arg0) {
    void (*temp_5_2)(void *);
    void (*temp_5_4)(void *);
    void (*temp_5_5)(void *);
    void (*temp_5_6)(void *);
    void (*temp_5_7)(void *);
    s32 var_17;
    s32 var_17_2;
    void **var_16;
    void **var_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_5;
    void *temp_5_3;

    if ((M2C_FIELD(arg0, s8 *, 0) != 0) || (M2C_FIELD(arg0, s32 *, 0x44) >= 0)) {
        var_16 = arg0 + 8;
        if (M2C_FIELD(arg0, s8 *, 0x48) != 0) {
            var_17 = 3;
            do {
                temp_5 = *var_16;
                var_17 -= 1;
                temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
                var_16 += 1;
                ((func_0037053C_V1 *)temp_5)->f();
            } while (var_17 >= 0);
            temp_3 = M2C_FIELD(arg0, void **, 0x18);
            temp_2_2 = M2C_FIELD(temp_3, void **, 0x4C);
            temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x94);
            ((func_0037053C_V2 *)temp_3)->f();
        } else {
            var_16_2 = arg0 + 0x1C;
            var_17_2 = 3;
            do {
                temp_5_3 = *var_16_2;
                var_17_2 -= 1;
                temp_2_3 = M2C_FIELD(temp_5_3, void **, 0x4C);
                var_16_2 += 1;
                ((func_0037053C_V3 *)temp_5_3)->f();
            } while (var_17_2 >= 0);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x2C);
            temp_2_4 = M2C_FIELD(temp_3_2, void **, 0x4C);
            temp_5_4 = M2C_FIELD(temp_2_4, void (**)(void *), 0x94);
            ((func_0037053C_V4 *)temp_3_2)->f();
            temp_3_3 = M2C_FIELD(arg0, void **, 0x30);
            temp_2_5 = M2C_FIELD(temp_3_3, void **, 0x4C);
            temp_5_5 = M2C_FIELD(temp_2_5, void (**)(void *), 0x94);
            ((func_0037053C_V5 *)temp_3_3)->f();
            temp_3_4 = M2C_FIELD(arg0, void **, 0x34);
            temp_2_6 = M2C_FIELD(temp_3_4, void **, 0x4C);
            temp_5_6 = M2C_FIELD(temp_2_6, void (**)(void *), 0x94);
            ((func_0037053C_V6 *)temp_3_4)->f();
            temp_3_5 = M2C_FIELD(arg0, void **, 0x38);
            temp_2_7 = M2C_FIELD(temp_3_5, void **, 0x4C);
            temp_5_7 = M2C_FIELD(temp_2_7, void (**)(void *), 0x94);
            ((func_0037053C_V7 *)temp_3_5)->f();
        }
    }
}

/* m2c --context */
extern "C" void func_0034BE34__0037066C(void *, s32, s32) __asm__("func_0034BE34");
struct func_0037066C_V1B { char pad[76]; };
struct func_0037066C_V1 : func_0037066C_V1B { virtual void v0(); virtual void v1(); virtual void f(s32); };
struct func_0037066C_V2B { char pad[76]; };
struct func_0037066C_V2 : func_0037066C_V2B { virtual void v0(); virtual void v1(); virtual void f(s32); };
struct func_0037066C_V3B { char pad[76]; };
struct func_0037066C_V3 : func_0037066C_V3B { virtual void v0(); virtual void v1(); virtual void f(s32); };
struct func_0037066C_V4B { char pad[76]; };
struct func_0037066C_V4 : func_0037066C_V4B { virtual void v0(); virtual void v1(); virtual void f(s32); };
struct func_0037066C_V5B { char pad[76]; };
struct func_0037066C_V5 : func_0037066C_V5B { virtual void v0(); virtual void v1(); virtual void f(s32); };
extern "C" void func_0037066C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        goto block_10;
    }
    if (arg1 == 0) {
        goto block_9;
    }
    if (arg2 == 0) {
        goto block_4;
    }
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
    goto block_5;
block_4:
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
block_5:
    if (M2C_FIELD(arg0, s8 *, 0x48) == 0) {
        goto block_7;
    }
    func_0034BE34__0037066C(M2C_FIELD(arg0, void **, 0x3C), 0, 0);
    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0037066C_V1 *)temp_6)->f(0);
    goto block_8;
block_7:
    func_0034BE34__0037066C(M2C_FIELD(arg0, void **, 0x40), 0, 0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x2C);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0037066C_V2 *)temp_6_2)->f(0);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x30);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    ((func_0037066C_V3 *)temp_6_3)->f(0);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x34);
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
    ((func_0037066C_V4 *)temp_6_4)->f(0);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x38);
    temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
    ((func_0037066C_V5 *)temp_6_5)->f(0);
block_8:
block_9:
    if (M2C_FIELD(arg0, s8 *, 0) == 0) {
        goto block_12;
    }
block_10:
    if (arg1 != 0) {
        goto block_13;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
block_12:
    if (arg1 == 0) {
        goto block_14;
    }
block_13:
    M2C_FIELD(arg0, s8 *, 0) = 1;
    return;
block_14:
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return;
}

#ifdef NON_MATCHING
/* equivalent: eq 21/21 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003707A8(void *arg0, f32 fparg0) {
    u8 _sm2f[0x30] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    void (*temp_6_3)(void *, f32 *);
    f32 (*temp_5)(void *, f32);
    f32 (*temp_5_2)(void *, f32);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f21;
    f32 var_f12;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_6;
    void *temp_6_2;

    var_f12 = fparg0;
    if (var_f12 > 1.0f) {
        var_f12 = 1.0f;
    }
    if (var_f12 < 0.0f) {
        var_f12 = 0.0f;
    }
    temp_f21 = ((1.0f - var_f12) * 216.0f) + 317.0f;
    if (M2C_FIELD(arg0, s8 *, 0x48) != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x18);
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        temp_5 = M2C_FIELD(temp_2, f32 (**)(void *, f32), 0x164);
        temp_f0 = temp_5((void *)temp_3 + M2C_FIELD(temp_2, s16 *, 0x160), var_f12);
        temp_6 = M2C_FIELD(arg0, void **, 0x18);
        sp0 = temp_f21;
        sp4 = temp_f0;
        temp_2_2 = M2C_FIELD(temp_6, void **, 0x4C);
        M2C_FIELD(temp_2_2, void (**)(void *, void *, void *), 0x134)((void *)temp_6 + M2C_FIELD(temp_2_2, s16 *, 0x130), sp, temp_6);
        return;
    }
    temp_3_2 = M2C_FIELD(arg0, void **, 0x2C);
    temp_2_3 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5_2 = M2C_FIELD(temp_2_3, f32 (**)(void *, f32), 0x15C);
    temp_f0_2 = temp_5_2((void *)temp_3_2 + M2C_FIELD(temp_2_3, s16 *, 0x158), var_f12);
    sp14 = 0.0f;
    sp4 = 0.0f;
    temp_f0_3 = temp_f21 - temp_f0_2;
    temp_6_2 = M2C_FIELD(arg0, void **, 0x2C);
    sp10 = temp_f0_3;
    sp0 = temp_f0_3;
    temp_2_4 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_4, void (**)(void *, f32 *, void *), 0x18C)((void *)temp_6_2 + M2C_FIELD(temp_2_4, s16 *, 0x188), &sp10, temp_6_2);
    sp10 = sp0;
    sp14 = sp4;
    temp_3_3 = M2C_FIELD(arg0, void **, 0x30);
    temp_2_5 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_6_3 = M2C_FIELD(temp_2_5, void (**)(void *, f32 *), 0x18C);
    temp_6_3((void *)temp_3_3 + M2C_FIELD(temp_2_5, s16 *, 0x188), &sp10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003707A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" f32 D_00654C88__003708F8 __asm__("D_00654C88");
extern "C" f32 D_00654C8C__003708F8 __asm__("D_00654C8C");
extern "C" f32 D_00654C90__003708F8 __asm__("D_00654C90");
typedef f32 (*fnf_003708F8)(void *, void *, s32, s32);
typedef void (*fnv_003708F8)(void *, void *, void *);

extern "C" void func_003708F8(f32 v, u8 *p, s32 parg1, s32 parg2, s32 parg3) {
    u8 f[0x20] __attribute__((aligned(16)));
    f32 mx = D_00654C88__003708F8;
    if (mx < v) v = mx;
    if (v < 0.0f) v = 0.0f;
    f32 x = (mx - v) * D_00654C8C__003708F8 + D_00654C90__003708F8;
    u8 *o = *(u8 **)(p + 0x34);
    u8 *vt = *(u8 **)(o + 0x4c);
    x = x - ((fnf_003708F8)*(void **)(vt + 0x15c))(o + *(s16 *)(vt + 0x158), o, parg2, parg3);
    f32 *t = (f32 *)f;
    f32 *a = (f32 *)(f + 0x10);
    a[1] = 0.0f; t[1] = 0.0f;
    a[0] = x; t[0] = x;
    o = *(u8 **)(p + 0x34);
    vt = *(u8 **)(o + 0x4c);
    ((fnv_003708F8)*(void **)(vt + 0x18c))(o + *(s16 *)(vt + 0x188), a, o);
    a[0] = t[0]; a[1] = t[1];
    o = *(u8 **)(p + 0x38);
    vt = *(u8 **)(o + 0x4c);
    ((fnv_003708F8)*(void **)(vt + 0x18c))(o + *(s16 *)(vt + 0x188), a, o);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003708F8);
#endif

extern "C" M2C_UNK D_00656DE0__003709FC __asm__("D_00656DE0");

extern "C" void *func_003709FC(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656DE0__003709FC;
    M2C_FIELD(arg0, s32 *, 0x34) = 8;
    return arg0;
}
