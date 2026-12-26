#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void * func_001C09C8__0020083C(void *, s32) __asm__("func_001C09C8");
extern "C" s32 func_00457A7C__0020083C(s32) __asm__("func_00457A7C");
extern "C" s32 func_00457E60__0020083C(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_006385A0__0020083C __asm__("D_006385A0");
extern "C" M2C_UNK D_0063F390__0020083C __asm__("D_0063F390");

extern "C" s32 *func_0020083C(void *arg0, s32 arg1) {
    void *temp_17;

    temp_17 = arg0 + 0x34;
    func_001C09C8__0020083C(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063F390__0020083C;
    func_00457A7C__0020083C((s32) temp_17);
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x49) = 0;
    M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    M2C_FIELD(arg0, s8 *, 0x4B) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_00457E60__0020083C((s32) temp_17, (s32) &D_006385A0__0020083C);
    return (s32 *) arg0;
}

/* m2c --context */
extern "C" s32 func_00457E14__002008B0(s32, void *) __asm__("func_00457E14");
extern "C" void func_002008B0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0) {
    func_00457E14__002008B0((s32) (arg0 + 0x34), (void *) arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4A) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    }
    if (arg6 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4C) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x44) = fparg0;
    if (arg4 != 0) {
        M2C_FIELD(arg0, s8 *, 0x4D) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
}

/* m2c --context */
extern "C" void func_002008B0__0020096C(void *, s32, s32, s32, s32, s32, s32, f32) __asm__("func_002008B0");
extern "C" void func_0020096C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0) {
    func_002008B0__0020096C(arg0, arg1, arg2, arg4, arg5, arg6, arg7, fparg0);
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
}

/* m2c --context */
extern "C" void func_001596C4__002009B0(void *, f32) __asm__("func_001596C4");
extern "C" void func_00200AA8__002009B0(void *, void *) __asm__("func_00200AA8");
struct func_002009B0_V1B { char pad[16]; };
struct func_002009B0_V1 : func_002009B0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002009B0_V2B { char pad[16]; };
struct func_002009B0_V2 : func_002009B0_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002009B0_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_002009B0_V4B { char pad[16]; };
struct func_002009B0_V4 : func_002009B0_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002009B0_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
extern "C" void func_002009B0(void *arg0, f32 fparg0) {
    M2C_UNK (*temp_6_2)(void *, s32);
    s32 (*temp_6)(void *, s32, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_001596C4__002009B0(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(((func_002009B0_V1 *)arg0)->f(), s32 *, 0x68) & 0x04000000)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(arg0, s8 *, 0x48) == 0) {
            temp_2 = ((func_002009B0_V2 *)arg0)->f();
            temp_3_3 = *temp_2;
            temp_6 = M2C_FIELD(temp_3_3, s32 (**)(void *, s32, M2C_UNK), 0x46C);
            if (((func_002009B0_V3 *)temp_2)->f(M2C_FIELD(arg0, s32 *, 0x40)) != 0) {
                goto block_3;
            }
        }
    } else {
block_3:
        M2C_FIELD(arg0, s8 *, 0x48) = 1;
        func_00200AA8__002009B0(arg0, M2C_FIELD(arg0, void **, 0x2C));
        func_00200AA8__002009B0(arg0, M2C_FIELD(arg0, void **, 0x30));
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = ((func_002009B0_V4 *)arg0)->f();
        M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xFBFFFFFF);
    }
    temp_2_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_5 = *temp_2_3;
    temp_6_2 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, s32), 0x46C);
    ((func_002009B0_V5 *)temp_2_3)->f(M2C_FIELD(arg0, s32 *, 0x40));
}

#ifdef NON_MATCHING
/* equivalent: eq 469/469 seeds, cover 0.97; arm 24/24 states, cover 0.26 (drafted by LLM) */
extern "C" void func_0030AD58__00200AA8(void *) __asm__("func_0030AD58");
extern "C" u8 D_006829A0__00200AA8[] __asm__("D_006829A0");

struct Frame_00200AA8 {
    f32 a[3];
    f32 pad0;
    f32 b[3];
    f32 pad1;
    f32 pos[3];
    f32 pad2;
    u8 *hit;
};

