#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.93 */
/* m2c --context */
extern "C" s32 * func_002E1690__002E7B48(void *, f32, f32, f32) __asm__("func_002E1690");
extern "C" s32 func_002E1AB4__002E7B48(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" void func_0030AD58__002E7B48(void *) __asm__("func_0030AD58");
extern "C" void func_002E7B48(void *arg0) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    f32 sp20[4];
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;

    temp_16 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x16C);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E7B48(temp_16);
    }
    temp_16_2 = M2C_FIELD(temp_16, void **, 0x30);
    func_002E1690__002E7B48(sp, 1.0f, M2C_FIELD(arg0, f32 *, 0x10), 1.5707964f);
    spv10.x = M2C_FIELD(temp_16_2, f32 *, 0x10);
    temp_16_3 = temp_16_2 + 0x10;
    spv10.y = M2C_FIELD(temp_16_3, f32 *, 4);
    spv10.z = M2C_FIELD(temp_16_3, f32 *, 8);
    func_002E1AB4__002E7B48(sp20, &spv10.x, sp);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7B48);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct v3_002E7C00 { f32 x, y, z; };
extern "C" f32 func_002E1494__002E7C00(v3_002E7C00 *) __asm__("func_002E1494");
extern "C" void func_002E17D4__002E7C00(v3_002E7C00 *, void *, v3_002E7C00 *) __asm__("func_002E17D4");
extern "C" void func_0030AD58__002E7C00(void *) __asm__("func_0030AD58");

extern "C" void func_002E7C00(u8 *self, s32 parg1, s32 parg2, s32 parg3) {
    u8 f[0x30] __attribute__((aligned(16)));
    v3_002E7C00 &a = *(v3_002E7C00 *)(f + 0);
    u8 *b = f + 0x10;
    v3_002E7C00 &c = *(v3_002E7C00 *)(f + 0x20);
    u8 *o = *(u8 **)(*(u8 **)self + 0x16C);
    u8 *vt;
    if (*(u32 *)(o + 8) & 0x10000000) {
        func_0030AD58__002E7C00(o);
    }
    a = *(v3_002E7C00 *)(*(u8 **)(o + 0x30) + 0x20);
    vt = *(u8 **)(self + 8);
    ((void (*)(void *, u8 *, s32, s32))*(void **)(vt + 0x9C))(b, self + *(s16 *)(vt + 0x98), parg2, parg3);
    func_002E17D4__002E7C00(&c, b, &a);
    a = c;
    *(s32 *)(self + 0xC) = 0;
    *(f32 *)(self + 0x10) = func_002E1494__002E7C00(&a);
    vt = *(u8 **)o;
    ((void (*)(u8 *, s32, s32))*(void **)(vt + 0x7C))(o + *(s16 *)(vt + 0x78), 0, 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7C00);
#endif

extern "C" M2C_UNK func_002EDB24__002E7CE4(void *, M2C_UNK) __asm__("func_002EDB24");

struct func_002E7CE4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_002E7CE4(void **arg0) {
    M2C_UNK var_5;
    void **temp_7;
    void *temp_2;
    void *temp_4;

    temp_7 = M2C_FIELD(*arg0, void ***, 0x16C);
    temp_2 = *temp_7;
    ((func_002E7CE4_V1 *)temp_7)->f(1, 0);
    temp_4 = *arg0;
    var_5 = 1;
    if (M2C_FIELD(temp_4, f32 *, 0xA70) == 0.0f) {
        var_5 = 0;
    }
    func_002EDB24__002E7CE4(temp_4, var_5);
}

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.87 */
/* ghidra */
struct code_002E7D50 {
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
extern "C" float D_006453B8__002E7D50 __asm__("D_006453B8");
extern "C" float D_006453BC__002E7D50 __asm__("D_006453BC");
extern "C" float D_006453C0__002E7D50 __asm__("D_006453C0");
extern "C" s32 func_00286E78__002E7D50(void *) __asm__("func_00286E78");

extern "C" s32 * func_002E7D50(void *param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  float fVar3;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_40 = *(float *)(_frame + 0x0);
  float &fStack_3c = *(float *)(_frame + 0x4);
  float &fStack_38 = *(float *)(_frame + 0x8);
  float &fStack_30 = *(float *)(_frame + 0x10);
  float &fStack_2c = *(float *)(_frame + 0x14);
  float &fStack_28 = *(float *)(_frame + 0x18);
  
  (**(code_002E7D50 **)(*(int *)((int)param_2 + 8) + 0x8c))
            (&fStack_40,(int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 8) + 0x88));
  (**(code_002E7D50 **)(*(int *)((int)param_2 + 8) + 0x9c))
            (&fStack_30,(int)param_2 + (int)*(short *)(*(int *)((int)param_2 + 8) + 0x98));
  fVar3 = fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30;
  if (D_006453B8__002E7D50 < fVar3) {
    fVar3 = D_006453BC__002E7D50 / sqrtf(fVar3);
    fStack_28 = fStack_28 * fVar3;
    fStack_30 = fStack_30 * fVar3;
    fStack_2c = fStack_2c * fVar3;
  }
  iVar1 = **(int **)(*(int *)param_2 + 0x16c);
  iVar1 = (**(code_002E7D50 **)(iVar1 + 0x214))
                    ((int)*(int **)(*(int *)param_2 + 0x16c) + (int)*(short *)(iVar1 + 0x210));
  lVar2 = func_00286E78__002E7D50(*(void **)(iVar1 + 0x44));
  if (lVar2 != 0) {
    fStack_30 = fStack_30 * D_006453C0__002E7D50;
    fStack_2c = fStack_2c * D_006453C0__002E7D50;
    fStack_28 = fStack_28 * D_006453C0__002E7D50;
  }
  *(float *)param_1 = fStack_40 + fStack_30;
  *(float *)((int)param_1 + 4) = fStack_3c + fStack_2c;
  *(float *)((int)param_1 + 8) = fStack_38 + fStack_28;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7D50);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_002E1690__002E7E98(void *, f32, f32, f32) __asm__("func_002E1690");
extern "C" s32 func_002E1AB4__002E7E98(void *, void *, void *) __asm__("func_002E1AB4");
extern "C" s32 *func_002E7E98(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0, sp10, spv20;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_2;
    void *temp_2_2;

    func_002E1690__002E7E98(&spv0, 1.0f, M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0xC) + 1.5707964f);
    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x9C)(&sp10, arg1 + M2C_FIELD(temp_2, s16 *, 0x98));
    func_002E1AB4__002E7E98(&spv20, &sp10, &spv0);
    spv0.x = spv20.x;
    spv0.y = spv20.y;
    spv0.z = spv20.z;
    temp_2_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(f32 *, void *), 0x64)(&spv20.x, arg1 + M2C_FIELD(temp_2_2, s16 *, 0x60));
    temp_f2 = spv0.x + spv20.x;
    temp_f0 = spv0.y + spv20.y;
    temp_f1 = spv0.z + spv20.z;
    M2C_FIELD(arg0, f32 *, 0) = temp_f2;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    spv0.x = temp_f2;
    spv0.y = temp_f0;
    spv0.z = temp_f1;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E7E98);
