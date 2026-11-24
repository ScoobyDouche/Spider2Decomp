#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103698);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_0010370C);

struct Unk001037A8_0;
struct Unk001037A8_1;
struct Unk001037A8_0 {
    char pad0[0xC];
    int fC;
};
struct Unk001037A8_1 {
    char pad0[0x44];
    Unk001037A8_0* f44;
};

extern "C" int func_001037A8(Unk001037A8_1* a4) {
    return a4->f44->fC;
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001037B4);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001039A8);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103B30);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103CBC);

extern "C" void func_00103B30__00103F30(void *, f32) __asm__("func_00103B30");
extern "C" s32 func_003108AC__00103F30(s32) __asm__("func_003108AC");

extern "C" void func_00103F30(void *arg0, f32 fparg0) {
    void *temp_3;

    M2C_FIELD(arg0, f32 *, 0x60) = fparg0;
    if ((fparg0 >= 0.0f) && (func_003108AC__00103F30(M2C_FIELD(arg0, s32 *, 4)) == 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0);
        if ((M2C_FIELD(temp_3, s32 (**)(void *), 0xE4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xE0)) ^ 1) != 0) {
            func_00103B30__00103F30(arg0, fparg0);
            M2C_FIELD(arg0, f32 *, 0x60) = -1.0f;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00103FB8);

extern "C" M2C_UNK func_00103CBC(f32);

extern "C" void func_00104180(void *arg0) {
    f32 temp_f12;

    temp_f12 = M2C_FIELD(arg0, f32 *, 0x60);
    if (temp_f12 >= 0.0f) {
        func_00103CBC(temp_f12);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002F82D4__001041B4(void *) __asm__("func_002F82D4");
extern "C" void func_001041B4(void *arg0) {
    if (M2C_FIELD(arg0, f32 *, 0x60) >= 0.0f) {
        if (M2C_FIELD(arg0, s32 *, 0x18) & 0x800) {
            func_002F82D4__001041B4(arg0 + 0x150);
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & ~0x800);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~0x1000 & ~0x10 & ~0x40 & ~0x200);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001041B4);
#endif

struct Unk0010423C_0;
struct Unk0010423C_0 {
    char pad0[0x6C];
    int f6C;
};

extern "C" void func_0010423C(Unk0010423C_0* a4, int a5) {
    a4->f6C = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104244);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_0010463C);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104724);

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00104808);

extern "C" s32 func_0044C378(s32);

extern "C" s32 func_00104C9C(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C378(temp_4);
    }
    return var_2;
}

extern "C" s32 func_0044C534(s32);

extern "C" s32 func_00104CC4(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C534(temp_4);
    }
    return var_2;
}

extern "C" s32 func_0044C4F0(s32);

extern "C" s32 func_00104CEC(void *arg0) {
    s32 temp_4;
    s32 var_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
    var_2 = 0;
    if (temp_4 != 0) {
        var_2 = func_0044C4F0(temp_4);
    }
    return var_2;
}

struct VT_104D14 { u8 pad[0x2D8]; s16 d; s16 p; void *(*fn)(void *); };
struct O_104D14 { VT_104D14 *vt; u8 pad[0x40]; void *x44; };
extern "C" f32 func_00104D14__self(void *) __asm__("func_00104D14");
extern "C" f32 func_00104D14(O_104D14 *o) {
    if (o->vt->fn((u8 *)o + o->vt->d) != 0) {
        return func_00104D14__self(o->vt->fn((u8 *)o + o->vt->d));
    }
    f32 r = 0.0f;
    if (o->x44 != 0) r = M2C_FIELD(o->x44, f32 *, 0x44);
    return r;
}

#define VC104D80(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00104D80__self(char *, s32) __asm__("func_00104D80");
extern "C" void func_00104D80(char *p, s32 a) {
    if (VC104D80(p, 0x2D8)) {
        func_00104D80__self(VC104D80(p, 0x2D8), a);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q) {
        char *vt = *(char **)(q + 0x150);
        (*(void (**)(char *, s32))(vt + 0x9C))(q + *(s16 *)(vt + 0x98), a);
    }
}

