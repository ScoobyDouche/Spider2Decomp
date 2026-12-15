#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001CCDE4", func_001CCDE4);

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.98 */
/* ghidra */
struct code_001CDF0C {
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
extern "C" void func_001C895C__001CDF0C(void *, s32) __asm__("func_001C895C");

struct func_001CDF0C_GV1B { char pad[16]; };
struct func_001CDF0C_GV1 : func_001CDF0C_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001CDF0C_GV2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_001CDF0C_GV3B { char pad[16]; };
struct func_001CDF0C_GV3 : func_001CDF0C_GV3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001CDF0C_GV4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_001CDF0C_GV5B { char pad[16]; };
struct func_001CDF0C_GV5 : func_001CDF0C_GV5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 f(); };
struct func_001CDF0C_GV6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void f(); };
extern "C" void func_001CDF0C(s32 param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  *(u8 *)(iVar4 + 100) = 1;
  *(u8 *)(iVar4 + 0x65) = 0;
  *(u8 *)(iVar4 + 0x66) = 0;
  if (*(int *)(iVar4 + 0x58) != 0) {
    iVar1 = (**(code_001CDF0C **)(*(int *)(iVar4 + 0x10) + 100))
                      (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x60));
    *(u32 *)(iVar1 + 0x1b8) = 0;
    iVar1 = (**(code_001CDF0C **)(*(int *)(iVar4 + 0x10) + 100))
                      (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x60));
    *(u32 *)(iVar1 + 0x18) = *(u32 *)(iVar1 + 0x18) & 0xdfffffff;
    *(u32 *)(iVar4 + 0x58) = 0;
  }
  iVar1 = (**(code_001CDF0C **)(*(int *)(iVar4 + 0x10) + 0x6c))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x68));
  if (*(int *)(iVar1 + 0xa4) == 0) {
    iVar1 = *(int *)(iVar4 + 0x10);
  }
  else {
    piVar2 = *(int **)(*(int *)(iVar1 + 0xa4) + 4);
    if (piVar2 == (int *)0x0) {
      iVar1 = *(int *)(iVar4 + 0x10);
    }
    else {
      for (iVar1 = *piVar2; iVar1 != piVar2[1]; iVar1 = iVar1 + 4) {
      }
      piVar2[1] = *piVar2;
      iVar1 = *(int *)(iVar4 + 0x10);
    }
  }
  piVar2 = (int *)((func_001CDF0C_GV1 *)(iVar4))->f();
  lVar3 = ((func_001CDF0C_GV2 *)(piVar2))->f();
  iVar1 = *(int *)(iVar4 + 0x10);
  if (lVar3 != 0) {
    piVar2 = (int *)((func_001CDF0C_GV3 *)(iVar4))->f();
    iVar1 = ((func_001CDF0C_GV4 *)(piVar2))->f();
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + 0xa4);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar4 + 0x10);
    }
    else {
      piVar2 = *(int **)(iVar1 + 4);
      if (piVar2 == (int *)0x0) {
        iVar1 = *(int *)(iVar4 + 0x10);
      }
      else {
        for (iVar1 = *piVar2; iVar1 != piVar2[1]; iVar1 = iVar1 + 4) {
        }
        piVar2[1] = *piVar2;
        iVar1 = *(int *)(iVar4 + 0x10);
      }
    }
  }
  iVar1 = ((func_001CDF0C_GV5 *)(iVar4))->f();
  *(u32 *)(iVar1 + 0x18) = *(u32 *)(iVar1 + 0x18) & 0xfffbffff;
  iVar1 = (**(code_001CDF0C **)(*(int *)(iVar4 + 0x10) + 100))
                    (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x60));
  *(u32 *)(iVar1 + 0x1c) = *(u32 *)(iVar1 + 0x1c) & 0xffffffdf;
  piVar2 = (int *)(**(code_001CDF0C **)(*(int *)(iVar4 + 0x10) + 100))
                            (iVar4 + *(short *)(*(int *)(iVar4 + 0x10) + 0x60));
  ((func_001CDF0C_GV6 *)(piVar2))->f();
  func_001C895C__001CDF0C(param_1,param_2);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CCDE4", func_001CDF0C);
#endif

extern "C" void func_001CE118(void) {
}

