#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 287/287 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_0034A864__0038BDA4(void *, f32) __asm__("func_0034A864");
extern "C" s32 func_003565F0__0038BDA4(void *) __asm__("func_003565F0");
extern "C" void func_0038C254__0038BDA4(void *, s32, f32) __asm__("func_0038C254");
extern "C" void func_0038C3BC__0038BDA4(void *) __asm__("func_0038C3BC");
extern "C" void func_003E3850__0038BDA4(void *, f32) __asm__("func_003E3850");
extern "C" s32 func_00421BDC__0038BDA4(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__0038BDA4(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0038BDA4(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_003E68B0__0038BDA4(void *) __asm__("func_003E68B0");
extern "C" void *D_005E20C8__0038BDA4 __asm__("D_005E20C8");
extern "C" void *D_005E2710__0038BDA4 __asm__("D_005E2710");
extern "C" M2C_UNK D_00653E18__0038BDA4 __asm__("D_00653E18");

extern "C" void func_0038BDA4(void *arg0, f32 fparg0) {
    s64 sp[2];
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_5;
    void *temp_5_2;

    if (M2C_FIELD(arg0, s8 *, 0x21) != 0) {
        func_0038C3BC__0038BDA4(arg0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x1E) != 0) {
        temp_5 = M2C_FIELD(arg0, void **, 0xC);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) + fparg0);
        temp_2 = M2C_FIELD(temp_5, void **, 0x4C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, f32), 0x7C)((void *)temp_5 + M2C_FIELD(temp_2, s16 *, 0x78), temp_5, fparg0);
        func_003E3850__0038BDA4(M2C_FIELD(D_005E2710__0038BDA4, void **, 0x1C4), fparg0);
        if ((M2C_FIELD(arg0, s8 *, 0x1F) == 0) || (M2C_FIELD(arg0, s8 *, 0x20) != 0)) {
            func_00457AB0__0038BDA4((s32) sp, (s32) &D_00653E18__0038BDA4, -1);
            temp_16 = func_00421BDC__0038BDA4(sp, NULL, 0);
            func_00457DD0__0038BDA4((s32) sp, 2);
            if ((*(s32 *)temp_16 != 8.0f) && (M2C_FIELD(arg0, f32 *, 0x18) >= 3.0f) && (func_003E68B0__0038BDA4(M2C_FIELD(D_005E2710__0038BDA4, void **, 0x1C4)) != 0)) {
                func_0038C254__0038BDA4(arg0, M2C_FIELD(arg0, s8 *, 0x20) != 0, 1.0f);
            }
        }
    } else {
        if (M2C_FIELD(arg0, s8 *, 0x1D) != 0) {
            func_003565F0__0038BDA4(D_005E20C8__0038BDA4);
        }
        func_0034A864__0038BDA4(M2C_FIELD(arg0, void **, 0), fparg0);
        temp_5_2 = M2C_FIELD(arg0, void **, 0xC);
        temp_2_2 = M2C_FIELD(temp_5_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, f32), 0x7C)((void *)temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x78), temp_5_2, fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038BDA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 92/92 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BF08__0038BF2C(void *, s32, s32, f32, f32) __asm__("func_0034BF08");
extern "C" void func_0038BF2C(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    func_0034BF08__0038BF2C(M2C_FIELD(arg0, void **, 0x10), 0, 0, 0.0f, 0.0f);
    temp_6 = M2C_FIELD(arg0, void **, 4);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x1E0), 0, temp_6);
    temp_6_2 = M2C_FIELD(arg0, void **, 8);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x1E0), 0, temp_6_2);
    temp_6_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x1E4)((void *)temp_6_3 + M2C_FIELD(temp_2_3, s16 *, 0x1E0), 1, temp_6_3);
    temp_6_4 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, void *), 0xEC)((void *)temp_6_4 + M2C_FIELD(temp_2_4, s16 *, 0xE8), 0xB, temp_6_4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038BF2C);
#endif

