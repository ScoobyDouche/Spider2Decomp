#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 1.00 */
extern "C" M2C_UNK func_0013040C__00105ED8(void *, s32, M2C_UNK *, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");
extern "C" M2C_UNK func_0013091C__00105ED8(void *) __asm__("func_0013091C");
extern "C" M2C_UNK D_00680D28__00105ED8 __asm__("D_00680D28");

extern "C" void func_00105ED8(void **arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = M2C_FIELD(temp_6, void *(**)(void *, s32), 0x434)((u8 *)arg0 + M2C_FIELD(temp_6, s16 *, 0x430), arg1);
    if (temp_2 != NULL) {
        func_0013040C__00105ED8(temp_2, arg1, &D_00680D28__00105ED8, 0, 1, 1.0f);
        M2C_FIELD(temp_2, f32 *, 0x58) = fparg1;
        M2C_FIELD(temp_2, f32 *, 0x5C) = fparg0;
        func_0013091C__00105ED8(temp_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00105ED8);
#endif

extern "C" M2C_UNK func_0013040C__00105F6C(void *, M2C_UNK, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");
extern "C" M2C_UNK func_0013091C__00105F6C(void *) __asm__("func_0013091C");

struct func_00105F6C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void * f(s32); };
extern "C" void func_00105F6C(void **arg0, s32 arg1, f32 fparg0, f32 fparg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_00105F6C_V1 *)arg0)->f(arg1);
    if (temp_2 != NULL) {
        func_0013040C__00105F6C(temp_2, 0, arg1, 0, 1, 1.0f);
        M2C_FIELD(temp_2, f32 *, 0x58) = fparg1;
        M2C_FIELD(temp_2, f32 *, 0x5C) = fparg0;
        func_0013091C__00105F6C(temp_2);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 32/32 seeds, cover 1.00 */
extern "C" M2C_UNK func_0013040C__00105FFC(void *, s32, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");
extern "C" M2C_UNK func_0013091C__00105FFC(void *) __asm__("func_0013091C");
extern "C" s32 func_0040FD8C__00105FFC(s32) __asm__("func_0040FD8C");

extern "C" void func_00105FFC(void **arg0, s32 arg1, s32 parg2, s32 parg3, f32 fparg0, f32 fparg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = M2C_FIELD(temp_6, void *(**)(void *, s32, void *, s32), 0x434)((void *)arg0 + M2C_FIELD(temp_6, s16 *, 0x430), (s32)arg1, temp_6, parg3);
    if (temp_2 != NULL) {
        func_0013040C__00105FFC(temp_2, func_0040FD8C__00105FFC(arg1 + 0x4C), arg1 + 0x18, 0, 1, 1.0f);
        M2C_FIELD(temp_2, f32 *, 0x58) = fparg1;
        M2C_FIELD(temp_2, f32 *, 0x5C) = fparg0;
        func_0013091C__00105FFC(temp_2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00105FFC);
#endif

extern "C" M2C_UNK func_001309F8__00106098(void *) __asm__("func_001309F8");

extern "C" void func_00106098(void **arg0) {
    s32 var_3;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg0;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_3 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_3 = 1;
        }
        if (var_3 != 0) {
            func_001309F8__00106098(temp_2);
        }
    }
}

extern "C" M2C_UNK func_00130F90__00106118(s32, s32) __asm__("func_00130F90");

struct func_00106118_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual s32 f(); };
extern "C" void func_00106118(void **arg0, s32 arg1) {
    s32 temp_2;
    void *temp_5;

    temp_5 = *arg0;
    temp_2 = ((func_00106118_V1 *)arg0)->f();
    if (temp_2 != 0) {
        func_00130F90__00106118(temp_2, arg1);
    }
}

extern "C" M2C_UNK func_0013102C__0010615C(s32, s32) __asm__("func_0013102C");

struct func_0010615C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual s32 f(); };
extern "C" void func_0010615C(void **arg0, s32 arg1) {
    s32 temp_2;
    void *temp_5;

    temp_5 = *arg0;
    temp_2 = ((func_0010615C_V1 *)arg0)->f();
    if (temp_2 != 0) {
        func_0013102C__0010615C(temp_2, arg1);
    }
}

struct V3_10 { f32 x, y, z; };
struct V10 { char pad[0x430]; s16 d430; s16 p432; char *(*f434)(void *); };
struct O10 { V10 *vt; };
extern "C" void func_001061A0(O10 *o, V3_10 *v) {
    char *p = o->vt->f434((char *)o + o->vt->d430);
    if (p != 0) {
        V3_10 *d = (V3_10 *)(p + 0x68);
        d->x = v->x;
        d->y = v->y;
        d->z = v->z;
    }
}

extern "C" s32 func_001061F8(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x78) != 0;
}

extern "C" s32 func_00106254(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7A) != 0;
}

