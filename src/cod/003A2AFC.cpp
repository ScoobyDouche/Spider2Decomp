#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00328B3C__003A2AFC(M2C_UNK *) __asm__("func_00328B3C");
extern "C" M2C_UNK func_00339290__003A2AFC(M2C_UNK **, s32) __asm__("func_00339290");
extern "C" s32 D_005E1CB8__003A2AFC __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0065C658__003A2AFC __asm__("D_0065C658");

extern "C" void func_003A2AFC(M2C_UNK **arg0, s32 arg1) {
    *arg0 = &D_0065C658__003A2AFC;
    if (D_005E1CB8__003A2AFC == 0) {
        func_00328B3C__003A2AFC((void *)"melee_item::~melee_item()");
    }
    func_00339290__003A2AFC(arg0, arg1);
}

extern "C" int func_003A2B58(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A2B60);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A30F0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A314C);

/* m2c --context */
extern "C" void func_0033A5C4__003A31DC(void *, s32, s32, void *) __asm__("func_0033A5C4");
extern "C" void func_003A31DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *var_16;
    s32 var_2;

    func_0033A5C4__003A31DC((void *) arg0, arg1, arg2, (void *) arg3);
    var_16 = arg0 + 0x130;
    var_2 = 1;
    do {
        *var_16 = 0;
        var_2 -= 1;
        var_16 += 1;
    } while (var_2 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3224);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A32C0);

/* m2c --context */
extern "C" void func_003A35AC__003A3358(void *, void *) __asm__("func_003A35AC");
extern "C" void * func_003A51F8__003A3358(void *, s32, void *, f32) __asm__("func_003A51F8");
extern "C" void *func_003C7EA0__003A3358(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_003A3358(s32 arg0, s32 arg1, f32 fparg0) {
    void *temp_2;

    temp_2 = func_003A51F8__003A3358(func_003C7EA0__003A3358(0x80), arg1 + 0x10, (void *) arg1, fparg0);
    func_003A35AC__003A3358((void *) arg0, temp_2);
    return (s32) temp_2;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A33C0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3424);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3488);

/* m2c --context */
struct func_003A35AC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual s32 f(); };
struct func_003A35AC_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual s32 f(); };
struct func_003A35AC_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual s32 f(); };
extern "C" void func_003A35AC(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_3 = M2C_FIELD(arg1, void **, 0);
    if (((func_003A35AC_V1 *)arg1)->f() != 0) {
        goto block_2;
    }
    temp_3_2 = M2C_FIELD(arg1, void **, 0);
    goto block_4;
block_2:
    M2C_FIELD(arg1, void **, 0x50) = (void *) M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 4) = arg1;
    return;
block_4:
    if (((func_003A35AC_V2 *)arg1)->f() != 0) {
        goto block_6;
    }
    temp_3_3 = M2C_FIELD(arg1, void **, 0);
    goto block_8;
block_6:
    M2C_FIELD(arg1, void **, 0x50) = (void *) M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, void **, 8) = arg1;
    return;
block_8:
    if (((func_003A35AC_V3 *)arg1)->f() == 0) {
        goto block_10;
    }
    M2C_FIELD(arg1, void **, 0x50) = (void *) M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, void **, 0xC) = arg1;
block_10:
    return;
}

struct func_003A3650_V1 { virtual ~func_003A3650_V1(); };
extern "C" void func_003A3650(s32, void **arg1) {
    void *temp_2;
    void *temp_6;

    temp_6 = *arg1;
    *arg1 = M2C_FIELD(temp_6, void **, 0x50);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0);
        delete (func_003A3650_V1 *)temp_6;
    }
}

extern "C" void func_003A368C(void) {
}

extern "C" M2C_UNK func_003A36B0();

extern "C" void func_003A3694(void) {
    func_003A36B0();
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A36B0);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3734);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3808);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3B54);

extern "C" s32 func_003A5398__ext(void *) __asm__("func_003A5398");