/* m2c --context */
extern "C" void func_0034BE34__0038BFD4(void *, s32, s32) __asm__("func_0034BE34");
struct func_0038BFD4_V1B { char pad[76]; };
struct func_0038BFD4_V1 : func_0038BFD4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0038BFD4_V2B { char pad[76]; };
struct func_0038BFD4_V2 : func_0038BFD4_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0038BFD4_V3B { char pad[76]; };
struct func_0038BFD4_V3 : func_0038BFD4_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
extern "C" void func_0038BFD4(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    func_0034BE34__0038BFD4(M2C_FIELD(arg0, void **, 0x10), 0, 0);
    temp_6 = M2C_FIELD(arg0, void **, 4);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0038BFD4_V1 *)temp_6)->f(0);
    temp_6_2 = M2C_FIELD(arg0, void **, 8);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0038BFD4_V2 *)temp_6_2)->f(0);
    temp_6_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    ((func_0038BFD4_V3 *)temp_6_3)->f(0);
}

extern "C" void func_0034BE34__0038C058(s32, M2C_UNK, M2C_UNK) __asm__("func_0034BE34");
extern "C" void func_0036B630__0038C058(s32, M2C_UNK, void *) __asm__("func_0036B630");
extern "C" void *D_005E20C8__0038C058 __asm__("D_005E20C8");

extern "C" void func_0038C058(void *arg0) {
    void *temp_6;

    func_0034BE34__0038C058(M2C_FIELD(arg0, s32 *, 0x10), 1, 0);
    temp_6 = M2C_FIELD(D_005E20C8__0038C058, void **, 0xC);
    func_0036B630__0038C058(M2C_FIELD(temp_6, s32 *, 4), 0, temp_6);
}

