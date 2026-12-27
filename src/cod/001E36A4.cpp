#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 D_00631150__001E36A4[] __asm__("D_00631150");
extern "C" f32 D_00632494__001E36A4 __asm__("D_00632494");
extern "C" void *func_00108C30__001E36A4(void *, s32) __asm__("func_00108C30");
extern "C" u8 *func_00159CD4__001E36A4(void *) __asm__("func_00159CD4");
extern "C" f32 func_001C88E0__001E36A4(void *, f32) __asm__("func_001C88E0");
extern "C" void func_001CBC34__001E36A4(void *, void *, s32, f32) __asm__("func_001CBC34");
extern "C" s32 func_00302E54__001E36A4(void *) __asm__("func_00302E54");
extern "C" void func_00302E60__001E36A4(void *) __asm__("func_00302E60");
extern "C" s32 func_00302EC8__001E36A4(void *) __asm__("func_00302EC8");
extern "C" void func_0030D28C__001E36A4(void *, void *, void *, void *) __asm__("func_0030D28C");
extern "C" void *func_00324558__001E36A4(void *, void *, s32) __asm__("func_00324558");
extern "C" void func_003B239C__001E36A4(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__001E36A4(void *, void *, s32) __asm__("func_003B2608");

extern "C" f32 func_001E36A4(u8 *self, f32 dt)
{
    struct {
        f32 vec[3];
        u32 pad;
        u32 local10[4];
        u32 local20[4];
    } frame;
    u8 *vt;
    u8 *obj;
    u8 *other;
    u8 *saved;
    void *res;
    s32 flag;
    f32 timer;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x0);
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x22C))
        (obj + *(s16 *)(vt + 0x228)))
        goto finish;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x0);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));
    if ((*(s32 *)(other + 0xC) & 0x80000) == 0)
        goto finish;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x0);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));

    if (func_00302EC8__001E36A4(other) == 0) {
        timer = *(f32 *)(self + 0x58) - dt;
        *(f32 *)(self + 0x58) = timer;
        if (timer < 0.0f)
            *(f32 *)(self + 0x58) = 0.0f;

        if (*(f32 *)(self + 0x58) <= 0.0f) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
                (self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(obj + 0x0);
            other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
                (obj + *(s16 *)(vt + 0x230));
            func_00302E60__001E36A4(other);
        }
    }

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    vt = *(u8 **)(obj + 0x0);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));
    if (func_00302E54__001E36A4(other) != 0)
        goto update_flags;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x0);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))
        (obj + *(s16 *)(vt + 0x2D8));
    if (other == 0)
        goto check_flags;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x0);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))
        (obj + *(s16 *)(vt + 0x2D8));
    obj = *(u8 **)(other + 0x4);
    vt = *(u8 **)(obj + 0x0);
    if (!((s32 (*)(void *))*(u32 *)(vt + 0x22C))
        (obj + *(s16 *)(vt + 0x228)))
        goto update_flags;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x0);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x2DC))
        (obj + *(s16 *)(vt + 0x2D8));
    obj = *(u8 **)(other + 0x4);
    vt = *(u8 **)(obj + 0x0);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))
        (obj + *(s16 *)(vt + 0x230));
    if (func_00302E54__001E36A4(other) == 0)
        goto check_flags;

update_flags:
    obj = func_00159CD4__001E36A4(self);
    vt = *(u8 **)(self + 0x10);
    frame.vec[0] = *(f32 *)(obj + 0x0);
    frame.vec[1] = *(f32 *)(obj + 0x4);
    frame.vec[2] = *(f32 *)(obj + 0x8);

    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));
    if ((*(s32 *)(obj + 0x4) & 0x4) != 0) {
        vt = *(u8 **)(self + 0x10);
        saved = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
            (self + *(s16 *)(vt + 0x68));
        func_003B239C__001E36A4(frame.local10);
        func_003B2608__001E36A4(frame.local10, D_00631150__001E36A4, 0x2C);
        res = func_00324558__001E36A4(saved, frame.local10, 1);
        if (res != 0)
            func_0030D28C__001E36A4(res, frame.local10, frame.local20, frame.vec);
    }

    flag = (0.0f <= frame.vec[1]) ? 1 : 0;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    if (flag)
        *(s32 *)(obj + 0x18) |= 0x8000;
    else
        *(s32 *)(obj + 0x18) &= 0xFFFF7FFF;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    if (flag ^ 1)
        *(s32 *)(obj + 0x18) |= 0x4000;
    else
        *(s32 *)(obj + 0x18) &= -0x4001;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    *(s32 *)(obj + 0x18) &= 0xFFFEFFFF;
    goto finish;