struct Z_001062B0 { char pad[0x78]; s8 a; s8 pad1; s8 b; };
struct C_001062B0 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64();virtual void _v1_65();virtual void _v1_66();virtual void _v1_67();virtual void _v1_68();virtual void _v1_69();virtual void _v1_70();virtual void _v1_71();virtual void _v1_72();virtual void _v1_73();virtual void _v1_74();virtual void _v1_75();virtual void _v1_76();virtual void _v1_77();virtual void _v1_78();virtual void _v1_79();virtual void _v1_80();virtual void _v1_81();virtual void _v1_82();virtual void _v1_83();virtual void _v1_84();virtual void _v1_85();virtual void _v1_86();virtual void _v1_87();virtual void _v1_88();virtual void _v1_89();virtual void _v1_90();virtual void _v1_91();virtual void _v1_92();virtual void _v1_93();virtual void _v1_94();virtual void _v1_95();virtual void _v1_96();virtual void _v1_97();virtual void _v1_98();virtual void _v1_99();virtual void _v1_100();virtual void _v1_101();virtual void _v1_102();virtual void _v1_103();virtual void _v1_104();virtual void _v1_105();virtual void _v1_106();virtual void _v1_107();virtual void _v1_108();virtual void _v1_109();virtual void _v1_110();virtual void _v1_111();virtual void _v1_112();virtual void _v1_113();virtual void _v1_114();virtual void _v1_115();virtual void _v1_116();virtual void _v1_117();virtual void _v1_118();virtual void _v1_119();virtual void _v1_120();virtual void _v1_121();virtual void _v1_122();virtual void _v1_123();virtual void _v1_124();virtual void _v1_125();virtual void _v1_126();virtual void _v1_127();virtual void _v1_128();virtual void _v1_129();virtual void _v1_130();virtual void _v1_131(); virtual s32 ok(); virtual Z_001062B0 *z(); };
extern "C" s32 func_001062B0(C_001062B0 *c) {
    if (c->ok()) { Z_001062B0 *z = c->z(); return z->a || z->b; }
    return 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
/* ghidra */
struct code__00106324 {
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
extern "C" u32 D_00680D28__00106324 __asm__("D_00680D28");
extern "C" s32 func_0030AD58__00106324(s32) __asm__("func_0030AD58");
extern "C" s32 func_0040FCB8__00106324(void *) __asm__("func_0040FCB8");
extern "C" s32 * func_00449180__00106324(void *, void *, void *) __asm__("func_00449180");

extern "C" s32 func_00106324(s32 param_1,int *param_2) {
  u32 uVar1;
  bool bVar2;
  int iVar3;
  u32 *puVar4;
  s32 lVar5;
  int iVar6;
  u32 *puVar7;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  
  lVar5 = (**(code__00106324 **)(*param_2 + 0x42c))((int)param_2 + (int)*(short *)(*param_2 + 0x428));
  puVar7 = (u32 *)param_1;
  if (lVar5 != 0) {
    iVar3 = (**(code__00106324 **)(*param_2 + 0x434))((int)param_2 + (int)*(short *)(*param_2 + 0x430));
    bVar2 = false;
    if ((*(char *)(iVar3 + 0x78) != '\0') || (*(char *)(iVar3 + 0x7a) != '\0')) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar3 = (**(code__00106324 **)(*param_2 + 0x434))((int)param_2 + (int)*(short *)(*param_2 + 0x430));
      lVar5 = func_0040FCB8__00106324(iVar3 + 0x1c);
      if (lVar5 != 0) {
        iVar6 = (int)lVar5;
        if ((*(u32 *)(iVar6 + 8) & 0x10000000) == 0) {
          uVar1 = *(u32 *)(iVar6 + 0x30);
        }
        else {
          func_0030AD58__00106324(lVar5);
          uVar1 = *(u32 *)(iVar6 + 0x30);
        }
        func_00449180__00106324(&uStack_40,uVar1,iVar3 + 0x20);
        *(u32 *)(iVar3 + 0x2c) = uStack_40;
        *(u32 *)(iVar3 + 0x30) = uStack_3c;
        *(u32 *)(iVar3 + 0x34) = uStack_38;
      }
      puVar4 = (u32 *)(iVar3 + 0x2c);
      *puVar7 = *(u32 *)(iVar3 + 0x2c);
      goto LAB_0010642c;
    }
  }
  *puVar7 = D_00680D28__00106324;
  puVar4 = &D_00680D28__00106324;
LAB_0010642c:
  puVar7[1] = puVar4[1];
  puVar7[2] = puVar4[2];
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106324);
#endif

extern "C" M2C_UNK func_00130C44__0010645C(void *, void *) __asm__("func_00130C44");
extern "C" M2C_UNK D_00680D28__0010645C __asm__("D_00680D28");

extern "C" void *func_0010645C(void *arg0, void **arg1) {
    s32 var_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = *arg1;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg1 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg1;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg1 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_4 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_4 = 1;
        }
        if (var_4 != 0) {
            temp_3_3 = *arg1;
            func_00130C44__0010645C(arg0, M2C_FIELD(temp_3_3, void *(**)(void *), 0x434)((void *)arg1 + M2C_FIELD(temp_3_3, s16 *, 0x430)));
        } else {
            goto block_6;
        }
    } else {
block_6:
        M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(&D_00680D28__0010645C, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&D_00680D28__0010645C, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(&D_00680D28__0010645C, f32 *, 8);
    }
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00130390__00106528(void *, f32, f32) __asm__("func_00130390");

extern "C" void func_00106528(void **arg0, f32 fparg0, f32 fparg1) {
    s32 var_4;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg0;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_4 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_4 = 1;
        }
        if (var_4 != 0) {
            temp_3_3 = *arg0;
            func_00130390__00106528(M2C_FIELD(temp_3_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x430)), fparg0, fparg1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106528);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_00130390__001065DC(void *, f32, f32) __asm__("func_00130390");
extern "C" f32 func_001303FC__001065DC(void *) __asm__("func_001303FC");

extern "C" void func_001065DC(void **arg0, f32 fparg0, f32 fparg1) {
    s32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x428)) != 0) {
        temp_3_2 = *arg0;
        temp_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x430));
        var_4 = 0;
        if ((M2C_FIELD(temp_2, s8 *, 0x78) != 0) || (M2C_FIELD(temp_2, s8 *, 0x7A) != 0)) {
            var_4 = 1;
        }
        if (var_4 != 0) {
            temp_3_3 = *arg0;
            temp_2_2 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x430));
            func_00130390__001065DC(temp_2_2, func_001303FC__001065DC(temp_2_2) + fparg0, fparg1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_001065DC);