/* m2c --context */
struct func_0038C094_V1B { char pad[76]; };
struct func_0038C094_V1 : func_0038C094_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void f(s32); };
struct func_0038C094_V2B { char pad[76]; };
struct func_0038C094_V2 : func_0038C094_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0038C094_V3B { char pad[76]; };
struct func_0038C094_V3 : func_0038C094_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
struct func_0038C094_V4B { char pad[76]; };
struct func_0038C094_V4 : func_0038C094_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void f(s32); };
extern "C" void func_0038C094(void *arg0) {
    void (*temp_6)(void *, M2C_UNK);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_7;

    M2C_FIELD(arg0, s8 *, 0x1D) = 1;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_6 = M2C_FIELD(temp_2, void (**)(void *, M2C_UNK), 0xEC);
    ((func_0038C094_V1 *)temp_3)->f(0xC);
    temp_7 = M2C_FIELD(arg0, void **, 0xC);
    temp_2_2 = M2C_FIELD(temp_7, void **, 0x4C);
    ((func_0038C094_V2 *)temp_7)->f(1);
    temp_6_2 = M2C_FIELD(arg0, void **, 8);
    temp_2_3 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0038C094_V3 *)temp_6_2)->f(0);
    temp_6_3 = M2C_FIELD(arg0, void **, 4);
    temp_2_4 = M2C_FIELD(temp_6_3, void **, 0x4C);
    ((func_0038C094_V4 *)temp_6_3)->f(0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.92 */
/* m2c --context */
extern "C" s32 func_00356B90__0038C130(void *) __asm__("func_00356B90");
extern "C" void func_00373E28__0038C130(void *, s32, f32) __asm__("func_00373E28");
extern "C" void func_003E5724__0038C130(void *) __asm__("func_003E5724");
extern "C" M2C_UNK D_005E20A8__0038C130 __asm__("D_005E20A8");
extern "C" void *D_005E2710__0038C130 __asm__("D_005E2710");

extern "C" void func_0038C130(void *arg0, s32 arg1, s32 arg2, f32 fparg0, s32 arg3) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_7;

    if (M2C_FIELD(&D_005E20A8__0038C130, void **, 0x20) != NULL) {
        if (func_00356B90__0038C130(M2C_FIELD(&D_005E20A8__0038C130, void **, 0x20)) != 0) {
            if (arg2 != 0) {
                goto block_3;
            }
        } else {
            goto block_4;
        }
    } else {
block_3:
block_4:
        M2C_FIELD(arg0, s8 *, 0x1D) = 0;
        M2C_FIELD(arg0, s8 *, 0x1E) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0x1F) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x1F) = 0;
        }
        if (arg2 != 0) {
            M2C_FIELD(arg0, s8 *, 0x20) = 1;
        }
        func_00373E28__0038C130(M2C_FIELD(&D_005E20A8__0038C130, void **, 0x18), 1, fparg0);
        temp_6 = M2C_FIELD(arg0, void **, 0xC);
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        M2C_FIELD(temp_2, void (**)(void *, M2C_UNK, void *, s32), 0x1E4)(temp_6 + M2C_FIELD(temp_2, s16 *, 0x1E0), 1, temp_6, arg3);
        temp_6_2 = M2C_FIELD(arg0, void **, 0xC);
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, void *), 0xEC)(temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0xE8), 0xB, temp_6_2);
        temp_7 = M2C_FIELD(arg0, void **, 0xC);
        temp_2_3 = M2C_FIELD(temp_7, void **, 0x4C);
        M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK, M2C_UNK, void *, f32), 0xE4)(temp_7 + M2C_FIELD(temp_2_3, s16 *, 0xE0), 1, 1, temp_7, fparg0);
        func_003E5724__0038C130(M2C_FIELD(D_005E2710__0038C130, void **, 0x1C4));
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038C130);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
/* ghidra */
typedef void code_0038C254(...);
extern "C" void * D_005E20C8__0038C254 __asm__("D_005E20C8");
extern "C" float D_0065640C__0038C254 __asm__("D_0065640C");
extern "C" float D_00656410__0038C254 __asm__("D_00656410");
extern "C" void * D_005E20C0__0038C254 __asm__("D_005E20C0");
extern "C" u32 D_005E2944__0038C254 __asm__("D_005E2944");
extern "C" void * D_00608314__0038C254 __asm__("D_00608314");
extern "C" s32 func_00356B90__0038C254(void *) __asm__("func_00356B90");
extern "C" void func_00373E28__0038C254(void *, s32, f32) __asm__("func_00373E28");
extern "C" void func_003E95E8__0038C254(void *, s32) __asm__("func_003E95E8");
extern "C" s32 func_00421BDC__0038C254(void *, void *, s32) __asm__("func_00421BDC");
extern "C" s32 func_00457AB0__0038C254(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0038C254(s32, s32) __asm__("func_00457DD0");

extern "C" u8 D_00653E18__0038C254 __asm__("D_00653E18");
extern "C" void func_0038C254(void *param_1,s32 param_2,float param_3) {
  int iVar1;
  s32 lVar2;
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  
  if (((D_005E20C8__0038C254 == (void *)0x0) || (lVar2 = func_00356B90__0038C254(D_005E20C8__0038C254), lVar2 == 0)) ||
     (*(char *)((int)param_1 + 0x20) != '\0')) {
    func_00457AB0__0038C254((s32)(int)auStack_40,((s32)&D_00653E18__0038C254),-1);
    lVar2 = func_00421BDC__0038C254(auStack_40,(void *)0x0,0);
    func_00457DD0__0038C254((s32)(int)auStack_40,2);
    if (*(float *)lVar2 == D_0065640C__0038C254) {
      *(u8 *)((int)param_1 + 0x20) = 0;
    }
    else if (*(float *)lVar2 == D_00656410__0038C254) {
      *(u8 *)((int)param_1 + 0x20) = 0;
    }
    else if (*(char *)((int)param_1 + 0x20) == '\0') {
      *(u8 *)((int)param_1 + 0x20) = 0;
    }
    else {
      if (param_2 == 0) {
        return;
      }
      *(u8 *)((int)param_1 + 0x20) = 0;
    }
    if (*(char *)((int)param_1 + 0x1e) != '\0') {
      *(u8 *)((int)param_1 + 0x1e) = 0;
      iVar1 = *(int *)(*(int *)((int)param_1 + 0xc) + 0x4c);
      (**(code_0038C254 **)(iVar1 + 0x1e4))(*(int *)((int)param_1 + 0xc) + (int)*(short *)(iVar1 + 0x1e0),0);
      D_005E2944__0038C254 = 1;
      func_00373E28__0038C254(D_005E20C0__0038C254,0,param_3);
      if (*(int *)((int)D_00608314__0038C254 + 0x230) != 0) {
        func_003E95E8__0038C254(D_00608314__0038C254,0);
      }
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038C254);
#endif

/* m2c --context */
extern "C" s32 func_00356B90__0038C3BC(void *) __asm__("func_00356B90");
extern "C" void func_0038C130__0038C3BC(void *, s32, s32, f32) __asm__("func_0038C130");
extern "C" void *D_005E20C8__0038C3BC __asm__("D_005E20C8");

extern "C" void func_0038C3BC(void *arg0) {
    if ((D_005E20C8__0038C3BC != NULL) && (func_00356B90__0038C3BC(D_005E20C8__0038C3BC) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x21) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x21) = 0;
    func_0038C130__0038C3BC(arg0, 0, 1, 0.0f);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656410);

INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038C41C);

/* ghidra */
typedef void code(...);
extern "C" s32 func_00513464__0038CAA8(s32) __asm__("func_00513464");

extern "C" void func_0038CAA8(int *param_1) {
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1 + 2;
  iVar3 = 3;
  iVar1 = *(int *)(*param_1 + 0x4c);
  (**(code **)(iVar1 + 0x84))(*param_1 + (int)*(short *)(iVar1 + 0x80));
  do {
    iVar3 = iVar3 + -1;
    func_00513464__0038CAA8(piVar2);
    piVar2 = piVar2 + 0x19;
  } while (-1 < iVar3);
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656460);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656468);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656470);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656480);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_00656490);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564B4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564BC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564C4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564E4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564F4);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", D_006564FC);