extern "C" void *func_003A3C6C(void *arg0, s32 arg1) {
    void *var_16;
    void *var_16_2;

    if (arg1 == 0) {
        goto block_12;
    }
    var_16 = M2C_FIELD(arg0, void **, 0xC);
    if (var_16 == NULL) {
        goto block_6;
    }
loop_2:
    if (func_003A50C8(var_16) != arg1) {
        goto block_4;
    }
    return var_16;
block_4:
    var_16 = M2C_FIELD(var_16, void **, 0x50);
    if (var_16 != NULL) {
        goto loop_2;
    }
block_6:
    var_16_2 = M2C_FIELD(arg0, void **, 8);
    if (var_16_2 == NULL) {
        goto block_13;
    }
loop_7:
    if (func_003A5398__ext(var_16_2) == arg1) {
        goto block_9;
    }
    var_16_2 = M2C_FIELD(var_16_2, void **, 0x50);
    goto block_11;
block_9:
    return var_16_2;
block_11:
    if (var_16_2 != NULL) {
        goto loop_7;
    }
block_12:
block_13:
    return NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A3CFC);

/* ghidra */
typedef void code(...);
extern "C" u8 D_0065E978;
extern "C" s32 func_0030ECE0__003A3FC8(s32, s32, s32, s32) __asm__("func_0030ECE0");

extern "C" s32 func_003A3FC8(s32 param_1,s32 param_2) {
  u32 *puVar1;
  
  func_0030ECE0__003A3FC8(param_1,param_2,0x2000,1);
  puVar1 = (u32 *)param_1;
  puVar1[3] = 0;
  puVar1[0x14] = 0;
  puVar1[0x13] = 0;
  *puVar1 = &D_0065E978;
  puVar1[0xc] = 0;
  return param_1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4014);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A40A4);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4168);

extern "C" void func_003A41AC(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFEF);
    return;
}

extern "C" void func_003A41D8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x20000);
    return;
block_4:
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFDFFFF);
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4208);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4300);

struct O_003A4660 {
    virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17();virtual void _v1_18();virtual void _v1_19();virtual void _v1_20();virtual void _v1_21();virtual void _v1_22();virtual void _v1_23();virtual void _v1_24();virtual void _v1_25();virtual void _v1_26();virtual void _v1_27();virtual void _v1_28();virtual void _v1_29();virtual void _v1_30();virtual void _v1_31();virtual void _v1_32();virtual void _v1_33();virtual void _v1_34();virtual void _v1_35();virtual void _v1_36();virtual void _v1_37();virtual void _v1_38();virtual void _v1_39();virtual void _v1_40();virtual void _v1_41();virtual void _v1_42();virtual void _v1_43();virtual void _v1_44();virtual void _v1_45();virtual void _v1_46();virtual void _v1_47();virtual void _v1_48();virtual void _v1_49();virtual void _v1_50();virtual void _v1_51();virtual void _v1_52();virtual void _v1_53();virtual void _v1_54();virtual void _v1_55();virtual void _v1_56();virtual void _v1_57();virtual void _v1_58();virtual void _v1_59();virtual void _v1_60();virtual void _v1_61();virtual void _v1_62();virtual void _v1_63();virtual void _v1_64();virtual void _v1_65();virtual void _v1_66();virtual void _v1_67();virtual void _v1_68();virtual void _v1_69();virtual void _v1_70();virtual void _v1_71();virtual void _v1_72();virtual void _v1_73();virtual void _v1_74();virtual void _v1_75();virtual void _v1_76();virtual void _v1_77();virtual void _v1_78();virtual void _v1_79();virtual void _v1_80();virtual void _v1_81();virtual void _v1_82();virtual void _v1_83();
    virtual void f(s32);
};
struct B_003A4660 {
    u32 lo : 12;
    u32 b12 : 1;
    u32 b13 : 1;
    u32 hi : 18;
};
struct P_003A4660 : O_003A4660 {
    union { B_003A4660 b; s32 w; };
};
extern "C" void func_003A4660(P_003A4660 *p, s32 on) {
    if (on != 0) p->b.b13 = 1;
    else p->b.b13 = 0;
    if (on == 0 && ((p->w >> 12) & 1)) {
        p->f(1);
        p->w &= 0xFFFFEFFF;
    }
}