#endif

/* ghidra */
typedef s32 code(...);
extern "C" f32 func_001303FC__0010669C(void *) __asm__("func_001303FC");

extern "C" float func_0010669C(int *param_1) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  float fVar5;
  
  lVar4 = (**(code **)(*param_1 + 0x42c))((int)param_1 + (int)*(short *)(*param_1 + 0x428));
  if (lVar4 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x434))((int)param_1 + (int)*(short *)(*param_1 + 0x430));
    bVar1 = false;
    if ((*(char *)(iVar2 + 0x78) != '\0') || (*(char *)(iVar2 + 0x7a) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      pvVar3 = (void *)(**(code **)(*param_1 + 0x434))
                                 ((int)param_1 + (int)*(short *)(*param_1 + 0x430));
      fVar5 = func_001303FC__0010669C(pvVar3);
      return fVar5;
    }
  }
  return 0.0;
}

/* ghidra */
typedef s32 code(...);
extern "C" f32 func_00130404__00106738(void *) __asm__("func_00130404");

extern "C" float func_00106738(int *param_1) {
  bool bVar1;
  int iVar2;
  void *pvVar3;
  s32 lVar4;
  float fVar5;
  
  lVar4 = (**(code **)(*param_1 + 0x42c))((int)param_1 + (int)*(short *)(*param_1 + 0x428));
  if (lVar4 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x434))((int)param_1 + (int)*(short *)(*param_1 + 0x430));
    bVar1 = false;
    if ((*(char *)(iVar2 + 0x78) != '\0') || (*(char *)(iVar2 + 0x7a) != '\0')) {
      bVar1 = true;
    }
    if (bVar1) {
      pvVar3 = (void *)(**(code **)(*param_1 + 0x434))
                                 ((int)param_1 + (int)*(short *)(*param_1 + 0x430));
      fVar5 = func_00130404__00106738(pvVar3);
      return fVar5;
    }
  }
  return 0.0;
}

