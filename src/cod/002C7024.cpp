#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/002C7024", func_002C7024);

extern "C" void func_002C8BFC(s32 arg0, s32 arg1, s32 arg2) {
    s8 *p = (s8 *)arg1 + arg0; p += 0x524; if (arg2 != 0) *p = 1; else *p = 0;
}

extern "C" s32 func_002C8C1C(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg1 + arg0), s8 *, 0x524) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 94/94 seeds, cover 1.00 */
/* ghidra */
struct code_002C8C2C {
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
extern "C" u32 D_00644C98__002C8C2C __asm__("D_00644C98");
extern "C" void func_002FB0C8__002C8C2C(void *) __asm__("func_002FB0C8");
extern "C" void func_002FCA18__002C8C2C(void *, s32) __asm__("func_002FCA18");
extern "C" void func_0030245C__002C8C2C(void *, s32) __asm__("func_0030245C");

struct func_002C8C2C_GV1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual s32 f(); };
struct func_002C8C2C_GV2B { char pad[16]; };
struct func_002C8C2C_GV2 : func_002C8C2C_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_002C8C2C_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual s32 f(); };
struct func_002C8C2C_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void f(s32, s32); };
struct func_002C8C2C_GV5B { char pad[16]; };
struct func_002C8C2C_GV5 : func_002C8C2C_GV5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002C8C2C_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002C8C2C_GV7B { char pad[16]; };
struct func_002C8C2C_GV7 : func_002C8C2C_GV7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002C8C2C_GV8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002C8C2C_GV9B { char pad[16]; };
struct func_002C8C2C_GV9 : func_002C8C2C_GV9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_002C8C2C_GV10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_002C8C2C_GV11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
extern "C" void func_002C8C2C(void *param_1) {
  u32 uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  s32 lVar6;
  
  piVar2 = (int *)(**(code_002C8C2C **)(*(int *)((int)param_1 + 0x10) + 100))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar6 = ((func_002C8C2C_GV1 *)(piVar2))->f();
  iVar5 = *(int *)((int)param_1 + 0x10);
  if (lVar6 != 0) {
    piVar2 = (int *)((func_002C8C2C_GV2 *)(param_1))->f();
    piVar2 = (int *)((func_002C8C2C_GV3 *)(piVar2))->f();
    ((func_002C8C2C_GV4 *)(piVar2))->f(1, 1);
    iVar5 = *(int *)((int)param_1 + 0x10);
  }
  *(u8 *)((int)param_1 + 0x7cd) = 1;
  piVar2 = (int *)((func_002C8C2C_GV5 *)(param_1))->f();
  iVar3 = ((func_002C8C2C_GV6 *)(piVar2))->f();
  iVar5 = *(int *)((int)param_1 + 0x10);
  if ((*(u32 *)(iVar3 + 0xc) & 0x80000) != 0) {
    piVar2 = (int *)((func_002C8C2C_GV7 *)(param_1))->f();
    pvVar4 = (void *)((func_002C8C2C_GV8 *)(piVar2))->f();
    func_0030245C__002C8C2C(pvVar4,0);
    iVar5 = *(int *)((int)param_1 + 0x10);
  }
  piVar2 = (int *)((func_002C8C2C_GV9 *)(param_1))->f();
  pvVar4 = (void *)((func_002C8C2C_GV10 *)(piVar2))->f();
  iVar5 = (**(code_002C8C2C **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  lVar6 = 0;
  if (((*(u32 *)(iVar5 + 0x18) & 0x8000) != 0) || ((*(u32 *)(iVar5 + 0x18) & 0x4000) != 0)) {
    lVar6 = 1;
  }
  func_002FCA18__002C8C2C(pvVar4, lVar6);
  piVar2 = (int *)(**(code_002C8C2C **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  pvVar4 = (void *)((func_002C8C2C_GV11 *)(piVar2))->f();
  func_002FB0C8__002C8C2C(pvVar4);
  iVar5 = (**(code_002C8C2C **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  *(u32 *)(iVar5 + 0x1c) = *(u32 *)(iVar5 + 0x1c) | 0x10000000;
  iVar5 = (**(code_002C8C2C **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  *(u32 *)(iVar5 + 0x1c) = *(u32 *)(iVar5 + 0x1c) | 0x20000000;
  iVar5 = (**(code_002C8C2C **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  *(u32 *)(iVar5 + 0x18) = *(u32 *)(iVar5 + 0x18) & 0xffff7fff;
  iVar5 = (**(code_002C8C2C **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  *(u32 *)(iVar5 + 0x18) = *(u32 *)(iVar5 + 0x18) & 0xffffbfff;
  iVar5 = (**(code_002C8C2C **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  uVar1 = D_00644C98__002C8C2C;
  *(u32 *)(iVar5 + 0x18) = *(u32 *)(iVar5 + 0x18) & 0xfffeffff;
  *(u32 *)((int)param_1 + 0x6d8) = uVar1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C7024", func_002C8C2C);
#endif

extern "C" void func_002C7024__002C8E9C(void *, f32) __asm__("func_002C7024");
extern "C" void func_002C8E9C(void *arg0, f32 fparg0) {
    func_002C7024__002C8E9C(arg0, fparg0);
    if (M2C_FIELD(arg0, s8 *, 0x7CD) != 0) M2C_FIELD(arg0, f32 *, 0x4C) = 4.506f; else M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 337/337 seeds, cover 1.00; arm 24/24 states, cover 0.46 (drafted by LLM) */
extern "C" u8 *func_004100D4__002C8EE4(void *) __asm__("func_004100D4");
extern "C" void func_0030CE74__002C8EE4(void *, void *) __asm__("func_0030CE74");
extern "C" s32 func_00103228__002C8EE4(void *) __asm__("func_00103228");
extern "C" void func_00308AFC__002C8EE4(void *, s32, s32, s32) __asm__("func_00308AFC");
extern "C" void func_00303644__002C8EE4(void *, s32) __asm__("func_00303644");
extern "C" s32 func_0058E6C8__002C8EE4() __asm__("func_0058E6C8");
extern "C" f32 D_00644CA4__002C8EE4 __asm__("D_00644CA4");
extern "C" f32 D_00644CA8__002C8EE4 __asm__("D_00644CA8");
extern "C" f32 D_00644CAC__002C8EE4 __asm__("D_00644CAC");
extern "C" f32 D_00644CB0__002C8EE4 __asm__("D_00644CB0");
extern "C" u8 D_00684228__002C8EE4[] __asm__("D_00684228");

extern "C" void func_002C8EE4(void *arg0)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    u8 *selfvt;
    u8 *part;
    f32 vec[3];
    f32 scale;
    f32 one;
    f32 pi;
    f32 x;
    f32 y;
    f32 z;
    s32 result;

    obj = func_004100D4__002C8EE4(self + 0x6A8);
    if (obj == 0)
        return;

    func_0030CE74__002C8EE4(obj, 0);

    vt = *(u8 **)obj;
    result = ((s32 (*)(void *))*(u32 *)(vt + 0x84))
        (obj + *(s16 *)(vt + 0x80));
    selfvt = *(u8 **)(self + 0x10);

    if (result && (*(s32 *)(obj + 0x4) & 0x200)) {
        part = ((u8 *(*)(void *))*(u32 *)(selfvt + 0x64))
            (self + *(s16 *)(selfvt + 0x60));
        result = func_00103228__002C8EE4(part);
        func_00308AFC__002C8EE4(obj, 0, 0, result ^ 1);

        if (*(s8 *)(obj + 0xF6)) {
            vt = *(u8 **)obj;
            part = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));
            func_00303644__002C8EE4(part, 1);

            vt = *(u8 **)obj;
            part = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));

            vt = *(u8 **)part;
            vec[1] = D_00644CA4__002C8EE4;
            vec[0] = 0.0f;
            vec[2] = 0.0f;
            ((void (*)(void *, f32 *, s32, void *, s32))*(u32 *)(vt + 0x64))
                (part + *(s16 *)(vt + 0x60), vec, 1, D_00684228__002C8EE4, 0);

            if (*(s8 *)(obj + 0xF1)) {
                vt = *(u8 **)obj;
                scale = D_00644CA8__002C8EE4;
                one = D_00644CAC__002C8EE4;
                pi = D_00644CB0__002C8EE4;
                part = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                    (obj + *(s16 *)(vt + 0x230));

                x = ((f32)func_0058E6C8__002C8EE4() * scale - one) * pi;
                y = ((f32)func_0058E6C8__002C8EE4() * scale - one) * pi;
                z = ((f32)func_0058E6C8__002C8EE4() * scale - one) * pi;

                vec[1] = y;
                vec[0] = x;
                vec[2] = z;
                *(f32 *)(part + 0x2C) = x;
                *(f32 *)(part + 0x30) = vec[1];
                *(f32 *)(part + 0x34) = vec[2];
            }
        }
        selfvt = *(u8 **)(self + 0x10);
    }

    *(s32 *)(self + 0x6A8) = 0;
    part = ((u8 *(*)(void *))*(u32 *)(selfvt + 0x6C))
        (self + *(s16 *)(selfvt + 0x68));
    vt = *(u8 **)part;
    ((void (*)(void *, s32))*(u32 *)(vt + 0x474))
        (part + *(s16 *)(vt + 0x470), 0xC);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/002C7024", func_002C8EE4);
#endif
