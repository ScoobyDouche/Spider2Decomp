#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_001CAE8C__00241720(void *, void *) __asm__("func_001CAE8C");
extern "C" M2C_UNK func_00238978__00241720(s32, f32) __asm__("func_00238978");
extern "C" M2C_UNK func_0030245C__00241720(void *, M2C_UNK) __asm__("func_0030245C");

struct func_00241720_V1B { char pad[16]; };
struct func_00241720_V1 : func_00241720_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00241720_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00241720_V3B { char pad[16]; };
struct func_00241720_V3 : func_00241720_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00241720_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00241720_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00241720_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
extern "C" void func_00241720(void *arg0, void *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_3;
    s32 temp_4;
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_5_3;
    void **temp_5_4;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x94);
    if ((temp_4 != 0) && ((arg1 == NULL) || ((temp_3 = M2C_FIELD(arg1, s32 *, 0x14), (temp_3 != 0x1B)) && (temp_3 != 0x1A) && (temp_3 != 0x19) && (temp_3 != 0x1C)))) {
        func_00238978__00241720(temp_4, 0.5f);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = ((func_00241720_V1 *)arg0)->f();
        temp_3_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x22C);
        if (((func_00241720_V2 *)temp_2)->f() != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = ((func_00241720_V3 *)arg0)->f();
            temp_3_5 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x234);
            temp_2_3 = ((func_00241720_V4 *)temp_2_2)->f();
            if (M2C_FIELD(temp_2_3, s32 *, 0xC) & 0x80000) {
                func_0030245C__00241720(temp_2_3, 0);
            }
        }
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0x90);
    if (temp_2_4 != NULL) {
        temp_5_3 = M2C_FIELD(temp_2_4, void ***, 4);
        temp_3_6 = *temp_5_3;
        if (((func_00241720_V5 *)temp_5_3)->f() != 0) {
            temp_5_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), void ***, 4);
            temp_3_7 = *temp_5_4;
            M2C_FIELD(((func_00241720_V6 *)temp_5_4)->f(), f32 *, 0xC0) = -1.0f;
        }
    }
    func_001CAE8C__00241720(arg0, arg1);
}

extern "C" M2C_UNK func_001CBAC0();

extern "C" void func_0024186C(void) {
    func_001CBAC0();
}

/* m2c --context */
extern "C" void func_001CBB30__00241888(void *, s32, s32, s32, void *) __asm__("func_001CBB30");
extern "C" void func_00241888(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_001CBB30__00241888(arg0, arg1, arg2, arg3, (void *) arg4);
    M2C_FIELD(arg0, s8 *, 0x8D) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

/* m2c --context */
extern "C" s32 * func_001CF060__002418BC(void *, s32, s32) __asm__("func_001CF060");
extern "C" s32 D_005E1CB8__002418BC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B638__002418BC __asm__("D_0063B638");

extern "C" s32 *func_002418BC(void *arg0, s32 arg1, s32 arg2) {
    func_001CF060__002418BC(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B638__002418BC;
    if (D_005E1CB8__002418BC == 0) {
        M2C_SFIELD(arg0, s32 *, 0xC0) = 0;
        M2C_SFIELD(arg0, s32 *, 0xC4) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001CF1C8__00241904(void *) __asm__("func_001CF1C8");
extern "C" M2C_UNK D_0063B638__00241904 __asm__("D_0063B638");

extern "C" void func_00241904(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B638__00241904;
    func_001CF1C8__00241904(arg0);
}

extern "C" int func_0024192C(void) {
    return 0;
}

/* m2c --context */
extern "C" s32 func_001CF1F0__00241934(s32, void *) __asm__("func_001CF1F0");
extern "C" s32 func_00241934(void *arg0) {
    s32 var_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xC0);
    var_2 = 0;
    if (temp_3 != NULL) {
        var_2 = func_001CF1F0__00241934((s32) arg0, M2C_FIELD(temp_3, void **, 4)) != 0;
    }
    return var_2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
struct code__00241960 {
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

extern "C" void func_00241960(int param_1) {
  int *piVar1;
  u32 uVar2;
  s32 lVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xc0) == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0xc4) != 0) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  piVar1 = (int *)(**(code__00241960 **)(iVar4 + 100))(param_1 + *(short *)(iVar4 + 0x60));
  lVar3 = (**(code__00241960 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
  if (lVar3 != 0) {
    piVar1 = (int *)(**(code__00241960 **)(*(int *)(param_1 + 0x10) + 100))
                              (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    piVar1 = (int *)(**(code__00241960 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
    lVar3 = (**(code__00241960 **)(*piVar1 + 0x7c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x78),2);
    *(int *)(param_1 + 0xc4) = (int)lVar3;
    if (lVar3 != 0) {
      piVar1 = (int *)(**(code__00241960 **)(*(int *)(param_1 + 0x10) + 100))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
      uVar2 = (**(code__00241960 **)(*piVar1 + 0x2dc))((int)piVar1 + (int)*(short *)(*piVar1 + 0x2d8));
      *(u32 *)(param_1 + 0xc0) = uVar2;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00241720", func_00241960);
#endif

/* m2c --context */
extern "C" void func_001D0DFC__00241A3C(void *, f32) __asm__("func_001D0DFC");
extern "C" void func_00241960__00241A3C(void *) __asm__("func_00241960");
extern "C" void func_00241A3C(s32 arg0, f32 fparg0) {
    func_00241960__00241A3C((void *) arg0);
    func_001D0DFC__00241A3C((void *) arg0, fparg0);
}

extern "C" M2C_UNK func_001CF264();

extern "C" void func_00241A78(void) {
    func_001CF264();
}