extern "C" s32 func_0040FD8C__003A46E0(s32 *) __asm__("func_0040FD8C");
extern "C" s32 func_003A46E0(void *arg0) {
    s32 h[4];
    s32 t = M2C_FIELD(arg0, s32 *, 0x30);
    s32 r = 0;
    if (t != 0) {
        h[0] = t;
        r = func_0040FD8C__003A46E0(h);
        if (r == 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        }
    }
    return r;
}

/* m2c --context */
extern "C" s32 * func_003A3FC8__003A4720(void *) __asm__("func_003A3FC8");
extern "C" M2C_UNK D_0065E668__003A4720 __asm__("D_0065E668");

extern "C" s32 *func_003A4720(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    void *temp_4;

    func_003A3FC8__003A4720(arg0);
    temp_4 = arg0 + 0x70;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0065E668__003A4720;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_4, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_4, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    return (s32 *) arg0;
}

extern "C" void func_003A478C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4794);

extern "C" int func_003A4800(int a4) {
    return (a4 + 112);
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4808);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A48E8);

extern "C" void func_003A49E0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A49E8);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4C04);

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A4CCC);

/* m2c --context */
extern "C" s32 func_0040FCB8__003A5064(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030AD58__003A5064(s32) __asm__("func_0030AD58");

extern "C" s32 func_003A5064(s32 arg0) {
    s32 temp_2;

    temp_2 = func_0040FCB8__003A5064(arg0 + 0x70);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A5064(temp_2);
        }
        return M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    }
    return arg0 + 0x74;
}

extern "C" M2C_UNK func_0040FCB8(s32);

extern "C" void func_003A50C8(s32 arg0) {
    func_0040FCB8(arg0 + 0x70);
}

extern "C" s32 func_003A50E4(void *arg0, void *arg1, f32 *arg2) {
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x2FC)(arg0 + M2C_FIELD(temp_3, s16 *, 0x2F8));
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_2, f32 *, 0);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    *arg2 = M2C_FIELD(arg0, f32 *, 0xC);
    return 1;
}

extern "C" M2C_UNK func_0030AD58__003A5158(void *) __asm__("func_0030AD58");
extern "C" void *func_0040FCB8__003A5158(s32) __asm__("func_0040FCB8");

extern "C" s32 func_003A5158(void *arg0, void *arg1, f32 *arg2) {
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_2 = func_0040FCB8__003A5158(arg0 + 0x70);
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A5158(temp_2);
        }
        temp_3 = M2C_FIELD(temp_2, void **, 0x30);
        M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(temp_3, f32 *, 0x30);
        temp_3_2 = temp_3 + 0x30;
        M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_3_2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_3_2, f32 *, 8);
        *arg2 = M2C_FIELD(arg0, f32 *, 0xC);
        return 1;
    }
    return 0;
}

/* ghidra */
typedef void code_003A51F8(...);
extern "C" u8 D_0065E048;
extern "C" s32 func_003A3FC8__003A51F8() __asm__("func_003A3FC8");

extern "C" s32 * func_003A51F8(void *param_1,s32 param_2,void *param_3,float param_4) {
  u32 uVar1;
  
  func_003A3FC8__003A51F8();
  *(u8 **)param_1 = &D_0065E048;
  uVar1 = *(u32 *)((int)param_3 + 0x38);
  *(float *)((int)param_1 + 0xc) = param_4;
  *(u32 *)((int)param_1 + 0x70) = uVar1;
  return param_1;
}

extern "C" void func_003A5250(void) {
}