#endif

/* m2c --context */
extern "C" M2C_UNK D_00683EF0__002E7FA0 __asm__("D_00683EF0");

struct func_002E7FA0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
extern "C" s32 *func_002E7FA0(void *arg0, void *arg1) {
    void **temp_5;
    void *temp_2;
    void *temp_3;

    temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    if (M2C_FIELD(M2C_FIELD(((func_002E7FA0_V1 *)temp_5)->f(), void **, 0x44), s32 *, 0x18C4) == 8) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(arg1, void **, 8);
    goto block_4;
block_2:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00683EF0__002E7FA0, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00683EF0__002E7FA0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00683EF0__002E7FA0, f32 *, 8);
    goto block_5;
block_4:
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x9C)(arg0, arg1 + M2C_FIELD(temp_2, s16 *, 0x98));
block_5:
    return (s32 *) arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_0030AD58__002E8038(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__002E8038(void *) __asm__("func_0040FD8C");
extern "C" M2C_UNK D_00683EF0__002E8038 __asm__("D_00683EF0");

extern "C" s32 *func_002E8038(void *arg0, void *arg1) {
    s64 sp[2];
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    s32 sp40[4];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 temp_f9;
    s32 temp_2_2;
    void **temp_5;
    void *temp_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    temp_2 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_2, void (**)(void *, void *), 0x8C)(sp, (void *)arg1 + M2C_FIELD(temp_2, s16 *, 0x88));
    temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 0), void ***, 0x16C);
    temp_3 = *temp_5;
    sp40[0] = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *, void **), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5), void **, 0x44), void **, 0x1CDC), s32 *, 0x6F4);
    temp_2_2 = func_0040FD8C__002E8038(sp40);
    if (temp_2_2 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, f32 *, 0) = (*(f32 *)((u8 *)sp + 0x0));
    M2C_FIELD(arg0, f32 *, 4) = (*(f32 *)((u8 *)sp + 0x4));
    M2C_FIELD(arg0, f32 *, 8) = (*(f32 *)((u8 *)sp + 0x8));
    goto block_9;
block_4:
    if (!(M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000)) {
        goto block_6;
    }
    func_0030AD58__002E8038((void *) temp_2_2);
block_6:
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
    temp_f6 = M2C_FIELD(temp_2_3, f32 *, 0x20);
    spv10.x = temp_f6;
    temp_2_4 = temp_2_3 + 0x20;
    temp_f5 = M2C_FIELD(temp_2_4, f32 *, 4);
    spv10.y = temp_f5;
    temp_f4 = M2C_FIELD(temp_2_4, f32 *, 8);
    temp_f7 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f4 * temp_f4);
    spv20.x = M2C_FIELD(&D_00683EF0__002E8038, f32 *, 0);
    spv20.y = M2C_FIELD(&D_00683EF0__002E8038, f32 *, 4);
    spv20.z = M2C_FIELD(&D_00683EF0__002E8038, f32 *, 8);
    spv10.z = temp_f4;
    if (!(temp_f7 > 9.9999994e-11f)) {
        goto block_8;
    }
    temp_f0 = 1.0f / sqrtf(temp_f7);
    spv10.x = temp_f6 * temp_f0;
    spv10.y = temp_f5 * temp_f0;
    spv10.z = temp_f4 * temp_f0;
block_8:
    temp_f0_2 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_f6_2 = spv10.x * temp_f0_2;
    temp_f8 = spv10.y * temp_f0_2;
    temp_f9 = spv10.z * temp_f0_2;
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f4_2 = spv20.x * temp_f1;
    temp_f5_2 = spv20.y * temp_f1;
    temp_f7_2 = spv20.z * temp_f1;
    spv10.x = temp_f6_2;
    temp_f3 = ((*(f32 *)((u8 *)sp + 0x0)) - temp_f6_2) + temp_f4_2;
    temp_f2 = ((*(f32 *)((u8 *)sp + 0x4)) - temp_f8) + temp_f5_2;
    temp_f0_3 = ((*(f32 *)((u8 *)sp + 0x8)) - temp_f9) + temp_f7_2;
    spv10.y = temp_f8;
    spv10.z = temp_f9;
    spv20.x = temp_f4_2;
    spv20.y = temp_f5_2;
    spv20.z = temp_f7_2;
    M2C_FIELD(arg0, f32 *, 0) = temp_f3;
    M2C_FIELD(arg0, f32 *, 4) = temp_f2;
    M2C_FIELD(arg0, f32 *, 8) = temp_f0_3;
    spv30.x = temp_f3;
    spv30.y = temp_f2;
    spv30.z = temp_f0_3;
block_9:
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8038);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.93 */
/* m2c --context */
extern "C" void func_0030AD58__002E821C(void *) __asm__("func_0030AD58");
extern "C" void *D_005E2710__002E821C __asm__("D_005E2710");

extern "C" s32 *func_002E821C(void *arg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    s32 var_17;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;

    if (M2C_FIELD(D_005E2710__002E821C, s32 *, 0x1E8) < 2) {
        goto block_7;
    }
    spv0.x = 0.0f;
    spv0.y = 0.0f;
    spv0.z = 0.0f;
    var_17 = 0;
    if (M2C_FIELD(D_005E2710__002E821C, s32 *, 0x1E8) <= 0) {
        goto block_6;
    }
loop_3:
    temp_2 = D_005E2710__002E821C;      /* read again each time: the call may change it */
    temp_16 = M2C_FIELD((temp_2 + (var_17 * 4)), void **, 0x1C8);
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_5;
    }
    func_0030AD58__002E821C(temp_16);