/* m2c --context */
struct func_00104E0C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_00104E0C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_00104E0C_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual s32 f(); };
struct func_00104E0C_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void * f(); };
struct func_00104E0C_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void * f(); };
struct func_00104E0C_V6B { char pad[336]; };
struct func_00104E0C_V6 : func_00104E0C_V6B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual s32 f(s32); };
extern "C" s32 func_00104E0C(void *arg0, s32 arg1) {
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_6;
    void *var_16;

    var_16 = arg0;
loop_1:
    temp_5 = M2C_FIELD(var_16, void ***, 4);
    temp_3_2 = *temp_5;
    if (((func_00104E0C_V1 *)temp_5)->f() == 0) {
        goto block_3;
    }
    temp_5_2 = M2C_FIELD(var_16, void ***, 4);
    temp_3_3 = *temp_5_2;
    if (M2C_FIELD(((func_00104E0C_V2 *)temp_5_2)->f(), s32 *, 0xC) & 0x80000) {
        goto block_11;
    }
block_3:
    temp_3_4 = M2C_FIELD(var_16, void **, 0);
    if (((func_00104E0C_V3 *)var_16)->f() != 0) {
        goto block_11;
    }
    temp_3_5 = M2C_FIELD(var_16, void **, 0);
    if (((func_00104E0C_V4 *)var_16)->f() != NULL) {
        goto block_6;
    }
    temp_6 = M2C_FIELD(var_16, void **, 0x44);
    goto block_8;
block_6:
    temp_3_6 = M2C_FIELD(var_16, void **, 0);
    var_16 = ((func_00104E0C_V5 *)var_16)->f();
    goto loop_1;
block_8:
    if (temp_6 == NULL) {
        goto block_10;
    }
    temp_3 = M2C_FIELD(temp_6, void **, 0x150);
    return ((func_00104E0C_V6 *)temp_6)->f(arg1);
block_10:
block_11:
    return 0;
}

#define VC104D80(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00104F00__self(char *) __asm__("func_00104F00");
extern "C" void func_00104F00(char *p) {
    if (VC104D80(p, 0x2D8)) {
        func_00104F00__self(VC104D80(p, 0x2D8));
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q) {
        char *vt = *(char **)(q + 0x150);
        (*(void (**)(char *))(vt + 0xC4))(q + *(s16 *)(vt + 0xC0));
    }
}

#define VC104F7C(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
#define VC104F7Ci(p, o) ({ char *vt = *(char **)(p); (*(s32 (**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_00104F7C__self(char *) __asm__("func_00104F7C");
extern "C" s32 func_00104F7C(char *p) {
    if (VC104F7C(p, 0x2D8)) {
        return func_00104F7C__self(VC104F7C(p, 0x2D8));
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return 0;
    }
    char *vt = *(char **)(q + 0x150);
    return (*(s32 (**)(char *))(vt + 0x1EC))(q + *(s16 *)(vt + 0x1E8));
}

struct V3_104FFC { f32 x, y, z; V3_104FFC() {} V3_104FFC(const V3_104FFC &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" V3_104FFC D_00680D28__00104FFC __asm__("D_00680D28");
#define VC104FFC(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" V3_104FFC func_00104FFC__self(char *) __asm__("func_00104FFC");
extern "C" V3_104FFC func_00104FFC(char *p) {
    if (VC104FFC(p, 0x2D8)) {
        return func_00104FFC__self(VC104FFC(p, 0x2D8));
    }
    char *q = *(char **)(p + 0x44);
    if (q != 0) {
        char *vt = *(char **)(q + 0x150);
        return (*(V3_104FFC (**)(char *))(vt + 0x1F4))(q + *(s16 *)(vt + 0x1F0));
    }
    return D_00680D28__00104FFC;
}

#define VC001050B4(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_001050B4(char *p, f32 f, s32 a) {
    if (VC001050B4(p, 0x288)) {
        return 0;
    }
    if (VC001050B4(p, 0x2D8)) {
        return func_001050B4(VC001050B4(p, 0x2D8), f, a);
    }
    char *q = *(char **)(p + 0x44);
    if (q != 0) {
        char *vt = *(char **)(q + 0x150);
        return (*(s32 (**)(char *, s32, s32, f32))(vt + 0xA0 + 4))(q + *(s16 *)(vt + 0xA0), a, 0, f);
    }
    return 0;
}

#define VC00105170(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_00105170(char *p, f32 f, s32 a) {
    if (VC00105170(p, 0x288)) {
        return 0;
    }
    if (VC00105170(p, 0x2D8)) {
        return func_00105170(VC00105170(p, 0x2D8), f, a);
    }
    char *q = *(char **)(p + 0x44);
    if (q != 0) {
        char *vt = *(char **)(q + 0x150);
        return (*(s32 (**)(char *, s32, s32, f32))(vt + 0xA8 + 4))(q + *(s16 *)(vt + 0xA8), a, 0, f);
    }
    return 0;
}

/* m2c --context */
struct func_0010522C_V1B { char pad[336]; };
struct func_0010522C_V1 : func_0010522C_V1B { virtual void v0(); virtual void v1(); virtual void f(); };
extern "C" void func_0010522C(void *arg0) {
    void *temp_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x44);
    if (temp_5 != NULL) {
        temp_2 = M2C_FIELD(temp_5, void **, 0x150);
        ((func_0010522C_V1 *)temp_5)->f();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105260);