INCLUDE_RODATA("asm/nonmatchings/cod/0038BDA4", jtbl_00656500);

extern "C" M2C_UNK func_0035686C__0038CB00(s32, M2C_UNK) __asm__("func_0035686C");
extern "C" s32 D_005E20C8__0038CB00 __asm__("D_005E20C8");

extern "C" void func_0038CB00(void *arg0, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 4) + fparg0;
    M2C_FIELD(arg0, f32 *, 4) = temp_f0;
    if (temp_f0 >= 5.0f) {
        func_0035686C__0038CB00(D_005E20C8__0038CB00, -1);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 335/335 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" s32 *func_00350984__0038CB48(void *, void *, s32, s32, s32, s32) __asm__("func_00350984");
extern "C" void *func_003C7F50__0038CB48(s32, s32) __asm__("func_003C7F50");
extern "C" void *func_0034DF14__0038CB48(void *, s32, s32, s32, s32, s32, f32, f32, f32) __asm__("func_0034DF14");
extern "C" void *func_003C7EA0__0038CB48(s32) __asm__("func_003C7EA0");
extern "C" void *func_003502C0__0038CB48(void *, s32, void *, s32, s32, s32) __asm__("func_003502C0");
extern "C" void func_00350C34__0038CB48(void *, void *) __asm__("func_00350C34");
extern "C" u8 D_00656A30__0038CB48[] __asm__("D_00656A30");
extern "C" f32 D_00656518__0038CB48 __asm__("D_00656518");
extern "C" f32 D_0065651C__0038CB48 __asm__("D_0065651C");
extern "C" f32 D_00656520__0038CB48 __asm__("D_00656520");
extern "C" f32 D_00656524__0038CB48 __asm__("D_00656524");
extern "C" f32 D_00656528__0038CB48 __asm__("D_00656528");
extern "C" f32 D_0065652C__0038CB48 __asm__("D_0065652C");
extern "C" f32 D_00656530__0038CB48 __asm__("D_00656530");
extern "C" f32 D_00656534__0038CB48 __asm__("D_00656534");
extern "C" f32 D_00656538__0038CB48 __asm__("D_00656538");

extern "C" s32 *func_0038CB48(void *self, void *arg)
{
    u8 *p = (u8 *)self;
    s32 colors[5];
    u8 *c = (u8 *)colors;
    u8 *obj;
    u8 *vt;
    void *mem;
    void *item;
    f32 x;
    f32 scale;
    f32 value;

    func_00350984__0038CB48(p, arg, 0, 0, 8, 0);

    c[3] = 0x7F;
    c[2] = 0xE6;
    c[1] = 0xD0;
    c[4] = 0x3F;
    c[0] = 0x3F;
    *(u8 **)(p + 0x5C) = D_00656A30__0038CB48;
    c[7] = 0xFF;
    c[5] = 0xD0;
    c[6] = 0xE6;

    vt = D_00656A30__0038CB48;
    x = D_00656518__0038CB48;
    scale = D_0065651C__0038CB48;
    ((void (*)(void *, s32, s32, s32))*(u32 *)(vt + 0x124))(
        p + *(s16 *)(vt + 0x120), colors[0], colors[1], colors[1]);

    *(s32 *)(p + 0x48) &= ~0x10;
    value = D_00656520__0038CB48;

    mem = func_003C7F50__0038CB48(0x10, 0xF0);
    c[8] = 0xB4;
    c[11] = 0xFF;
    c[9] = 0xB4;
    c[10] = 0xB4;
    *(void **)(p + 0x60) = func_0034DF14__0038CB48(
        mem, 1, 0, 0x10, 0x100, colors[2], x, D_00656524__0038CB48, scale);

    mem = func_003C7F50__0038CB48(0x10, 0xF0);
    c[12] = 0xB4;
    c[15] = 0xFF;
    c[13] = 0xB4;
    c[14] = 0xB4;
    *(void **)(p + 0x64) = func_0034DF14__0038CB48(
        mem, 1, 0, 0x10, 0x100, colors[3], x, D_00656528__0038CB48, scale);

    mem = func_003C7F50__0038CB48(0x10, 0xF0);
    c[16] = 0xB4;
    c[19] = 0x7F;
    c[18] = 0xB4;
    c[17] = 0xB4;
    item = func_0034DF14__0038CB48(
        mem, 1, 0, 0x10, 0x200, colors[4], D_00656530__0038CB48, D_0065652C__0038CB48, scale);

    obj = *(u8 **)(p + 0x60);
    *(void **)(p + 0x68) = item;
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x284))(
        obj + *(s16 *)(vt + 0x280), 3);

    obj = *(u8 **)(p + 0x64);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x284))(
        obj + *(s16 *)(vt + 0x280), 3);

    obj = *(u8 **)(p + 0x68);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x284))(
        obj + *(s16 *)(vt + 0x280), 2);

    obj = *(u8 **)(p + 0x60);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x28C))(
        obj + *(s16 *)(vt + 0x288), 0x76, 0x12C, value);

    obj = *(u8 **)(p + 0x64);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x28C))(
        obj + *(s16 *)(vt + 0x288), 0x77, 0x12C, value);

    obj = *(u8 **)(p + 0x68);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32, s32, f32))*(u32 *)(vt + 0x28C))(
        obj + *(s16 *)(vt + 0x288), 0x78, 0x19A, value);

    mem = func_003C7EA0__0038CB48(0x44);
    item = func_003502C0__0038CB48(mem, 0x74, p, 0, 7, 1);
    func_00350C34__0038CB48(p, item);

    mem = func_003C7EA0__0038CB48(0x44);
    item = func_003502C0__0038CB48(mem, 0x75, p, 0, 7, 1);
    func_00350C34__0038CB48(p, item);

    obj = *(u8 **)(p + 0x00);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x64))(
        obj + *(s16 *)(vt + 0x60), x, D_00656534__0038CB48);

    obj = *(u8 **)(p + 0x00);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x8C))(
        obj + *(s16 *)(vt + 0x88), 0x10);

    obj = *(u8 **)(p + 0x00);
    obj = *(u8 **)(obj + 0x00);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, f32, f32))*(u32 *)(vt + 0x64))(
        obj + *(s16 *)(vt + 0x60), x, D_00656538__0038CB48);

    obj = *(u8 **)(p + 0x00);
    obj = *(u8 **)(obj + 0x00);
    vt = *(u8 **)(obj + 0x40);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x8C))(
        obj + *(s16 *)(vt + 0x88), 0x10);

    return (s32 *)p;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0038BDA4", func_0038CB48);