extern "C" s32 func_001C89B8__001CE120(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001CE120(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00631B38__001CE120 __asm__("D_00631B38");
extern "C" M2C_UNK D_00631B50__001CE120 __asm__("D_00631B50");
extern "C" M2C_UNK D_00631B70__001CE120 __asm__("D_00631B70");
extern "C" M2C_UNK D_00631B88__001CE120 __asm__("D_00631B88");
extern "C" M2C_UNK D_00631BA8__001CE120 __asm__("D_00631BA8");
extern "C" M2C_UNK D_00631BB8__001CE120 __asm__("D_00631BB8");
extern "C" M2C_UNK D_00631BD0__001CE120 __asm__("D_00631BD0");

extern "C" s32 func_001CE120(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_2_7;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_4_5;
    s64 *var_4_6;
    s64 *var_4_7;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s64 *var_5_5;
    s64 *var_5_6;
    s64 *var_5_7;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;
    u32 var_6_5;
    u32 var_6_6;
    u32 var_6_7;

    func_003B2608__001CE120(sp, &D_00631B38__001CE120, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_9;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_12;
block_6:
    if ((s32) fparg0 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0x6D) = 1;
    goto block_71;
block_9:
    var_2 = 0;
    goto block_4;
block_10:
    M2C_FIELD(arg0, s8 *, 0x6D) = 0;
    goto block_71;
block_11:
    var_2_2 = 0;
    goto block_16;
block_12:
    func_003B2608__001CE120(sp, &D_00631B50__001CE120, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_13:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_11;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_13;
    }
    var_2_2 = 1;
block_16:
    if (var_2_2 != 0) {
        goto block_18;
    }
    goto block_23;
block_18:
    if ((s32) fparg0 == 0) {
        goto block_21;
    }
    M2C_FIELD(arg0, s8 *, 0x6A) = 1;
    goto block_71;
block_21:
    M2C_FIELD(arg0, s8 *, 0x6A) = 0;
    goto block_71;
block_22:
    var_2_3 = 0;
    goto block_27;
block_23:
    func_003B2608__001CE120(sp, &D_00631B70__001CE120, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_24:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_22;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_24;
    }
    var_2_3 = 1;
block_27:
    if (var_2_3 != 0) {
        goto block_29;
    }
    goto block_34;
block_29:
    if ((s32) fparg0 == 0) {
        goto block_32;
    }
    M2C_FIELD(arg0, s8 *, 0x6B) = 1;
    goto block_71;
block_32:
    M2C_FIELD(arg0, s8 *, 0x6B) = 0;
    goto block_71;
block_33:
    var_2_4 = 0;
    goto block_38;
block_34:
    func_003B2608__001CE120(sp, &D_00631B88__001CE120, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_35:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_33;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_35;
    }
    var_2_4 = 1;
block_38:
    if (var_2_4 != 0) {
        goto block_40;
    }
    goto block_45;
block_40:
    if ((s32) fparg0 == 0) {
        goto block_43;
    }
    M2C_FIELD(arg0, s8 *, 0x6C) = 1;
    goto block_71;
block_43:
    M2C_FIELD(arg0, s8 *, 0x6C) = 0;
    goto block_71;
block_44:
    var_2_5 = 0;
    goto block_49;
block_45:
    func_003B2608__001CE120(sp, &D_00631BA8__001CE120, 0x33);
    var_6_5 = 0;
    var_5_5 = arg1;
    var_4_5 = sp;
loop_46:
    var_6_5 += 1;
    if (*var_5_5 != *var_4_5) {
        goto block_44;
    }
    var_4_5 += 1;
    var_5_5 += 1;
    if (var_6_5 < 4U) {
        goto loop_46;
    }
    var_2_5 = 1;
block_49:
    if (var_2_5 != 0) {
        goto block_51;
    }
    goto block_56;
block_51:
    if ((s32) fparg0 == 0) {
        goto block_54;
    }
    M2C_FIELD(arg0, s8 *, 0x67) = 1;
    goto block_71;
block_54:
    M2C_FIELD(arg0, s8 *, 0x67) = 0;
    goto block_71;
block_55:
    var_2_6 = 0;
    goto block_60;
block_56:
    func_003B2608__001CE120(sp, &D_00631BB8__001CE120, 0x33);
    var_6_6 = 0;
    var_5_6 = arg1;
    var_4_6 = sp;
loop_57:
    var_6_6 += 1;
    if (*var_5_6 != *var_4_6) {
        goto block_55;
    }
    var_4_6 += 1;
    var_5_6 += 1;
    if (var_6_6 < 4U) {
        goto loop_57;
    }
    var_2_6 = 1;
block_60:
    if (var_2_6 == 0) {
        goto block_63;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_71;
block_62:
    var_2_7 = 0;
    goto block_67;
block_63:
    func_003B2608__001CE120(sp, &D_00631BD0__001CE120, 0x33);
    var_6_7 = 0;
    var_5_7 = arg1;
    var_4_7 = sp;
loop_64:
    var_6_7 += 1;
    if (*var_5_7 != *var_4_7) {
        goto block_62;
    }
    var_4_7 += 1;
    var_5_7 += 1;
    if (var_6_7 < 4U) {
        goto loop_64;
    }
    var_2_7 = 1;
block_67:
    if (var_2_7 == 0) {
        goto block_69;
    }
    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    goto block_71;
block_69:
    return func_001C89B8__001CE120(arg0, arg1, arg2, fparg0);
block_71:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B18);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B20);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B24);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B28);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B2C);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B30);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B34);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B38);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B50);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B70);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631B88);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631BA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631BB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CCDE4", D_00631BD0);