#define VC0010534C(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_0010534C(char *p, s32 a0) {
    if (VC0010534C(p, 0x2D8)) {
        char *r = VC0010534C(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *, s32))(vt + 0x3c4))(r + *(s16 *)(vt + 0x3c0), a0);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *, s32))(vt + 0xec))(q + *(s16 *)(vt + 0xe8), a0);
}

struct V3_1053E4 { f32 x, y, z; V3_1053E4() {} V3_1053E4(const V3_1053E4 &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" V3_1053E4 D_00680D28__001053E4 __asm__("D_00680D28");
#define VC1053E4(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" V3_1053E4 func_001053E4(char *p) {
    if (VC1053E4(p, 0x2D8)) {
        char *r = VC1053E4(p, 0x2D8);
        char *vt = *(char **)r;
        return (*(V3_1053E4 (**)(char *))(vt + 0x3CC))(r + *(s16 *)(vt + 0x3C8));
    }
    char *q = *(char **)(p + 0x44);
    if (q != 0) {
        char *vt = *(char **)(q + 0x150);
        return (*(V3_1053E4 (**)(char *))(vt + 0xF4))(q + *(s16 *)(vt + 0xF0));
    }
    return D_00680D28__001053E4;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
/* ghidra */
typedef s32 code(...);

extern "C" void func_001054A8(int *param_1,s32 param_2) {
  int iVar1;
  int *piVar2;
  s32 lVar3;
  
  if ((param_2 != 0) &&
     (lVar3 = (**(code **)(*param_1 + 0x28c))((int)param_1 + (int)*(short *)(*param_1 + 0x288)),
     lVar3 == 0)) {
    lVar3 = (**(code **)(*param_1 + 0x2dc))((int)param_1 + (int)*(short *)(*param_1 + 0x2d8));
    if (lVar3 == 0) {
      iVar1 = param_1[0x11];
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x150) + 0xfc))
                  (iVar1 + *(short *)(*(int *)(iVar1 + 0x150) + 0xf8),param_2);
      }
    }
    else {
      piVar2 = (int *)(**(code **)(*param_1 + 0x2dc))
                                ((int)param_1 + (int)*(short *)(*param_1 + 0x2d8));
      (**(code **)(*piVar2 + 0x3d4))((int)piVar2 + (int)*(short *)(*piVar2 + 0x3d0),param_2);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001054A8);
#endif

/* m2c --context */
struct func_00105560_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual s32 f(); };
struct func_00105560_V2B { char pad[336]; };
struct func_00105560_V2 : func_00105560_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual s32 f(); };
extern "C" s32 func_00105560(void *arg0) {
    s32 (*temp_5)(void *);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_5_2;

    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_3, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x2D8)) != NULL) {
        goto block_2;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0x44);
    goto block_4;
block_2:
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x2D8));
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *), 0x3DC);
    return ((func_00105560_V1 *)temp_2)->f();
block_4:
    if (temp_5_2 == NULL) {
        goto block_6;
    }
    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
    goto block_8;
block_6:
    return 0;
block_8:
    return ((func_00105560_V2 *)temp_5_2)->f();
}

#define VC1055EC(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" s32 func_001055EC(char *p, s32 a, f32 x, f32 y) {
    if (VC1055EC(p, 0x2D8)) {
        char *r = VC1055EC(p, 0x2D8);
        char *vt = *(char **)r;
        return (*(s32 (**)(char *, s32, f32, f32))(vt + 0x3E4))(r + *(s16 *)(vt + 0x3E0), a, x, y);
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return 0;
    }
    char *vt = *(char **)(q + 0x150);
    return (*(s32 (**)(char *, s32, f32, f32))(vt + 0x10C))(q + *(s16 *)(vt + 0x108), a, x, y);
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_001056B4);

/* m2c --context */
struct func_00105790_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual s32 f(s32); };
struct func_00105790_V2B { char pad[336]; };
struct func_00105790_V2 : func_00105790_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual s32 f(s32); };
extern "C" s32 func_00105790(void *arg0, s32 arg1) {
    s32 (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_6_2;

    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_3, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x2D8)) != NULL) {
        goto block_2;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x44);
    goto block_4;
block_2:
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x2D8));
    temp_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x3F4);
    return ((func_00105790_V1 *)temp_2)->f(arg1);
block_4:
    if (temp_6_2 == NULL) {
        goto block_6;
    }
    temp_3_2 = M2C_FIELD(temp_6_2, void **, 0x150);
    goto block_8;
block_6:
    return 0;
block_8:
    return ((func_00105790_V2 *)temp_6_2)->f(arg1);
}