check_flags:
    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    if ((*(s32 *)(obj + 0x18) & 0x800) == 0)
        goto finish;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    if ((*(s32 *)(obj + 0x18) & 0x200) == 0)
        goto finish;

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    if (func_00108C30__001E36A4(obj, 0x28) != 0)
        goto finish;

    vt = *(u8 **)(self + 0x10);
    saved = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))
        (self + *(s16 *)(vt + 0x68));

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))
        (self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x0);
    other = ((u8 *(*)(void *))*(u32 *)(vt + 0x3A4))
        (obj + *(s16 *)(vt + 0x3A0));
    func_001CBC34__001E36A4(saved, other + 0x2C, 1, D_00632494__001E36A4);

finish:
    return func_001C88E0__001E36A4(self, dt);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E36A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 119/119 seeds, cover 0.98 */
/* ghidra */
struct code__001E3B28 {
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
extern "C" u32 D_00632498__001E3B28 __asm__("D_00632498");

extern "C" void func_001E3B28(int param_1) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  
  piVar1 = (int *)(**(code__001E3B28 **)(*(int *)(param_1 + 0x10) + 0x6c))
                            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  lVar3 = (**(code__001E3B28 **)(*piVar1 + 0x22c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x228));
  if (lVar3 == 0) {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  else {
    piVar1 = (int *)(**(code__001E3B28 **)(*(int *)(param_1 + 0x10) + 0x6c))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    iVar2 = (**(code__001E3B28 **)(*piVar1 + 0x234))((int)piVar1 + (int)*(short *)(*piVar1 + 0x230));
    if ((*(u32 *)(iVar2 + 0xc) & 0x80000) == 0) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      iVar2 = (**(code__001E3B28 **)(*(int *)(param_1 + 0x10) + 100))
                        (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      if ((*(u32 *)(iVar2 + 0x1c) & 0x80000) == 0) {
        *(u32 *)(param_1 + 0x4c) = D_00632498__001E3B28;
      }
      else {
        *(u32 *)(param_1 + 0x4c) = 0;
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001E36A4", func_001E3B28);
#endif

extern "C" void func_001C8910__001E3BF4(void *, s32) __asm__("func_001C8910");

extern "C" void func_001E3BF4(void *arg0, s32 arg1) {
    func_001C8910__001E3BF4(arg0, arg1);
    M2C_FIELD(arg0, f32 *, 0x58) = 0.5f;
}

/* m2c --context */
extern "C" void func_001C895C__001E3C28(void *, s32) __asm__("func_001C895C");
extern "C" void func_0030245C__001E3C28(void *, s32) __asm__("func_0030245C");
extern "C" void func_00302E60__001E3C28(s32) __asm__("func_00302E60");
extern "C" s32 func_00302EC8__001E3C28(s32) __asm__("func_00302EC8");
struct func_001E3C28_V1B { char pad[16]; };
struct func_001E3C28_V1 : func_001E3C28_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001E3C28_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001E3C28_V3B { char pad[16]; };
struct func_001E3C28_V3 : func_001E3C28_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001E3C28_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_001E3C28_V5B { char pad[16]; };
struct func_001E3C28_V5 : func_001E3C28_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001E3C28_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001E3C28_V7B { char pad[16]; };
struct func_001E3C28_V7 : func_001E3C28_V7B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001E3C28_V8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual s32 f(); };
struct func_001E3C28_V9B { char pad[16]; };
struct func_001E3C28_V9 : func_001E3C28_V9B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001E3C28_V10B { char pad[16]; };
struct func_001E3C28_V10 : func_001E3C28_V10B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001E3C28_V11 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
extern "C" void func_001E3C28(void *arg0, void *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_4)(void *, M2C_UNK);
    s32 temp_3_9;
    void *(*temp_5_2)(void *, M2C_UNK);
    void *(*temp_5_5)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_001E3C28_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (((func_001E3C28_V2 *)temp_2)->f() != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = ((func_001E3C28_V3 *)arg0)->f();
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        if (M2C_FIELD(((func_001E3C28_V4 *)temp_2_2)->f(), s32 *, 0xC) & 0x80000) {
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_3 = ((func_001E3C28_V5 *)arg0)->f();
            temp_3_6 = *temp_2_3;
            temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *, M2C_UNK), 0x234);
            if (func_00302EC8__001E3C28(((func_001E3C28_V6 *)temp_2_3)->f()) == 0) {
                temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_4 = ((func_001E3C28_V7 *)arg0)->f();
                temp_3_8 = *temp_2_4;
                temp_5_4 = M2C_FIELD(temp_3_8, s32 (**)(void *, M2C_UNK), 0x234);
                func_00302E60__001E3C28(((func_001E3C28_V8 *)temp_2_4)->f());
            }
            if ((arg1 == NULL) || ((temp_3_9 = M2C_FIELD(arg1, s32 *, 0x14), (temp_3_9 != 0x2E)) && (temp_3_9 != 0x27) && (temp_3_9 != 0x28) && (temp_3_9 != 0x2F) && (temp_3_9 != 0x2A) && (temp_3_9 != 0x37))) {
                temp_3_10 = M2C_FIELD(arg0, void **, 0x10);
                if (!(M2C_FIELD(((func_001E3C28_V9 *)arg0)->f(), s32 *, 0x1C) & 0x80000)) {
                    temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
                    temp_2_5 = ((func_001E3C28_V10 *)arg0)->f();
                    temp_3_12 = *temp_2_5;
                    temp_5_5 = M2C_FIELD(temp_3_12, void *(**)(void *, M2C_UNK), 0x234);
                    func_0030245C__001E3C28(((func_001E3C28_V11 *)temp_2_5)->f(), 0);
                }
            }
        }
    }
    func_001C895C__001E3C28(arg0, (s32) arg1);
}

extern "C" void func_001E3DCC(void) {
}

extern "C" M2C_UNK func_001C89B8();

extern "C" void func_001E3DD4(void) {
    func_001C89B8();
}

extern "C" M2C_UNK func_001C8A4C();

extern "C" void func_001E3DF0(void) {
    func_001C8A4C();
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001E3E0C(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001E3E28(void) {
    func_001C8BCC();
}

/* ghidra */
typedef s32 code(...);
extern "C" s32 func_001E3EB4__001E3E44(void *) __asm__("func_001E3EB4");

extern "C" bool func_001E3E44(s32 param_1) {
  bool bVar1;
  s32 lVar2;
  s32 uVar3;
  int *piVar4;
  
  bVar1 = false;
  if (param_1 != 0) {
    piVar4 = (int *)param_1;
    lVar2 = (**(code **)(*piVar4 + 0x20c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x208));
    bVar1 = false;
    if (lVar2 != 0) {
      uVar3 = (**(code **)(*piVar4 + 0x214))((int)piVar4 + (int)*(short *)(*piVar4 + 0x210));
      lVar2 = func_001E3EB4__001E3E44(uVar3);
      bVar1 = lVar2 != 0;
    }
  }
  return bVar1;
}

extern "C" s32 func_001E3EB4(void *arg0) {
    s32 var_3;
    void *temp_4;

    var_3 = 0;
    if (arg0 != NULL) {
        temp_4 = M2C_FIELD(arg0, void **, 0x4C);
        if ((temp_4 != NULL) && (((s32) M2C_FIELD(temp_4, s32 *, 0x18) >> 3) & 1)) {
            var_3 = M2C_FIELD(temp_4, s32 *, 0x14) == 0xA;
        }
    }
    return var_3;
}

/* m2c --context */
extern "C" s32 * func_001D54E8__001E3EF0(void *, s32, s32) __asm__("func_001D54E8");
extern "C" s32 D_005E1CB8__001E3EF0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_00634D78__001E3EF0 __asm__("D_00634D78");
extern "C" M2C_UNK D_00681F60__001E3EF0 __asm__("D_00681F60");

extern "C" s32 *func_001E3EF0(void *arg0, s32 arg1, s32 arg2) {
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;

    func_001D54E8__001E3EF0(arg0, arg1, arg2);
    M2C_SFIELD(arg0, s8 *, 0xF0) = 0;
    M2C_SFIELD(arg0, s8 *, 0xF1) = 0;
    M2C_SFIELD(arg0, s8 *, 0xF2) = 0;
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_00634D78__001E3EF0;
    M2C_SFIELD(arg0, s32 *, 0xB8) = 0;
    if (D_005E1CB8__001E3EF0 == 0) {
        M2C_SFIELD(arg0, s32 *, 0xB8) = 0;
        temp_4 = arg0 + 0xBC;
        temp_5 = arg0 + 0xC8;
        temp_6 = arg0 + 0xD4;
        temp_7 = arg0 + 0xE0;
        M2C_SFIELD(arg0, f32 *, 0xBC) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 0);
        M2C_SFIELD(temp_4, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 4);
        M2C_SFIELD(temp_4, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 8);
        M2C_SFIELD(arg0, f32 *, 0xC8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 0);
        M2C_SFIELD(temp_5, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 4);
        M2C_SFIELD(temp_5, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 8);
        M2C_SFIELD(arg0, f32 *, 0xD4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 0);
        M2C_SFIELD(temp_6, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 4);
        M2C_SFIELD(temp_6, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 8);
        M2C_SFIELD(arg0, f32 *, 0xE0) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 0);
        M2C_SFIELD(temp_7, f32 *, 4) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 4);
        M2C_SFIELD(temp_7, f32 *, 8) = (f32) M2C_SFIELD(&D_00681F60__001E3EF0, f32 *, 8);
        M2C_SFIELD(arg0, s32 *, 0xEC) = -1;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001D564C__001E3FC4(void *, s32) __asm__("func_001D564C");
extern "C" M2C_UNK D_00634D78__001E3FC4 __asm__("D_00634D78");

extern "C" void func_001E3FC4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00634D78__001E3FC4;
    func_001D564C__001E3FC4(arg0, arg1);
}

extern "C" M2C_UNK func_001D6E20();

extern "C" void func_001E3FEC(void) {
    func_001D6E20();
}