#endif

/* m2c --context */
extern "C" void func_00350B24__0038CEFC(void *, s32) __asm__("func_00350B24");
extern "C" M2C_UNK D_00656A30__0038CEFC __asm__("D_00656A30");

struct func_0038CEFC_V1B { char pad[76]; };
struct func_0038CEFC_V1 : func_0038CEFC_V1B { virtual ~func_0038CEFC_V1(); };
struct func_0038CEFC_V2B { char pad[76]; };
struct func_0038CEFC_V2 : func_0038CEFC_V2B { virtual ~func_0038CEFC_V2(); };
struct func_0038CEFC_V3B { char pad[76]; };
struct func_0038CEFC_V3 : func_0038CEFC_V3B { virtual ~func_0038CEFC_V3(); };
extern "C" void func_0038CEFC(void *arg0, s32 arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;

    temp_6 = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &D_00656A30__0038CEFC;
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
        delete (func_0038CEFC_V1 *)temp_6;
    }
    temp_6_2 = M2C_FIELD(arg0, void **, 0x64);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
        delete (func_0038CEFC_V2 *)temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_6_3 != NULL) {
        temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
        delete (func_0038CEFC_V3 *)temp_6_3;
    }
    func_00350B24__0038CEFC(arg0, arg1);
}