#define VC00105830(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00105830(char *p, s32 a0, f32 a1) {
    if (VC00105830(p, 0x2D8)) {
        char *r = VC00105830(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *, s32, f32))(vt + 0x3fc))(r + *(s16 *)(vt + 0x3f8), a0, a1);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *, s32, f32))(vt + 0x124))(q + *(s16 *)(vt + 0x120), a0, a1);
}

#define VC001058DC(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_001058DC(char *p) {
    if (VC001058DC(p, 0x2D8)) {
        char *r = VC001058DC(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *))(vt + 0x404))(r + *(s16 *)(vt + 0x400));
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *))(vt + 0x12c))(q + *(s16 *)(vt + 0x128));
}

#define VC00105964(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00105964(char *p, s32 a0) {
    if (VC00105964(p, 0x2D8)) {
        char *r = VC00105964(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *, s32))(vt + 0x40c))(r + *(s16 *)(vt + 0x408), a0);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *, s32))(vt + 0x134))(q + *(s16 *)(vt + 0x130), a0);
}

#define VC001059FC(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_001059FC(char *p, f32 a0) {
    if (VC001059FC(p, 0x2D8)) {
        char *r = VC001059FC(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *, f32))(vt + 0x414))(r + *(s16 *)(vt + 0x410), a0);
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *, f32))(vt + 0x13c))(q + *(s16 *)(vt + 0x138), a0);
}

#define VC00105A94(p, o) ({ char *vt = *(char **)(p); (*(char *(**)(char *))(vt + (o) + 4))((p) + *(s16 *)(vt + (o))); })
extern "C" void func_00105A94(char *p) {
    if (VC00105A94(p, 0x2D8)) {
        char *r = VC00105A94(p, 0x2D8);
        char *vt = *(char **)r;
        (*(void (**)(char *))(vt + 0x41c))(r + *(s16 *)(vt + 0x418));
        return;
    }
    char *q = *(char **)(p + 0x44);
    if (q == 0) {
        return;
    }
    char *vt = *(char **)(q + 0x150);
    (*(void (**)(char *))(vt + 0x144))(q + *(s16 *)(vt + 0x140));
}

/* m2c --context */
struct func_00105B1C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual s32 f(); };
struct func_00105B1C_V2B { char pad[336]; };
struct func_00105B1C_V2 : func_00105B1C_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual s32 f(); };
extern "C" s32 func_00105B1C(void *arg0) {
    s32 (*temp_5)(void *);
    void **temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_5_2;

    temp_3_3 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_3_3, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x2D8)) != NULL) {
        goto block_2;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0x44);
    goto block_4;
block_2:
    temp_3_4 = M2C_FIELD(arg0, void **, 0);
    temp_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x2DC)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x2D8));
    temp_3 = *temp_2;
    temp_5 = M2C_FIELD(temp_3, s32 (**)(void *), 0x424);
    return ((func_00105B1C_V1 *)temp_2)->f();
block_4:
    if (temp_5_2 == NULL) {
        goto block_6;
    }
    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
    goto block_8;
block_6:
    return 0;
block_8:
    return ((func_00105B1C_V2 *)temp_5_2)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105BA8);

struct func_00105CA8_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" s32 func_00105CA8(void **arg0) {
    void *temp_6;

    temp_6 = *arg0;
    return ((func_00105CA8_V1 *)arg0)->f(5) != 0;
}

extern "C" void func_00105CD8(void **arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = *arg0;
    if (M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK), 0x7C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x78), 5) == 0) {
        temp_3_2 = *arg0;
        M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x74)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x70), 5);
    }
}

extern "C" M2C_UNK func_0013040C__00105D30(s32, s32, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");

struct func_00105D30_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual s32 f(s32); };
extern "C" void func_00105D30(void **arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_2;
    void *temp_7;

    temp_7 = *arg0;
    temp_2 = ((func_00105D30_V1 *)arg0)->f(arg1);
    if (temp_2 != 0) {
        func_0013040C__00105D30(temp_2, arg1, arg2, 0, 1, fparg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105D9C);

extern "C" M2C_UNK func_0013040C__00105E00(s32, M2C_UNK, s32, M2C_UNK, M2C_UNK, f32) __asm__("func_0013040C");

struct func_00105E00_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual s32 f(s32); };
extern "C" void func_00105E00(void **arg0, s32 arg1, f32 fparg0) {
    s32 temp_2;
    void *temp_6;

    temp_6 = *arg0;
    temp_2 = ((func_00105E00_V1 *)arg0)->f(arg1);
    if (temp_2 != 0) {
        func_0013040C__00105E00(temp_2, 0, arg1, 0, 1, fparg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00103698", func_00105E60);

INCLUDE_RODATA("asm/nonmatchings/cod/00103698", D_00626218);