block_5:
    temp_2_2 = M2C_FIELD(temp_16, void **, 0x30);
    var_17 += 1;
    temp_2_3 = temp_2_2 + 0x30;
    spv0.x += M2C_FIELD(temp_2_2, f32 *, 0x30);
    spv0.y += M2C_FIELD(temp_2_3, f32 *, 4);
    spv0.z += M2C_FIELD(temp_2_3, f32 *, 8);
    if (var_17 < M2C_FIELD(D_005E2710__002E821C, s32 *, 0x1E8)) {
        goto loop_3;
    }
block_6:
    temp_f0 = 1.0f / (f32) M2C_FIELD(D_005E2710__002E821C, s32 *, 0x1E8);
    temp_f2 = temp_f0 * spv0.x;
    temp_f1 = temp_f0 * spv0.z;
    M2C_FIELD(arg0, f32 *, 0) = temp_f2;
    temp_f0_2 = temp_f0 * spv0.y;
    M2C_FIELD(arg0, f32 *, 8) = temp_f1;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0_2;
    spv10.x = temp_f2;
    spv10.y = temp_f0_2;
    spv10.z = temp_f1;
    spv0.x = temp_f2;
    spv0.y = temp_f0_2;
    spv0.z = temp_f1;
    goto block_12;
block_7:
    temp_16_2 = M2C_FIELD(D_005E2710__002E821C, void **, 0x1C8);
    temp_2_4 = D_005E2710__002E821C;
    if (!(M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000)) {
        goto block_9;
    }
    func_0030AD58__002E821C(temp_16_2);
block_9:
    temp_17 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_16_3 = M2C_FIELD(D_005E2710__002E821C, void **, 0x1C8);   /* re-read after the call */
    temp_19 = temp_17 + 0x20;
    if (!(M2C_FIELD(temp_16_3, s32 *, 8) & 0x10000000)) {
        goto block_11;
    }
    func_0030AD58__002E821C(temp_16_3);
block_11:
    temp_2_5 = M2C_FIELD(temp_16_3, void **, 0x30);
    temp_2_6 = temp_2_5 + 0x30;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_17, f32 *, 0x20) + M2C_FIELD(temp_2_5, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_19, f32 *, 8) + M2C_FIELD(temp_2_6, f32 *, 8));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_19, f32 *, 4) + M2C_FIELD(temp_2_6, f32 *, 4));
block_12:
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E821C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
/* m2c --context */
extern "C" void func_0030AD58__002E83EC(void *) __asm__("func_0030AD58");
extern "C" void *D_005E2710__002E83EC __asm__("D_005E2710");
extern "C" M2C_UNK D_00683EF0__002E83EC __asm__("D_00683EF0");

extern "C" s32 *func_002E83EC(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    struct { f32 x, y, z; } spv60;
    struct { f32 x, y, z; } spv70;
    struct { f32 x, y, z; } spv80;
    struct { f32 x, y, z; } spv90;
    void (*temp_6)(f32 *, void *);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f7;
    f32 temp_f8;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg1, void **, 8);
    temp_6 = M2C_FIELD(temp_3, void (**)(f32 *, void *), 0x6C);
    temp_6(&spv10.x, arg1 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_16 = M2C_FIELD(D_005E2710__002E83EC, void **, 0x1C8);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E83EC(temp_16);
    }
    temp_2 = M2C_FIELD(temp_16, void **, 0x30);
    temp_f6 = spv10.x - M2C_FIELD(temp_2, f32 *, 0x30);
    temp_2_2 = temp_2 + 0x30;
    temp_f5 = spv10.y - M2C_FIELD(temp_2_2, f32 *, 4);
    temp_f1 = spv10.z - M2C_FIELD(temp_2_2, f32 *, 8);
    temp_f0 = (temp_f6 * temp_f6) + (temp_f5 * temp_f5) + (temp_f1 * temp_f1);
    spv0.x = temp_f6;
    spv0.y = temp_f5;
    temp_f11 = sqrtf(temp_f0);
    spv0.z = temp_f1;
    if (temp_f0 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / temp_f11;
        spv0.x = temp_f6 * temp_f0_2;
        spv0.y = temp_f5 * temp_f0_2;
        spv0.z = temp_f1 * temp_f0_2;
    }
    temp_f13 = temp_f11 * spv0.y;
    temp_f12 = temp_f11 * spv0.z;
    temp_f11_2 = temp_f11 * spv0.x;
    temp_f5_2 = (spv0.y * M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 8)) - (spv0.z * M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 4));
    temp_f3 = (spv0.z * M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 0)) - (spv0.x * M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 8));
    temp_f4 = (spv0.x * M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 4)) - (spv0.y * M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 0));
    spv10.x = M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 0);
    temp_f1_2 = temp_f12 * 0.5f;
    temp_f0_3 = temp_f11_2 * 0.5f;
    temp_f6_2 = M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 0) * 3.0f;
    spv10.y = M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 4);
    spv10.z = M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 8);
    spv40.x = temp_f5_2;
    spv40.y = temp_f3;
    spv40.z = temp_f4;
    spv60.x = temp_f0_3;
    temp_f2 = temp_f13 * 0.5f;
    temp_f4_2 = -temp_f4;
    temp_f0_4 = temp_f0_3 + temp_f6_2;
    temp_f8 = M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 8) * 3.0f;
    temp_f7 = M2C_FIELD(&D_00683EF0__002E83EC, f32 *, 4) * 3.0f;
    temp_f5_3 = -temp_f5_2;
    temp_f3_2 = -temp_f3;
    spv60.y = temp_f2;
    spv60.z = temp_f1_2;
    spv80.x = temp_f6_2;
    spv20.x = temp_f5_3;
    spv20.y = temp_f3_2;
    temp_f2_2 = temp_f2 + temp_f7;
    temp_f1_3 = temp_f1_2 + temp_f8;
    temp_f6_3 = temp_f4_2 * 5.0f;
    spv20.z = temp_f4_2;
    temp_f5_4 = temp_f5_3 * 5.0f;
    temp_f3_3 = temp_f3_2 * 5.0f;
    spv50.x = temp_f0_4;
    spv50.y = temp_f2_2;
    spv70.x = temp_f11_2;
    spv70.y = temp_f13;
    spv70.z = temp_f12;
    spv80.y = temp_f7;
    spv80.z = temp_f8;
    spv50.z = temp_f1_3;
    spv90.x = temp_f5_4;
    spv90.y = temp_f3_3;
    spv30.x = temp_f0_4 + temp_f5_4;
    spv30.y = temp_f2_2 + temp_f3_3;
    spv30.z = temp_f1_3 + temp_f6_3;
    spv90.z = temp_f6_3;
    temp_16_2 = M2C_FIELD(D_005E2710__002E83EC, void **, 0x1C8);
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E83EC(temp_16_2);
    }
    temp_3_2 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_3_3 = temp_3_2 + 0x30;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (spv30.x + M2C_FIELD(temp_3_2, f32 *, 0x30));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (spv30.y + M2C_FIELD(temp_3_3, f32 *, 4));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (spv30.z + M2C_FIELD(temp_3_3, f32 *, 8));
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E83EC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.96 */
/* m2c --context */
extern "C" void func_0030AD58__002E8674(void *) __asm__("func_0030AD58");
extern "C" s32 func_003A7590__002E8674(s32, s32) __asm__("func_003A7590");
extern "C" s32 func_003E7534__002E8674(s32, s32) __asm__("func_003E7534");
extern "C" s32 D_005E2710__002E8674 __asm__("D_005E2710");
extern "C" s32 D_00608314__002E8674 __asm__("D_00608314");