extern "C" s32 func_001067D4(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7B) != 0;
}

struct func_00106830_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void * f(); };
extern "C" void func_00106830(void **arg0, s32 arg1) {
    void *temp_2;
    void *temp_5;

    temp_5 = *arg0;
    temp_2 = ((func_00106830_V1 *)arg0)->f();
    if (temp_2 != NULL) {
        if (arg1 != 0) {
            M2C_FIELD(temp_2, s8 *, 0x7B) = 1;
            return;
        }
        M2C_FIELD(temp_2, s8 *, 0x7B) = 0;
    }
}

extern "C" s32 func_00106884(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3_2 = *arg0;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x42C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x428)) == 0) {
        goto block_2;
    }
    temp_3 = *arg0;
    goto block_4;
block_2:
    return 0;
block_4:
    return M2C_FIELD(M2C_FIELD(temp_3, void *(**)(void *), 0x434)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x430)), s8 *, 0x7C) != 0;
}

struct func_001068E0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void * f(); };
extern "C" void func_001068E0(void **arg0, s32 arg1) {
    void *temp_2;
    void *temp_5;

    temp_5 = *arg0;
    temp_2 = ((func_001068E0_V1 *)arg0)->f();
    if (temp_2 != NULL) {
        if (arg1 != 0) {
            M2C_FIELD(temp_2, s8 *, 0x7C) = 1;
            return;
        }
        M2C_FIELD(temp_2, s8 *, 0x7C) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* hand repair: forwards its 10 int args with a 0 inserted, plus 1.0 and 0.0 (EABI: floats in $f12/$f13 apart) */
extern "C" void func_00106990__00106934(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32) __asm__("func_00106990");

extern "C" void func_00106934(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 s0, s32 s1) {
    func_00106990__00106934(a0, a1, a2, 0, a3, a4, a5, a6, a7, s0, s1, 1.0f, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106934);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.79 */
extern "C" s32 func_0030464C__00106990(...) __asm__("func_0030464C");
extern "C" void func_0031E30C__00106990(void **) __asm__("func_0031E30C");
extern "C" void func_003B23C4__00106990(void *, s32) __asm__("func_003B23C4");
extern "C" void *func_00419D04__00106990(void *) __asm__("func_00419D04");
extern "C" void func_00419E3C__00106990(void *, f32, f32, f32) __asm__("func_00419E3C");

extern "C" s32 func_00106990(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 *arg6, f32 *arg7, f32 fparg1, f32 *arg_sp0, s32 *arg_sp8, s32 arg_sp10) {
    s32 sp[2];                                /* one object: sp+0, +4 */
    s32 &sp4 = sp[1];
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f12;
    f32 var_f12_2;
    f32 var_f12_3;
    f32 var_f13;
    f32 var_f13_2;
    f32 var_f14;
    s32 temp_2_3;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;
    s32 var_2_2;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_5_4;
    void **temp_6;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;

    var_16 = arg5;
    sp4 = arg1;
    if ((arg2 != NULL) && (func_0030464C__00106990(arg2) != 0)) {
        if (arg_sp8 != NULL) {
            *arg_sp8 = M2C_FIELD(arg2, s32 *, 0x28);
        }
        if (arg6 != NULL) {
            *arg6 = M2C_FIELD(arg2, s32 *, 0x24);
        }
        if (arg7 != NULL) {
            temp_2 = M2C_FIELD(arg2, void **, 0x30);
            var_f0 = -1.0f;
            if (temp_2 != NULL) {
                var_f0 = M2C_FIELD(temp_2, f32 *, 0);
            }
            *arg7 = var_f0;
        }
        if (arg_sp0 != NULL) {
            temp_2_2 = M2C_FIELD(arg2, void **, 0x30);
            var_f0_2 = -1.0f;
            if (temp_2_2 != NULL) {
                var_f0_2 = M2C_FIELD(temp_2_2, f32 *, 4);
            }
            *arg_sp0 = var_f0_2;
        }
        temp_2_3 = M2C_FIELD(arg2, s32 *, 0x28);
        if (temp_2_3 & 0x04000000) {
            if (var_16 & 2) {
                var_16 &= 0xFFFFFFFD;
            } else {
                var_16 |= 2;
            }
        }
        var_16_2 = (temp_2_3 & 0x08000000) ? (var_16 | 0x800) : var_16;
        if (temp_2_3 & 0x10000000) {
            var_16_2 &= 0xFFFFF7FF;
        }
        if ((arg3 != NULL) && (var_f13 = 0.0f, (func_0030464C__00106990(arg3, temp_2_3) != 0))) {
            temp_2_4 = M2C_FIELD(arg0, void ***, 4);
            temp_5 = M2C_FIELD(arg2, void **, 0x30);
            temp_3 = *temp_2_4;
            if (temp_5 != NULL) {
                var_f13 = M2C_FIELD(temp_5, f32 *, 0x18);
            }
            var_2_2 = M2C_FIELD((temp_3 + 0x458), s32 (**)(void *, s32, void *, void *, s32, M2C_UNK, f32, f32, f32), 4)((void *)temp_2_4 + M2C_FIELD(temp_3, s16 *, 0x458), arg4, arg2, arg3, var_16_2, -1, fparg1, var_f13, -1.0f);
        } else {
            temp_2_5 = M2C_FIELD(arg0, void ***, 4);
            temp_5_2 = M2C_FIELD(arg2, void **, 0x30);
            temp_3_2 = *temp_2_5;
            var_f12 = 0.0f;
            if (temp_5_2 != NULL) {
                var_f12 = M2C_FIELD(temp_5_2, f32 *, 0x18);
            }
            var_2_2 = M2C_FIELD((temp_3_2 + 0x448), s32 (**)(void *, s32, void *, s32, M2C_UNK, f32, f32), 4)((void *)temp_2_5 + M2C_FIELD(temp_3_2, s16 *, 0x448), arg4, arg2, var_16_2, -1, var_f12, -1.0f);
        }
        temp_2_6 = (M2C_FIELD(sp, s32 *, 0) = (s32) (var_2_2), func_00419D04__00106990(sp));
        temp_5_3 = M2C_FIELD(arg2, void **, 0x30);
        temp_16 = temp_2_6;
        temp_2_7 = M2C_FIELD(temp_16, void **, 0x70);
        var_f12_2 = 1.0f;
        temp_2_8 = temp_2_7 + 0x40;
        temp_4 = (void *)temp_16 + M2C_FIELD(temp_2_7, s16 *, 0x40);
        if (temp_5_3 != NULL) {
            var_f12_2 = M2C_FIELD(temp_5_3, f32 *, 0x14);
        }
        M2C_FIELD(temp_2_8, M2C_UNK (**)(void *, void *, f32), 4)(temp_4, temp_5_3, var_f12_2);
        temp_4_2 = temp_16 + 0x40;
        if ((s32) (sp4) != (s32) (temp_4_2)) {
            func_003B23C4__00106990(temp_4_2, sp4);
        }
        M2C_FIELD(temp_16, void **, 0x18) = arg3;
        M2C_FIELD(temp_16, void **, 0x14) = arg2;
        temp_4_3 = M2C_FIELD(arg2, void **, 0x30);
        var_f0_3 = -1.0f;
        if (temp_4_3 != NULL) {
            var_f0_3 = M2C_FIELD(temp_4_3, f32 *, 0x10);
        }
        var_f13_2 = 0.0f;
        if (var_f0_3 > 0.0f) {
            var_f12_3 = 1.0f;
            if (temp_4_3 != NULL) {
                var_f12_3 = M2C_FIELD(temp_4_3, f32 *, 8);
            }
            if (temp_4_3 != NULL) {
                var_f13_2 = M2C_FIELD(temp_4_3, f32 *, 0xC);
            }
            var_f14 = -1.0f;
            if (temp_4_3 != NULL) {
                var_f14 = M2C_FIELD(temp_4_3, f32 *, 0x10);
            }
            func_00419E3C__00106990(temp_16, var_f12_3, var_f13_2, var_f14);
        }
        temp_5_4 = M2C_FIELD(arg0, void ***, 4);
        temp_3_3 = *temp_5_4;
        var_2 = 1;
        if (M2C_FIELD(temp_3_3, s32 (**)(void *, void **, s32, s32), 0xC4)((void *)temp_5_4 + M2C_FIELD(temp_3_3, s16 *, 0xC0), temp_5_4, arg2, arg3) != 0) {
            func_0031E30C__00106990(M2C_FIELD(arg0, void ***, 4));
            return 1;
        }
        
        return var_2;
    }
    if (arg_sp10 != 0) {
        temp_6 = M2C_FIELD(arg0, void ***, 4);
        temp_2_9 = *temp_6;
        M2C_FIELD(temp_2_9, M2C_UNK (**)(void *, s32, void **, s32), 0x474)((void *)temp_6 + M2C_FIELD(temp_2_9, s16 *, 0x470), arg4, temp_6, arg3);
    }
    var_2 = 0;
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106990);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
extern "C" s32 func_00106934__00106CC4(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106934");
extern "C" s32 func_00304E0C__00106CC4(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00304E0C");

extern "C" s32 func_00106CC4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0) {
    void **temp_12;
    void **temp_5;
    void *temp_3;
    void *temp_3_2;

    temp_12 = M2C_FIELD(arg0, void ***, 4);
    temp_3_2 = *temp_12;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32, s32, s32), 0x24C)((void *)temp_12 + M2C_FIELD(temp_3_2, s16 *, 0x248), arg1, arg2, arg3) == 0) {
        goto block_2;
    }
    temp_5 = M2C_FIELD(arg0, void ***, 4);
    goto block_4;
block_2:
    return 0;
block_4:
    temp_3 = *temp_5;
    return func_00106934__00106CC4(arg0, arg1, func_00304E0C__00106CC4(M2C_FIELD(temp_3, s32 (**)(void *, void **, s32, s32), 0x254)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x250), temp_5, arg2, arg3), arg1, -1, 0, 0), arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106CC4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
extern "C" s32 func_00106990__00106DC0(void *, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32, s32, s32) __asm__("func_00106990");
extern "C" s32 func_00304E0C__00106DC0(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_00304E0C");

extern "C" s32 func_00106DC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, s32 arg_sp0, s32 arg_sp8) {
    s32 temp_16;
    void **temp_12;
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_12 = M2C_FIELD(arg0, void ***, 4);
    temp_3_2 = *temp_12;
    if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24C)((void *)temp_12 + M2C_FIELD(temp_3_2, s16 *, 0x248)) == 0) {
        goto block_2;
    }
    temp_5_2 = M2C_FIELD(arg0, void ***, 4);
    goto block_4;
