#include "common.h"
#include "m2c_macros.h"

struct V489 { char pad[0x98]; s16 d98; s16 p9a; void (*f9c)(void *, s32, s32, s32, s32, s32); };
struct O489 { char pad[0x3c]; V489 *vt; };
struct B489 { char pad[0x1e]; s8 b1e; };
struct G489 { char pad[0x1c]; O489 *o; char pad2[4]; B489 *b; };
struct H489 { char pad[0x204]; s32 w204; };
extern "C" f32 *func_00421BDC__00489D84(void *, s32, s32) __asm__("func_00421BDC");
extern "C" void func_00457AB0__00489D84(void *, const char *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00489D84(void *, s32) __asm__("func_00457DD0");
extern "C" G489 D_005E20A8__00489D84 __asm__("D_005E20A8");
extern "C" H489 *D_00608314__00489D84 __asm__("D_00608314");
extern "C" char D_0066B488[];

extern "C" s32 func_00489D84(void) {
    s64 sp[2];
    func_00457AB0__00489D84(sp, D_0066B488, -1);
    f32 *f = func_00421BDC__00489D84(sp, 0, 0);
    func_00457DD0__00489D84(sp, 2);
    if (*f != 0.0f) return 0;
    if (D_005E20A8__00489D84.b->b1e == 0) {
        D_00608314__00489D84->w204 = 0;
        V489 *vt = D_005E20A8__00489D84.o->vt;
        vt->f9c((char *)D_005E20A8__00489D84.o + vt->d98, 0, 0xb, 0, 0, 0);
        return 1;
    }
    return 0;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489E40(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* ghidra */
typedef void code_00489E5C(...);
extern "C" int D_005E20C4__00489E5C __asm__("D_005E20C4");
extern "C" void func_00382084__00489E5C(void *, void *, s32, void *, s32, s32, s32, s32) __asm__("func_00382084");
extern "C" s32 func_00457AB0__00489E5C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" s32 func_0058BA2C__00489E5C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_00489E5C(s32 param_1,void *param_2,s32 param_3) {
  int iVar1;
  bool bVar2;
  s32 lVar3;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x10);
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x20);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -0xc;
  if (param_3 == 0) {
    func_00457AB0__00489E5C((s32)(int)auStack_50,(s32)*(int *)(iVar1 + -0xc),-1);
    func_00457AB0__00489E5C((s32)(int)auStack_40,(s32)*(int *)(iVar1 + -4),-1);
    func_00382084__00489E5C(*(void **)(*(int *)(D_005E20C4__00489E5C + 0xc) + 0x30),auStack_50,
                  (s32)(int)*(float *)(iVar1 + -8),auStack_40,0,0,0,0);
    lVar3 = 0;
  }
  else {
    bVar2 = false;
    if ((*(int *)(D_005E20C4__00489E5C + 0x14) == 0xc) || (*(char *)(D_005E20C4__00489E5C + 99) != '\0')) {
      bVar2 = true;
    }
    lVar3 = 0;
    if (!bVar2) {
      afStack_30[0] = (float)*(int *)(*(int *)(*(int *)(D_005E20C4__00489E5C + 0xc) + 0x30) + 200);
      func_0058BA2C__00489E5C(*(u32 *)((int)param_2 + 0x104),afStack_30,4);
      lVar3 = 1;
      *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
    }
  }
  return lVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00489E5C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00489F6C(void) {
    func_0041C22C();
}

struct X_00489F88 { char pad[0x24]; s32 h; };
struct OB_00489F88 { char pad[0xC]; X_00489F88 *x; char pad2[0x2C]; };
struct Obj_00489F88 : OB_00489F88 { virtual void _v1_0();virtual void _v1_1();virtual void _v1_2();virtual void _v1_3();virtual void _v1_4();virtual void _v1_5();virtual void _v1_6();virtual void _v1_7();virtual void _v1_8();virtual void _v1_9();virtual void _v1_10();virtual void _v1_11();virtual void _v1_12();virtual void _v1_13();virtual void _v1_14();virtual void _v1_15();virtual void _v1_16();virtual void _v1_17(); virtual void f(s32, s32, s32, s32, s32); };
struct G_00489F88 { char pad[0x1C]; Obj_00489F88 *obj; };
extern "C" G_00489F88 D_005E20A8__00489F88 __asm__("D_005E20A8");
extern "C" void func_00361410__00489F88(s32, s32, s32) __asm__("func_00361410");
extern "C" s32 func_00489F88(s32, void *vm) {
    char *t3 = M2C_FIELD(vm, char **, 0x104);
    char *t2 = t3 - 8;
    M2C_FIELD(vm, char **, 0x104) = t2;
    func_00361410__00489F88(D_005E20A8__00489F88.obj->x->h, (s32)M2C_FIELD(t3, f32 *, -8), (s32)M2C_FIELD(t2, f32 *, 4));
    D_005E20A8__00489F88.obj->f(0, 9, 0, 0, 0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A010(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0036173C(s32, void *);
extern "C" void *D_005E20C4;

extern "C" s32 func_0048A02C(void) {
    void *temp_5;

    temp_5 = M2C_FIELD(D_005E20C4, void **, 0xC);
    func_0036173C(M2C_FIELD(temp_5, s32 *, 0x24), temp_5);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A058(void) {
    func_0041C22C();
}

struct Unk0048A074_0;
struct Unk0048A074_1;
struct Unk0048A074_2;
struct Unk0048A074_0 {
    char pad0[0x774];
    int f774;
};
struct Unk0048A074_1 {
    char pad0[0x138];
    Unk0048A074_0* f138;
};
struct Unk0048A074_2 {
    Unk0048A074_1* f0;
};
extern "C" Unk0048A074_2 D_00608314;

extern "C" int func_0048A074(void) {
    (&D_00608314)->f0->f138->f774 = 1;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A090(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void *D_005E20C4__0048A0AC __asm__("D_005E20C4");

struct func_0048A0AC_V1B { char pad[60]; };
struct func_0048A0AC_V1 : func_0048A0AC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void f(s32, s32, s32, s32, s32); };
extern "C" s32 func_0048A0AC() {
    void *temp_2;

    temp_2 = M2C_FIELD(D_005E20C4__0048A0AC, void **, 0x3C);
    ((func_0048A0AC_V1 *)D_005E20C4__0048A0AC)->f(0, 0xD, 0, 0, 0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A0F4(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0036D054(s32, void *);
extern "C" void *D_005E20C4;

extern "C" s32 func_0048A110(void) {
    void *temp_5;

    temp_5 = M2C_FIELD(D_005E20C4, void **, 0xC);
    func_0036D054(M2C_FIELD(temp_5, s32 *, 0x34), temp_5);
    return 1;
}

extern "C" int func_0048A13C(void) {
    return 112;
}

extern "C" int func_0048A144(void) {
    return 36;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0048A14C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A168(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00462A60__0048A184(s32, s32) __asm__("func_00462A60");
extern "C" M2C_UNK func_0058BA2C__0048A184(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048A184(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    M2C_FIELD(sp, f32 *, 0) = (f32) func_00462A60__0048A184(M2C_FIELD(temp_3, s32 *, -8), (s32) M2C_FIELD(temp_2, f32 *, 4));
    func_0058BA2C__0048A184(M2C_FIELD(arg1, void **, 0x104), sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A1F0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00462C0C__0048A20C(s32) __asm__("func_00462C0C");
extern "C" M2C_UNK func_0058BA2C__0048A20C(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048A20C(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    M2C_FIELD(sp, f32 *, 0) = (f32) func_00462C0C__0048A20C(M2C_FIELD(temp_3, s32 *, -4));
    func_0058BA2C__0048A20C(M2C_FIELD(arg1, void **, 0x104), sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A26C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00462DBC__0048A288(s32, s32) __asm__("func_00462DBC");
extern "C" M2C_UNK func_0058BA2C__0048A288(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048A288(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    M2C_FIELD(sp, f32 *, 0) = (f32) func_00462DBC__0048A288(M2C_FIELD(temp_3, s32 *, -4), (s32) arg1);
    func_0058BA2C__0048A288(M2C_FIELD(arg1, void **, 0x104), sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A2E8(void) {
    func_0041C22C();
}

extern "C" void **func_00410278__0048A304(void *) __asm__("func_00410278");

struct func_0048A304_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void f(s32); };
extern "C" s32 func_0048A304(s32, void *arg1) {
    s32 temp_f1;
    void **temp_2;
    void *temp_16;
    void *temp_2_2;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_00410278__0048A304(temp_16);
    if (!(temp_2 != NULL)) {
        return 0x1;
    }
    temp_f1 = (s32) M2C_FIELD(temp_16, f32 *, 4);
    if ((u32) temp_f1 < 0x20U) {
        temp_2_2 = *temp_2;
        ((func_0048A304_V1 *)temp_2)->f(temp_f1);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0048A370(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0048A38C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A3A8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0041D9C0__0048A3C4(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 * func_0046499C__0048A3C4(void) __asm__("func_0046499C");
extern "C" M2C_UNK func_0058BA2C__0048A3C4(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_00609034__0048A3C4 __asm__("D_00609034");

struct T_0048A3C4 { void *p; };
extern "C" s32 func_0048A3C4(void *arg0, void *arg1) {
    s32 v;
    v = func_0046499C__0048A3C4();
    func_0041D9C0__0048A3C4(M2C_FIELD(arg1, T_0048A3C4 **, 0x108)->p, D_00609034__0048A3C4, v);
    func_0058BA2C__0048A3C4(M2C_FIELD(arg1, s32 *, 0x104), &v, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A424(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048A440(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048A440(s32 param_1,int param_2) {
  int *piVar1;
  int iVar2;
  int iVar3;
  float afStack_20 [4];
  
  iVar2 = *(int *)(param_2 + 0x104);
  iVar3 = iVar2 + -4;
  *(int *)(param_2 + 0x104) = iVar3;
  piVar1 = *(int **)(iVar2 + -4);
  iVar2 = (piVar1[1] - *piVar1) * -0x55555555 >> 2;
  afStack_20[0] = (float)iVar2;
  if (iVar2 < 0) {
    afStack_20[0] = afStack_20[0] + 4.2949673e+09f;
  }
  func_0058BA2C__0048A440(iVar3,afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A4D0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 261/261 seeds, cover 0.76; arm 24/24 states, cover 0.26 (drafted by LLM) */
extern "C" void func_001395AC__0048A4EC(void *, s32) __asm__("func_001395AC");
extern "C" void *func_00139810__0048A4EC(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__0048A4EC(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0048A4EC(void *) __asm__("func_003C7EF0");

extern "C" s32 func_0048A4EC(s32 unused, void *arg1)
{
    u8 *obj = (u8 *)arg1;
    u8 *top = *(u8 **)(obj + 0x104);
    u8 *entry = top - 0x10;
    *(u8 **)(obj + 0x104) = entry;
    u8 *vec = *(u8 **)entry;
    f32 *value = (f32 *)(entry + 4);

    u8 *finish = *(u8 **)(vec + 4);
    if (finish != *(u8 **)(vec + 0xC)) {
        if (finish != 0) {
            ((f32 *)finish)[0] = value[0];
            ((f32 *)finish)[1] = value[1];
            ((f32 *)finish)[2] = value[2];
        }
        *(u8 **)(vec + 4) = *(u8 **)(vec + 4) + 0xC;
    } else {
        s32 size = (s32)((u32)(finish - *(u8 **)vec) * 0xAAAAAAABu) >> 2;
        s32 len = size + (size != 0 ? size : 1);
        u8 *newStart = 0;
        if (len != 0) {
            s32 bytes = len * 0xC;
            if ((u32)bytes < 0x81) {
                newStart = (u8 *)func_00139810__0048A4EC(bytes);
            } else {
                newStart = (u8 *)func_003C7EA0__0048A4EC(bytes);
            }
        }

        u8 *src = *(u8 **)vec;
        u8 *dst = newStart;
        while (src != finish) {
            if (dst != 0) {
                ((f32 *)dst)[0] = ((f32 *)src)[0];
                ((f32 *)dst)[1] = ((f32 *)src)[1];
                ((f32 *)dst)[2] = ((f32 *)src)[2];
            }
            src += 0xC;
            dst += 0xC;
        }

        if (dst != 0) {
            ((f32 *)dst)[0] = value[0];
            ((f32 *)dst)[1] = value[1];
            ((f32 *)dst)[2] = value[2];
        }
        dst += 0xC;

        u8 *oldStart = *(u8 **)vec;
        u8 *oldCap = *(u8 **)(vec + 0xC);
        if (oldStart != 0) {
            s32 count = (s32)((u32)(oldCap - oldStart) * 0xAAAAAAABu) >> 2;
            s32 oldBytes = count * 0xC;
            if ((u32)oldBytes < 0x81) {
                func_001395AC__0048A4EC(oldStart, oldBytes);
            } else {
                func_003C7EF0__0048A4EC(oldStart);
            }
        }

        *(u8 **)vec = newStart;
        *(u8 **)(vec + 4) = dst;
        *(u8 **)(vec + 0xC) = newStart + len * 0xC;
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A4EC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A738(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 37/37 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0048A754(s32 arg0, void *arg1) {
    void *sp0;
    struct { f32 x, y, z; } spv10;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_2;
    s32 var_2;
    s32 var_2_2;
    void *temp_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;
    void *temp_9;
    void *var_3;
    void *var_4;

    temp_6 = M2C_FIELD(arg1, void **, 0x104);
    temp_7 = temp_6 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_7;
    temp_4 = M2C_FIELD(M2C_FIELD(temp_6, void **, -0x14), void **, 0);
    sp0 = temp_4;
    if ((s32) (temp_4) != (s32) (M2C_FIELD(M2C_FIELD(temp_6, void **, -0x14), s32 *, 4))) {
        temp_9 = temp_6 - 0x10;
        do {
            var_2 = 1;
            temp_f0 = M2C_FIELD(sp0, f32 *, 0) - M2C_FIELD(temp_7, f32 *, 4);
            temp_f1 = M2C_FIELD(temp_7, f32 *, 0x10);
            temp_f3 = M2C_FIELD(sp0, f32 *, 4) - M2C_FIELD(temp_9, f32 *, 4);
            temp_f2 = M2C_FIELD(sp0, f32 *, 8) - M2C_FIELD(temp_9, f32 *, 8);
            spv10.x = temp_f0;
            spv10.y = temp_f3;
            spv10.z = temp_f2;
            if (!(((temp_f0 * temp_f0) + (temp_f3 * temp_f3) + (temp_f2 * temp_f2)) <= (temp_f1 * temp_f1))) {
                var_2 = 0;
            }
            var_3 = sp0 + 0xC;
            if (var_2 != 0) {
                temp_6_2 = M2C_FIELD(temp_7, void **, 0);
                temp_2 = M2C_FIELD(temp_6_2, s32 *, 4);
                if ((s32) (var_3) != (s32) (temp_2)) {
                    var_2_2 = (s32) (((s32) (temp_2) - (s32) (var_3)) * 0xAAAAAAAB) >> 2;
                    var_4 = sp0;
                    if (var_2_2 > 0) {
                        do {
                            var_2_2 -= 1;
                            M2C_FIELD(var_4, f32 *, 0) = (f32) M2C_FIELD(var_3, f32 *, 0);
                            M2C_FIELD(var_4, f32 *, 4) = (f32) M2C_FIELD(var_3, f32 *, 4);
                            M2C_FIELD(var_4, f32 *, 8) = (f32) M2C_FIELD(var_3, f32 *, 8);
                            var_3 += 0xC;
                            var_4 += 0xC;
                        } while (var_2_2 > 0);
                    }
                }
                M2C_FIELD(temp_6_2, s32 *, 4) = (s32) (M2C_FIELD(temp_6_2, s32 *, 4) - 0xC);
            } else {
                sp0 += 0xC;
            }
        } while ((s32) (sp0) != (s32) (M2C_FIELD(M2C_FIELD(temp_7, void **, 0), s32 *, 4)));
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A754);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A874(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048A890(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048A890(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = **(u32 **)(iVar1 + -4);
  func_0058BA2C__0048A890(iVar2,auStack_20,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A8E4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
extern "C" void func_0058BA2C__0048A900(void *, void *, s32, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048A900(s32 arg0, void *arg1) {
    f32 v[3];
    char *top = M2C_FIELD(arg1, char **, 0x104);
    char *sp = top - 8;
    M2C_FIELD(arg1, char **, 0x104) = sp;
    f32 **arr = M2C_FIELD(top, f32 ***, -8);
    f32 *e = *arr + (s32) M2C_FIELD(sp, f32 *, 4) * 3;
    v[0] = e[0];
    v[1] = e[1];
    v[2] = e[2];
    func_0058BA2C__0048A900(sp, v, 0xC, arr, 0xC);
    M2C_FIELD(arg1, char **, 0x104) = M2C_FIELD(arg1, char **, 0x104) + 0xC;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A900);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048A984(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 211/211 seeds, cover 0.50; arm 24/24 states, cover 0.50 (2026-12-20) */
extern "C" void func_001399C8__0048A9A0(u32, void *, void *) __asm__("func_001399C8");
extern "C" void func_003C7EF0__0048A9A0(void *) __asm__("func_003C7EF0");
extern "C" void func_001395AC__0048A9A0(void *) __asm__("func_001395AC");

extern "C" s32 func_0048A9A0(void *arg0, u8 *arg1) {
    u32 vec[4];
    vec[0] = 0;
    vec[1] = 0;
    vec[3] = 0;
    u32 *cur = M2C_FIELD(arg1, u32 **, 0x104) - 1;
    M2C_FIELD(arg1, u32 **, 0x104) = cur;
    func_001399C8__0048A9A0(*cur, &vec[0], &vec[2]);
    if (vec[0] != 0) {
        u32 bytes = (u32)((((s32)(vec[3] - vec[0]) * 0xAAAAAAAB) >> 2) * 0xC);
        if (bytes <= 0x80) {
            func_001395AC__0048A9A0((void *)vec[0]);
        } else {
            func_003C7EF0__0048A9A0((void *)vec[0]);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048A9A0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048AA60(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0048AA7C(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048AA7C(s32 arg0, void *arg1) {
    s64 sp[2];
    s32 temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 0xC);
    temp_2 = M2C_FIELD(temp_4, s32 *, -0xC) + 0xC;
    M2C_FIELD(temp_4, s32 *, -0xC) = temp_2;
    M2C_FIELD(sp, s32 *, 0) = temp_2;
    func_0058BA2C__0048AA7C(M2C_FIELD(arg1, void **, 0x104), sp, 0xC);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 0xC);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048AAD8(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__0048AAF4(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_0048AAF4 { f32 x, y, z; V3_0048AAF4() {} V3_0048AAF4(const V3_0048AAF4 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_0048AAF4(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 3;
    V3_0048AAF4 v(*(V3_0048AAF4 *)p[-3]);
    func_0058BA2C__0048AAF4(p - 3, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048AB58(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0041D9C0__0048AB74(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 * func_00464B00__0048AB74(void) __asm__("func_00464B00");
extern "C" M2C_UNK func_0058BA2C__0048AB74(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_00609038__0048AB74 __asm__("D_00609038");

struct T_0048AB74 { void *p; };
extern "C" s32 func_0048AB74(void *arg0, void *arg1) {

    s32 v;
    v = func_00464B00__0048AB74();
    func_0041D9C0__0048AB74(M2C_FIELD(arg1, T_0048AB74 **, 0x108)->p, D_00609038__0048AB74, v);
    func_0058BA2C__0048AB74(M2C_FIELD(arg1, s32 *, 0x104), &v, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048ABD4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0048ABF0(...);
extern "C" float D_0067224C__0048ABF0 __asm__("D_0067224C");
extern "C" s32 func_0058BA2C__0048ABF0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048ABF0(s32 param_1,int param_2) {
  int *piVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar2 = *(int *)(param_2 + 0x104);
  iVar3 = iVar2 + -4;
  *(int *)(param_2 + 0x104) = iVar3;
  piVar1 = *(int **)(iVar2 + -4);
  if (piVar1 == (int *)0x0) {
    afStack_20[0] = 0.0;
  }
  else {
    iVar2 = piVar1[1] - *piVar1 >> 2;
    afStack_20[0] = (float)iVar2;
    if (iVar2 < 0) {
      afStack_20[0] = afStack_20[0] + D_0067224C__0048ABF0;
    }
  }
  func_0058BA2C__0048ABF0(iVar3,afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ABF0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048AC78(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.84 */
/* ghidra */
typedef void code__0048AC94(...);
extern "C" void func_001395AC__0048AC94(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__0048AC94(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0048AC94(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0048AC94(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__0048AC94(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" u32 func_0048AC94(s32 param_1,int param_2) {
  int *piVar1;
  u32 *puVar2;
  void *pvVar3;
  int iVar4;
  u32 uVar5;
  u32 *puVar6;
  int iVar7;
  int *piVar8;
  u32 uVar9;
  u32 *puVar10;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  int (&aiStack_3c)[3] = *(int (*)[3])(_frame + 0x4);
  
  iVar4 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar4 + -8;
  piVar1 = *(int **)(iVar4 + -8);
  puVar10 = (u32 *)piVar1[1];
  if (puVar10 == (u32 *)piVar1[3]) {
    aiStack_3c[0] = 1;
    iStack_40 = (int)puVar10 - *piVar1 >> 2;
    piVar8 = aiStack_3c;
    if (iStack_40 != 0) {
      piVar8 = &iStack_40;
    }
    uVar5 = (iStack_40 + *piVar8) * 4;
    if (iStack_40 + *piVar8 == 0) {
      puVar6 = (u32 *)0x0;
      uVar5 = 0;
    }
    else if (uVar5 < 0x81) {
      puVar6 = (u32 *)func_00139810__0048AC94(uVar5);
    }
    else {
      puVar6 = (u32 *)func_003C7EA0__0048AC94(uVar5);
    }
    puVar2 = (u32 *)*piVar1;
    if (puVar10 == puVar2) {
      puVar10 = puVar6;
    }
    else {
      iVar7 = func_0058BAD8__0048AC94(puVar6,puVar2,(int)puVar10 - (int)puVar2);
      puVar10 = (u32 *)(iVar7 + ((int)puVar10 - (int)puVar2));
    }
    iVar7 = aiStack_3c[0];
    if (aiStack_3c[0] == 0) {
      iVar4 = piVar1[3];
    }
    else {
      do {
        iVar7 = iVar7 + -1;
        *puVar10 = *(u32 *)(iVar4 + -4);
        puVar10 = puVar10 + 1;
      } while (iVar7 != 0);
      iVar4 = piVar1[3];
    }
    pvVar3 = (void *)*piVar1;
    if ((s32)(int)pvVar3 != 0) {
      uVar9 = (u32)((iVar4 - (int)pvVar3 >> 2) << 2);
      if (uVar9 < 0x81) {
        func_001395AC__0048AC94(pvVar3,uVar9);
      }
      else {
        func_003C7EF0__0048AC94((s32)(int)pvVar3);
      }
    }
    *piVar1 = (int)puVar6;
    piVar1[3] = uVar5 + (int)puVar6;
    piVar1[1] = (int)puVar10;
  }
  else {
    if (puVar10 == (u32 *)0x0) {
      iVar4 = piVar1[1];
    }
    else {
      *puVar10 = *(u32 *)(iVar4 + -4);
      iVar4 = piVar1[1];
    }
    piVar1[1] = iVar4 + 4;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AC94);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048AE14(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BAD8__0048AE30(f32 *, f32 *, s32) __asm__("func_0058BAD8");

extern "C" s32 func_0048AE30(s32 arg0, void *arg1) {
    f32 *sp0;
    f32 *temp_5;
    f32 *temp_5_2;
    s32 temp_6;
    void *temp_16;
    void *temp_18;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    temp_18 = temp_4 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_18;
    temp_5 = M2C_FIELD(M2C_FIELD(temp_4, void **, -8), f32 **, 0);
    sp0 = temp_5;
    if ((s32) (temp_5) != (s32) (M2C_FIELD(M2C_FIELD(temp_4, void **, -8), s32 *, 4))) {
        do {
            temp_5_2 = sp0 + 1;
            if (*sp0 == M2C_FIELD(temp_18, f32 *, 4)) {
                temp_16 = M2C_FIELD(temp_18, void **, 0);
                temp_6 = M2C_FIELD(temp_16, s32 *, 4);
                if ((s32) (temp_5_2) != (s32) (temp_6)) {
                    if ((s32) (temp_6) != (s32) (temp_5_2)) {
                        func_0058BAD8__0048AE30(sp0, temp_5_2,(s32) (temp_6) - (s32) (temp_5_2));
                    }
                }
                M2C_FIELD(temp_16, s32 *, 4) = (s32) (M2C_FIELD(temp_16, s32 *, 4) - 4);
            } else {
                sp0 += 1;
            }
        } while ((s32) (sp0) != (s32) (M2C_FIELD(M2C_FIELD(temp_18, void **, 0), s32 *, 4)));
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AE30);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048AEF4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 54/54 seeds, cover 0.98 */
/* ghidra */
struct code__0048AF10 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0058BA2C__0048AF10(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058BAD8__0048AF10(s32, s32, s32) __asm__("func_0058BAD8");

extern "C" u32 func_0048AF10(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)(param_2 + 0x104);
  piVar6 = (int *)(iVar1 + -0x10);
  *(int **)(param_2 + 0x104) = piVar6;
  aiStack_30[0] = **(int **)(iVar1 + -0x10);
  if (aiStack_30[0] == *(int *)(*(int *)(iVar1 + -0x10) + 4)) {
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  else {
    do {
      iVar3 = aiStack_30[0];
      if (aiStack_30[0] == *(int *)(iVar1 + -0xc)) {
        iVar1 = *piVar6;
        iVar5 = aiStack_30[0] + 4;
        iVar4 = *(int *)(iVar1 + 4);
        if (iVar5 == iVar4) {
          iVar4 = *(int *)(iVar1 + 4);
        }
        else {
          if (iVar4 != iVar5) {
            func_0058BAD8__0048AF10(aiStack_30[0],iVar5,iVar4 - iVar5);
          }
          iVar4 = *(int *)(iVar1 + 4);
        }
        *(int *)(iVar1 + 4) = iVar4 + -4;
        aiStack_30[0] = iVar3;
        break;
      }
      aiStack_30[0] = aiStack_30[0] + 4;
    } while (aiStack_30[0] != *(int *)(*piVar6 + 4));
    uVar2 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__0048AF10(uVar2,aiStack_30,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048AF10);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048AFE4(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048B000(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048B000(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = **(u32 **)(iVar1 + -4);
  func_0058BA2C__0048B000(iVar2,auStack_20,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B054(void) {
    func_0041C22C();
}

struct L_48B070 { f32 *e; f32 &get(s32 i) { return e[i]; } };
extern "C" void func_0058BA2C__0048B070(void *, void *, s32) __asm__("func_0058BA2C");
struct VM_48B070 { char pad[0x104]; s32 *sp; };

extern "C" s32 func_0048B070(void *arg0, VM_48B070 *vm) {
    f32 r = 0.0f;
    s32 *p = vm->sp;
    vm->sp = p - 2;
    r = ((L_48B070 *)p[-2])->get((s32)*(f32 *)&vm->sp[1]);
    func_0058BA2C__0048B070(vm->sp, &r, 4);
    vm->sp++;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B0E4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0048B100(...);

extern "C" u32 func_0048B100(s32 param_1,int param_2) {
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -0xc;
  *(u32 *)(**(int **)(iVar1 + -0xc) + (int)*(float *)(iVar1 + -8) * 4) =
       *(u32 *)(iVar1 + -4);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B100);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B138(void) {
    func_0041C22C();
}

// Script VM opcode: pop an object and copy its first field into its second.
struct Unk0048B154_O { int a, b; };
struct Unk0048B154_VM { char pad[0x104]; char* sp; };

extern "C" int func_0048B154(void*, Unk0048B154_VM* vm) {
    vm->sp -= 4;
    Unk0048B154_O* o = *(Unk0048B154_O**)vm->sp;
    o->b = o->a;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B174(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0041D9C0__0048B190(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 * func_00464C90__0048B190(s32) __asm__("func_00464C90");
extern "C" M2C_UNK func_0058BA2C__0048B190(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_0060903C__0048B190 __asm__("D_0060903C");

struct T_0048B190 { void *p; };
extern "C" s32 func_0048B190(void *arg0, void *arg1) {

    s32 v;
    v = func_00464C90__0048B190((s32) arg0);
    func_0041D9C0__0048B190(M2C_FIELD(arg1, T_0048B190 **, 0x108)->p, D_0060903C__0048B190, v);
    func_0058BA2C__0048B190(M2C_FIELD(arg1, s32 *, 0x104), &v, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B1F0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0048B20C(...);
extern "C" u32 D_0060903C__0048B20C __asm__("D_0060903C");
extern "C" void func_0041DA80__0048B20C(void *, s32, s32) __asm__("func_0041DA80");
extern "C" void func_00464B7C__0048B20C(s32) __asm__("func_00464B7C");

extern "C" u32 func_0048B20C(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  
  uVar2 = D_0060903C__0048B20C;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -4;
  func_0041DA80__0048B20C(**(u32 **)(param_2 + 0x108),uVar2,*(u32 *)(iVar1 + -4));
  func_00464B7C__0048B20C(*(u32 *)(iVar1 + -4));
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B20C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B25C(void) {
    func_0041C22C();
}

extern "C" s32 func_0058BA2C__0048B278(s32, f32 *, s32) __asm__("func_0058BA2C");
struct V_0048B278 { s32 *b; s32 *e; };
extern "C" u32 func_0048B278(s32 param_1, char *param_2) {
  f32 f[4];
  s32 p = *(s32 *)(param_2 + 0x104) - 4;
  *(s32 *)(param_2 + 0x104) = p;
  V_0048B278 *v = *(V_0048B278 **)p;
  s32 n = v->e - v->b;
  f[0] = (f32)n;
  if (n < 0) {
    f[0] = f[0] + 4.2949673e+09f;
  }
  func_0058BA2C__0048B278(p, f, 4);
  *(s32 *)(param_2 + 0x104) += 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B2FC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 268/268 seeds, cover 0.87; arm 24/24 states, cover 0.30 */
/* ghidra */
struct code_0048B318 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001395AC__0048B318(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0048B318(s32) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0048B318(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0048B318(s32) __asm__("func_003C7EF0");
extern "C" s32 func_0040FCB8__0048B318(void *) __asm__("func_0040FCB8");

extern "C" s32 func_0048B318(s32 param_1,void *param_2) {
  int *piVar1;
  u32 *puVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  u32 *puVar6;
  s32 lVar7;
  u32 uVar8;
  void *pvVar9;
  s32 lVar10;
  int *piVar11;
  u32 *puVar12;
  u32 *puVar13;
  u32 *puVar14;
  int iStack_50;
  int aiStack_4c [3];
  
  iVar5 = *(int *)((int)param_2 + 0x104);
  puVar14 = (u32 *)(iVar5 + -4);
  *(int *)((int)param_2 + 0x104) = iVar5 + -8;
  lVar7 = func_0040FCB8__0048B318(puVar14);
  if (lVar7 != 0) {
    piVar1 = *(int **)(iVar5 + -8);
    puVar2 = (u32 *)piVar1[1];
    if (puVar2 == (u32 *)piVar1[3]) {
      aiStack_4c[0] = 1;
      iStack_50 = (int)puVar2 - *piVar1 >> 2;
      piVar11 = aiStack_4c;
      if (iStack_50 != 0) {
        piVar11 = &iStack_50;
      }
      iVar5 = (iStack_50 + *piVar11) * 4;
      uVar8 = (u32)iVar5;
      if (iStack_50 + *piVar11 == 0) {
        puVar6 = (u32 *)0x0;
        iVar5 = 0;
        puVar12 = (u32 *)*piVar1;
        puVar13 = puVar6;
      }
      else if (uVar8 < 0x81) {
        puVar6 = func_00139810__0048B318(uVar8);
        puVar12 = (u32 *)*piVar1;
        puVar13 = puVar6;
      }
      else {
        puVar6 = (u32 *)func_003C7EA0__0048B318(uVar8);
        puVar12 = (u32 *)*piVar1;
        puVar13 = puVar6;
      }
      for (; puVar12 != puVar2; puVar12 = puVar12 + 1) {
        if (puVar13 != (u32 *)0x0) {
          *puVar13 = *puVar12;
        }
        puVar13 = puVar13 + 1;
      }
      iVar4 = aiStack_4c[0];
      if (aiStack_4c[0] == 1) {
        if (puVar13 == (u32 *)0x0) {
          puVar13 = (u32 *)0x4;
        }
        else {
          *puVar13 = *puVar14;
          puVar13 = puVar13 + 1;
        }
      }
      else {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          if (puVar13 != (u32 *)0x0) {
            *puVar13 = *puVar14;
          }
          puVar13 = puVar13 + 1;
        }
      }
      pvVar3 = (void *)*piVar1;
      lVar10 = (s32)(int)pvVar3;
      pvVar9 = pvVar3;
      lVar7 = lVar10;
      while (lVar7 != piVar1[1]) {
        pvVar9 = (void *)((int)pvVar9 + 4);
        lVar7 = (s32)(int)pvVar9;
      }
      if (lVar10 != 0) {
        uVar8 = (u32)((piVar1[3] - (int)pvVar3 >> 2) << 2);
        if (uVar8 < 0x81) {
          func_001395AC__0048B318(pvVar3,uVar8);
        }
        else {
          func_003C7EF0__0048B318(lVar10);
        }
      }
      *piVar1 = (int)puVar6;
      piVar1[3] = iVar5 + (int)puVar6;
      piVar1[1] = (int)puVar13;
    }
    else {
      if (puVar2 == (u32 *)0x0) {
        iVar5 = piVar1[1];
      }
      else {
        *puVar2 = *(u32 *)(iVar5 + -4);
        iVar5 = piVar1[1];
      }
      piVar1[1] = iVar5 + 4;
    }
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B318);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B510(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0040FC7C__0048B52C(void *) __asm__("func_0040FC7C");
extern "C" s32 func_0040FCB8__0048B52C(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0048B52C(s32 arg0, void *arg1) {
    s32 *sp0;
    s32 *temp_2_2;
    s32 *temp_4;
    s32 *var_4;
    s32 *var_5;
    s32 temp_2;
    s32 temp_3;
    s32 var_3;
    void **temp_16;
    void **temp_17;
    void *temp_6;

    temp_16 = M2C_FIELD(arg1, void ***, 0x104);
    temp_17 = temp_16 - 2;
    M2C_FIELD(arg1, void ***, 0x104) = temp_17;
    temp_2 = func_0040FCB8__0048B52C(temp_16 - 1);
    if (temp_2 == 0) {
        goto block_9;
    }
    temp_4 = M2C_FIELD(M2C_FIELD(temp_16, void **, -8), s32 **, 0);
    sp0 = temp_4;
    if ((s32) (temp_4) == (s32) (M2C_FIELD(M2C_FIELD(temp_16, void **, -8), s32 *, 4))) {
        goto block_9;
    }
loop_2:
    if (func_0040FC7C__0048B52C(sp0) != temp_2) {
        goto block_7;
    }
    temp_6 = *temp_17;
    temp_3 = M2C_FIELD(temp_6, s32 *, 4);
    temp_2_2 = sp0 + 1;
    var_4 = temp_2_2;
    if ((s32) (temp_2_2) == (s32) (temp_3)) {
        goto block_6;
    }
    var_3 = (s32) ((s32) (temp_3) - (s32) (var_4)) >> 2;
    var_5 = sp0;
    if (var_3 <= 0) {
        goto block_6;
    }
loop_5:
    var_3 -= 1;
    *var_5 = *var_4;
    var_4 += 1;
    var_5 += 1;
    if (var_3 > 0) {
        goto loop_5;
    }
block_6:
    M2C_FIELD(temp_6, s32 *, 4) = (s32) (M2C_FIELD(temp_6, s32 *, 4) - 4);
    goto block_8;
block_7:
    sp0 += 1;
block_8:
    if ((s32) (sp0) != (s32) (M2C_FIELD(*temp_17, s32 *, 4))) {
        goto loop_2;
    }
block_9:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048B52C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B618(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048B634(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048B634(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = **(u32 **)(iVar1 + -4);
  func_0058BA2C__0048B634(iVar2,auStack_20,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B688(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048B6A4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048B6A4(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = *(u32 *)(*(int *)(iVar1 + -4) + 4);
  func_0058BA2C__0048B6A4(iVar2,auStack_20,0xc);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 0xc;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B6F8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0048B714(void *, void *, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048B714(s32 arg0, void *arg1) {
    s32 sp[4];
    s32 temp_7;
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    temp_7 = *(s32 *)(*M2C_FIELD(temp_3, s32 **, -8) + ((s32) M2C_FIELD(temp_2, f32 *, 4) << 2));
    sp[0] = temp_7;
    func_0058BA2C__0048B714(temp_2, sp, 4, temp_7);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B784(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0048B7A0(s32 arg0, void *arg1) {
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;
    void *temp_3;
    void *temp_5;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    temp_5 = M2C_FIELD(temp_3, void **, -4);
    temp_4 = M2C_FIELD(temp_5, s32 *, 0);
    temp_3_2 = M2C_FIELD(temp_5, s32 *, 4);
    if (temp_4 != temp_3_2) {
        var_2 = temp_4;
        do {
            var_2 += 4;
        } while (var_2 != temp_3_2);
    }
    M2C_FIELD(temp_5, s32 *, 4) = temp_4;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B7EC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0048B808(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048B808(s32 arg0, void *arg1) {
    s64 sp[2];
    s32 temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 0xC);
    temp_2 = M2C_FIELD(temp_4, s32 *, -0xC) + 4;
    M2C_FIELD(temp_4, s32 *, -0xC) = temp_2;
    M2C_FIELD(sp, s32 *, 0) = temp_2;
    func_0058BA2C__0048B808(M2C_FIELD(arg1, void **, 0x104), sp, 0xC);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 0xC);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B864(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__0048B880(void *, void *, s32) __asm__("func_0058BA2C");
struct VM_48B880 { char pad[0x104]; s32 *sp; };

extern "C" s32 func_0048B880(void *arg0, VM_48B880 *vm) {
    s32 *p = vm->sp;
    f32 r;
    vm->sp = p - 6;
    if (p[-6] != vm->sp[3]) r = 1.0f; else r = 0.0f;
    func_0058BA2C__0048B880(vm->sp, &r, 4);
    vm->sp++;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B8F0(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048B90C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048B90C(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -0xc;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = **(u32 **)(iVar1 + -0xc);
  func_0058BA2C__0048B90C(iVar2,auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B960(void) {
    func_0041C22C();
}

struct E_48B97C { s32 a, b, c; };
struct L_48B97C { E_48B97C *e; E_48B97C &get(s32 i) { return e[i]; } };
extern "C" s32 func_00422700__0048B97C(s32, s32) __asm__("func_00422700");
extern "C" void func_0058BA2C__0048B97C(void *, void *, s32) __asm__("func_0058BA2C");
struct VM_48B97C { char pad[0x104]; s32 *sp; s32 ctx; };

extern "C" s32 func_0048B97C(void *arg0, VM_48B97C *vm) {
    s32 *p = vm->sp;
    s32 r;
    vm->sp = p - 2;
    r = func_00422700__0048B97C(vm->ctx, ((L_48B97C *)p[-2])->get((s32)*(f32 *)&vm->sp[1]).a);
    func_0058BA2C__0048B97C(vm->sp, &r, 4);
    vm->sp++;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048B9F8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.85 */
/* ghidra */
typedef void code__0048BA14(...);
extern "C" void func_001395AC__0048BA14(void *, s32) __asm__("func_001395AC");
extern "C" int func_00139810__0048BA14(int) __asm__("func_00139810");
extern "C" s32 func_003C7EA0__0048BA14(s32) __asm__("func_003C7EA0");
extern "C" void func_003C7EF0__0048BA14(s32) __asm__("func_003C7EF0");
extern "C" s32 * func_0058BAD8__0048BA14(s32 *, s32 *, u32) __asm__("func_0058BAD8");

extern "C" u32 func_0048BA14(s32 param_1,int param_2) {
  int *piVar1;
  u32 *puVar2;
  void *pvVar3;
  int iVar4;
  u32 uVar5;
  u32 *puVar6;
  int iVar7;
  int *piVar8;
  u32 uVar9;
  u32 *puVar10;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  int &iStack_40 = *(int *)(_frame + 0x0);
  int (&aiStack_3c)[3] = *(int (*)[3])(_frame + 0x4);
  
  iVar4 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar4 + -8;
  piVar1 = *(int **)(iVar4 + -8);
  puVar10 = (u32 *)piVar1[1];
  if (puVar10 == (u32 *)piVar1[3]) {
    aiStack_3c[0] = 1;
    iStack_40 = (int)puVar10 - *piVar1 >> 2;
    piVar8 = aiStack_3c;
    if (iStack_40 != 0) {
      piVar8 = &iStack_40;
    }
    uVar5 = (iStack_40 + *piVar8) * 4;
    if (iStack_40 + *piVar8 == 0) {
      puVar6 = (u32 *)0x0;
      uVar5 = 0;
    }
    else if (uVar5 < 0x81) {
      puVar6 = (u32 *)func_00139810__0048BA14(uVar5);
    }
    else {
      puVar6 = (u32 *)func_003C7EA0__0048BA14(uVar5);
    }
    puVar2 = (u32 *)*piVar1;
    if (puVar10 == puVar2) {
      puVar10 = puVar6;
    }
    else {
      iVar7 = func_0058BAD8__0048BA14(puVar6,puVar2,(int)puVar10 - (int)puVar2);
      puVar10 = (u32 *)(iVar7 + ((int)puVar10 - (int)puVar2));
    }
    iVar7 = aiStack_3c[0];
    if (aiStack_3c[0] == 0) {
      iVar4 = piVar1[3];
    }
    else {
      do {
        iVar7 = iVar7 + -1;
        *puVar10 = *(u32 *)(iVar4 + -4);
        puVar10 = puVar10 + 1;
      } while (iVar7 != 0);
      iVar4 = piVar1[3];
    }
    pvVar3 = (void *)*piVar1;
    if ((s32)(int)pvVar3 != 0) {
      uVar9 = (u32)((iVar4 - (int)pvVar3 >> 2) << 2);
      if (uVar9 < 0x81) {
        func_001395AC__0048BA14(pvVar3,uVar9);
      }
      else {
        func_003C7EF0__0048BA14((s32)(int)pvVar3);
      }
    }
    *piVar1 = (int)puVar6;
    piVar1[3] = uVar5 + (int)puVar6;
    piVar1[1] = (int)puVar10;
  }
  else {
    if (puVar10 == (u32 *)0x0) {
      iVar4 = piVar1[1];
    }
    else {
      *puVar10 = *(u32 *)(iVar4 + -4);
      iVar4 = piVar1[1];
    }
    piVar1[1] = iVar4 + 4;
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BA14);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048BB98(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0048BBB4(void *, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 func_0059FD28__0048BBB4(f32) __asm__("func_0059FD28");

extern "C" s32 func_0048BBB4(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_17;
    void *temp_2;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_17 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    M2C_FIELD(sp, s32 *, 0) = *(s32 *)(*M2C_FIELD(temp_17, s32 **, -8) + (func_0059FD28__0048BBB4(M2C_FIELD(temp_2, f32 *, 4)) << 2));
    func_0058BA2C__0048BBB4(M2C_FIELD(arg1, void **, 0x104), sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048BC28(void) {
    func_0041C22C();
}

extern "C" s32 func_0058BA2C__0048BC44(s32, f32 *, s32) __asm__("func_0058BA2C");
struct V_0048BC44 { s32 *b; s32 *e; };
extern "C" u32 func_0048BC44(s32 param_1, char *param_2) {
  f32 f[4];
  s32 p = *(s32 *)(param_2 + 0x104) - 4;
  *(s32 *)(param_2 + 0x104) = p;
  V_0048BC44 *v = *(V_0048BC44 **)p;
  s32 n = v->e - v->b;
  f[0] = (f32)n;
  if (n < 0) {
    f[0] = f[0] + 4.2949673e+09f;
  }
  func_0058BA2C__0048BC44(p, f, 4);
  *(s32 *)(param_2 + 0x104) += 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048BCC8(void) {
    func_0041C22C();
}

extern "C" s32 func_0048BCE4(s32, void *arg1) {
    void *temp_4;
    void *temp_6;

    temp_6 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    temp_4 = M2C_FIELD(temp_6, void **, -4);
    M2C_FIELD(temp_4, s32 *, 4) = (s32) M2C_FIELD(temp_4, s32 *, 0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048BD04(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0041D9C0__0048BD20(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 * func_00464F34__0048BD20(void) __asm__("func_00464F34");
extern "C" M2C_UNK func_0058BA2C__0048BD20(s32, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_00609044__0048BD20 __asm__("D_00609044");

struct T_0048BD20 { void *p; };
extern "C" s32 func_0048BD20(void *arg0, void *arg1) {

    s32 v;
    v = func_00464F34__0048BD20();
    func_0041D9C0__0048BD20(M2C_FIELD(arg1, T_0048BD20 **, 0x108)->p, D_00609044__0048BD20, v);
    func_0058BA2C__0048BD20(M2C_FIELD(arg1, s32 *, 0x104), &v, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0048BD80(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048BD9C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00; audit 1.00 (m2c empty-loop off-by-one fixed) */
/* m2c --context */
extern "C" void func_00139E28__0048BDB8(s32, s32) __asm__("func_00139E28");
extern "C" s32 func_0041014C__0048BDB8(void *) __asm__("func_0041014C");
extern "C" s32 func_0048BDB8(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    s32 var_3;
    void *temp_16;
    void *temp_6;
    void *temp_7;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048BDB8(temp_16);
    temp_6 = temp_2 + 0xAC;
    if (!(temp_2 != 0)) {
        return 1;
    }
    temp_2_2 = M2C_FIELD(temp_2, s32 *, 0xAC);
    temp_4 = M2C_FIELD(temp_6, s32 *, 4);
    temp_7 = temp_6 + 0x20;
    if (temp_2_2 != temp_4) {
        var_3 = temp_2_2;
        do {
            var_3 += 0xC;
        } while (var_3 != temp_4);
    }
    M2C_FIELD(temp_6, s32 *, 4) = temp_2_2;
    temp_4_2 = M2C_FIELD(temp_6, s32 *, 0x20);
    temp_3 = M2C_FIELD(temp_7, s32 *, 4);
    if (temp_4_2 != temp_3) {
        var_2 = temp_4_2;
        do {
            var_2 += 0xC;
        } while (var_2 != temp_3);
    }
    M2C_FIELD(temp_7, s32 *, 4) = temp_4_2;
    M2C_FIELD(temp_6, s8 *, 0x3D) = 1;
    func_00139E28__0048BDB8((s32) temp_6, (s32) M2C_FIELD(temp_16, f32 *, 4));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BDB8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048BE7C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 1.00 */
struct v3_0048BE98 { f32 x, y, z; };
extern "C" void func_0030AD58__0048BE98(void *) __asm__("func_0030AD58");
extern "C" void func_0031F788__0048BE98(u8 *, v3_0048BE98 *) __asm__("func_0031F788");
extern "C" u8 *func_0041014C__0048BE98(void *) __asm__("func_0041014C");

extern "C" s32 func_0048BE98(s32, u8 *vm) {
    u8 f[0x20] __attribute__((aligned(16)));
    v3_0048BE98 &r = *(v3_0048BE98 *)f;
    v3_0048BE98 &d = *(v3_0048BE98 *)(f + 0x10);
    u8 *top = *(u8 **)(vm + 0x104);
    u8 *o;
    f32 *m, *p;
    *(u8 **)(vm + 0x104) = top - 0x10;
    o = func_0041014C__0048BE98(top - 0x10);
    if (o == 0) return 1;
    if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__0048BE98(o);
    m = *(f32 **)(o + 0x30);
    p = (f32 *)(top - 0xC);
    d.x = p[0] - m[12];
    d.y = p[1] - m[13];
    d.z = p[2] - m[14];
    r.x = m[0] * d.x + m[1] * d.y + m[2] * d.z;
    r.y = m[4] * d.x + m[5] * d.y + m[6] * d.z;
    r.z = m[8] * d.x + m[9] * d.y + m[10] * d.z;
    func_0031F788__0048BE98(o, &r);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BE98);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048BF94(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__0048BFB0(void *) __asm__("func_0030AD58");
extern "C" s32 func_0041014C__0048BFB0(void *) __asm__("func_0041014C");
extern "C" s32 func_0048BFB0(s32 arg0, void *arg1) {
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_19;
    s32 temp_2;
    s32 temp_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_2_3;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_17 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048BFB0(temp_16);
    if (temp_2 != 0) {
        temp_16_2 = temp_17 - 0xC;
        temp_19 = (s32) M2C_FIELD(temp_16, f32 *, 4);
        if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
            func_0030AD58__0048BFB0((void *) temp_2);
        }
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x30);
        temp_f4 = M2C_FIELD(temp_17, f32 *, -0xC) - M2C_FIELD(temp_2_2, f32 *, 0x30);
        temp_f3 = M2C_FIELD(temp_16_2, f32 *, 4) - M2C_FIELD(temp_2_2, f32 *, 0x34);
        temp_f5 = M2C_FIELD(temp_16_2, f32 *, 8) - M2C_FIELD(temp_2_2, f32 *, 0x38);
        sp10 = temp_f4;
        sp14 = temp_f3;
        sp18 = temp_f5;
        sp4 = (M2C_FIELD(temp_2_2, f32 *, 0x10) * temp_f4) + (M2C_FIELD(temp_2_2, f32 *, 0x14) * temp_f3) + (M2C_FIELD(temp_2_2, f32 *, 0x18) * temp_f5);
        sp8 = (M2C_FIELD(temp_2_2, f32 *, 0x20) * temp_f4) + (M2C_FIELD(temp_2_2, f32 *, 0x24) * temp_f3) + (M2C_FIELD(temp_2_2, f32 *, 0x28) * temp_f5);
        if (temp_19 >= 0) {
            temp_4 = M2C_FIELD(temp_2, s32 *, 0xAC);
            if (temp_19 < ((s32) ((M2C_FIELD((temp_2 + 0xAC), s32 *, 4) - temp_4) * 0xAAAAAAAB) >> 2)) {
                temp_2_3 = temp_4 + (temp_19 * 0xC);
                M2C_FIELD(temp_2_3, f32 *, 0) = (f32) ((M2C_FIELD(temp_2_2, f32 *, 0) * temp_f4) + (M2C_FIELD(temp_2_2, f32 *, 4) * temp_f3) + (M2C_FIELD(temp_2_2, f32 *, 8) * temp_f5));
                M2C_FIELD(temp_2_3, f32 *, 4) = sp4;
                M2C_FIELD(temp_2_3, f32 *, 8) = sp8;
                M2C_FIELD(temp_2, s8 *, 0xEA) = 1;
                M2C_FIELD(temp_2, s8 *, 0xE9) = 1;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048BFB0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C10C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0041014C__0048C128(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C128(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 var_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C128(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    var_2 = 1;
    if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
        var_2 = 0;
    }
    if (var_2 != 0) {
        M2C_FIELD(temp_2, s8 *, 0xA5) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0xA5) = 0;
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C194(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* m2c --context */
extern "C" s32 func_0041014C__0048C1B0(void *) __asm__("func_0041014C");
extern "C" void func_00459D08__0048C1B0(void *, s32, s32) __asm__("func_00459D08");
extern "C" s32 func_0048C1B0(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_f1;
    s32 var_6;
    void *temp_16;
    void *var_4;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C1B0(temp_16);
    if (temp_2 != 0) {
        temp_f1 = (s32) M2C_FIELD(temp_16, f32 *, 8);
        if (temp_f1 == 1) {
            var_4 = temp_2 + 0xAC;
            var_6 = 1;
            goto block_7;
        }
        if (temp_f1 == 2) {
            var_4 = temp_2 + 0xAC;
            var_6 = 2;
            goto block_7;
        }
        if (temp_f1 == 3) {
            var_4 = temp_2 + 0xAC;
            var_6 = 3;
block_7:
            func_00459D08__0048C1B0(var_4, (s32) M2C_FIELD(temp_16, f32 *, 4), var_6);
        } else if (temp_f1 == 4) {
            func_00459D08__0048C1B0(temp_2 + 0xAC, (s32) M2C_FIELD(temp_16, f32 *, 4), 4);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C1B0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C278(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0031FA04__0048C294(void *, s32) __asm__("func_0031FA04");
extern "C" s32 func_0041014C__0048C294(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C294(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C294(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    func_0031FA04__0048C294((void *) temp_2, M2C_FIELD(temp_16, s32 *, 4));
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C2DC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0031FACC__0048C2F8(void *) __asm__("func_0031FACC");
extern "C" s32 func_0041014C__0048C2F8(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C2F8(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0041014C__0048C2F8(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    func_0031FACC__0048C2F8((void *) temp_2);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C330(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0031FAB8__0048C34C(void *, s32, s32) __asm__("func_0031FAB8");
extern "C" s32 func_0041014C__0048C34C(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C34C(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;
    void *temp_17;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_17 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C34C(temp_16);
    if (!((temp_2 != 0) && (M2C_FIELD(temp_17, s32 *, -4) != 0))) {
        return 0x1;
    }
    func_0031FAB8__0048C34C((void *) temp_2, (s32) M2C_FIELD(temp_16, f32 *, 4), M2C_FIELD(temp_16, s32 *, 8));
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C3B4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0041014C__0048C3D0(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C3D0(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 var_4;
    void *temp_16;
    void *temp_5;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C3D0(temp_16);
    if (!(temp_2 != 0)) {
        return 1;
    }
    var_4 = 1;
    if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
        var_4 = 0;
    }
    temp_5 = temp_2 + 0xAC;
    s32 sm2_b19 = (M2C_FIELD(temp_2, s8 *, 0xE8) != 0) != var_4;
    if (sm2_b19) {
        M2C_FIELD(temp_2, s8 *, 0xE9) = 1;
    } else {
        M2C_FIELD(temp_2, s8 *, 0xE9) = 0;
    }
    if (var_4 != 0) {
        M2C_FIELD(temp_5, s8 *, 0x3C) = 1;
    } else {
        M2C_FIELD(temp_5, s8 *, 0x3C) = 0;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C464(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0031F1DC__0048C480(void *, void *) __asm__("func_0031F1DC");
extern "C" s32 func_0041014C__0048C480(void *) __asm__("func_0041014C");
extern "C" s32 func_00457AB0__0048C480(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0048C480(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0048C480(s32 arg0, void *arg1) {
    s64 sp[2];
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C480(temp_16);
    if (temp_2 != 0) {
        func_00457AB0__0048C480((s32) sp, M2C_FIELD(temp_16, s32 *, 4), -1);
        func_0031F1DC__0048C480((void *) temp_2, sp);
        func_00457DD0__0048C480((s32) sp, 2);
        M2C_FIELD(M2C_FIELD(temp_2, void **, 0xFC), s32 *, 0x20) = 2;
        return 1;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C500(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0041014C__0048C51C(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C51C(s32 arg0, void *arg1) {
    f32 temp_f1;
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C51C(temp_16);
    if (!(temp_2 != 0)) {
        return 1;
    }
    temp_f1 = M2C_FIELD(temp_16, f32 *, 4);
    if (M2C_FIELD(temp_2, f32 *, 0x100) != temp_f1) {
        M2C_FIELD(temp_2, f32 *, 0x100) = temp_f1;
        M2C_FIELD(temp_2, s32 *, 0x9C) = 0;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C578(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0041014C__0048C594(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C594(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_f1;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C594(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_f1 = (s32) M2C_FIELD(temp_16, f32 *, 4);
    if (M2C_FIELD(temp_2, s32 *, 0x104) != temp_f1) {
        M2C_FIELD(temp_2, s32 *, 0x104) = temp_f1;
        M2C_FIELD(temp_2, s32 *, 0x9C) = 0;
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C5F4(void) {
    func_0041C22C();
}

extern "C" char *func_0041014C__0048C610(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C610(s32 arg0, char *arg1) {
    f32 *t = (f32 *)(*(char **)(arg1 + 0x104) - 8);
    *(f32 **)(arg1 + 0x104) = t;
    char *r = func_0041014C__0048C610(t);
    if (r != 0) {
        *(f32 *)(r + 0x108) = t[1];
        return 1;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C654(void) {
    func_0041C22C();
}

extern "C" char *func_0041014C__0048C670(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C670(s32 arg0, char *arg1) {
    f32 *t = (f32 *)(*(char **)(arg1 + 0x104) - 8);
    *(f32 **)(arg1 + 0x104) = t;
    char *r = func_0041014C__0048C670(t);
    if (r != 0) {
        *(f32 *)(r + 0x10C) = t[1];
        return 1;
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C6B4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0031E848__0048C6D0(void *) __asm__("func_0031E848");
extern "C" s32 func_0041014C__0048C6D0(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C6D0(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C6D0(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    M2C_FIELD(temp_2, f32 *, 0x110) = (f32) -M2C_FIELD(temp_16, f32 *, 4);
    func_0031E848__0048C6D0((void *) temp_2);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C71C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003206D8__0048C738(void *, void *, void *, f32) __asm__("func_003206D8");
extern "C" s32 func_0041014C__0048C738(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C738(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;
    void *temp_17;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_17 - 0x20;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C738(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    func_003206D8__0048C738((void *) temp_2, temp_17 - 0x1C, temp_17 - 0x10, M2C_FIELD(temp_16, f32 *, 0x1C));
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C78C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00320DEC__0048C7A8(void *, s32, s32, f32) __asm__("func_00320DEC");
extern "C" s32 func_0040FCB8__0048C7A8(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0041014C__0048C7A8(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C7A8(s32 arg0, void *arg1) {
    s32 temp_16_2;
    s32 temp_18;
    s32 temp_2;
    void *temp_16;
    void *temp_17;

    temp_16 = M2C_FIELD(arg1, void **, 0x104);
    temp_17 = temp_16 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_17;
    temp_18 = func_0041014C__0048C7A8(temp_17);
    temp_16_2 = func_0040FCB8__0048C7A8(temp_16 - 0xC);
    temp_2 = func_0040FCB8__0048C7A8(temp_16 - 8);
    if (!((temp_18 != 0) && (temp_16_2 != 0) && (temp_2 != 0))) {
        return 1;
    }
    func_00320DEC__0048C7A8((void *) temp_18, M2C_FIELD(temp_17, s32 *, 4), M2C_FIELD(temp_17, s32 *, 8), M2C_FIELD(temp_17, f32 *, 0xC));
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C7A8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C82C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00320EE4__0048C848(void *) __asm__("func_00320EE4");
extern "C" s32 func_0041014C__0048C848(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C848(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0041014C__0048C848(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    func_00320EE4__0048C848((void *) temp_2);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C880(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0048C89C(...);
extern "C" int D_005E2710__0048C89C __asm__("D_005E2710");
extern "C" u32 D_00608ED0__0048C89C __asm__("D_00608ED0");
extern "C" void func_0031F6D4__0048C89C(s32) __asm__("func_0031F6D4");
extern "C" void func_0041D9C0__0048C89C(int, int, int) __asm__("func_0041D9C0");
extern "C" s32 func_00431CAC__0048C89C(s32, s32) __asm__("func_00431CAC");
extern "C" s32 * func_0058BA2C__0048C89C(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u32 func_0048C89C(s32 param_1,int param_2) {
  s32 lVar1;
  int *piVar2;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  int (&aiStack_30)[4] = *(int (*)[4])(_frame + 0x0);
  
  lVar1 = func_00431CAC__0048C89C(D_005E2710__0048C89C + 0xa8,0x81);
  piVar2 = (int *)lVar1;
  aiStack_30[0] = piVar2[0xe];
  if (lVar1 != 0) {
    func_0031F6D4__0048C89C(lVar1);
    (**(code_0048C89C **)(*piVar2 + 0x7c))((int)piVar2 + (int)*(short *)(*piVar2 + 0x78),1,0);
  }
  func_0041D9C0__0048C89C(**(u32 **)(param_2 + 0x108),D_00608ED0__0048C89C,aiStack_30[0]);
  func_0058BA2C__0048C89C(*(u32 *)(param_2 + 0x104),aiStack_30,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048C89C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C944(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00320EF0__0048C960(void *) __asm__("func_00320EF0");
extern "C" s32 func_0041014C__0048C960(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C960(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg1, void **, 0x104) - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0041014C__0048C960(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    func_00320EF0__0048C960((void *) temp_2);
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048C998(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_0041014C__0048C9B4(void *) __asm__("func_0041014C");
extern "C" s32 func_0048C9B4(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 var_2;
    void *temp_16;
    void *temp_4;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048C9B4(temp_16);
    if (temp_2 == 0) {
        return 1;
    }
    temp_4 = M2C_FIELD(temp_2, void **, 0x140);
    if (temp_4 == NULL) {
        goto block_9;
    }
    var_2 = 1;
    if (M2C_FIELD(temp_16, f32 *, 4) != 0.0f) {
        goto block_4;
    }
    var_2 = 0;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_8;
block_6:
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) | 4);
    goto block_9;
block_8:
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) & 0xFFFFFFFB);
block_9:
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048CA3C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_002315E8__0048CA58(void *, void *) __asm__("func_002315E8");
extern "C" s32 func_0041014C__0048CA58(void *) __asm__("func_0041014C");
extern "C" s32 func_0048CA58(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;
    void *temp_4;
    void *temp_4_2;

    temp_16 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_16 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0041014C__0048CA58(temp_4);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_4_2 = M2C_FIELD(temp_2, void **, 0x140);
    if (temp_4_2 != NULL) {
        func_002315E8__0048CA58(temp_4_2, temp_16 - 0xC);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048CAA4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_002315B8__0048CAC0(void *, s32, void *) __asm__("func_002315B8");
extern "C" s32 func_0041014C__0048CAC0(void *) __asm__("func_0041014C");
extern "C" s32 func_0048CAC0(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;
    void *temp_17;
    void *temp_4;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_17 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048CAC0(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_4 = M2C_FIELD(temp_2, void **, 0x140);
    if (temp_4 != NULL) {
        func_002315B8__0048CAC0(temp_4, (s32) M2C_FIELD(temp_16, f32 *, 4), temp_17 - 0xC);
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048CB20(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_00232520__0048CB3C(s32, s32) __asm__("func_00232520");
extern "C" s32 func_0041014C__0048CB3C(void *) __asm__("func_0041014C");
extern "C" s32 func_0059FD28__0048CB3C(f32) __asm__("func_0059FD28");

extern "C" s32 func_0048CB3C(s32 arg0, void *arg1) {
    s32 temp_17;
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048CB3C(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_17 = M2C_FIELD(temp_2, s32 *, 0x140);
    if (temp_17 != 0) {
        func_00232520__0048CB3C(temp_17, func_0059FD28__0048CB3C(M2C_FIELD(temp_16, f32 *, 4)));
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048CBA0(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 157/157 seeds, cover 1.00; arm 24/24 states, cover 1.00 (2026-12-20) */
extern "C" u8 *func_0041014C__0048CBBC(void *) __asm__("func_0041014C");
extern "C" s32 func_0059FD28__0048CBBC(float) __asm__("func_0059FD28");
extern "C" s32 func_002324D0__0048CBBC(void *, s32) __asm__("func_002324D0");
extern "C" void func_0058BA2C__0048CBBC(void *, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048CBBC(void *arg0, u8 *arg1) {
    float res = 0.0f;
    u8 *cur = M2C_FIELD(arg1, u8 **, 0x104) - 8;
    M2C_FIELD(arg1, u8 **, 0x104) = cur;
    u8 *obj = func_0041014C__0048CBBC(cur);
    if (obj != NULL) {
        void *sub = M2C_FIELD(obj, void **, 0x140);
        if (sub != NULL) {
            s32 idx = func_0059FD28__0048CBBC(M2C_FIELD(cur, float *, 0x4));
            if (func_002324D0__0048CBBC(sub, idx) != 0) {
                res = 1.0f;
            }
        }
    }
    func_0058BA2C__0048CBBC(M2C_FIELD(arg1, void **, 0x104), &res, 4);
    M2C_FIELD(arg1, u8 **, 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CBBC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048CC70(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 1.00; arm 24/24 states, cover 0.93 (2026-12-20) */
extern "C" u8 *func_0041014C__0048CC8C(void *) __asm__("func_0041014C");
extern "C" void *func_003C7EA0__0048CC8C(s32) __asm__("func_003C7EA0");
extern "C" void *func_00233C44__0048CC8C(void *, void *) __asm__("func_00233C44");
extern "C" void func_00233CA0__0048CC8C(void *, void *, s32, float) __asm__("func_00233CA0");
extern "C" u32 func_00232450__0048CC8C(void *, void *) __asm__("func_00232450");
extern "C" void func_00230EA0__0048CC8C(void *, float, float) __asm__("func_00230EA0");
extern "C" void func_0058BA2C__0048CC8C(void *, void *, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048CC8C(void *arg0, u8 *arg1) {
    float res = 0.0f;
    u8 *orig = M2C_FIELD(arg1, u8 **, 0x104);
    u8 *cur = orig - 0x18;
    M2C_FIELD(arg1, u8 **, 0x104) = cur;
    u8 *obj = func_0041014C__0048CC8C(cur);
    if (obj != NULL) {
        void *sub = M2C_FIELD(obj, void **, 0x140);
        if (sub != NULL) {
            void *p = func_00233C44__0048CC8C(func_003C7EA0__0048CC8C(0x30), sub);
            func_00233CA0__0048CC8C(p, orig - 0x14, -1, M2C_FIELD(cur, float *, 0x10));
            u32 id = func_00232450__0048CC8C(sub, p);
            res = (float)id;
            func_00230EA0__0048CC8C(sub, 1.0f, M2C_FIELD(cur, float *, 0x14));
        }
    }
    func_0058BA2C__0048CC8C(M2C_FIELD(arg1, void **, 0x104), &res, 4);
    M2C_FIELD(arg1, u8 **, 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CC8C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048CD80(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* ghidra */
typedef void code_0048CD9C(...);
extern "C" float D_00672268__0048CD9C __asm__("D_00672268");
extern "C" float D_0067226C__0048CD9C __asm__("D_0067226C");
extern "C" void func_00230EA0__0048CD9C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232450__0048CD9C(void *, void *) __asm__("func_00232450");
extern "C" void * func_0023411C__0048CD9C(void *, s32) __asm__("func_0023411C");
extern "C" void func_00234178__0048CD9C(void *, void *, f32, f32, f32) __asm__("func_00234178");
extern "C" s32 func_003C7EA0__0048CD9C(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0041014C__0048CD9C(void *) __asm__("func_0041014C");
extern "C" s32 func_0058BA2C__0048CD9C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048CD9C(s32 param_1,s32 param_2) {
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  s32 lVar4;
  u32 uVar5;
  int iVar6;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_40)[4] = *(float (*)[4])(_frame + 0x0);
  
  afStack_40[0] = 0.0;
  iVar6 = (int)param_2;
  iVar1 = *(int *)(iVar6 + 0x104);
  *(void **)(iVar6 + 0x104) = (void *)(iVar1 + -0x20);
  lVar4 = func_0041014C__0048CD9C((void *)(iVar1 + -0x20));
  if (lVar4 == 0) {
    uVar5 = *(u32 *)(iVar6 + 0x104);
  }
  else {
    pvVar2 = *(void **)((int)lVar4 + 0x140);
    if ((s32)(int)pvVar2 == 0) {
      uVar5 = *(u32 *)(iVar6 + 0x104);
    }
    else {
      pvVar3 = (void *)func_003C7EA0__0048CD9C(0x38);
      pvVar3 = func_0023411C__0048CD9C(pvVar3,(s32)(int)pvVar2);
      func_00234178__0048CD9C(pvVar3,(void *)(iVar1 + -0x1c),*(float *)(iVar1 + -0x10),
                    *(float *)(iVar1 + -0xc),*(float *)(iVar1 + -8));
      lVar4 = func_00232450__0048CD9C(pvVar2,pvVar3);
      afStack_40[0] = (float)(int)lVar4;
      if (lVar4 < 0) {
        afStack_40[0] = afStack_40[0] + D_00672268__0048CD9C;
      }
      func_00230EA0__0048CD9C(pvVar2,D_0067226C__0048CD9C,*(float *)(iVar1 + -4));
      uVar5 = *(u32 *)(iVar6 + 0x104);
    }
  }
  func_0058BA2C__0048CD9C(uVar5,afStack_40,4);
  *(int *)(iVar6 + 0x104) = *(int *)(iVar6 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CD9C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048CE94(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* ghidra */
typedef void code_0048CEB0(...);
extern "C" float D_00672270__0048CEB0 __asm__("D_00672270");
extern "C" float D_00672274__0048CEB0 __asm__("D_00672274");
extern "C" void func_00230EA0__0048CEB0(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232450__0048CEB0(void *, void *) __asm__("func_00232450");
extern "C" void * func_00235CF4__0048CEB0(void *, s32) __asm__("func_00235CF4");
extern "C" void func_00235D50__0048CEB0(void *, void *, s32, s32, f32, f32) __asm__("func_00235D50");
extern "C" s32 func_003C7EA0__0048CEB0(s32) __asm__("func_003C7EA0");
extern "C" s32 func_0041014C__0048CEB0(void *) __asm__("func_0041014C");
extern "C" s32 func_0058BA2C__0048CEB0(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048CEB0(s32 param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  s32 lVar4;
  u32 uVar5;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_40)[4] = *(float (*)[4])(_frame + 0x0);
  
  afStack_40[0] = 0.0;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(void **)((int)param_2 + 0x104) = (void *)(iVar1 + -0x1c);
  lVar4 = func_0041014C__0048CEB0((void *)(iVar1 + -0x1c));
  if (lVar4 == 0) {
    uVar5 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    pvVar2 = *(void **)((int)lVar4 + 0x140);
    if ((s32)(int)pvVar2 == 0) {
      uVar5 = *(u32 *)((int)param_2 + 0x104);
    }
    else {
      pvVar3 = (void *)func_003C7EA0__0048CEB0(0x30);
      pvVar3 = func_00235CF4__0048CEB0(pvVar3,(s32)(int)pvVar2);
      func_00235D50__0048CEB0(pvVar3,(void *)(iVar1 + -0x10),1,0,*(float *)(iVar1 + -0x18),
                    *(float *)(iVar1 + -0x14));
      lVar4 = func_00232450__0048CEB0(pvVar2,pvVar3);
      afStack_40[0] = (float)(int)lVar4;
      if (lVar4 < 0) {
        afStack_40[0] = afStack_40[0] + D_00672270__0048CEB0;
      }
      func_00230EA0__0048CEB0(pvVar2,D_00672274__0048CEB0,*(float *)(iVar1 + -4));
      uVar5 = *(u32 *)((int)param_2 + 0x104);
    }
  }
  func_0058BA2C__0048CEB0(uVar5,afStack_40,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048CEB0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048CFAC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" s32 func_002324D0__0048CFC8(void *, s32) __asm__("func_002324D0");
extern "C" s32 func_0041014C__0048CFC8(void *) __asm__("func_0041014C");
extern "C" s32 func_0059FD28__0048CFC8(f32) __asm__("func_0059FD28");

extern "C" s32 func_0048CFC8(s32 arg0, void *arg1) {
    s32 temp_2;
    s32 temp_2_2;
    void *temp_16;
    void *temp_17;
    void *temp_18;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_18 - 0x14;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048CFC8(temp_16);
    if (!(temp_2 != 0)) {
        return 0x1;
    }
    temp_17 = M2C_FIELD(temp_2, void **, 0x140);
    if (temp_17 != NULL) {
        temp_2_2 = func_002324D0__0048CFC8(temp_17, func_0059FD28__0048CFC8(M2C_FIELD(temp_16, f32 *, 4)));
        if ((temp_2_2 != 0) && ((temp_3 = M2C_FIELD(temp_2_2, void **, 0x18), (M2C_FIELD(temp_3, s32 (**)(s32), 0x14)(temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x10)) == 1)) || (temp_3_2 = M2C_FIELD(temp_2_2, void **, 0x18), (M2C_FIELD(temp_3_2, s32 (**)(s32), 0x14)(temp_2_2 + M2C_FIELD(temp_3_2, s16 *, 0x10)) == 2)))) {
            temp_2_3 = temp_18 - 0xC;
            temp_3_3 = temp_2_2 + 0x1C;
            M2C_FIELD(temp_2_2, f32 *, 0x1C) = (f32) M2C_FIELD(temp_18, f32 *, -0xC);
            M2C_FIELD(temp_3_3, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
            M2C_FIELD(temp_3_3, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
        }
    }
    return 0x1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D0A0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0031F1DC__0048D0BC(void *, void *) __asm__("func_0031F1DC");
extern "C" s32 func_0041014C__0048D0BC(void *) __asm__("func_0041014C");
extern "C" s32 func_00457AB0__0048D0BC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0048D0BC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0048D0BC(s32 arg0, void *arg1) {
    s64 sp[2];
    s32 temp_2;
    void *temp_16;

    temp_16 = M2C_FIELD(arg1, void **, 0x104) - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0041014C__0048D0BC(temp_16);
    if (temp_2 != 0) {
        func_00457AB0__0048D0BC((s32) sp, M2C_FIELD(temp_16, s32 *, 4), -1);
        func_0031F1DC__0048D0BC((void *) temp_2, sp);
        func_00457DD0__0048D0BC((s32) sp, 2);
        M2C_FIELD(M2C_FIELD(temp_2, void **, 0xFC), s32 *, 0x20) = 2;
        return 1;
    }
    return 1;
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0048D13C(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0048D158(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041BFD0();

extern "C" void func_0048D174(void) {
    func_0041BFD0();
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D190(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.69 */
/* m2c --context */
extern "C" void func_003B2514__0048D1AC(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_00457AB0__0048D1AC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0048D1AC(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00465814__0048D1AC(s32) __asm__("func_00465814");
extern "C" s32 func_00466770__0048D1AC(s32) __asm__("func_00466770");
extern "C" M2C_UNK func_00465EB4__0048D1AC(M2C_UNK *, M2C_UNK *, s32) __asm__("func_00465EB4");

extern "C" s32 func_0048D1AC(s32 arg0, void *arg1, s32 arg2) {
    s64 sp[4];
    M2C_UNK sp20[4];
    s8 sp30[0x20];      /* a string object: its last byte is its kind */
    s32 temp_19;
    s32 var_2;
    void *temp_18;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_18 - 4);
    func_003B2514__0048D1AC(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    func_00457AB0__0048D1AC((s32) sp20, (s32) sp, -1);
    temp_19 = func_00465814__0048D1AC((s32) sp20);
    func_00457DD0__0048D1AC((s32) sp20, 2);
    if (arg2 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(temp_18, f32 *, 0) = 0.0f;
    return 0;
block_4:
    if (M2C_FIELD(temp_18, f32 *, 0) != 0.0f) {
        goto block_7;
    }
    if (func_00466770__0048D1AC(temp_19) != 0) {
        goto block_8;
    }
    M2C_FIELD(temp_18, f32 *, 0) = 1.0f;
    func_003B2514__0048D1AC(sp30, M2C_FIELD(temp_18, s32 *, -4));
    sp30[0x1F] = 0x13;
    func_00457AB0__0048D1AC((s32) sp20, (s32) sp, -1);
    func_00465EB4__0048D1AC(sp20, (M2C_UNK *) sp30, temp_19);
    func_00457DD0__0048D1AC((s32) sp20, 2);
    return 0;
block_7:
    var_2 = 0;
    if (func_00466770__0048D1AC(temp_19) != 0) {
        goto block_9;
    }
block_8:
    var_2 = 1;
block_9:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D1AC);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D2D8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.69 */
/* m2c --context */
extern "C" void func_003B2514__0048D2F4(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_00457AB0__0048D2F4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0048D2F4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00465814__0048D2F4(s32) __asm__("func_00465814");
extern "C" void func_00466244__0048D2F4(s32, void *, s32) __asm__("func_00466244");
extern "C" s32 func_00466770__0048D2F4(s32) __asm__("func_00466770");
extern "C" s32 func_0048D2F4(s32 arg0, void *arg1, s32 arg2) {
    s64 sp[4];
    M2C_UNK sp20[4];
    s8 sp30[0x20];      /* a string object: its last byte is its kind */
    s32 temp_19;
    s32 var_2;
    void *temp_18;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_18 - 4);
    func_003B2514__0048D2F4(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    func_00457AB0__0048D2F4((s32) sp20, (s32) sp, -1);
    temp_19 = func_00465814__0048D2F4((s32) sp20);
    func_00457DD0__0048D2F4((s32) sp20, 2);
    if (arg2 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(temp_18, f32 *, 0) = 0.0f;
    return 0;
block_4:
    if (M2C_FIELD(temp_18, f32 *, 0) != 0.0f) {
        goto block_7;
    }
    if (func_00466770__0048D2F4(temp_19) != 0) {
        goto block_8;
    }
    M2C_FIELD(temp_18, f32 *, 0) = 1.0f;
    func_003B2514__0048D2F4(sp30, M2C_FIELD(temp_18, s32 *, -4));
    sp30[0x1F] = 0x13;
    func_00457AB0__0048D2F4((s32) sp20, (s32) sp, -1);
    func_00466244__0048D2F4((s32) sp20, sp30, temp_19);
    func_00457DD0__0048D2F4((s32) sp20, 2);
    return 0;
block_7:
    var_2 = 0;
    if (func_00466770__0048D2F4(temp_19) != 0) {
        goto block_9;
    }
block_8:
    var_2 = 1;
block_9:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D2F4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D420(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2514__0048D43C(void *, s32) __asm__("func_003B2514");
extern "C" M2C_UNK func_00442904__0048D43C(void *) __asm__("func_00442904");

extern "C" s32 func_0048D43C(s32 arg0, void *arg1) {
    s64 sp[4];
    func_003B2514__0048D43C(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    func_00442904__0048D43C(sp);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D474(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_00442C84(M2C_UNK);

extern "C" s32 func_0048D490(void) {
    func_00442C84(0);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D4B0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_00442BE0__0048D4CC(s32) __asm__("func_00442BE0");
extern "C" s32 func_0048D4CC(s32 arg0, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_00442BE0__0048D4CC((s32) M2C_FIELD(temp_3, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D500(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2514__0048D51C(void *, s32) __asm__("func_003B2514");
extern "C" void * func_00440F8C__0048D51C(void *, s32) __asm__("func_00440F8C");
extern "C" M2C_UNK func_0058BA2C__0048D51C(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048D51C(s32 arg0, void *arg1) {
    s64 sp[4];
    M2C_UNK sp20;

    func_003B2514__0048D51C(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    func_00440F8C__0048D51C(&sp20, (s32) sp);
    func_0058BA2C__0048D51C(M2C_FIELD(arg1, s32 *, 0x104), &sp20, 0xC);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 0xC);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D58C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2514__0048D5A8(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_00440FEC__0048D5A8(s32) __asm__("func_00440FEC");
extern "C" M2C_UNK func_0058BA2C__0048D5A8(s32, s32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048D5A8(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20;

    func_003B2514__0048D5A8(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    sp20 = func_00440FEC__0048D5A8((s32) sp);
    func_0058BA2C__0048D5A8(M2C_FIELD(arg1, s32 *, 0x104), &sp20, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D60C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2514__0048D628(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_00441024__0048D628(s32) __asm__("func_00441024");
extern "C" M2C_UNK func_0058BA2C__0048D628(s32, s32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048D628(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20;

    func_003B2514__0048D628(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    sp20 = func_00441024__0048D628((s32) sp);
    func_0058BA2C__0048D628(M2C_FIELD(arg1, s32 *, 0x104), &sp20, 4);
    M2C_FIELD(arg1, s32 *, 0x104) = (s32) (M2C_FIELD(arg1, s32 *, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D68C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_004435C8__0048D6A8(s32, s32, s32, s32) __asm__("func_004435C8");
extern "C" s32 func_0048D6A8(s32 arg0, void *arg1) {
    void *temp_2;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_2 = temp_3 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_2;
    func_004435C8__0048D6A8((s32) M2C_FIELD(temp_3, f32 *, -0x10), M2C_FIELD(temp_2, s32 *, 4), (s32) M2C_FIELD(temp_2, f32 *, 8), (s32) M2C_FIELD(temp_2, f32 *, 0xC));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D6F8(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2514__0048D714(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_00443634__0048D714(s32, s32) __asm__("func_00443634");
extern "C" M2C_UNK func_0058BA2C__0048D714(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048D714(s32 arg0, void *arg1) {
    s64 sp[4];
    f32 sp20;
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    temp_16 = (s32) M2C_FIELD(temp_2, f32 *, -8);
    func_003B2514__0048D714(sp, M2C_FIELD(temp_3, s32 *, 4));
    sp20 = (f32) func_00443634__0048D714(temp_16, (s32) sp);
    func_0058BA2C__0048D714(M2C_FIELD(arg1, void **, 0x104), &sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D798(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0048D7B4(...);
extern "C" void func_003B2514__0048D7B4(void *, s32) __asm__("func_003B2514");
extern "C" s32 * func_004436D8__0048D7B4(void *, s32, s32, s32) __asm__("func_004436D8");
extern "C" s32 func_0058BA2C__0048D7B4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048D7B4(s32 param_1,void *param_2) {
  int iVar1;
  float fVar2;
  u8 _frame[0x50] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_50)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_40)[32] = *(u8 (*)[32])(_frame + 0x10);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -0xc;
  fVar2 = *(float *)(iVar1 + -0xc);
  func_003B2514__0048D7B4(auStack_40,(s32)*(int *)(iVar1 + -8));
  func_004436D8__0048D7B4(auStack_50,(s32)(int)fVar2,(s32)(int)auStack_40,(s32)(int)*(float *)(iVar1 + -4))
  ;
  func_0058BA2C__0048D7B4(*(u32 *)((int)param_2 + 0x104),auStack_50,0xc);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 0xc;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D7B4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D844(void) {
    func_0041C22C();
}

struct E48 { f32 f0; s32 w4; f32 f8; s32 *pc; };
struct M48 { char pad[0x104]; E48 *top; };
extern "C" void func_003B2514__0048D860(void *, s32) __asm__("func_003B2514");
extern "C" void func_004437E8__0048D860(s32, void *, s32, s32 *) __asm__("func_004437E8");
extern "C" s32 func_0048D860(s32 arg0, M48 *arg1) {
    s64 sp[4];
    E48 *e = arg1->top; e--; arg1->top = e;
    e->pc[1] = e->pc[0];
    s32 a = (s32)e->f0;
    func_003B2514__0048D860(sp, e->w4);
    func_004437E8__0048D860(a, sp, (s32)e->f8, e->pc);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D8D4(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B2514__0048D8F0(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_0044105C__0048D8F0(s32) __asm__("func_0044105C");
extern "C" M2C_UNK func_0058BA2C__0048D8F0(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 func_0059FD28__0048D8F0(f32) __asm__("func_0059FD28");

extern "C" s32 func_0048D8F0(s32 arg0, void *arg1) {
    s64 sp[4];
    struct { f32 x, y, z; } spv20;
    s32 temp_16;
    void *temp_18;
    void *temp_3;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_18 - 4);
    func_003B2514__0048D8F0(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    temp_16 = func_0044105C__0048D8F0((s32) sp);
    temp_3 = *(s32 *)temp_16 + (func_0059FD28__0048D8F0(M2C_FIELD(temp_18, f32 *, -4)) * 0xC);
    spv20.x = M2C_FIELD(temp_3, f32 *, 0);
    spv20.y = M2C_FIELD(temp_3, f32 *, 4);
    spv20.z = M2C_FIELD(temp_3, f32 *, 8);
    func_0058BA2C__0048D8F0(M2C_FIELD(arg1, void **, 0x104), &spv20.x, 0xC);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 0xC);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048D8F0);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048D9A0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2514__0048D9BC(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_00441094__0048D9BC(s32) __asm__("func_00441094");
extern "C" void func_0058BA2C__0048D9BC(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 func_0059FD28__0048D9BC(f32) __asm__("func_0059FD28");

extern "C" s32 func_0048D9BC(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20;
    s32 temp_16;
    void *temp_18;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_18 - 4);
    func_003B2514__0048D9BC(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    temp_16 = func_00441094__0048D9BC((s32) sp);
    sp20 = *(s32 *)temp_16 + (func_0059FD28__0048D9BC(M2C_FIELD(temp_18, f32 *, -4)) * 0x18);
    func_0058BA2C__0048D9BC(M2C_FIELD(arg1, void **, 0x104), &sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DA58(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__0048DA74(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_0048DA74 { f32 x, y, z; V3_0048DA74() {} V3_0048DA74(const V3_0048DA74 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_0048DA74(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_0048DA74 v(*(V3_0048DA74 *)p[-1]);
    func_0058BA2C__0048DA74(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DAD8(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__0048DAF4(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_0048DAF4 { f32 x, y, z; V3_0048DAF4() {} V3_0048DAF4(const V3_0048DAF4 &o) { x = o.x; y = o.y; z = o.z; } };
struct O_0048DAF4 { char pad[0xC]; V3_0048DAF4 pos; };
extern "C" s32 func_0048DAF4(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_0048DAF4 v(((O_0048DAF4 *)p[-1])->pos);
    func_0058BA2C__0048DAF4(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DB5C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2514__0048DB78(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_004410CC__0048DB78(s32) __asm__("func_004410CC");
extern "C" void func_0058BA2C__0048DB78(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 func_0059FD28__0048DB78(f32) __asm__("func_0059FD28");

extern "C" s32 func_0048DB78(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20;
    s32 temp_16;
    void *temp_18;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_18 - 4);
    func_003B2514__0048DB78(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    temp_16 = func_004410CC__0048DB78((s32) sp);
    sp20 = *(s32 *)temp_16 + (func_0059FD28__0048DB78(M2C_FIELD(temp_18, f32 *, -4)) * 0x24);
    func_0058BA2C__0048DB78(M2C_FIELD(arg1, void **, 0x104), &sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DC14(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__0048DC30(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_0048DC30 { f32 x, y, z; V3_0048DC30() {} V3_0048DC30(const V3_0048DC30 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_0048DC30(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_0048DC30 v(*(V3_0048DC30 *)p[-1]);
    func_0058BA2C__0048DC30(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DC94(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__0048DCB0(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_0048DCB0 { f32 x, y, z; V3_0048DCB0() {} V3_0048DCB0(const V3_0048DCB0 &o) { x = o.x; y = o.y; z = o.z; } };
struct O_0048DCB0 { char pad[0xC]; V3_0048DCB0 pos; };
extern "C" s32 func_0048DCB0(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_0048DCB0 v(((O_0048DCB0 *)p[-1])->pos);
    func_0058BA2C__0048DCB0(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DD18(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__0048DD34(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_0048DD34 { f32 x, y, z; V3_0048DD34() {} V3_0048DD34(const V3_0048DD34 &o) { x = o.x; y = o.y; z = o.z; } };
struct O_0048DD34 { char pad[0x18]; V3_0048DD34 pos; };
extern "C" s32 func_0048DD34(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_0048DD34 v(((O_0048DD34 *)p[-1])->pos);
    func_0058BA2C__0048DD34(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DD9C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003B2514__0048DDB8(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_00441104__0048DDB8(s32) __asm__("func_00441104");
extern "C" void func_0058BA2C__0048DDB8(void *, s32 *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 func_0059FD28__0048DDB8(f32) __asm__("func_0059FD28");

extern "C" s32 func_0048DDB8(s32 arg0, void *arg1) {
    s64 sp[4];
    s32 sp20;
    s32 temp_16;
    void *temp_18;

    temp_18 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_18 - 4);
    func_003B2514__0048DDB8(sp, M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x108), void **, 0x20), s32 *, 0x30));
    temp_16 = func_00441104__0048DDB8((s32) sp);
    sp20 = *(s32 *)temp_16 + (func_0059FD28__0048DDB8(M2C_FIELD(temp_18, f32 *, -4)) * 0x30);
    func_0058BA2C__0048DDB8(M2C_FIELD(arg1, void **, 0x104), &sp20, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DE54(void) {
    func_0041C22C();
}

extern "C" void func_0058BA2C__0048DE70(void *, void *, s32) __asm__("func_0058BA2C");
struct V3_0048DE70 { f32 x, y, z; V3_0048DE70() {} V3_0048DE70(const V3_0048DE70 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_0048DE70(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 1;
    V3_0048DE70 v(*(V3_0048DE70 *)p[-1]);
    func_0058BA2C__0048DE70(p - 1, &v, 0xc);
    M2C_FIELD(arg1, s32 *, 0x104) += 0xc;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DED4(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003E6744__0048DEF0(void *, s32, s32) __asm__("func_003E6744");
extern "C" void *D_005E2710__0048DEF0 __asm__("D_005E2710");

extern "C" s32 func_0048DEF0(s32 arg0, void *arg1) {
    void *temp_4;
    void *temp_6;

    temp_6 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    temp_4 = M2C_SFIELD(D_005E2710__0048DEF0, void **, 0x1C4);
    if (temp_4 != NULL) {
        func_003E6744__0048DEF0(temp_4, (s32) M2C_FIELD(temp_6, f32 *, -4), (s32) temp_6);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DF38(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003E66D8__0048DF54(void *, s32, s32) __asm__("func_003E66D8");
extern "C" void *D_005E2710__0048DF54 __asm__("D_005E2710");

extern "C" s32 func_0048DF54(s32 arg0, void *arg1) {
    void *temp_4;
    void *temp_6;

    temp_6 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    temp_4 = M2C_SFIELD(D_005E2710__0048DF54, void **, 0x1C4);
    if (temp_4 != NULL) {
        func_003E66D8__0048DF54(temp_4, (s32) M2C_FIELD(temp_6, f32 *, -4), (s32) temp_6);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048DF9C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 134/134 seeds, cover 0.88 */
/* ghidra */
typedef void code__0048DFB8(...);
extern "C" int D_005E2710__0048DFB8 __asm__("D_005E2710");
extern "C" u32 D_00672280__0048DFB8 __asm__("D_00672280");
extern "C" s32 func_003E6880__0048DFB8(s32, s32) __asm__("func_003E6880");
extern "C" s32 func_0058BA2C__0048DFB8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048DFB8(s32 param_1,int param_2) {
  u32 uVar1;
  int iVar2;
  int iVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  iVar2 = D_005E2710__0048DFB8;
  iVar3 = *(int *)(param_2 + 0x104);
  afStack_20[0] = 0.0;
  *(int *)(param_2 + 0x104) = iVar3 + -4;
  if (*(int *)(iVar2 + 0x1c4) == 0) {
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  else {
    iVar3 = func_003E6880__0048DFB8(*(int *)(iVar2 + 0x1c4),(int)*(float *)(iVar3 + -4));
    afStack_20[0] = (float)(*(u16 *)(iVar3 + 0x60) >> 3 & 1);
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__0048DFB8(uVar1,afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048DFB8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E05C(void) {
    func_0041C22C();
}

extern "C" s32 func_003E68B0__0048E078(s32) __asm__("func_003E68B0");
extern "C" void *D_005E2710__0048E078 __asm__("D_005E2710");
extern "C" s32 func_0048E078(s32, void *arg1, s32 arg2)
{
  s32 *temp_16;
  s32 temp_2;
  temp_16 = *((s32 **) (((s8 *) arg1) + 0x104));
  if (arg2 == 0)
  {
    goto block_4;
  }
  if (func_003E68B0__0048E078(*((s32 *) (((s8 *) D_005E2710__0048E078) + 0x1C4))) == 0)
  {
    goto block_4;
  }
  temp_2 = (*temp_16) + 1;
  *temp_16 = temp_2;
  if (temp_2 < 4)
  {
    goto block_5;
  }
  return 1;
  block_4:
  *temp_16 = 0;

  block_5:
  return 0;

}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E0DC(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003E5724(s32);
extern "C" void *D_005E2710;

extern "C" s32 func_0048E0F8(void) {
    func_003E5724(M2C_FIELD(D_005E2710, s32 *, 0x1C4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E120(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" void func_003E5734__0048E13C(f32, s32) __asm__("func_003E5734");

extern "C" u32 func_0048E13C(s32 param_1,s32 param_2) {
  int iVar1;
  int iVar2;
  
  iVar2 = D_005E2710;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  if ((s32)*(int *)(iVar2 + 0x1c4) != 0) {
    func_003E5734__0048E13C(*(float *)(iVar1 + -4), (s32)*(int *)(iVar2 + 0x1c4));
  }
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E17C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_003E4534__0048E198(void *, s32, s32) __asm__("func_003E4534");
extern "C" void *D_005E2710__0048E198 __asm__("D_005E2710");

extern "C" s32 func_0048E198(s32 arg0, void *arg1) {
    void *temp_4;
    void *temp_6;

    temp_6 = M2C_SFIELD(arg1, void **, 0x104);
    M2C_SFIELD(arg1, void **, 0x104) = (void *) (temp_6 - 4);
    temp_4 = M2C_SFIELD(D_005E2710__0048E198, void **, 0x1C4);
    if (temp_4 != NULL) {
        func_003E4534__0048E198(temp_4, (s32) M2C_FIELD(temp_6, f32 *, -4), (s32) temp_6);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E1E0(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003E67B0(s32);
extern "C" void *D_005E2710;

extern "C" s32 func_0048E1FC(void) {
    func_003E67B0(M2C_FIELD(D_005E2710, s32 *, 0x1C4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E224(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_003E6810(s32);
extern "C" void *D_005E2710;

extern "C" s32 func_0048E240(void) {
    func_003E6810(M2C_FIELD(D_005E2710, s32 *, 0x1C4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E268(void) {
    func_0041C22C();
}

struct Str_0048E284;
extern "C" void func_00457DD0__0048E284(Str_0048E284 *, s32) __asm__("func_00457DD0");
struct Str_0048E284 {
    const char *p; s32 len; s32 cap;
    Str_0048E284() __asm__("func_00457A7C");
    Str_0048E284(const char *s, s32 n = -1) __asm__("func_00457AB0");
    Str_0048E284(const Str_0048E284 &) __asm__("func_00457CF8");
    ~Str_0048E284() { func_00457DD0__0048E284(this, 2); }
    Str_0048E284 &operator=(const Str_0048E284 &) __asm__("func_00457E14");
    Str_0048E284 &operator=(const char *) __asm__("func_00457E60");
    Str_0048E284 &operator+=(const Str_0048E284 &) __asm__("func_00457FF4");
    Str_0048E284 &operator+=(const char *) __asm__("func_0045801C");
    void append(const char *, s32) __asm__("func_00457EC4");
    Str_0048E284 substr(s32 pos, s32 n) const __asm__("func_00457F78");
    const char *c_str() const { return p; }
    s32 length() const { return len; }
};
Str_0048E284 operator+(const Str_0048E284 &, const Str_0048E284 &) __asm__("func_00458338");
Str_0048E284 operator+(const char *, const Str_0048E284 &) __asm__("func_00458394");
Str_0048E284 operator+(const Str_0048E284 &, const char *) __asm__("func_004583F4");
struct VM_0048E284 { char pad[0x104]; const char **sp; };
extern "C" void *D_00608314__0048E284 __asm__("D_00608314");
extern "C" void func_00396604__0048E284(void *, const Str_0048E284 &) __asm__("func_00396604");
extern "C" s32 func_0048E284(void *arg0, VM_0048E284 *arg1) {
    const char **p = arg1->sp; arg1->sp = p - 1;
    func_00396604__0048E284(D_00608314__0048E284, Str_0048E284(p[-1]));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E2DC(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0044396C__0048E2F8(s32, s32) __asm__("func_0044396C");
extern "C" s32 func_0048E2F8(s32 arg0, void *arg1) {
    void *temp_2;
    void *temp_3;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    func_0044396C__0048E2F8((s32) M2C_FIELD(temp_2, f32 *, -8), (s32) M2C_FIELD(temp_3, f32 *, 4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E338(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 1.00 */
/* ghidra */
struct code_0048E354 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00672284__0048E354 __asm__("D_00672284");
extern "C" void func_003B2514__0048E354(void *, s32) __asm__("func_003B2514");
extern "C" s32 func_003B3564__0048E354(s32, void *, s32) __asm__("func_003B3564");
extern "C" s32 func_003B69B8__0048E354(s32) __asm__("func_003B69B8");
extern "C" void func_003B69E8__0048E354(s32, s32) __asm__("func_003B69E8");
extern "C" s32 func_0058BA2C__0048E354(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048E354(s32 param_1,void *param_2) {
  int iVar1;
  u8 *puVar2;
  u8 _frame[0x90] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_90)[31] = *(u8 (*)[31])(_frame + 0x0);
  u8 &uStack_71 = *(u8 *)(_frame + 0x1F);
  u8 (&auStack_70)[36] = *(u8 (*)[36])(_frame + 0x20);
  int &iStack_4c = *(int *)(_frame + 0x44);
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x60);
  
  afStack_30[0] = 0.0f;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  func_003B2514__0048E354(auStack_90,(s32)*(int *)(iVar1 + -4));
  puVar2 = auStack_70;
  uStack_71 = 0x13;
  func_003B69B8__0048E354((s32)(int)puVar2);
  func_003B3564__0048E354((s32)(int)auStack_90,puVar2,0);
  afStack_30[0] = (float)iStack_4c;
  if (iStack_4c < 0) {
    afStack_30[0] = afStack_30[0] + D_00672284__0048E354;
  }
  func_0058BA2C__0048E354(*(u32 *)((int)param_2 + 0x104),afStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  func_003B69E8__0048E354((s32)(int)puVar2,2);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E354);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E410(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef void code__0048E42C(...);
extern "C" s32 func_003B366C__0048E42C(s32) __asm__("func_003B366C");
extern "C" s32 func_0058BA2C__0048E42C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048E42C(s32 param_1,int param_2) {
  u32 uVar1;
  s32 uVar2;
  s32 lVar3;
  int iVar4;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  afStack_20[0] = 0.0;
  iVar4 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar4 + -4;
  iVar4 = (int)*(float *)(iVar4 + -4);
  lVar3 = 0;
  if (iVar4 == 2) {
    uVar2 = 4;
  }
  else if (iVar4 < 3) {
    uVar2 = 3;
    if (iVar4 != 1) goto LAB_0048e4b8;
  }
  else if (iVar4 == 3) {
    uVar2 = 3;
  }
  else {
    uVar2 = 5;
    if (iVar4 != 4) goto LAB_0048e4b8;
  }
  lVar3 = func_003B366C__0048E42C(uVar2);
LAB_0048e4b8:
  if (lVar3 == 0) {
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  else {
    afStack_20[0] = (float)(*(int *)((int)lVar3 + 0x78) - *(int *)((int)lVar3 + 0x74));
    uVar1 = *(u32 *)(param_2 + 0x104);
  }
  func_0058BA2C__0048E42C(uVar1,afStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E42C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E508(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0048E524(...);
extern "C" int D_005E20C0__0048E524 __asm__("D_005E20C0");
extern "C" void func_0038B8B0__0048E524(void *, s32, void *) __asm__("func_0038B8B0");
extern "C" s32 func_0040FCB8__0048E524(void *) __asm__("func_0040FCB8");

extern "C" u32 func_0048E524(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 uVar3;
  s32 lVar4;
  s32 lVar5;
  s32 lVar6;
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -8;
  lVar4 = func_0040FCB8__0048E524(iVar1 + -4);
  if (lVar4 != 0) {
    iVar2 = *(int *)lVar4;
    uVar3 = *(u32 *)(D_005E20C0__0048E524 + 0x68);
    lVar5 = (**(code__0048E524 **)(iVar2 + 0xa4))((int)(int *)lVar4 + (int)*(short *)(iVar2 + 0xa0));
    lVar6 = 0;
    if (lVar5 != 0) {
      lVar6 = lVar4;
    }
    func_0038B8B0__0048E524(uVar3,*(u32 *)(iVar1 + -8),lVar6);
  }
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E524);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E5A4(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0038A314__0048E5C0(s32, M2C_UNK) __asm__("func_0038A314");
extern "C" s32 func_0038BB20__0048E5C0(s32, s32) __asm__("func_0038BB20");
extern "C" void *D_005E20C0__0048E5C0 __asm__("D_005E20C0");

extern "C" s32 func_0048E5C0(s32, void *arg1) {
    M2C_UNK var_5;
    s32 temp_2;
    void *temp_16;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0038BB20__0048E5C0(M2C_FIELD(D_005E20C0__0048E5C0, s32 *, 0x68), M2C_FIELD(temp_3, s32 *, -8));
    if (temp_2 != 0) {
        var_5 = 1;
        if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
            var_5 = 0;
        }
        func_0038A314__0048E5C0(temp_2, var_5);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E628(void) {
    func_0041C22C();
}

extern "C" void *D_005E20C0__0048E644 __asm__("D_005E20C0");
extern "C" void *func_0038BB20__0048E644(void *, s32) __asm__("func_0038BB20");
extern "C" void func_0038A35C__0048E644(void *, void *) __asm__("func_0038A35C");
struct V3_0048E644 { f32 x, y, z; V3_0048E644() {} V3_0048E644(const V3_0048E644 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_0048E644(s32 arg0, void *arg1) {
    s32 *p = M2C_FIELD(arg1, s32 **, 0x104);
    M2C_FIELD(arg1, s32 **, 0x104) = p - 4;
    void *o = func_0038BB20__0048E644(M2C_FIELD(D_005E20C0__0048E644, void **, 0x68), p[-4]);
    if (o != 0) {
        V3_0048E644 v(*(V3_0048E644 *)(p - 3));
        func_0038A35C__0048E644(o, &v);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E6B0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0038A3FC__0048E6CC(void *, s32) __asm__("func_0038A3FC");
extern "C" s32 func_0038BB20__0048E6CC(s32, s32) __asm__("func_0038BB20");
extern "C" void *D_005E20C0__0048E6CC __asm__("D_005E20C0");

extern "C" s32 func_0048E6CC(s32 arg0, void *arg1) {
    s32 temp_2;
    void *temp_16;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0038BB20__0048E6CC(M2C_FIELD(D_005E20C0__0048E6CC, s32 *, 0x68), M2C_FIELD(temp_3, s32 *, -8));
    if (temp_2 != 0) {
        func_0038A3FC__0048E6CC((void *) temp_2, (s32) M2C_FIELD(temp_16, f32 *, 4));
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E724(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0038A534__0048E740(s32, M2C_UNK) __asm__("func_0038A534");
extern "C" s32 func_0038BB20__0048E740(s32, s32) __asm__("func_0038BB20");
extern "C" void *D_005E20C0__0048E740 __asm__("D_005E20C0");

extern "C" s32 func_0048E740(s32, void *arg1) {
    M2C_UNK var_5;
    s32 temp_2;
    void *temp_16;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0038BB20__0048E740(M2C_FIELD(D_005E20C0__0048E740, s32 *, 0x68), M2C_FIELD(temp_3, s32 *, -8));
    if (temp_2 != 0) {
        var_5 = 1;
        if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
            var_5 = 0;
        }
        func_0038A534__0048E740(temp_2, var_5);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E7A8(void) {
    func_0041C22C();
}

extern "C" void *func_0038BB20__0048E7C4(s32, s32) __asm__("func_0038BB20");
extern "C" void *D_005E20C0__0048E7C4 __asm__("D_005E20C0");

extern "C" s32 func_0048E7C4(s32, void *arg1) {
    s32 var_4;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0038BB20__0048E7C4(M2C_FIELD(D_005E20C0__0048E7C4, s32 *, 0x68), M2C_FIELD(temp_3, s32 *, -8));
    if (temp_2 != NULL) {
        var_4 = 1;
        if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
            var_4 = 0;
        }
        temp_3_2 = M2C_FIELD(temp_2, void **, 8);
        if (temp_3_2 != NULL) {
            if (var_4 != 0) {
                M2C_FIELD(temp_3_2, s8 *, 0x22) = 1;
            } else {
                M2C_FIELD(temp_3_2, s8 *, 0x22) = 0;
            }
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E844(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0038A5A4__0048E860(s32, M2C_UNK) __asm__("func_0038A5A4");
extern "C" s32 func_0038BB20__0048E860(s32, s32) __asm__("func_0038BB20");
extern "C" void *D_005E20C0__0048E860 __asm__("D_005E20C0");

extern "C" s32 func_0048E860(s32, void *arg1) {
    M2C_UNK var_5;
    s32 temp_2;
    void *temp_16;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0038BB20__0048E860(M2C_FIELD(D_005E20C0__0048E860, s32 *, 0x68), M2C_FIELD(temp_3, s32 *, -8));
    if (temp_2 != 0) {
        var_5 = 1;
        if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
            var_5 = 0;
        }
        func_0038A5A4__0048E860(temp_2, var_5);
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E8C8(void) {
    func_0041C22C();
}

extern "C" void *func_0038BB20__0048E8E4(s32, s32) __asm__("func_0038BB20");
extern "C" void *D_005E20C0__0048E8E4 __asm__("D_005E20C0");

extern "C" s32 func_0048E8E4(s32, void *arg1) {
    s32 var_4;
    void *temp_16;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_2 = func_0038BB20__0048E8E4(M2C_FIELD(D_005E20C0__0048E8E4, s32 *, 0x68), M2C_FIELD(temp_3, s32 *, -8));
    var_4 = 1;
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, void **, 0x18);
        if (M2C_FIELD(temp_16, f32 *, 4) == 0.0f) {
            var_4 = 0;
        }
        if (var_4 != 0) {
            M2C_FIELD(temp_3_2, s8 *, 0x40) = 1;
        } else {
            M2C_FIELD(temp_3_2, s8 *, 0x40) = 0;
        }
    }
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048E95C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 29/29 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0038A83C__0048E978(void *, s32) __asm__("func_0038A83C");
extern "C" s32 func_0040FCB8__0048E978(void *) __asm__("func_0040FCB8");
extern "C" void func_0041D9C0__0048E978(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" M2C_UNK func_0058BA2C__0048E978(void *, void *, M2C_UNK) __asm__("func_0058BA2C");
extern "C" void *D_005E20C0__0048E978 __asm__("D_005E20C0");
extern "C" s32 D_006090CC__0048E978 __asm__("D_006090CC");

extern "C" s32 func_0048E978(s32 arg0, void *arg1) {
    s32 res;
    s32 temp_2;
    s32 temp_2_2;
    void *temp_17;
    void *temp_3;
    void *temp_4;

    res = 0;
    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = (char *)temp_17 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    temp_2 = func_0040FCB8__0048E978(temp_4);
    if (temp_2 != 0) {
        temp_3 = *(s32 *)temp_2;
        if (M2C_FIELD(temp_3, s32 (**)(s32), 0xA4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0xA0)) != 0) {
            temp_2_2 = func_0038A83C__0048E978(M2C_FIELD(D_005E20C0__0048E978, void **, 0x68), M2C_FIELD(temp_17, s32 *, -4));
            res = temp_2_2;
            func_0041D9C0__0048E978(*M2C_FIELD(arg1, void ***, 0x108), D_006090CC__0048E978, temp_2_2);
        }
    }
    func_0058BA2C__0048E978(M2C_FIELD(arg1, void **, 0x104), &res, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) ((char *)M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048E978);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048EA28(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0048EA44(...);
extern "C" u32 D_006090CC__0048EA44 __asm__("D_006090CC");
extern "C" int D_005E20C0__0048EA44 __asm__("D_005E20C0");
extern "C" void func_0038A938__0048EA44(void *, s32) __asm__("func_0038A938");
extern "C" void func_0041DA80__0048EA44(void *, s32, s32) __asm__("func_0041DA80");

extern "C" u32 func_0048EA44(s32 param_1,int param_2) {
  int iVar1;
  u32 uVar2;
  
  uVar2 = D_006090CC__0048EA44;
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -4;
  func_0041DA80__0048EA44(**(u32 **)(param_2 + 0x108),uVar2,*(u32 *)(iVar1 + -4));
  func_0038A938__0048EA44(*(u32 *)(D_005E20C0__0048EA44 + 0x68),*(u32 *)(iVar1 + -4));
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EA44);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048EAA0(void) {
    func_0041C22C();
}

struct X_0048EABC;
extern "C" void func_00457A7C__0048EABC(X_0048EABC *) __asm__("func_00457A7C");
extern "C" void func_00457DD0__0048EABC(X_0048EABC *, s32) __asm__("func_00457DD0");
extern "C" X_0048EABC *func_00457E14__0048EABC(X_0048EABC *, const X_0048EABC *) __asm__("func_00457E14");
struct X_0048EABC {
    s32 a[3];
    X_0048EABC() { func_00457A7C__0048EABC(this); }
    ~X_0048EABC() { func_00457DD0__0048EABC(this, 2); }
    X_0048EABC &operator=(const X_0048EABC &x) { func_00457E14__0048EABC(this, &x); return *this; }
};
struct T_0048EABC { X_0048EABC x; s32 c; s32 d; T_0048EABC() : c(0), d(0) {} };
struct O_0048EABC { char pad[0x13C]; T_0048EABC t[13]; };
struct H_0048EABC { char pad[0xC]; O_0048EABC **o; };
extern "C" H_0048EABC *D_005E20C4__0048EABC __asm__("D_005E20C4");
extern "C" s32 func_0048EABC(void) {
    O_0048EABC *o = *D_005E20C4__0048EABC->o;
    T_0048EABC *p = o->t; do { *p = T_0048EABC(); p++; } while ((s32)p < (s32)(o->t + 13));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048EB40(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0048EB5C(...);
extern "C" int D_00608314__0048EB5C __asm__("D_00608314");
extern "C" int D_005E20C4__0048EB5C __asm__("D_005E20C4");
extern "C" s32 func_0038D478__0048EB5C(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457AB0__0048EB5C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0048EB5C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0048EB5C(s32, void *) __asm__("func_00457E14");

extern "C" s32 func_0048EB5C(s32 param_1,void *param_2) {
  int iVar1;
  int iVar2;
  int iVar3;
  s32 lVar4;
  float fVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  iVar3 = D_00608314__0048EB5C;
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -8;
  iVar2 = **(int **)(D_005E20C4__0048EB5C + 0xc);
  lVar4 = func_0038D478__0048EB5C(*(void **)(iVar3 + 0x100),(s32)(int)*(float *)(iVar1 + -4));
  fVar5 = *(float *)(iVar1 + -8);
  func_00457AB0__0048EB5C((s32)(int)auStack_30,lVar4,-1);
  func_00457E14__0048EB5C((s32)(iVar2 + 0x13c + (int)fVar5 * 0x14),auStack_30);
  func_00457DD0__0048EB5C((s32)(int)auStack_30,2);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EB5C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048EBFC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0038D478__0048EC18(void *, s32) __asm__("func_0038D478");
extern "C" s32 func_00457AB0__0048EC18(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0048EC18(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_00457E14__0048EC18(s32, void *) __asm__("func_00457E14");
extern "C" M2C_UNK func_0058C908__0048EC18(void *, s32, s32) __asm__("func_0058C908");
extern "C" void *D_005E20C4__0048EC18 __asm__("D_005E20C4");
extern "C" void *D_00608314__0048EC18 __asm__("D_00608314");

extern "C" s32 func_0048EC18(s32 arg0, void *arg1) {
    s64 sp[32];
    M2C_UNK sp100[4];
    s32 temp_16_2;
    s32 temp_18;
    void *temp_16;
    void *temp_17;

    temp_17 = M2C_FIELD(arg1, void **, 0x104);
    temp_16 = temp_17 - 0xC;
    M2C_FIELD(arg1, void **, 0x104) = temp_16;
    temp_18 = *M2C_FIELD(D_005E20C4__0048EC18, s32 **, 0xC) + 0x13C;
    func_0058C908__0048EC18(sp, func_0038D478__0048EC18(M2C_FIELD(D_00608314__0048EC18, void **, 0x100), (s32) M2C_FIELD(temp_16, f32 *, 4)), (s32) M2C_FIELD(temp_16, f32 *, 8));
    temp_16_2 = (s32) M2C_FIELD(temp_17, f32 *, -0xC);
    func_00457AB0__0048EC18((s32) sp100, (s32) sp, -1);
    func_00457E14__0048EC18(temp_18 + (temp_16_2 * 0x14), sp100);
    func_00457DD0__0048EC18((s32) sp100, 2);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EC18);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048ECDC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_005E20C4__0048ECF8 __asm__("D_005E20C4");

extern "C" s32 func_0048ECF8(s32 arg0, void *arg1) {
    void *temp_3;
    void *temp_7;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_7 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_7;
    M2C_FIELD((*M2C_FIELD(D_005E20C4__0048ECF8, s32 **, 0xC) + ((s32) M2C_FIELD(temp_3, f32 *, -8) * 0x14)), s32 *, 0x148) = (s32) M2C_FIELD(temp_7, f32 *, 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ECF8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048ED44(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *D_005E20C4__0048ED60 __asm__("D_005E20C4");

extern "C" s32 func_0048ED60(s32 arg0, void *arg1) {
    void *temp_3;
    void *temp_7;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_7 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_7;
    M2C_FIELD((*M2C_FIELD(D_005E20C4__0048ED60, s32 **, 0xC) + ((s32) M2C_FIELD(temp_3, f32 *, -8) * 0x14)), s32 *, 0x14C) = (s32) M2C_FIELD(temp_7, f32 *, 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048ED60);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048EDAC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
/* ghidra */
struct code_0048EDC8 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" int D_006090D0__0048EDC8 __asm__("D_006090D0");
extern "C" s32 func_0018A14C__0048EDC8(void *, s32, void *, s32, f32) __asm__("func_0018A14C");
extern "C" void func_0041D9C0__0048EDC8(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 func_0058BA2C__0048EDC8(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048EDC8(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u32 &uStack_40 = *(u32 *)(_frame + 0x0);
  u32 &uStack_3c = *(u32 *)(_frame + 0x4);
  u32 &uStack_38 = *(u32 *)(_frame + 0x8);
  float (&afStack_30)[4] = *(float (*)[4])(_frame + 0x10);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -0x18;
  uStack_40 = *(u32 *)(iVar1 + -0x18);
  uStack_3c = *(u32 *)(iVar1 + -0x14);
  uStack_38 = *(u32 *)(iVar1 + -0x10);
  lVar2 = func_0018A14C__0048EDC8(&uStack_40,(s32)(int)*(float *)(iVar1 + -0xc),
                        (void *)(int)*(float *)(iVar1 + -4),0,*(float *)(iVar1 + -8));
  if (-1 < lVar2) {
    func_0041D9C0__0048EDC8((void *)**(u32 **)((int)param_2 + 0x108),(s32)D_006090D0__0048EDC8,lVar2);
  }
  afStack_30[0] = (float)(int)lVar2;
  func_0058BA2C__0048EDC8(*(u32 *)((int)param_2 + 0x104),afStack_30,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EDC8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048EE88(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code_0048EEA4(...);
extern "C" int D_006090D0__0048EEA4 __asm__("D_006090D0");
extern "C" u32 D_00672288__0048EEA4 __asm__("D_00672288");
extern "C" s32 func_0018A3A0__0048EEA4(s32) __asm__("func_0018A3A0");
extern "C" void func_0041DA80__0048EEA4(void *, s32, s32) __asm__("func_0041DA80");
extern "C" s32 func_0058BA2C__0048EEA4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048EEA4(s32 param_1,void *param_2) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  u32 (&auStack_20)[4] = *(u32 (*)[4])(_frame + 0x0);
  
  iVar1 = *(int *)((int)param_2 + 0x104);
  *(int *)((int)param_2 + 0x104) = iVar1 + -4;
  lVar2 = func_0018A3A0__0048EEA4((s32)(int)*(float *)(iVar1 + -4));
  if (lVar2 < 0) {
    auStack_20[0] = 0;
  }
  else {
    func_0041DA80__0048EEA4((void *)**(u32 **)((int)param_2 + 0x108),(s32)D_006090D0__0048EEA4,lVar2);
    auStack_20[0] = D_00672288__0048EEA4;
  }
  func_0058BA2C__0048EEA4(*(u32 *)((int)param_2 + 0x104),auStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EEA4);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048EF34(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
struct v3_0048EF50 { f32 x, y, z; };
extern "C" s32 func_0018A14C__0048EF50(v3_0048EF50 *, s32, s32, s32, f32) __asm__("func_0018A14C");
extern "C" void func_0030AD58__0048EF50(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0040FCB8__0048EF50(void *) __asm__("func_0040FCB8");
extern "C" void func_0041D9C0__0048EF50(s32, s32, s32) __asm__("func_0041D9C0");
extern "C" void func_0058BA2C__0048EF50(void *, f32 *, s32) __asm__("func_0058BA2C");
extern "C" s32 D_006090D0__0048EF50 __asm__("D_006090D0");
extern "C" f32 D_0067228C__0048EF50 __asm__("D_0067228C");

extern "C" s32 func_0048EF50(s32, u8 *vm) {
    u8 f[0x20] __attribute__((aligned(16)));
    v3_0048EF50 &a = *(v3_0048EF50 *)f;
    f32 &r = *(f32 *)(f + 0x10);
    f32 *sp = (f32 *)(*(u8 **)(vm + 0x104) - 0x10);
    u8 *o;
    *(f32 **)(vm + 0x104) = sp;
    o = func_0040FCB8__0048EF50(sp);
    r = D_0067228C__0048EF50;
    if (o != 0) {
        s32 h = *(s32 *)(o + 0x38);
        s32 k;
        if (*(u32 *)(o + 8) & 0x10000000) func_0030AD58__0048EF50(o);
        a = *(v3_0048EF50 *)(*(u8 **)(o + 0x30) + 0x30);
        k = func_0018A14C__0048EF50(&a, (s32)sp[1], (s32)sp[3], h, sp[2]);
        if (k >= 0) {
            func_0041D9C0__0048EF50(**(s32 **)(vm + 0x108), D_006090D0__0048EF50, k);
        }
        r = (f32)k;
    }
    func_0058BA2C__0048EF50(*(void **)(vm + 0x104), &r, 4);
    *(u8 **)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048EF50);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F064(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0048F080(...);
extern "C" float D_00672290__0048F080 __asm__("D_00672290");
extern "C" s32 func_0018A5EC__0048F080(s32) __asm__("func_0018A5EC");
extern "C" s32 func_0040FCB8__0048F080(void *) __asm__("func_0040FCB8");
extern "C" s32 func_0058BA2C__0048F080(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048F080(s32 param_1,void *param_2) {
  u32 uVar1;
  s32 lVar2;
  void *pvVar3;
  u8 _frame[0x20] __attribute__((aligned(16)));   /* the original frame */
  float (&afStack_20)[4] = *(float (*)[4])(_frame + 0x0);
  
  afStack_20[0] = D_00672290__0048F080;
  pvVar3 = (void *)(*(int *)((int)param_2 + 0x104) + -4);
  *(void **)((int)param_2 + 0x104) = pvVar3;
  lVar2 = func_0040FCB8__0048F080(pvVar3);
  if (lVar2 == 0) {
    uVar1 = *(u32 *)((int)param_2 + 0x104);
  }
  else {
    lVar2 = func_0018A5EC__0048F080((s32)*(int *)((int)lVar2 + 0x38));
    uVar1 = *(u32 *)((int)param_2 + 0x104);
    afStack_20[0] = (float)(int)lVar2;
  }
  func_0058BA2C__0048F080(uVar1,afStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F080);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F10C(void) {
    func_0041C22C();
}

struct V3_48F128 { f32 x, y, z; V3_48F128(const V3_48F128 &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" void func_0018A65C__0048F128(s32, V3_48F128 *) __asm__("func_0018A65C");
struct VM_48F128 { char pad[0x104]; f32 *sp; };

extern "C" s32 func_0048F128(void *arg0, VM_48F128 *vm) {
    f32 *p = vm->sp;
    vm->sp = p - 4;
    V3_48F128 v(*(V3_48F128 *)(p - 3));
    func_0018A65C__0048F128((s32)p[-4], &v);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F180(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0048F19C(...);
extern "C" void func_0018A71C__0048F19C(s32, s32) __asm__("func_0018A71C");

extern "C" u32 func_0048F19C(s32 param_1,int param_2) {
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -8;
  func_0018A71C__0048F19C((int)*(float *)(iVar1 + -8),*(float *)(iVar1 + -4) != 0.0f);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F19C);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F1F0(void) {
    func_0041C22C();
}

extern "C" void func_0018A748__0048F20C(s32, s32, s32) __asm__("func_0018A748");
struct VM_48F20C { char pad[0x104]; f32 *sp; };

extern "C" s32 func_0048F20C(void *arg0, VM_48F20C *vm) {
    f32 *p = vm->sp;
    vm->sp = p - 3;
    func_0018A748__0048F20C((s32)p[-3], vm->sp[1] != 0.0f, vm->sp[2] != 0.0f);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F278(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0048F294(...);
extern "C" void func_0018A7B4__0048F294(s32, s32) __asm__("func_0018A7B4");

extern "C" u32 func_0048F294(s32 param_1,int param_2) {
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x104);
  *(int *)(param_2 + 0x104) = iVar1 + -8;
  func_0018A7B4__0048F294((int)*(float *)(iVar1 + -8),*(float *)(iVar1 + -4) != 0.0f);
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F294);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F2E8(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 80/80 seeds, cover 0.98 */
extern "C" s32 func_0018A4B4__0048F304(s32, s32) __asm__("func_0018A4B4");
extern "C" u8 *func_0040FCB8__0048F304(void *) __asm__("func_0040FCB8");
extern "C" void func_0041DA80__0048F304(s32, s32, s32) __asm__("func_0041DA80");
extern "C" void func_0058BA2C__0048F304(void *, void *, s32) __asm__("func_0058BA2C");
extern "C" s32 D_006090D0__0048F304 __asm__("D_006090D0");
extern "C" f32 D_00672294__0048F304 __asm__("D_00672294");
extern "C" f32 D_00672298__0048F304 __asm__("D_00672298");

union fi_0048F304 { f32 f; s32 i; };
extern "C" s32 func_0048F304(s32, u8 *vm) {
    u8 f[0x10] __attribute__((aligned(16)));
    fi_0048F304 &r = *(fi_0048F304 *)f;
    u8 *sp, *o, *vt;
    r.f = D_00672294__0048F304;
    sp = *(u8 **)(vm + 0x104) - 8;
    *(u8 **)(vm + 0x104) = sp;
    o = func_0040FCB8__0048F304(sp);
    if (o != 0) {
        vt = *(u8 **)o;
        if (((s32 (*)(u8 *))*(void **)(vt + 0xAC))(o + *(s16 *)(vt + 0xA8)) != 0) {
            s32 k = func_0018A4B4__0048F304(*(s32 *)(o + 0x38), (s32)*(f32 *)(sp + 4));
            if (k >= 0) {
                func_0041DA80__0048F304(**(s32 **)(vm + 0x108), D_006090D0__0048F304, k);
                r.f = D_00672298__0048F304;
            } else {
                r.i = 0;
            }
        }
    }
    func_0058BA2C__0048F304(*(void **)(vm + 0x104), &r, 4);
    *(u8 **)(vm + 0x104) += 4;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F304);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F3E8(void) {
    func_0041C22C();
}

extern "C" void func_0017E9CC__0048F404(void *, f32) __asm__("func_0017E9CC");
struct V3_0048F404 { f32 x, y, z; V3_0048F404() {} V3_0048F404(const V3_0048F404 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_0048F404(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104) - 4;
    M2C_FIELD(arg1, f32 **, 0x104) = p;
    V3_0048F404 v(*(V3_0048F404 *)p);
    func_0017E9CC__0048F404(&v, p[3]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F44C(void) {
    func_0041C22C();
}

extern "C" void func_0018A7E0__0048F468(void *, f32) __asm__("func_0018A7E0");
struct V3_0048F468 { f32 x, y, z; V3_0048F468() {} V3_0048F468(const V3_0048F468 &o) { x = o.x; y = o.y; z = o.z; } };
extern "C" s32 func_0048F468(s32 arg0, void *arg1) {
    f32 *p = M2C_FIELD(arg1, f32 **, 0x104) - 4;
    M2C_FIELD(arg1, f32 **, 0x104) = p;
    V3_0048F468 v(*(V3_0048F468 *)p);
    func_0018A7E0__0048F468(&v, p[3]);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F4B0(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0018A938(M2C_UNK, M2C_UNK);

extern "C" s32 func_0048F4CC(s32, void *arg1) {
    M2C_UNK var_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    var_4 = 1;
    if (M2C_FIELD(temp_3, f32 *, -4) == 0.0f) {
        var_4 = 0;
    }
    func_0018A938(var_4, 1);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F514(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0017EF28(M2C_UNK, M2C_UNK);

extern "C" s32 func_0048F530(s32, void *arg1) {
    M2C_UNK var_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    var_4 = 1;
    if (M2C_FIELD(temp_3, f32 *, -4) == 0.0f) {
        var_4 = 0;
    }
    func_0017EF28(var_4, 1);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F578(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0018AB9C(M2C_UNK);

extern "C" s32 func_0048F594(s32, void *arg1) {
    M2C_UNK var_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    var_4 = 1;
    if (M2C_FIELD(temp_3, f32 *, -4) == 0.0f) {
        var_4 = 0;
    }
    func_0018AB9C(var_4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048F5DC(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 0.75 */
/* m2c --context */
extern "C" void func_001395AC__0048F5F8(void *, s32) __asm__("func_001395AC");
extern "C" s32 * func_00139810__0048F5F8(s32) __asm__("func_00139810");
extern "C" void func_003C7EF0__0048F5F8(s32) __asm__("func_003C7EF0");
extern "C" void func_00191108__0048F5F8(void *, f32 *, M2C_UNK) __asm__("func_00191108");
extern "C" s32 func_003C7EA0__0048F5F8(u32, s32 *) __asm__("func_003C7EA0");

extern "C" s32 func_0048F5F8(s32 arg0, void *arg1) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    s32 &sp20 = *(s32 *)(_sm2f + 0x20);
    s32 &sp24 = *(s32 *)(_sm2f + 0x24);
    s32 &sp28 = *(s32 *)(_sm2f + 0x28);
    s32 &sp2C = *(s32 *)(_sm2f + 0x2C);
    M2C_UNK var_6;
    s32 temp_20;
    s32 temp_21;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_16;
    s32 var_16_2;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s32 var_2_6;
    s32 var_3_2;
    s32 var_3_5;
    u32 temp_4;
    u32 temp_4_3;
    u32 temp_5_2;
    u32 temp_5_4;
    void *temp_17;
    void *temp_18;
    void *temp_22;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4_2;
    void *temp_4_4;
    void *temp_5;
    void *temp_5_3;
    void *var_3;
    void *var_3_3;
    void *var_3_4;
    void *var_3_6;

    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_22 = temp_2 - 0x14;
    temp_3 = temp_2 - 0x10;
    M2C_FIELD(arg1, void **, 0x104) = temp_22;
    sp0 = M2C_FIELD(temp_2, f32 *, -0x10);
    sp4 = M2C_FIELD(temp_3, f32 *, 4);
    sp8 = M2C_FIELD(temp_3, f32 *, 8);
    var_6 = 1;
    if (M2C_FIELD(temp_2, f32 *, -0x14) > 0.0f) {
        goto block_2;
    }
    var_6 = 0;
block_2:
    func_00191108__0048F5F8(sp, &sp10, var_6);
    temp_18 = M2C_FIELD(temp_22, void **, 0x10);
    temp_3_2 = M2C_FIELD(temp_18, void **, 4);
    if ((s32) (temp_3_2) == (s32) (M2C_FIELD(temp_18, s32 *, 0xC))) {
        goto block_6;
    }
    if (temp_3_2 == NULL) {
        goto block_5;
    }
    M2C_FIELD(temp_3_2, f32 *, 0) = sp0;
    M2C_FIELD(temp_3_2, f32 *, 4) = sp4;
    M2C_FIELD(temp_3_2, f32 *, 8) = sp8;
block_5:
    M2C_FIELD(temp_18, void **, 4) = (void *) (M2C_FIELD(temp_18, void **, 4) + 0xC);
    goto block_31;
block_6:
    sp24 = 1;
    temp_2_2 = (s32) (((s32) temp_3_2 - (s32) M2C_FIELD(temp_18, void **, 0)) * 0xAAAAAAAB) >> 2;
    sp20 = temp_2_2;
    temp_21 = temp_2_2 + *((temp_2_2 != 0) ? &sp20 : &sp24);
    var_2 = 0;
    if (temp_21 == 0) {
        goto block_10;
    }
    temp_4 = temp_21 * 0xC;
    if (temp_4 < 0x81U) {
        goto block_9;
    }
    var_2 = func_003C7EA0__0048F5F8(temp_4, &sp20);
    goto block_10;
block_9:
    var_2 = func_00139810__0048F5F8((s32) temp_4);
block_10:
    var_3 = M2C_FIELD(temp_18, void **, 0);
    var_2_2 = var_2;
    if (var_3 == temp_3_2) {
        goto block_14;
    }
loop_11:
    if (var_2_2 == 0) {
        goto block_13;
    }
    M2C_FIELD(var_2_2, f32 *, 0) = (f32) M2C_FIELD(var_3, f32 *, 0);
    M2C_FIELD(var_2_2, f32 *, 4) = (f32) M2C_FIELD(var_3, f32 *, 4);
    M2C_FIELD(var_2_2, f32 *, 8) = (f32) M2C_FIELD(var_3, f32 *, 8);
block_13:
    var_3 += 0xC;
    var_2_2 += 0xC;
    if (var_3 != temp_3_2) {
        goto loop_11;
    }
block_14:
    var_3_2 = sp24;
    if (var_3_2 != 1) {
        goto block_19;
    }
    if (var_2_2 != 0) {
        goto block_17;
    }
    var_16 = var_2_2 + 0xC;
    goto block_24;
block_17:
    M2C_FIELD(var_2_2, f32 *, 0) = (f32) M2C_FIELD(sp, f32 *, 0);
    M2C_FIELD(var_2_2, f32 *, 4) = (f32) M2C_FIELD(sp, f32 *, 4);
    M2C_FIELD(var_2_2, f32 *, 8) = (f32) M2C_FIELD(sp, f32 *, 8);
    var_16 = var_2_2 + 0xC;
    goto block_24;
block_19:
    var_2_3 = var_2_2;
    if (var_3_2 == 0) {
        goto block_23;
    }
loop_20:
    var_3_2 -= 1;
    if (var_2_3 == 0) {
        goto block_22;
    }
    M2C_FIELD(var_2_3, f32 *, 0) = (f32) M2C_FIELD(sp, f32 *, 0);
    M2C_FIELD(var_2_3, f32 *, 4) = (f32) M2C_FIELD(sp, f32 *, 4);
    M2C_FIELD(var_2_3, f32 *, 8) = (f32) M2C_FIELD(sp, f32 *, 8);
block_22:
    var_2_3 += 0xC;
    if (var_3_2 != 0) {
        goto loop_20;
    }
block_23:
    var_16 = var_2_3;
block_24:
    var_3_3 = M2C_FIELD(temp_18, void **, 0);
    temp_5 = M2C_FIELD(temp_18, void **, 4);
    temp_4_2 = var_3_3;
    if (temp_4_2 == temp_5) {
        goto block_26;
    }
loop_25:
    var_3_3 += 0xC;
    if (var_3_3 != temp_5) {
        goto loop_25;
    }
block_26:
    if (temp_4_2 == NULL) {
        goto block_30;
    }
    temp_5_2 = ((s32) (((s32) (M2C_FIELD(temp_18, s32 *, 0xC)) - (s32) (temp_4_2)) * 0xAAAAAAAB) >> 2) * 0xC;
    if (temp_5_2 < 0x81U) {
        goto block_29;
    }
    func_003C7EF0__0048F5F8((s32) temp_4_2);
    goto block_30;
block_29:
    func_001395AC__0048F5F8(temp_4_2, (s32) temp_5_2);
block_30:
    M2C_FIELD(temp_18, void **, 0) = (void *) var_2;
    M2C_FIELD(temp_18, void **, 4) = (void *) var_16;
    M2C_FIELD(temp_18, s32 *, 0xC) = (s32) ((temp_21 * 0xC) + var_2);
block_31:
    temp_17 = M2C_FIELD(temp_22, void **, 0x10);
    temp_3_3 = M2C_FIELD(temp_17, void **, 4);
    if ((s32) (temp_3_3) != (s32) (M2C_FIELD(temp_17, s32 *, 0xC))) {
        goto block_33;
    }
    goto block_37;
block_33:
    if (temp_3_3 == NULL) {
        goto block_36;
    }
    M2C_FIELD(temp_3_3, f32 *, 0) = sp10;
    M2C_FIELD(temp_3_3, f32 *, 4) = sp14;
    M2C_FIELD(temp_3_3, f32 *, 8) = sp18;
block_36:
    M2C_FIELD(temp_17, void **, 4) = (void *) (M2C_FIELD(temp_17, void **, 4) + 0xC);
    goto block_61;
block_37:
    sp2C = 1;
    temp_2_3 = (s32) (((s32) temp_3_3 - (s32) M2C_FIELD(temp_17, void **, 0)) * 0xAAAAAAAB) >> 2;
    sp28 = temp_2_3;
    temp_20 = temp_2_3 + *((temp_2_3 != 0) ? &sp28 : &sp2C);
    var_2_4 = 0;
    if (temp_20 == 0) {
        goto block_41;
    }
    temp_4_3 = temp_20 * 0xC;
    if (temp_4_3 < 0x81U) {
        goto block_40;
    }
    var_2_4 = func_003C7EA0__0048F5F8(temp_4_3, &sp28);
    goto block_41;
block_40:
    var_2_4 = func_00139810__0048F5F8((s32) temp_4_3);
block_41:
    var_3_4 = M2C_FIELD(temp_17, void **, 0);
    var_2_5 = var_2_4;
    if (var_3_4 == temp_3_3) {
        goto block_45;
    }
loop_42:
    if (var_2_5 == 0) {
        goto block_44;
    }
    M2C_FIELD(var_2_5, f32 *, 0) = (f32) M2C_FIELD(var_3_4, f32 *, 0);
    M2C_FIELD(var_2_5, f32 *, 4) = (f32) M2C_FIELD(var_3_4, f32 *, 4);
    M2C_FIELD(var_2_5, f32 *, 8) = (f32) M2C_FIELD(var_3_4, f32 *, 8);
block_44:
    var_3_4 += 0xC;
    var_2_5 += 0xC;
    if (var_3_4 != temp_3_3) {
        goto loop_42;
    }
block_45:
    var_3_5 = sp2C;
    if (var_3_5 != 1) {
        goto block_49;
    }
    if (var_2_5 == 0) {
        goto block_48;
    }
    M2C_FIELD(var_2_5, f32 *, 0) = sp10;
    M2C_FIELD(var_2_5, f32 *, 4) = sp14;
    M2C_FIELD(var_2_5, f32 *, 8) = sp18;
block_48:
    var_16_2 = var_2_5 + 0xC;
    goto block_54;
block_49:
    var_2_6 = var_2_5;
    if (var_3_5 == 0) {
        goto block_53;
    }
loop_50:
    if (var_2_6 == 0) {
        goto block_52;
    }
    M2C_FIELD(var_2_6, f32 *, 0) = sp10;
    M2C_FIELD(var_2_6, f32 *, 4) = sp14;
    M2C_FIELD(var_2_6, f32 *, 8) = sp18;
block_52:
    var_3_5 -= 1;
    var_2_6 += 0xC;
    if (var_3_5 != 0) {
        goto loop_50;
    }
block_53:
    var_16_2 = var_2_6;
block_54:
    var_3_6 = M2C_FIELD(temp_17, void **, 0);
    temp_5_3 = M2C_FIELD(temp_17, void **, 4);
    temp_4_4 = var_3_6;
    if (temp_4_4 == temp_5_3) {
        goto block_56;
    }
loop_55:
    var_3_6 += 0xC;
    if (var_3_6 != temp_5_3) {
        goto loop_55;
    }
block_56:
    if (temp_4_4 == NULL) {
        goto block_60;
    }
    temp_5_4 = ((s32) (((s32) (M2C_FIELD(temp_17, s32 *, 0xC)) - (s32) (temp_4_4)) * 0xAAAAAAAB) >> 2) * 0xC;
    if (temp_5_4 < 0x81U) {
        goto block_59;
    }
    func_003C7EF0__0048F5F8((s32) temp_4_4);
    goto block_60;
block_59:
    func_001395AC__0048F5F8(temp_4_4, (s32) temp_5_4);
block_60:
    M2C_FIELD(temp_17, void **, 0) = (void *) var_2_4;
    M2C_FIELD(temp_17, void **, 4) = (void *) var_16_2;
    M2C_FIELD(temp_17, s32 *, 0xC) = (s32) ((temp_20 * 0xC) + var_2_4);
block_61:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048F5F8);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FA84(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" void func_0018CEDC__0048FAA0(s32) __asm__("func_0018CEDC");
extern "C" s32 func_0048FAA0(s32 arg0, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_0018CEDC__0048FAA0((s32) M2C_FIELD(temp_3, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FAD4(void) {
    func_0041C22C();
}

extern "C" M2C_UNK func_0017F2B0(f32);

extern "C" s32 func_0048FAF0(s32, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_3 - 4);
    func_0017F2B0(M2C_FIELD(temp_3, f32 *, -4));
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FB1C(void) {
    func_0041C22C();
}

/* ghidra */
typedef s32 code_0048FB38(...);
extern "C" s32 func_002DE8D0__0048FB38(void *) __asm__("func_002DE8D0");
extern "C" s32 func_0058BA2C__0048FB38(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" s32 func_0048FB38(s32 param_1,void *param_2) {
  void *pvVar1;
  int iVar2;
  s32 lVar3;
  float afStack_20 [4];
  
  iVar2 = **(int **)(D_005E2710 + 0x1c8);
  iVar2 = (**(code_0048FB38 **)(iVar2 + 0x214))
                    ((int)*(int **)(D_005E2710 + 0x1c8) + (int)*(short *)(iVar2 + 0x210));
  pvVar1 = *(void **)(*(int *)(iVar2 + 0x44) + 0x1cdc);
  if (pvVar1 != (void *)0x0) {
    lVar3 = func_002DE8D0__0048FB38(pvVar1);
    afStack_20[0] = (float)(int)lVar3;
  }
  else {
    afStack_20[0] = -1.0f;
  }
  func_0058BA2C__0048FB38(*(u32 *)((int)param_2 + 0x104),afStack_20,4);
  *(int *)((int)param_2 + 0x104) = *(int *)((int)param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FBC8(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048FBE4(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048FBE4(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = **(u32 **)(iVar1 + -4);
  func_0058BA2C__0048FBE4(iVar2,auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FC38(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048FC54(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048FC54(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = *(u32 *)(*(int *)(iVar1 + -4) + 4);
  func_0058BA2C__0048FC54(iVar2,auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FCA8(void) {
    func_0041C22C();
}

struct O_48FCC4 { s32 a, b; u32 n; };
extern "C" void func_0058BA2C__0048FCC4(void *, void *, s32) __asm__("func_0058BA2C");
struct VM_48FCC4 { char pad[0x104]; O_48FCC4 **sp; };

extern "C" s32 func_0048FCC4(void *arg0, VM_48FCC4 *vm) {
    O_48FCC4 **p = vm->sp;
    f32 r;
    vm->sp = p - 1;
    r = p[-1]->n;
    func_0058BA2C__0048FCC4(vm->sp, &r, 4);
    vm->sp++;
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FD3C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* 2026-12-15: func_0059FD28 takes the float itself (was its bits as an int) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0048FD58(...);
extern "C" int D_006090D4__0048FD58 __asm__("D_006090D4");
extern "C" s32 func_003C7EA0__0048FD58(s32) __asm__("func_003C7EA0");
extern "C" s32 func_003C7EC8__0048FD58(s32) __asm__("func_003C7EC8");
extern "C" s32 func_003FCF7C__0048FD58(s32, s32, s32) __asm__("func_003FCF7C");
extern "C" void func_0041D9C0__0048FD58(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" s32 func_0042271C__0048FD58(s32, s32) __asm__("func_0042271C");
extern "C" s32 func_0058BA2C__0048FD58(s32, s32, s32) __asm__("func_0058BA2C");
extern "C" s32 func_0058C1C0__0048FD58(s32) __asm__("func_0058C1C0");
extern "C" s32 func_0059FD28__0048FD58(f32) __asm__("func_0059FD28");

extern "C" s32 func_0048FD58(s32 param_1,s32 param_2) {
  int iVar1;
  u32 uVar2;
  int iVar3;
  s32 lVar4;
  int iVar5;
  u8 _frame[0x30] __attribute__((aligned(16)));   /* the original frame */
  u32* (&apuStack_30)[4] = *(u32* (*)[4])(_frame + 0x0);
  
  iVar5 = (int)param_2;
  iVar1 = *(int *)(iVar5 + 0x104);
  *(int *)(iVar5 + 0x104) = iVar1 + -0xc;
  apuStack_30[0] = (u32 *)func_003C7EA0__0048FD58(0xc);
  *apuStack_30[0] = 0;
  apuStack_30[0][1] = 0;
  apuStack_30[0][2] = 0;
  apuStack_30[0][1] = *(u32 *)(iVar1 + -0xc);
  *apuStack_30[0] = *(u32 *)(iVar1 + -8);
  uVar2 = func_0059FD28__0048FD58(*(f32 *)(iVar1 + -4));
  apuStack_30[0][2] = uVar2;
  lVar4 = func_0042271C__0048FD58(*(u32 *)(iVar5 + 0x108),*apuStack_30[0]);
  if (lVar4 != 0) {
    apuStack_30[0][2] = apuStack_30[0][2] | 8;
    iVar3 = func_0058C1C0__0048FD58(*(u32 *)(iVar1 + -8));
    lVar4 = func_003C7EC8__0048FD58((s32)(iVar3 + 1));
    *apuStack_30[0] = (int)lVar4;
    func_003FCF7C__0048FD58(lVar4,(s32)*(int *)(iVar1 + -8),(s32)(iVar3 + 1));
  }
  func_0041D9C0__0048FD58((void *)**(u32 **)(iVar5 + 0x108),(s32)D_006090D4__0048FD58,
                (s32)(int)apuStack_30[0]);
  func_0058BA2C__0048FD58(*(u32 *)(iVar5 + 0x104),apuStack_30,4);
  *(int *)(iVar5 + 0x104) = *(int *)(iVar5 + 0x104) + 4;
  return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_0048FD58);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FE50(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048FE6C(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048FE6C(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = **(u32 **)(iVar1 + -4);
  func_0058BA2C__0048FE6C(iVar2,auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FEC0(void) {
    func_0041C22C();
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_0058BA2C__0048FEDC(s32, s32, s32) __asm__("func_0058BA2C");

extern "C" u32 func_0048FEDC(s32 param_1,int param_2) {
  int iVar1;
  int iVar2;
  u32 auStack_20 [4];
  
  iVar1 = *(int *)(param_2 + 0x104);
  iVar2 = iVar1 + -4;
  *(int *)(param_2 + 0x104) = iVar2;
  auStack_20[0] = *(u32 *)(*(int *)(iVar1 + -4) + 4);
  func_0058BA2C__0048FEDC(iVar2,auStack_20,4);
  *(int *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) + 4;
  return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FF30(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0048FF4C(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048FF4C(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(M2C_FIELD(temp_3, void **, -4), f32 *, 8);
    func_0058BA2C__0048FF4C(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0048FFA0(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0048FFBC(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0048FFBC(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(M2C_FIELD(temp_3, void **, -4), f32 *, 0xC);
    func_0058BA2C__0048FFBC(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490010(void) {
    func_0041C22C();
}

extern "C" s32 func_0049002C(s32, void *arg1) {
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(M2C_FIELD(temp_3, void **, -8), f32 *, 0xC) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0049004C(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00490068(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00490068(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = (f32) M2C_FIELD(M2C_FIELD(temp_3, void **, -4), s32 *, 0x10);
    func_0058BA2C__00490068(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_004900C0(void) {
    func_0041C22C();
}

extern "C" s32 func_004900DC(s32, void *arg1) {
    void *temp_4;
    void *temp_5;

    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    temp_5 = M2C_FIELD(temp_4, void **, -4);
    M2C_FIELD(temp_5, s32 *, 0x10) = (s32) (M2C_FIELD(temp_5, s32 *, 0x10) + 1);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490100(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0049011C(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0049011C(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = (f32) M2C_FIELD(M2C_FIELD(temp_3, void **, -4), s32 *, 0x14);
    func_0058BA2C__0049011C(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490174(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 184/184 seeds, cover 0.88 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00490190(void *, f32 *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_00490190(s32 arg0, void *arg1) {
    f32 sp4[3];
    M2C_UNK **temp_3;
    M2C_UNK *var_2;
    f32 temp_f1;
    s32 var_6;
    void *temp_4;

    var_6 = 0;
    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (temp_4 - 4);
    temp_3 = M2C_FIELD(M2C_FIELD(temp_4, void **, -4), M2C_UNK ***, 0x1C);
    var_2 = *temp_3;
    if (var_2 != temp_3) {
        do {
            var_2 = *var_2;
            var_6 += 1;
        } while (var_2 != temp_3);
    }
    temp_f1 = (f32) var_6;
    sp4[0] = temp_f1;
    if (var_6 < 0) {
        sp4[0] = temp_f1 + 4294967296.0f;
    }
    func_0058BA2C__00490190(M2C_FIELD(arg1, void **, 0x104), sp4, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490190);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490234(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 88/88 seeds, cover 0.98 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__00490250(void *, s32 *, M2C_UNK, s32, void *) __asm__("func_0058BA2C");

extern "C" s32 func_00490250(s32 arg0, void *arg1) {
    M2C_UNK *sp0;
    M2C_UNK **sp10;
    s32 sp20[4];
    M2C_UNK **temp_3;
    M2C_UNK *temp_2;
    M2C_UNK *temp_6;
    s32 var_2;
    s32 var_7;
    void *temp_4;
    void *temp_8;

    var_7 = 0;
    sp20[0] = 0;
    temp_4 = M2C_FIELD(arg1, void **, 0x104);
    temp_8 = temp_4 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_8;
    temp_6 = *M2C_FIELD(M2C_FIELD(temp_4, void **, -8), M2C_UNK ***, 0x1C);
    sp0 = temp_6;
    temp_3 = M2C_FIELD(M2C_FIELD(temp_4, void **, -8), M2C_UNK ***, 0x1C);
    sp10 = temp_3;
    if (temp_6 != temp_3) {
        if (M2C_FIELD(temp_8, f32 *, 4) == (f32) 0) {
            var_2 = M2C_FIELD(temp_6, s32 *, 8);
            goto block_8;
        }
loop_3:
        var_7 += 1;
        temp_2 = *sp0;
        sp0 = temp_2;
        if (temp_2 != sp10) {
            if ((f32) var_7 != M2C_FIELD(temp_8, f32 *, 4)) {
                goto loop_3;
            }
            var_2 = M2C_FIELD(temp_2, s32 *, 8);
block_8:
            sp20[0] = var_2;
        }
    }
    func_0058BA2C__00490250(M2C_FIELD(arg1, void **, 0x104), sp20, 4, var_7, temp_8);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490250);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490320(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__0049033C(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_0049033C(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(M2C_FIELD(temp_3, void **, -4), f32 *, 0x20);
    func_0058BA2C__0049033C(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490390(void) {
    func_0041C22C();
}

/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__004903AC(void *, void *, M2C_UNK) __asm__("func_0058BA2C");

extern "C" s32 func_004903AC(s32 arg0, void *arg1) {
    s64 sp[2];
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(sp, f32 *, 0) = M2C_FIELD(M2C_FIELD(temp_3, void **, -4), f32 *, 0x24);
    func_0058BA2C__004903AC(temp_4, sp, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_00490400(void) {
    func_0041C22C();
}

extern "C" s32 func_0049041C(s32, void *arg1) {
    void *temp_3;
    void *temp_4;

    temp_3 = M2C_FIELD(arg1, void **, 0x104);
    temp_4 = temp_3 - 8;
    M2C_FIELD(arg1, void **, 0x104) = temp_4;
    M2C_FIELD(M2C_FIELD(temp_3, void **, -8), f32 *, 0x24) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    return 1;
}

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0049043C(void) {
    func_0041C22C();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_00139810__00490458(s32) __asm__("func_00139810");
extern "C" void func_0041D9C0__00490458(void *, s32, s32) __asm__("func_0041D9C0");
extern "C" void *func_003C7EA0__00490458(M2C_UNK, void *, f32) __asm__("func_003C7EA0");
extern "C" void func_0058BA2C__00490458(void *, void **, M2C_UNK) __asm__("func_0058BA2C");
extern "C" s32 D_006090D8__00490458 __asm__("D_006090D8");

extern "C" s32 func_00490458(s32 arg0, void *arg1) {
    void *sp4;
    s32 *sp10;
    void *sp20;
    void *sp30[4];
    f32 temp_f0;
    s32 *temp_2_3;
    s32 *temp_2_4;
    s32 *temp_2_5;
    s32 temp_16;
    s32 temp_f1;
    s32 var_17;
    s32 var_19;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    var_19 = 0x18;
    temp_2 = M2C_FIELD(arg1, void **, 0x104);
    temp_3 = temp_2 - 4;
    M2C_FIELD(arg1, void **, 0x104) = temp_3;
    temp_f0 = M2C_FIELD(temp_2, f32 *, -4);
    temp_5 = temp_3 - (s32) (temp_f0 * 4.0f);
    M2C_FIELD(arg1, void **, 0x104) = temp_5;
    sp4 = temp_5;
    temp_2_2 = func_003C7EA0__00490458(0x28, temp_5, temp_f0);
    M2C_FIELD(temp_2_2, s32 *, 0) = 0;
    temp_17 = temp_2_2 + 0x18;
    M2C_FIELD(temp_2_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2_2, s32 *, 8) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0xC) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x10) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x14) = 0;
    M2C_FIELD(temp_17, s32 **, 4) = NULL;
    temp_2_3 = func_00139810__00490458(0xC);
    M2C_FIELD(temp_2_3, s32 **, 0) = temp_2_3;
    M2C_FIELD(temp_2_3, s32 **, 4) = temp_2_3;
    M2C_FIELD(temp_17, s32 **, 4) = temp_2_3;
    M2C_FIELD(temp_2_2, s32 *, 0x20) = 0;
    M2C_FIELD(temp_2_2, s32 *, 0x24) = 0;
    sp30[0] = temp_2_2;
    func_0041D9C0__00490458(*M2C_FIELD(arg1, void ***, 0x108), D_006090D8__00490458, (s32) temp_2_2);
    M2C_FIELD(sp30[0], s32 *, 0) = (s32) M2C_FIELD(temp_5, s32 *, 0);
    M2C_FIELD(sp30[0], s32 *, 4) = (s32) M2C_FIELD(temp_5, s32 *, 4);
    M2C_FIELD(sp30[0], f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    M2C_FIELD(sp30[0], s32 *, 0x14) = (s32) M2C_FIELD(sp4, f32 *, 0xC);
    M2C_FIELD(sp30[0], f32 *, 0x20) = (f32) M2C_FIELD(sp4, f32 *, 0x10);
    temp_f1 = (s32) M2C_FIELD(sp4, f32 *, 0x14);
    if (temp_f1 <= 0) {
        goto block_5;
    }
    var_17 = temp_f1;
loop_2:
    temp_16 = *(s32 *)(sp4 + var_19);
    sp20 = M2C_FIELD(sp30[0], void **, 0x1C);
    temp_2_4 = func_00139810__00490458(0xC);
    if ((temp_2_4 + 8) == 0) {
        goto block_4;
    }
    M2C_FIELD(temp_2_4, s32 *, 8) = temp_16;
block_4:
    var_17 -= 1;
    var_19 += 4;
    temp_2_5 = M2C_FIELD(sp20, s32 **, 4);
    M2C_FIELD(temp_2_4, s32 *, 0) = (s32) sp20;
    M2C_FIELD(temp_2_4, s32 **, 4) = temp_2_5;
    *temp_2_5 = temp_2_4;
    M2C_FIELD(sp20, s32 **, 4) = temp_2_4;
    sp10 = temp_2_4;
    if (var_17 != 0) {
        goto loop_2;
    }
block_5:
    func_0058BA2C__00490458(M2C_FIELD(arg1, void **, 0x104), sp30, 4);
    M2C_FIELD(arg1, void **, 0x104) = (void *) (M2C_FIELD(arg1, void **, 0x104) + 4);
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00489D84", func_00490458);
#endif

extern "C" M2C_UNK func_0041C22C();

extern "C" void func_0049061C(void) {
    func_0041C22C();
}