extern "C" s32 *func_002E8674(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_6;

    func_003E7534__002E8674(D_00608314__002E8674, 0);
    func_003A7590__002E8674(D_005E2710__002E8674, 0);
    temp_16 = M2C_FIELD(D_005E2710__002E8674, void **, 0x1C8);
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E8674(temp_16);
    }
    temp_2 = D_005E2710__002E8674;
    temp_17 = M2C_FIELD(temp_16, void **, 0x30);
    temp_16_2 = M2C_FIELD(temp_2, void **, 0x1CC);
    temp_18 = temp_17 + 0x30;
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E8674(temp_16_2);
    }
    temp_2_2 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_f1 = M2C_FIELD(temp_17, f32 *, 0x30) - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    temp_f2 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
    spv0.x = temp_f1;
    spv0.y = temp_f0;
    spv0.z = temp_f2;
    temp_2_4 = M2C_FIELD(arg1, void **, 8);
    temp_f21 = (((((temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f2 * temp_f2)) - 100.0f) * 0.017777778f) + 1.0f) * 0.5f;
    M2C_FIELD(temp_2_4, M2C_UNK (**)(f32 *, void *), 0x8C)(&spv10.x, (void *)arg1 + M2C_FIELD(temp_2_4, s16 *, 0x88));
    temp_6 = M2C_FIELD(arg1, void **, 0xF0);
    spv0.x = temp_f21 * spv10.x;
    spv0.y = temp_f21 * spv10.y;
    spv0.z = temp_f21 * spv10.z;
    temp_2_5 = M2C_FIELD(temp_6, void **, 8);
    M2C_FIELD(temp_2_5, M2C_UNK (**)(f32 *, void *, void *), 0x6C)(&spv30.x, (void *)temp_6 + M2C_FIELD(temp_2_5, s16 *, 0x68), temp_6);
    temp_f20 = 1.0f - temp_f21;
    temp_f0_2 = temp_f20 * spv30.z;
    temp_f2_2 = temp_f20 * spv30.x;
    temp_f20_2 = temp_f20 * spv30.y;
    spv20.z = temp_f0_2;
    spv20.y = temp_f20_2;
    spv20.x = temp_f2_2;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (spv0.z + temp_f0_2);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (spv0.x + temp_f2_2);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (spv0.y + temp_f20_2);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8674);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 84/84 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_002E2BA8__002E8864(void *, void *) __asm__("func_002E2BA8");
extern "C" void func_0030AD58__002E8864(void *) __asm__("func_0030AD58");
extern "C" s32 func_003A7590__002E8864(s32, s32) __asm__("func_003A7590");
extern "C" void func_003E7534__002E8864(void *, s32) __asm__("func_003E7534");
extern "C" s32 D_005E2710__002E8864 __asm__("D_005E2710");
extern "C" void *D_00608314__002E8864 __asm__("D_00608314");

extern "C" s32 func_002E8864(void *arg0, void *arg1) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f3;
    s32 temp_2;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;

    func_003E7534__002E8864(D_00608314__002E8864, 0);
    func_003A7590__002E8864(D_005E2710__002E8864, 0);
    temp_16 = M2C_FIELD(D_005E2710__002E8864, void **, 0x1C8);
    temp_2 = D_005E2710__002E8864;
    if (M2C_FIELD(temp_16, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E8864(temp_16);
    }
    temp_17 = M2C_FIELD(temp_16, void **, 0x30);
    temp_16_2 = M2C_FIELD(temp_2, void **, 0x1CC);
    temp_18 = temp_17 + 0x30;
    if (M2C_FIELD(temp_16_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__002E8864(temp_16_2);
    }
    temp_2_2 = M2C_FIELD(temp_16_2, void **, 0x30);
    temp_f1 = M2C_FIELD(temp_17, f32 *, 0x30) - M2C_FIELD(temp_2_2, f32 *, 0x30);
    temp_2_3 = temp_2_2 + 0x30;
    temp_f20 = M2C_FIELD(temp_18, f32 *, 8) - M2C_FIELD(temp_2_3, f32 *, 8);
    temp_f0 = M2C_FIELD(temp_18, f32 *, 4) - M2C_FIELD(temp_2_3, f32 *, 4);
    spv0.z = temp_f20;
    spv0.x = temp_f1;
    spv0.y = temp_f0;
    temp_f20_2 = (((temp_f1 * temp_f1) + (temp_f0 * temp_f0) + (temp_f20 * temp_f20)) - 100.0f) * 0.017777778f;
    func_002E2BA8__002E8864(&spv10.x, arg1);
    temp_6 = M2C_FIELD(arg1, void **, 0xF0);
    spv0.x = temp_f20_2 * spv10.x;
    spv0.y = temp_f20_2 * spv10.y;
    spv0.z = temp_f20_2 * spv10.z;
    temp_2_4 = M2C_FIELD(temp_6, void **, 8);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(f32 *, void *, void *), 0x64)(&spv30.x, (void *)temp_6 + M2C_FIELD(temp_2_4, s16 *, 0x60), temp_6);
    temp_f0_2 = 1.0f - temp_f20_2;
    temp_f1_2 = temp_f0_2 * spv30.z;
    temp_f3 = temp_f0_2 * spv30.x;
    temp_f0_3 = temp_f0_2 * spv30.y;
    spv20.z = temp_f1_2;
    spv20.x = temp_f3;
    spv20.y = temp_f0_3;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (spv0.z + temp_f1_2);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (spv0.x + temp_f3);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (spv0.y + temp_f0_3);
    return (s32) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8864);
#endif