block_2:
    return 0;
block_4:
    temp_3_3 = *temp_5_2;
    temp_16 = func_00304E0C__00106DC0(M2C_FIELD(temp_3_3, s32 (**)(void *, void **, s32, s32), 0x254)((void *)temp_5_2 + M2C_FIELD(temp_3_3, s16 *, 0x250), temp_5_2, arg2, arg3), arg1, -1, 0, 0);
    temp_5 = M2C_FIELD(arg0, void ***, 4);   /* reloaded after the call, as the game does */
    temp_3 = *temp_5;
    return func_00106990__00106DC0(arg0, arg1, temp_16, func_00304E0C__00106DC0(M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x254)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x250), temp_5), arg2, -1, 0, 0), arg3, arg4, arg5, arg6, fparg0, fparg1, arg7, arg_sp0, arg_sp8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106DC0);
#endif

/* m2c --context */
extern "C" s32 func_00106FC0__00106F20(void *, s32, s32, f32) __asm__("func_00106FC0");
extern "C" s32 * func_00304E0C__00106F20(void *, void *, s32, s32, s32) __asm__("func_00304E0C");
struct func_00106F20_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual s32 f(s32); };
struct func_00106F20_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void * f(); };
extern "C" s32 func_00106F20(void *arg0, s32 arg1, f32 fparg0) {
    void **temp_5;
    void **temp_6;
    void *temp_3;
    void *temp_3_2;

    temp_6 = M2C_FIELD(arg0, void ***, 4);
    temp_3_2 = *temp_6;
    if (((func_00106F20_V1 *)temp_6)->f(arg1) == 0) {
        goto block_2;
    }
    temp_5 = M2C_FIELD(arg0, void ***, 4);
    goto block_4;
block_2:
    return 0;
block_4:
    temp_3 = *temp_5;
    return func_00106FC0__00106F20(arg0, arg1, func_00304E0C__00106F20(((func_00106F20_V2 *)temp_5)->f(), (void *) arg1, -1, 0, 0), fparg0);
}

