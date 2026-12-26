#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AEAD4);

#ifdef NON_MATCHING
/* equivalent: eq 92/92 seeds, cover 0.99 */
/* ghidra */
struct code_002AF2B0 {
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
extern "C" void func_001596C4__002AF2B0(void *, f32) __asm__("func_001596C4");
extern "C" void func_002AEAD4__002AF2B0(void *, s32, s32) __asm__("func_002AEAD4");
extern "C" void func_0030752C__002AF2B0(void *, f32) __asm__("func_0030752C");
extern "C" s32 func_004100D4__002AF2B0(void *) __asm__("func_004100D4");

struct func_002AF2B0_GV1B { char pad[16]; };
struct func_002AF2B0_GV1 : func_002AF2B0_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV2B { char pad[16]; };
struct func_002AF2B0_GV2 : func_002AF2B0_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_002AF2B0_GV4B { char pad[16]; };
struct func_002AF2B0_GV4 : func_002AF2B0_GV4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV5B { char pad[16]; };
struct func_002AF2B0_GV5 : func_002AF2B0_GV5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV6B { char pad[16]; };
struct func_002AF2B0_GV6 : func_002AF2B0_GV6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual s32 f(s32); };
struct func_002AF2B0_GV8B { char pad[16]; };
struct func_002AF2B0_GV8 : func_002AF2B0_GV8B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV9B { char pad[16]; };
struct func_002AF2B0_GV9 : func_002AF2B0_GV9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002AF2B0_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void f(s32); };
extern "C" void func_002AF2B0(void *param_1,float param_2) {
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  s64 lVar5;
  u64 uVar6;
  
  func_001596C4__002AF2B0(param_1,param_2);
  lVar5 = func_004100D4__002AF2B0((void *)((int)param_1 + 0x30));
  if (lVar5 != 0) {
    func_0030752C__002AF2B0((void *)lVar5,param_2);
  }
  if (*(char *)((int)param_1 + 0x3c) == '\0') {
    if (lVar5 == 0) {
      cVar1 = *(char *)((int)param_1 + 0x3d);
    }
    else {
      iVar2 = (**(code_002AF2B0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      iVar3 = *(int *)((int)param_1 + 0x10);
      if ((*(u32 *)(iVar2 + 0x68) & 0x4000000) == 0) {
        iVar2 = ((func_002AF2B0_GV1 *)(param_1))->f();
        iVar3 = *(int *)((int)param_1 + 0x10);
        if ((*(u32 *)(iVar2 + 0x68) & 0x800000) == 0) {
          piVar4 = (int *)((func_002AF2B0_GV2 *)(param_1))->f();
          lVar5 = ((func_002AF2B0_GV3 *)(piVar4))->f(0xe)
          ;
          if (lVar5 == 0) {
            cVar1 = *(char *)((int)param_1 + 0x3d);
            goto LAB_002af4bc;
          }
          iVar3 = *(int *)((int)param_1 + 0x10);
        }
      }
      iVar3 = ((func_002AF2B0_GV4 *)(param_1))->f();
      *(u32 *)(iVar3 + 0x68) = *(u32 *)(iVar3 + 0x68) & 0xfbffffff;
      iVar3 = (**(code_002AF2B0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      uVar6 = (s64)*(int *)(iVar3 + 0x68) & 0xffffffffff7fffff;
      *(int *)(iVar3 + 0x68) = (int)uVar6;
      func_002AEAD4__002AF2B0(param_1, uVar6, (s32)0);
      cVar1 = *(char *)((int)param_1 + 0x3d);
    }
  }
  else if (lVar5 == 0) {
    cVar1 = *(char *)((int)param_1 + 0x3d);
  }
  else {
    iVar2 = (**(code_002AF2B0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    iVar3 = *(int *)((int)param_1 + 0x10);
    if ((*(u32 *)(iVar2 + 0x68) & 0x4000000) == 0) {
      iVar2 = ((func_002AF2B0_GV5 *)(param_1))->f();
      iVar3 = *(int *)((int)param_1 + 0x10);
      if ((*(u32 *)(iVar2 + 0x68) & 0x800000) == 0) {
        piVar4 = (int *)((func_002AF2B0_GV6 *)(param_1))->f();
        lVar5 = ((func_002AF2B0_GV7 *)(piVar4))->f(0xe);
        if (lVar5 == 0) {
          cVar1 = *(char *)((int)param_1 + 0x3d);
          goto LAB_002af4bc;
        }
        iVar3 = *(int *)((int)param_1 + 0x10);
      }
    }
    iVar3 = ((func_002AF2B0_GV8 *)(param_1))->f();
    *(u32 *)(iVar3 + 0x68) = *(u32 *)(iVar3 + 0x68) & 0xfbffffff;
    iVar3 = (**(code_002AF2B0 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    uVar6 = (s64)*(int *)(iVar3 + 0x68) & 0xffffffffff7fffff;
    *(int *)(iVar3 + 0x68) = (int)uVar6;
    func_002AEAD4__002AF2B0(param_1, uVar6, (s32)0);
    cVar1 = *(char *)((int)param_1 + 0x3d);
  }
LAB_002af4bc:
  if (cVar1 == '\0') {
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  else {
    *(float *)((int)param_1 + 0x38) = *(float *)((int)param_1 + 0x38) + param_2;
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  piVar4 = (int *)((func_002AF2B0_GV9 *)(param_1))->f();
  ((func_002AF2B0_GV10 *)(piVar4))->f(0xe);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF2B0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 441/441 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" void func_001C0A84__002AF514(void *) __asm__("func_001C0A84");
extern "C" s32 func_00103228__002AF514(void *) __asm__("func_00103228");
extern "C" void func_00303644__002AF514(void *, s32) __asm__("func_00303644");
extern "C" void func_00308AFC__002AF514(void *, s32, s32, s32) __asm__("func_00308AFC");
extern "C" void func_0030CE74__002AF514(void *, void *) __asm__("func_0030CE74");
extern "C" void *func_004100D4__002AF514(void *) __asm__("func_004100D4");
extern "C" void *func_00419D04__002AF514(void *) __asm__("func_00419D04");
extern "C" s32 func_0058E6C8__002AF514(void) __asm__("func_0058E6C8");
extern "C" u8 D_00644264__002AF514[] __asm__("D_00644264");
extern "C" u8 D_00644268__002AF514[] __asm__("D_00644268");
extern "C" u8 D_0064426C__002AF514[] __asm__("D_0064426C");
extern "C" u8 D_00644270__002AF514[] __asm__("D_00644270");
extern "C" u8 D_00684228__002AF514[] __asm__("D_00684228");

extern "C" void func_002AF514(void *arg0)
{
    struct {
        f32 vec[3];
        s32 pad;
        s32 handle;
    } st;
    u8 *obj = (u8 *)arg0;
    u8 *vt;
    u8 *a;
    u8 *s;

    vt = (u8 *)*(u32 *)(obj + 0x10);
    a = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));
    vt = (u8 *)*(u32 *)a;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))(a + *(s16 *)(vt + 0x470), 0xE);

    s = (u8 *)func_004100D4__002AF514(obj + 0x30);
    if (s != 0) {
        func_0030CE74__002AF514(s, 0);
        vt = (u8 *)*(u32 *)(obj + 0x10);
        void *b = ((void *(*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60));
        s32 r = func_00103228__002AF514(b);
        func_00308AFC__002AF514(s, 0, 0, r ^ 1);

        if (*(s8 *)(s + 0xF6) != 0) {
            vt = (u8 *)*(u32 *)s;
            void *c = ((void *(*)(void *))*(u32 *)(vt + 0x234))(s + *(s16 *)(vt + 0x230));
            func_00303644__002AF514(c, 1);

            vt = (u8 *)*(u32 *)s;
            u8 *p = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(s + *(s16 *)(vt + 0x230));
            f32 five = *(f32 *)D_00644264__002AF514;
            vt = (u8 *)*(u32 *)p;
            st.vec[1] = five;
            st.vec[0] = 0.0f;
            st.vec[2] = 0.0f;
            ((void (*)(void *, void *, s32, void *, s32))*(u32 *)(vt + 0x64))(
                p + *(s16 *)(vt + 0x60), st.vec, 1, D_00684228__002AF514, 0);

            if (*(s8 *)(s + 0xF1) != 0) {
                vt = (u8 *)*(u32 *)s;
                u8 *q = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x234))(s + *(s16 *)(vt + 0x230));
                f32 scale = *(f32 *)D_00644268__002AF514;
                f32 one = *(f32 *)D_0064426C__002AF514;
                f32 pi = *(f32 *)D_00644270__002AF514;
                f32 x = ((f32)func_0058E6C8__002AF514() * scale - one) * pi;
                f32 y = ((f32)func_0058E6C8__002AF514() * scale - one) * pi;
                f32 z = (f32)func_0058E6C8__002AF514();
                st.vec[1] = y;
                st.vec[0] = x;
                z = (z * scale - one) * pi;
                st.vec[2] = z;
                *(f32 *)(q + 0x2C) = x;
                *(f32 *)(q + 0x30) = st.vec[1];
                *(f32 *)(q + 0x34) = st.vec[2];
            }
        }
    }

    vt = (u8 *)*(u32 *)(obj + 0x10);
    *(s32 *)(obj + 0x30) = 0;
    a = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x6C))(obj + *(s16 *)(vt + 0x68));
    vt = (u8 *)*(u32 *)a;
    st.handle = ((s32 (*)(void *, s32))*(u32 *)(vt + 0x48C))(a + *(s16 *)(vt + 0x488), 0);

    u8 *w = (u8 *)func_00419D04__002AF514(&st.handle);
    if (w != 0) {
        vt = (u8 *)*(u32 *)(w + 0x70);
        ((void (*)(void *, f32))*(u32 *)(vt + 0x1C))(w + *(s16 *)(vt + 0x18), 0.0f);
    }

    vt = (u8 *)*(u32 *)(obj + 0x10);
    u8 *e = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60));
    if (*(s32 *)(*(u8 **)(e + 0x44) + 0xC) == 3) {
        vt = (u8 *)*(u32 *)(obj + 0x10);
        e = (u8 *)((void *(*)(void *))*(u32 *)(vt + 0x64))(obj + *(s16 *)(vt + 0x60));
        *(u8 *)(*(u8 **)(e + 0x44) + 0x1EE5) = 0;
    }

    func_001C0A84__002AF514(obj);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF514);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" s32 func_00106CC4__002AF7B4(void *, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_001C0AB0__002AF7B4(void *) __asm__("func_001C0AB0");
extern "C" void func_0030752C__002AF7B4(void *, f32) __asm__("func_0030752C");
extern "C" void func_0030C0D0__002AF7B4(void *, void *) __asm__("func_0030C0D0");
extern "C" s32 func_00324558__002AF7B4(void *, s32, s32) __asm__("func_00324558");
extern "C" void func_003B239C__002AF7B4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__002AF7B4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_004100D4__002AF7B4(void *) __asm__("func_004100D4");
extern "C" M2C_UNK D_00644278__002AF7B4 __asm__("D_00644278");
extern "C" M2C_UNK D_00644290__002AF7B4 __asm__("D_00644290");
extern "C" M2C_UNK D_006442A8__002AF7B4 __asm__("D_006442A8");
extern "C" M2C_UNK D_006442C0__002AF7B4 __asm__("D_006442C0");

extern "C" void func_002AF7B4(void *arg0) {
    M2C_UNK sp10[8];
    M2C_UNK *var_5;
    s32 temp_2;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_001C0AB0__002AF7B4(arg0);
    temp_2 = func_004100D4__002AF7B4(arg0 + 0x30);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s8 *, 0xF2) != 0) {
            temp_17 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
            if (M2C_FIELD(arg0, s8 *, 0x3C) != 0) {
                var_5 = &D_00644278__002AF7B4;
            } else {
                var_5 = &D_00644290__002AF7B4;
            }
            func_003B2608__002AF7B4(sp10, (s32) var_5, 1);
            func_00106CC4__002AF7B4(temp_17, (s32) sp10, 0xE, 0x209, 0, 0, 0, 0, 1);
        } else {
            temp_16 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
            func_003B2608__002AF7B4(sp10, (s32) &D_006442A8__002AF7B4, 1);
            func_00106CC4__002AF7B4(temp_16, (s32) sp10, 0xE, 0x209, 0, 0, 0, 0, 1);
        }
    }
    temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    M2C_FIELD(temp_2_2, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x68) & 0xFBFFFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
    M2C_FIELD(temp_2_3, s32 *, 0x68) = (s32) (M2C_FIELD(temp_2_3, s32 *, 0x68) & 0xFF7FFFFF);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x3C) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_18 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        func_003B239C__002AF7B4(sp10);
        func_003B2608__002AF7B4(sp10, (s32) &D_006442C0__002AF7B4, 0x2C);
        func_0030C0D0__002AF7B4((void *) temp_2, func_00324558__002AF7B4(temp_18, (s32) sp10, 1));
        temp_2_4 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_2_4, void (**)(s32, M2C_UNK), 0x2AC)(temp_2 + M2C_FIELD(temp_2_4, s16 *, 0x2A8), 0x1B);
    }
    M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) | 0x4000);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x60)), void **, 0x44), s32 *, 0xC) == 3) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_3_5, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), void **, 0x44), s8 *, 0x1EE5) = 1;
    }
    temp_2_5 = M2C_FIELD(temp_2, void **, 0);
    M2C_FIELD(temp_2_5, void (**)(s32, M2C_UNK, M2C_UNK), 0x3E4)(temp_2 + M2C_FIELD(temp_2_5, s16 *, 0x3E0), 0, 1);
    func_0030752C__002AF7B4((void *) temp_2, 0.0f);
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002AEAD4", func_002AF7B4);
#endif

/* m2c --context */
extern "C" void * func_001C09C8__002AFA2C(void *, s32) __asm__("func_001C09C8");
extern "C" M2C_UNK D_00646A00__002AFA2C __asm__("D_00646A00");

extern "C" void *func_002AFA2C(void *arg0, s32 arg1) {
    func_001C09C8__002AFA2C(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00646A00__002AFA2C;
    return arg0;
}

struct Unk002AFA64_0;
struct Unk002AFA64_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" void func_002AFA64(Unk002AFA64_0* a4, int a5) {
    a4->f2C = a5;
}

INCLUDE_RODATA("asm/nonmatchings/cod/002AEAD4", D_006442C0);