/* m2c --context */
extern "C" s32 func_0040FCB8__003A5258(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030AD58__003A5258(s32) __asm__("func_0030AD58");

extern "C" void func_003A5258(void *arg0) {
    s32 temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_2 = func_0040FCB8__003A5258(arg0 + 0x70);
    if (temp_2 != 0) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__003A5258(temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_3 = arg0 + 0x74;
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_2_3 = temp_2_2 + 0x30;
        M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
        M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A52D0);

extern "C" M2C_UNK func_0030AD58(void *);
extern "C" M2C_UNK D_00685CB0;

extern "C" M2C_UNK *func_003A533C(s32 arg0) {
    void *temp_2;

    temp_2 = func_0040FCB8(arg0 + 0x70);
    if (temp_2 != NULL) {
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58(temp_2);
        }
        return M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    }
    return &D_00685CB0;
}

/* m2c --context */
extern "C" s32 func_0040FCB8__003A5398(void *) __asm__("func_0040FCB8");
extern "C" s32 func_003A5398(void *arg0) {
    s32 var_2;

    var_2 = func_0040FCB8__003A5398(arg0 + 0x70);
    if (!(var_2 == 0)) {
        return var_2;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    var_2 = 0;
    return var_2;
}

extern "C" M2C_UNK func_0030F674__003A53D0(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" s32 D_005E1AC0__003A53D0 __asm__("D_005E1AC0");
extern "C" M2C_UNK D_005E2708__003A53D0 __asm__("D_005E2708");

extern "C" void func_003A53D0(void) {
    func_0030F674__003A53D0(D_005E1AC0__003A53D0, M2C_FIELD(&D_005E2708__003A53D0, s32 *, 0), 0);
    func_0030F674__003A53D0(D_005E1AC0__003A53D0, M2C_FIELD(&D_005E2708__003A53D0, s32 *, 4), 1);
}

/* m2c --context */
extern "C" M2C_UNK D_005E2708__003A5420 __asm__("D_005E2708");

extern "C" s32 func_003A5420(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_005E2708__003A5420 + ((arg1 & 0xFFFF) * 4)));
}

extern "C" s32 func_003A543C(void *arg0, void *arg1, f32 *arg2) {
    void *temp_3;

    temp_3 = arg0 + 0x70;
    M2C_FIELD(arg1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
    M2C_FIELD(arg1, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    *arg2 = M2C_FIELD(arg0, f32 *, 0xC);
    return 1;
}

/* m2c --context */
extern "C" s32 * func_00139810__003A5468(s32) __asm__("func_00139810");
extern "C" void func_003036AC__003A5468(void) __asm__("func_003036AC");
extern "C" void * func_003AAE94__003A5468(void *) __asm__("func_003AAE94");
extern "C" s32 * func_003AB2EC__003A5468(void *) __asm__("func_003AB2EC");
extern "C" s32 func_003AB3DC__003A5468(void *) __asm__("func_003AB3DC");
extern "C" s32 func_003AF97C__003A5468(s32) __asm__("func_003AF97C");
extern "C" void * func_003AF9B0__003A5468(void *) __asm__("func_003AF9B0");
extern "C" void * func_003AFAA8__003A5468(void *) __asm__("func_003AFAA8");
extern "C" s32 func_003C834C__003A5468(void *, s32) __asm__("func_003C834C");
extern "C" void func_003C83EC__003A5468(void *, s32) __asm__("func_003C83EC");
extern "C" s32 * func_0042ED34__003A5468(void *) __asm__("func_0042ED34");
extern "C" void func_0044AD84__003A5468(void) __asm__("func_0044AD84");
extern "C" void *func_003C7EA0__003A5468(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 *func_003A5468(void *arg0) {
    char sm2_pad[152];
    s32 *temp_2;
    s32 *temp_2_2;
    s32 *temp_2_3;
    s32 *temp_2_4;
    s32 *temp_2_5;
    s32 *temp_3;
    s32 *temp_3_2;
    s32 var_3;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_19;
    void *var_2;

    temp_16 = arg0 + 4;
    M2C_FIELD(temp_16, s32 **, 4) = NULL;
    temp_17 = arg0 + 0x14;
    temp_19 = arg0 + 0x28;
    temp_18 = arg0 + 0x1EC;
    temp_2 = func_00139810__003A5468(0x20);
    M2C_FIELD(temp_16, s32 *, 8) = 0;
    M2C_FIELD(temp_16, s32 **, 4) = temp_2;
    M2C_FIELD(temp_16, s8 *, 0xC) = 0;
    *temp_2 = 0;
    M2C_FIELD(M2C_FIELD(temp_16, s32 **, 4), s32 *, 4) = 0;
    temp_2_2 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_2_2, s32 **, 8) = temp_2_2;
    temp_3 = M2C_FIELD(temp_16, s32 **, 4);
    M2C_FIELD(temp_3, s32 **, 0xC) = temp_3;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2_3 = func_00139810__003A5468(0x18);
    M2C_FIELD(temp_17, s32 *, 8) = 0;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2_3;
    M2C_FIELD(temp_17, s8 *, 0xC) = 0;
    *temp_2_3 = 0;
    M2C_FIELD(M2C_FIELD(temp_17, s32 **, 4), s32 *, 4) = 0;
    temp_2_4 = M2C_FIELD(temp_17, s32 **, 4);
    M2C_FIELD(temp_2_4, s32 **, 8) = temp_2_4;
    temp_3_2 = M2C_FIELD(temp_17, s32 **, 4);
    M2C_FIELD(temp_3_2, s32 **, 0xC) = temp_3_2;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_19, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_003AAE94__003A5468(arg0 + 0x40);
    func_003AF97C__003A5468((s32) (arg0 + 0x54));
    func_003AFAA8__003A5468(arg0 + 0x58);
    func_0042ED34__003A5468(arg0 + 0xA8);
    func_003AB3DC__003A5468(arg0 + 0xE0);
    func_003AF9B0__003A5468(arg0 + 0x190);
    func_003AB2EC__003A5468(arg0 + 0x1A4);
    M2C_FIELD(temp_18, s32 **, 4) = NULL;
    temp_2_5 = func_00139810__003A5468(0xC);
    M2C_FIELD(temp_2_5, s32 **, 0) = temp_2_5;
    M2C_FIELD(temp_2_5, s32 **, 4) = temp_2_5;
    M2C_FIELD(temp_18, s32 **, 4) = temp_2_5;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    M2C_FIELD(arg0, s32 *, 0x218) = 0;
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = func_003C834C__003A5468(func_003C7EA0__003A5468(0x3C), 0x1F4);
    func_003C83EC__003A5468(temp_19, 0x14);
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    var_2 = arg0 + 0x1D8;
    var_3 = 3;
    do {
        M2C_FIELD(var_2, s32 *, -0x10) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_2 += 4;
    } while (var_3 >= 0);
    M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x230) = -1;
    M2C_FIELD(arg0, s32 *, 0x224) = 4;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    func_0044AD84__003A5468();
    func_003036AC__003A5468();
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003A2AFC", func_003A5620);

extern "C" s32 func_003B5B00__003A5AC0(s32, s32, s32, M2C_UNK) __asm__("func_003B5B00");

extern "C" s32 func_003A5AC0(s32 arg0, s32, s32 *arg2, void *arg3, s32 arg4) {
    s32 temp_2;

    temp_2 = func_003B5B00__003A5AC0(M2C_FIELD(arg3, s32 *, 0x30), arg0, arg4, 0);
    if (temp_2 != 0) {
        *arg2 = temp_2;
        return 1;
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A528);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A538);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6C0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6D0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6E0);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A6F8);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A708);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A718);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A720);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A730);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A748);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A758);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A770);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A780);

INCLUDE_RODATA("asm/nonmatchings/cod/003A2AFC", D_0065A790);