extern "C" s32 func_00314514(s32, s32);

extern "C" s32 func_00106FC0(void *arg0, s32, s32 arg2) {
    if (arg2 == 0) {
        return 0;
    }
    return func_00314514(M2C_FIELD(arg0, s32 *, 4), arg2);
}

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
extern "C" void *func_00419D04__00106FEC(s32 *) __asm__("func_00419D04");

extern "C" void func_00106FEC(void *arg0, s32 parg1, s32 parg2, s32 parg3, f32, f32 fparg1) {
    s32 h;
    void **temp_6;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;

    temp_6 = M2C_FIELD(arg0, void ***, 4);
    temp_3 = *temp_6;
    h = M2C_FIELD(temp_3, s32 (**)(void *, s32, void *, s32), 0x48C)((u8 *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x488), parg1, temp_6, parg3);
    temp_2 = func_00419D04__00106FEC(&h);
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, void **, 0x70);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x6C)((u8 *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x68)) == 0) {
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x70);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, f32), 0x84)((u8 *)temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x80), fparg1);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00105ED8", func_00106FEC);
#endif

/* m2c --context */
extern "C" M2C_UNK func_003A8EE4__00107078(s32, s32) __asm__("func_003A8EE4");
extern "C" s32 D_005E2710__00107078 __asm__("D_005E2710");

extern "C" void func_00107078(void *arg0) {
    s32 v = M2C_FIELD(arg0, s32 *, 4);
    func_003A8EE4__00107078(D_005E2710__00107078, v);
}