#ifdef NON_MATCHING
/* equivalent: hand-fixed draft; eq PS2 cover 1.00, ARM pass (2026-12-18) */
extern "C" s32 func_002E2410__002E8A2C(void *, void *) __asm__("func_002E2410");
extern "C" s32 func_002E3F64__002E8A2C(void *, void *) __asm__("func_002E3F64");
extern "C" s32 func_002E4AEC__002E8A2C(void *, void *) __asm__("func_002E4AEC");
extern "C" s32 func_002E6B6C__002E8A2C(void *, void *) __asm__("func_002E6B6C");
extern "C" s32 func_002E7B24__002E8A2C(void *, void *) __asm__("func_002E7B24");
extern "C" M2C_UNK func_002EBD30__002E8A2C(void *) __asm__("func_002EBD30");
extern "C" M2C_UNK func_002EBD64__002E8A2C(void *) __asm__("func_002EBD64");
extern "C" M2C_UNK func_0030B3C0__002E8A2C(void *) __asm__("func_0030B3C0");
extern "C" M2C_UNK func_003973B8__002E8A2C(void *, M2C_UNK) __asm__("func_003973B8");
extern "C" void *func_003C7EA0__002E8A2C(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_003C7F50__002E8A2C(M2C_UNK, M2C_UNK) __asm__("func_003C7F50");
extern "C" M2C_UNK func_003EDB7C__002E8A2C(void *, s32, s32) __asm__("func_003EDB7C");
extern "C" M2C_UNK func_003FD024__002E8A2C(void *) __asm__("func_003FD024");
extern "C" M2C_UNK func_003FD08C__002E8A2C(void *) __asm__("func_003FD08C");
extern "C" M2C_UNK D_006455E0__002E8A2C __asm__("D_006455E0");
extern "C" M2C_UNK D_006456A8__002E8A2C __asm__("D_006456A8");
extern "C" M2C_UNK D_006457D0__002E8A2C __asm__("D_006457D0");
extern "C" M2C_UNK D_00645890__002E8A2C __asm__("D_00645890");
extern "C" M2C_UNK D_00645A20__002E8A2C __asm__("D_00645A20");
extern "C" M2C_UNK D_00645AE0__002E8A2C __asm__("D_00645AE0");
extern "C" M2C_UNK D_00645CD0__002E8A2C __asm__("D_00645CD0");
extern "C" M2C_UNK D_00645DF8__002E8A2C __asm__("D_00645DF8");
extern "C" M2C_UNK D_00645F20__002E8A2C __asm__("D_00645F20");
extern "C" M2C_UNK D_00646478__002E8A2C __asm__("D_00646478");
extern "C" f32 D_00659EC4__002E8A2C __asm__("D_00659EC4");
extern "C" f32 D_00659F00__002E8A2C __asm__("D_00659F00");
extern "C" f32 D_00659F04__002E8A2C __asm__("D_00659F04");
extern "C" M2C_UNK D_00683EF0__002E8A2C __asm__("D_00683EF0");
extern "C" M2C_UNK D_00683F10__002E8A2C __asm__("D_00683F10");
extern "C" s32 D_00684288__002E8A2C __asm__("D_00684288");

extern "C" void *func_002E8A2C(void *arg0, s32 arg1, void *arg2) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    void * &sp4 = *(void * *)(_sm2f + 0x4);
    void * &sp8 = *(void * *)(_sm2f + 0x8);
    void * &spC = *(void * *)(_sm2f + 0xC);
    void * &sp10 = *(void * *)(_sm2f + 0x10);
    void * &sp14 = *(void * *)(_sm2f + 0x14);
    void * &sp18 = *(void * *)(_sm2f + 0x18);
    void * &sp1C = *(void * *)(_sm2f + 0x1C);
    void * &sp20 = *(void * *)(_sm2f + 0x20);
    void * &sp24 = *(void * *)(_sm2f + 0x24);
    void *temp_10;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *temp_20;
    void *temp_21;
    void *temp_22;
    void *temp_23;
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
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *temp_9;
    void *var_6;

    sp0 = arg2;
    temp_2 = arg0 + 0x26C;
    temp_18 = arg0 + 0x94C;
    temp_19 = arg0 + 0x97C;
    temp_20 = arg0 + 0x9D8;
    temp_21 = arg0 + 0xA30;
    temp_22 = arg0 + 0xA04;
    temp_23 = arg0 + 0x9AC;
    sp4 = temp_2;
    func_003EDB7C__002E8A2C(arg0, (s32)arg1, (s32)arg2);
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    sp8 = arg0 + 0x298;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00646478__002E8A2C;
    spC = arg0 + 0x300;
    sp10 = arg0 + 0x404;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    sp14 = arg0 + 0x508;
    sp18 = arg0 + 0x60C;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    temp_5 = arg0 + 0xAD8;
    sp1C = arg0 + 0x710;
    sp20 = arg0 + 0x814;
    M2C_FIELD(sp8, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0x2C0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, f32 *, 0x2D4) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    sp24 = temp_5;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, f32 *, 0x2E8) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, f32 *, 0x2FC) = 1.0f;
    func_003FD024__002E8A2C(spC);
    func_003FD024__002E8A2C(sp10);
    func_003FD024__002E8A2C(sp14);
    func_003FD024__002E8A2C(sp18);
    func_003FD024__002E8A2C(sp1C);
    func_003FD024__002E8A2C(sp20);
    M2C_FIELD(arg0, s8 *, 0x978) = 0;
    M2C_FIELD(arg0, s8 *, 0x979) = 0;
    M2C_FIELD(arg0, s8 *, 0x918) = 0;
    M2C_FIELD(arg0, s8 *, 0x919) = 0;
    M2C_FIELD(arg0, s8 *, 0x92C) = 0;
    M2C_FIELD(arg0, s8 *, 0x92D) = 0;
    M2C_FIELD(arg0, s8 *, 0x92E) = 0;
    M2C_FIELD(arg0, s8 *, 0x92F) = 0;
    M2C_FIELD(arg0, s8 *, 0x930) = 0;
    M2C_FIELD(arg0, s32 *, 0x94C) = 1;
    M2C_FIELD(arg0, s32 *, 0x934) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 5;
    M2C_FIELD(temp_18, M2C_UNK32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x979) = 1;
    M2C_FIELD(temp_18, f32 *, 0x20) = (f32) D_00659F00__002E8A2C;
    M2C_FIELD(temp_18, f32 *, 0x14) = (f32) D_00659F04__002E8A2C;
    M2C_FIELD(temp_18, s32 *, 0x10) = 0;
    M2C_FIELD(temp_18, s32 *, 0xC) = 0;
    M2C_FIELD(temp_18, s32 *, 0x18) = 0;
    M2C_FIELD(temp_18, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x28) = 0;
    M2C_FIELD(temp_18, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x97C) = 1;
    M2C_FIELD(arg0, s8 *, 0x9A9) = 0;
    M2C_FIELD(arg0, s8 *, 0x978) = 0;
    M2C_FIELD(arg0, s8 *, 0x9A8) = 0;
    M2C_FIELD(temp_19, s32 *, 4) = 5;
    M2C_FIELD(temp_19, M2C_UNK32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x9A9) = 1;
    M2C_FIELD(temp_19, s32 *, 0x10) = 0;
    M2C_FIELD(temp_19, s32 *, 0xC) = 0;
    M2C_FIELD(temp_19, s32 *, 0x18) = 0;
    M2C_FIELD(temp_19, f32 *, 0x14) = (f32) D_00659F04__002E8A2C;
    M2C_FIELD(temp_19, f32 *, 0x20) = (f32) D_00659F00__002E8A2C;
    M2C_FIELD(temp_19, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_19, s32 *, 0x28) = 0;
    M2C_FIELD(temp_19, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x9A8) = 0;
    M2C_FIELD(temp_23, s32 *, 4) = 1;
    M2C_FIELD(temp_23, s32 *, 0xC) = 0;
    M2C_FIELD(temp_23, s32 *, 0x10) = 0;
    M2C_FIELD(temp_23, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x9AC) = 4;
    func_003973B8__002E8A2C(temp_23, 0);
    M2C_FIELD(temp_23, f32 *, 0x24) = (f32) D_00659EC4__002E8A2C;
    M2C_FIELD(temp_23, s32 *, 0x18) = 0;
    M2C_FIELD(temp_23, s32 *, 0x14) = 0;
    M2C_FIELD(temp_23, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_23, s16 *, 0x28) = 0;
    M2C_FIELD(temp_23, s32 *, 0x20) = 0;
    M2C_FIELD(temp_20, s32 *, 4) = 1;
    M2C_FIELD(temp_20, s32 *, 0xC) = 0;
    M2C_FIELD(temp_20, s32 *, 0x10) = 0;
    M2C_FIELD(temp_20, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x9D8) = 4;
    func_003973B8__002E8A2C(temp_20, 0);
    M2C_FIELD(temp_20, f32 *, 0x24) = (f32) D_00659EC4__002E8A2C;
    M2C_FIELD(temp_20, s32 *, 0x18) = 0;
    M2C_FIELD(temp_20, s32 *, 0x14) = 0;
    M2C_FIELD(temp_20, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_20, s16 *, 0x28) = 0;
    M2C_FIELD(temp_20, s32 *, 0x20) = 0;
    M2C_FIELD(temp_22, s32 *, 4) = 1;
    M2C_FIELD(temp_22, s32 *, 0xC) = 0;
    M2C_FIELD(temp_22, s32 *, 0x10) = 0;
    M2C_FIELD(temp_22, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0xA04) = 4;
    func_003973B8__002E8A2C(temp_22, 0);
    M2C_FIELD(temp_22, f32 *, 0x24) = (f32) D_00659EC4__002E8A2C;
    M2C_FIELD(temp_22, s32 *, 0x18) = 0;
    M2C_FIELD(temp_22, s32 *, 0x14) = 0;
    M2C_FIELD(temp_22, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_22, s16 *, 0x28) = 0;
    M2C_FIELD(temp_22, s32 *, 0x20) = 0;
    M2C_FIELD(temp_21, s32 *, 4) = 1;
    M2C_FIELD(temp_21, s32 *, 0xC) = 0;
    M2C_FIELD(temp_21, s32 *, 0x10) = 0;
    M2C_FIELD(temp_21, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0xA30) = 4;
    func_003973B8__002E8A2C(temp_21, 0);
    M2C_FIELD(temp_21, f32 *, 0x24) = (f32) D_00659EC4__002E8A2C;
    M2C_FIELD(temp_21, s32 *, 0x18) = 0;
    M2C_FIELD(temp_21, s32 *, 0x14) = 0;
    M2C_FIELD(temp_21, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_21, s16 *, 0x28) = 0;
    M2C_FIELD(temp_21, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5C) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5D) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8C) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8D) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8E) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8F) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC4) = 0;
    M2C_FIELD(arg0, s8 *, 0xAD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAD8) = 0;
    M2C_FIELD(sp24, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = func_002E2410__002E8A2C(func_003C7F50__002E8A2C(0x10, 0xF0), arg0);
    M2C_FIELD(arg0, s32 *, 0x204) = func_002E3F64__002E8A2C(func_003C7F50__002E8A2C(0x10, 0x110), arg0);
    M2C_FIELD(arg0, s32 *, 0x208) = func_002E4AEC__002E8A2C(func_003C7F50__002E8A2C(0x10, 0x120), arg0);
    temp_2_2 = func_003C7EA0__002E8A2C(0x24);
    M2C_FIELD(arg0, void **, 0x20C) = temp_2_2;
    M2C_FIELD(temp_2_2, M2C_UNK **, 8) = &D_00645F20__002E8A2C;
    M2C_FIELD(temp_2_2, void **, 0) = arg0;
    M2C_FIELD(temp_2_2, s32 *, 4) = 0;
    temp_2_3 = func_003C7F50__002E8A2C(0x10, 0x110);
    func_002E2410__002E8A2C(temp_2_3, arg0);
    M2C_FIELD(temp_2_3, s8 *, 0x101) = 0;
    M2C_FIELD(temp_2_3, s8 *, 0x100) = 0;
    M2C_FIELD(temp_2_3, s8 *, 0xF0) = 0;
    M2C_FIELD(temp_2_3, M2C_UNK **, 8) = &D_00645DF8__002E8A2C;
    M2C_FIELD(temp_2_3, s8 *, 0xF1) = 0;
    temp_2_4 = temp_2_3 + 0xF4;
    M2C_FIELD(temp_2_3, f32 *, 0xF4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(temp_2_3, s8 *, 0x101) = 0;
    M2C_FIELD(arg0, void **, 0x210) = temp_2_3;
    M2C_FIELD(arg0, s32 *, 0x214) = func_002E6B6C__002E8A2C(func_003C7F50__002E8A2C(0x10, 0x120), arg0);
    temp_2_5 = func_003C7EA0__002E8A2C(0x18);
    M2C_FIELD(arg0, void **, 0x218) = temp_2_5;
    M2C_FIELD(temp_2_5, M2C_UNK **, 8) = &D_00645AE0__002E8A2C;
    M2C_FIELD(temp_2_5, void **, 0) = arg0;
    M2C_FIELD(temp_2_5, s32 *, 4) = 0;
    temp_2_6 = func_003C7EA0__002E8A2C(0x18);
    M2C_FIELD(arg0, void **, 0x21C) = temp_2_6;
    M2C_FIELD(temp_2_6, M2C_UNK **, 8) = &D_00645A20__002E8A2C;
    M2C_FIELD(temp_2_6, void **, 0) = arg0;
    M2C_FIELD(temp_2_6, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x220) = func_002E7B24__002E8A2C(func_003C7EA0__002E8A2C(0x14), arg0);
    temp_2_7 = func_003C7EA0__002E8A2C(0x14);
    M2C_FIELD(arg0, void **, 0x224) = temp_2_7;
    M2C_FIELD(temp_2_7, M2C_UNK **, 8) = &D_00645890__002E8A2C;
    M2C_FIELD(temp_2_7, void **, 0) = arg0;
    M2C_FIELD(temp_2_7, s32 *, 4) = 0;
    M2C_FIELD(temp_2_7, f32 *, 0xC) = 4.0f;
    M2C_FIELD(temp_2_7, f32 *, 0x10) = 2.0f;
    temp_2_8 = func_003C7EA0__002E8A2C(0x14);
    M2C_FIELD(temp_2_8, f32 *, 0xC) = 4.0f;
    M2C_FIELD(arg0, void **, 0x228) = temp_2_8;
    M2C_FIELD(temp_2_8, M2C_UNK **, 8) = &D_006457D0__002E8A2C;
    M2C_FIELD(temp_2_8, void **, 0) = arg0;
    M2C_FIELD(temp_2_8, s32 *, 4) = 0;
    M2C_FIELD(temp_2_8, f32 *, 0x10) = 2.0f;
    temp_2_9 = func_003C7F50__002E8A2C(0x10, 0x100);
    temp_17 = M2C_FIELD(arg0, void **, 0x228);
    func_002E2410__002E8A2C(temp_2_9, arg0);
    M2C_FIELD(temp_2_9, void **, 0xF0) = temp_17;
    M2C_FIELD(temp_2_9, M2C_UNK **, 8) = &D_006456A8__002E8A2C;
    M2C_FIELD(arg0, void **, 0x22C) = temp_2_9;
    temp_2_10 = func_003C7F50__002E8A2C(0x10, 0x110);
    func_002E2410__002E8A2C(temp_2_10, arg0);
    M2C_FIELD(temp_2_10, s8 *, 0x101) = 0;
    M2C_FIELD(temp_2_10, s8 *, 0x100) = 0;
    M2C_FIELD(temp_2_10, s8 *, 0xF0) = 0;
    M2C_FIELD(temp_2_10, M2C_UNK **, 8) = &D_00645DF8__002E8A2C;
    M2C_FIELD(temp_2_10, s8 *, 0xF1) = 0;
    temp_3 = temp_2_10 + 0xF4;
    M2C_FIELD(temp_2_10, f32 *, 0xF4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(temp_2_10, M2C_UNK **, 8) = &D_00645CD0__002E8A2C;
    M2C_FIELD(temp_2_10, s8 *, 0x101) = 0;
    M2C_FIELD(arg0, void **, 0x230) = temp_2_10;
    temp_2_11 = func_003C7EA0__002E8A2C(0x18);
    M2C_FIELD(arg0, s32 *, 0x238) = 0;
    M2C_FIELD(arg0, void **, 0x234) = temp_2_11;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    temp_6 = temp_2_11 + 0xC;
    M2C_FIELD(arg0, s32 *, 0x240) = 0;
    temp_7 = arg0 + 0x248;
    M2C_FIELD(arg0, s32 *, 0x244) = 0;
    temp_8 = arg0 + 0x274;
    temp_9 = arg0 + 0x254;
    M2C_FIELD(temp_2_11, M2C_UNK **, 8) = &D_006455E0__002E8A2C;
    temp_10 = arg0 + 0x280;
    M2C_FIELD(temp_2_11, void **, 0) = arg0;
    M2C_FIELD(arg0, f32 *, 0x248) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_2_11, s32 *, 4) = 0;
    M2C_FIELD(temp_2_11, s32 *, 0xC) = 0;
    M2C_FIELD(temp_6, s32 *, 8) = 0;
    M2C_FIELD(temp_6, s32 *, 4) = 0;
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x274) = (f32) M2C_FIELD(&D_00683EF0__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00683EF0__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00683EF0__002E8A2C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x254) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x280) = (f32) M2C_FIELD(&D_00683EF0__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00683EF0__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00683EF0__002E8A2C, f32 *, 8);
    func_003FD08C__002E8A2C(spC);
    func_003FD08C__002E8A2C(sp10);
    func_003FD08C__002E8A2C(sp14);
    M2C_FIELD(arg0, s8 *, 0x918) = 1;
    M2C_FIELD(arg0, f32 *, 0x91C) = 0.18f;
    func_003FD08C__002E8A2C(sp18);
    func_003FD08C__002E8A2C(sp1C);
    func_003FD08C__002E8A2C(sp20);
    M2C_FIELD(arg0, f32 *, 0x920) = 0.18f;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s8 *, 0x919) = 1;
    temp_2_12 = arg0 + 0x940;
    M2C_FIELD(sp4, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    M2C_FIELD(sp8, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA64) = 0.25f;
    M2C_FIELD(arg0, f32 *, 0xA68) = 0.2f;
    M2C_FIELD(arg0, f32 *, 0xA6C) = 0.01f;
    M2C_FIELD(arg0, f32 *, 0xA60) = 0.25f;
    M2C_FIELD(arg0, s8 *, 0x92E) = 0;
    M2C_FIELD(arg0, s8 *, 0x92F) = 0;
    M2C_FIELD(arg0, f32 *, 0x924) = 0.125f;
    M2C_FIELD(arg0, f32 *, 0x928) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0xA70) = 0.18f;
    M2C_FIELD(arg0, f32 *, 0x93C) = 0.1f;
    M2C_FIELD(arg0, s8 *, 0x930) = 1;
    M2C_FIELD(arg0, s32 *, 0x934) = 0;
    M2C_FIELD(arg0, f32 *, 0x938) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x940) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_2_12, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_2_12, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x94C) = 1;
    M2C_FIELD(temp_18, s32 *, 4) = 0xC7;
    M2C_FIELD(arg0, s8 *, 0x979) = 1;
    M2C_FIELD(temp_18, f32 *, 0x20) = (f32) D_00659F00__002E8A2C;
    M2C_FIELD(temp_18, s32 *, 0x10) = 0;
    M2C_FIELD(temp_18, s32 *, 0xC) = 0;
    M2C_FIELD(temp_18, s32 *, 0x18) = 0;
    M2C_FIELD(temp_18, f32 *, 0x14) = (f32) D_00659F04__002E8A2C;
    M2C_FIELD(temp_18, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_18, s32 *, 0x28) = 0;
    M2C_FIELD(temp_18, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x978) = 0;
    M2C_FIELD(temp_18, M2C_UNK32 *, 8) = 0x3ECCCCCD;
    M2C_FIELD(arg0, s32 *, 0x97C) = 1;
    M2C_FIELD(temp_19, s32 *, 4) = 0xC6;
    M2C_FIELD(arg0, s8 *, 0x9A9) = 1;
    M2C_FIELD(temp_19, f32 *, 0x14) = (f32) D_00659F04__002E8A2C;
    M2C_FIELD(temp_19, f32 *, 0x20) = (f32) D_00659F00__002E8A2C;
    M2C_FIELD(temp_19, s32 *, 0x10) = 0;
    M2C_FIELD(temp_19, s32 *, 0xC) = 0;
    M2C_FIELD(temp_19, s32 *, 0x18) = 0;
    M2C_FIELD(temp_19, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_19, s32 *, 0x28) = 0;
    M2C_FIELD(temp_19, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x9A8) = 0;
    M2C_FIELD(temp_19, M2C_UNK32 *, 8) = 0x3ECCCCCD;
    M2C_FIELD(temp_23, s32 *, 4) = 1;
    M2C_FIELD(temp_23, s32 *, 0x20) = 0;
    M2C_FIELD(temp_23, f32 *, 0x24) = (f32) D_00659EC4__002E8A2C;
    M2C_FIELD(temp_23, s32 *, 0x18) = 0;
    M2C_FIELD(temp_23, s32 *, 0x14) = 0;
    M2C_FIELD(temp_23, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_23, s16 *, 0x28) = 0;
    M2C_FIELD(temp_20, s32 *, 4) = 1;
    M2C_FIELD(temp_20, s32 *, 0x18) = 0;
    M2C_FIELD(temp_20, s32 *, 0x14) = 0;
    M2C_FIELD(temp_20, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_20, s16 *, 0x28) = 0;
    M2C_FIELD(temp_20, f32 *, 0x24) = (f32) D_00659EC4__002E8A2C;
    M2C_FIELD(temp_20, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0xA5C) = 0;
    func_002EBD30__002E8A2C(arg0);
    func_003973B8__002E8A2C(temp_20, 0xC0);
    M2C_FIELD(temp_22, s32 *, 4) = 1;
    M2C_FIELD(temp_22, f32 *, 0x24) = (f32) D_00659EC4__002E8A2C;
    M2C_FIELD(temp_22, s32 *, 0x18) = 0;
    M2C_FIELD(temp_22, s32 *, 0x14) = 0;
    M2C_FIELD(temp_22, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_22, s16 *, 0x28) = 0;
    M2C_FIELD(temp_22, s32 *, 0x20) = 0;
    func_003973B8__002E8A2C(temp_22, 0xBB);
    M2C_FIELD(temp_21, s32 *, 4) = 1;
    M2C_FIELD(temp_21, f32 *, 0x24) = (f32) D_00659EC4__002E8A2C;
    M2C_FIELD(temp_21, s32 *, 0x18) = 0;
    M2C_FIELD(temp_21, s32 *, 0x14) = 0;
    M2C_FIELD(temp_21, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_21, s16 *, 0x28) = 0;
    M2C_FIELD(temp_21, s32 *, 0x20) = 0;
    func_003973B8__002E8A2C(temp_21, 0xBA);
    M2C_FIELD(arg0, f32 *, 0xA7C) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0xA84) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0xA74) = 0.15f;
    M2C_FIELD(arg0, f32 *, 0xA78) = 0.08f;
    M2C_FIELD(arg0, f32 *, 0xA80) = 1.5f;
    M2C_FIELD(arg0, s32 *, 0xA88) = 0x44013;
    M2C_FIELD(arg0, s8 *, 0xA5D) = 1;
    temp_5_2 = arg0 + 0xA90;
    D_00684288__002E8A2C = 0x20;
    M2C_FIELD(arg0, s8 *, 0xA8C) = 1;
    M2C_FIELD(arg0, s8 *, 0xA8D) = 0;
    M2C_FIELD(arg0, s8 *, 0xA8F) = 0;
    M2C_FIELD(arg0, f32 *, 0xA90) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_5_2, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_5_2, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xA9C) = 1;
    var_6 = arg2;
    if (M2C_FIELD(sp0, u8 *, 0x5A) & 1) {
        func_0030B3C0__002E8A2C(sp0);
        var_6 = sp0;
    }
    temp_3_2 = arg0 + 0xAA0;
    temp_5_3 = arg0 + 0xAAC;
    temp_7_2 = arg0 + 0xAE0;
    temp_2_13 = M2C_FIELD(var_6, void **, 0xC);
    temp_6_2 = arg0 + 0xAB8;
    M2C_FIELD(arg0, f32 *, 0xAA0) = (f32) M2C_FIELD(temp_2_13, f32 *, 0x30);
    temp_2_14 = temp_2_13 + 0x30;
    M2C_FIELD(temp_3_2, f32 *, 4) = (f32) M2C_FIELD(temp_2_14, f32 *, 4);
    M2C_FIELD(temp_3_2, f32 *, 8) = (f32) M2C_FIELD(temp_2_14, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xAAC) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_5_3, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_5_3, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xAB8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_6_2, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_6_2, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xAD8) = 0;
    M2C_FIELD(sp24, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0xAE0) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 0);
    M2C_FIELD(temp_7_2, f32 *, 4) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 4);
    M2C_FIELD(temp_7_2, f32 *, 8) = (f32) M2C_FIELD(&D_00683F10__002E8A2C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xAEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    func_002EBD64__002E8A2C(arg0);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002E7B48", func_002E8A2C);
#endif