extern "C" void func_00200AA8(void *self, void *other) {
    u8 *s = (u8 *)self;
    u8 *o = (u8 *)other;
    u8 *vt;
    u8 *p;

    if (o == 0) {
        return;
    }

    vt = *(u8 **)o;
    if (((s32 (*)(void *))*(u32 *)(vt + 0x1A4))(o + *(s16 *)(vt + 0x1A0)) != 0 && *(s8 *)(s + 0x4D) != 0) {
        vt = *(u8 **)(s + 0x10);
        p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s + *(s16 *)(vt + 0x60));
        vt = *(u8 **)p;
        if (((u8 *(*)(void *))*(u32 *)(vt + 0x21C))(p + *(s16 *)(vt + 0x218)) != 0) {
            Frame_00200AA8 f;
            u8 *q;
            u8 *v;
            f32 x;
            f32 y;
            f32 z;
            s32 val;
            s32 flags;
            s32 had;

            x = *(f32 *)(D_006829A0__00200AA8);
            z = *(f32 *)(D_006829A0__00200AA8 + 8);
            y = *(f32 *)(D_006829A0__00200AA8 + 4);
            f.b[0] = x;
            f.b[1] = y;
            f.b[2] = z;
            f.a[0] = x;
            f.a[1] = y;
            f.a[2] = z;
            f.hit = 0;

            vt = *(u8 **)(s + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s + *(s16 *)(vt + 0x60));
            vt = *(u8 **)p;
            q = ((u8 *(*)(void *))*(u32 *)(vt + 0x21C))(p + *(s16 *)(vt + 0x218));
            if (*(s32 *)(q + 8) & 0x10000000) {
                func_0030AD58__00200AA8(q);
            }
            v = *(u8 **)(q + 0x30);
            f.pos[0] = *(f32 *)(v + 0x30);
            f.pos[1] = *(f32 *)(v + 0x34);
            f.pos[2] = *(f32 *)(v + 0x38);

            vt = *(u8 **)(s + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(s + *(s16 *)(vt + 0x60));
            vt = *(u8 **)p;
            ((void (*)(void *, void *, void *, void *, void *, s32, f32))*(u32 *)(vt + 0x54C))(
                p + *(s16 *)(vt + 0x548), f.pos, &f.hit, f.a, f.b, *(s32 *)(o + 0x38), *(f32 *)(s + 0x44));

            val = 0;
            if (f.hit != 0) {
                val = *(s32 *)(f.hit + 0x38);
            }
            *(s32 *)(o + 0x160) = val;
            *(f32 *)(o + 0x164) = f.a[0];
            *(f32 *)(o + 0x168) = f.a[1];
            *(f32 *)(o + 0x16C) = f.a[2];
            x = f.b[0];
            *(u8 *)(o + 0x3B2) = 1;
            *(f32 *)(o + 0x170) = x;
            *(f32 *)(o + 0x174) = f.b[1];
            *(f32 *)(o + 0x178) = f.b[2];

            flags = *(s32 *)(o + 0x11C);
            *(s32 *)(o + 0x11C) = flags & ~0x4000;
            had = (flags & 0x4000) != 0;

            vt = *(u8 **)(s + 0x10);
            p = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(s + *(s16 *)(vt + 0x68));
            vt = *(u8 **)p;
            ((void (*)(void *, s32))*(u32 *)(vt + 0x53C))(p + *(s16 *)(vt + 0x538), *(s32 *)(o + 0x38));

            if (had) {
                *(s32 *)(o + 0x11C) = *(s32 *)(o + 0x11C) | 0x4000;
            } else {
                *(s32 *)(o + 0x11C) = *(s32 *)(o + 0x11C) & ~0x4000;
            }
            return;
        }
    }

    {
        u8 *ovt = *(u8 **)o;
        u8 *self_vt = *(u8 **)(s + 0x10);
        u8 *adj = o + *(s16 *)(ovt + 0x588);
        u8 *r = ((u8 *(*)(void *))*(u32 *)(self_vt + 0x6C))(s + *(s16 *)(self_vt + 0x68));
        ((void (*)(void *, void *))*(u32 *)(ovt + 0x58C))(adj, r);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_00200AA8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.98 */
/* ghidra */
struct code_00200CFC {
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
extern "C" void func_00104D80__00200CFC(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_00106CC4__00200CFC(s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__00200CFC(void *) __asm__("func_001C0AB0");
extern "C" void func_003B2608__00200CFC(s32, s32, u8) __asm__("func_003B2608");

extern "C" void func_00200CFC(int param_1) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  s32 uVar4;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[32] = *(u8 (*)[32])(_frame + 0x0);
  
  func_001C0AB0__00200CFC((void *)param_1);
  iVar2 = (**(code_00200CFC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  if ((*(u32 *)(iVar2 + 0x18) & 0x200) == 0) {
    *(u8 *)(param_1 + 0x49) = 0;
  }
  else {
    *(u8 *)(param_1 + 0x49) = 1;
  }
  iVar2 = (**(code_00200CFC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  if (*(char *)(param_1 + 0x4a) == '\0') {
    uVar3 = *(u32 *)(iVar2 + 0x18) & 0xfffffdff;
  }
  else {
    uVar3 = *(u32 *)(iVar2 + 0x18) | 0x200;
  }
  *(u32 *)(iVar2 + 0x18) = uVar3;
  iVar2 = (**(code_00200CFC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  if ((*(u32 *)(iVar2 + 0x18) & 0x2000000) == 0) {
    *(u8 *)(param_1 + 0x4b) = 0;
  }
  else {
    *(u8 *)(param_1 + 0x4b) = 1;
  }
  iVar2 = (**(code_00200CFC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  if (*(char *)(param_1 + 0x4c) == '\0') {
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) & 0xfdffffff;
  }
  else {
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) | 0x2000000;
  }
  iVar2 = (**(code_00200CFC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) | 0x40000;
  uVar4 = (**(code_00200CFC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  func_00104D80__00200CFC(uVar4,1);
  uVar4 = (**(code_00200CFC **)(*(int *)(param_1 + 0x10) + 100))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
  uVar1 = *(u32 *)(param_1 + 0x40);
  func_003B2608__00200CFC(auStack_50,*(u32 *)(param_1 + 0x34),1);
  func_00106CC4__00200CFC(uVar4,auStack_50,uVar1,0xa09,0,0,0,0, 1);
  iVar2 = (**(code_00200CFC **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  *(u32 *)(iVar2 + 0x68) = *(u32 *)(iVar2 + 0x68) & 0xfbffffff;
  *(u8 *)(param_1 + 0x48) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0020083C", func_00200CFC);
#endif
