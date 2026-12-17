#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.98; ARM 24/24 states, cover 0.90 */
extern "C" M2C_UNK func_001D4410__00242184(void *, s32) __asm__("func_001D4410");
extern "C" s32 func_00238174__00242184(s32, s32) __asm__("func_00238174");
extern "C" M2C_UNK func_00238978__00242184(s32, f32) __asm__("func_00238978");
extern "C" M2C_UNK func_002390D0__00242184(s32, s32, f32) __asm__("func_002390D0");
extern "C" M2C_UNK func_0030245C__00242184(void *, M2C_UNK) __asm__("func_0030245C");

extern "C" void func_00242184(void *arg0, s32 arg1) {
    s32 (*temp_5_3)(void *, M2C_UNK);
    s32 (*temp_5_5)(void *, M2C_UNK);
    s32 temp_4;
    s32 var_16;
    s32 var_2;
    void *(*temp_5_4)(void *, M2C_UNK);
    void *(*temp_5_6)(void *, M2C_UNK);
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_5;
    void **temp_5_2;
    void *temp_2;
    void *temp_2_4;
    void *temp_2_7;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;

    temp_2 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_2 != NULL) {
        temp_5 = M2C_FIELD(temp_2, void ***, 4);
        temp_3 = *temp_5;
        if (M2C_FIELD(temp_3, s32 (**)(void *, void **), 0x22C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x228), temp_5) != 0) {
            temp_5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void ***, 4);
            temp_3_2 = *temp_5_2;
            M2C_FIELD(M2C_FIELD(temp_3_2, void *(**)(void *, void **), 0x234)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x230), temp_5_2), f32 *, 0xC0) = -1.0f;
        }
    }
    func_001D4410__00242184(arg0, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        var_16 = 0;
        func_001D4410__00242184(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x4C));
        var_2 = 0 * 0x34;
        do {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
            if ((M2C_FIELD((var_2 + temp_4), s8 *, 0x58) != 0) && (func_00238174__00242184(temp_4, var_16) == 0)) {
                func_002390D0__00242184(M2C_FIELD(arg0, s32 *, 0x6C), var_16, 0.5f);
            }
            var_16 += 1;
            var_2 = var_16 * 0x34;
        } while (var_16 < 4);
        func_00238978__00242184(M2C_FIELD(arg0, s32 *, 0x6C), 0.5f);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
        temp_3_4 = *temp_2_2;
        temp_5_3 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5_3((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x228), temp_5_3) != 0) {
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68));
            temp_3_6 = *temp_2_3;
            temp_5_4 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
            temp_2_4 = temp_5_4((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x230), temp_5_4);
            if (M2C_FIELD(temp_2_4, s32 *, 0xC) & 0x80000) {
                func_0030245C__00242184(temp_2_4, 0);
            }
        }
    }
    temp_2_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_7 = *temp_2_5;
    temp_5_5 = M2C_FIELD(temp_3_7, s32 (**)(void *, M2C_UNK), 0x22C);
    if (temp_5_5((void *)temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x228), temp_5_5) != 0) {
        temp_3_8 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_8, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_8, s16 *, 0x68));
        temp_3_9 = *temp_2_6;
        temp_5_6 = M2C_FIELD(temp_3_9, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_7 = temp_5_6((void *)temp_2_6 + M2C_FIELD(temp_3_9, s16 *, 0x230), temp_5_6);
        if (M2C_FIELD(temp_2_7, s32 *, 0xC) & 0x80000) {
            func_0030245C__00242184(temp_2_7, 0);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_00242184);
#endif

extern "C" M2C_UNK func_001D42DC();

extern "C" void func_0024238C(void) {
    func_001D42DC();
}

/* m2c --context */
extern "C" void func_001D4A80__002423A8(void *, s32) __asm__("func_001D4A80");
extern "C" void func_0023850C__002423A8(void *) __asm__("func_0023850C");
extern "C" void func_00302150__002423A8(void *) __asm__("func_00302150");
struct func_002423A8_V1B { char pad[16]; };
struct func_002423A8_V1 : func_002423A8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002423A8_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_002423A8_V3B { char pad[16]; };
struct func_002423A8_V3 : func_002423A8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_002423A8_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
struct func_002423A8_V5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_002423A8_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
extern "C" void func_002423A8(void *arg0, s32 arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_5_3;
    void **temp_5_4;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_4;

    func_001D4A80__002423A8(arg0, arg1);
    temp_4 = M2C_FIELD(arg0, void **, 0x6C);
    if (temp_4 != NULL) {
        func_0023850C__002423A8(temp_4);
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = ((func_002423A8_V1 *)arg0)->f();
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x22C);
    if (((func_002423A8_V2 *)temp_2)->f() != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = ((func_002423A8_V3 *)arg0)->f();
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_3 = ((func_002423A8_V4 *)temp_2_2)->f();
        if (!(M2C_FIELD(temp_2_3, s32 *, 0xC) & 0x80000)) {
            func_00302150__002423A8(temp_2_3);
        }
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_2_4 != NULL) {
        temp_5_3 = M2C_FIELD(temp_2_4, void ***, 4);
        temp_3_5 = *temp_5_3;
        if (((func_002423A8_V5 *)temp_5_3)->f() != 0) {
            temp_5_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void ***, 4);
            temp_3_6 = *temp_5_4;
            M2C_FIELD(((func_002423A8_V6 *)temp_5_4)->f(), f32 *, 0xC0) = 0.5f;
        }
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 90/90 seeds, cover 0.92 */
extern "C" M2C_UNK func_001D5014__002424B0(void *, void *) __asm__("func_001D5014");
extern "C" s32 func_00238174__002424B0(s32, s32) __asm__("func_00238174");
extern "C" M2C_UNK func_00238978__002424B0(s32, f32) __asm__("func_00238978");
extern "C" M2C_UNK func_002390D0__002424B0(s32, s32, f32) __asm__("func_002390D0");
extern "C" M2C_UNK func_0030245C__002424B0(void *, M2C_UNK) __asm__("func_0030245C");

extern "C" void func_002424B0(void *arg0, void *arg1) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 temp_3;
    s32 temp_4;
    s32 var_16;
    s32 var_2;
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

    if ((M2C_FIELD(arg0, s32 *, 0x6C) != 0) && ((arg1 == NULL) || ((temp_3 = M2C_FIELD(arg1, s32 *, 0x14), (temp_3 != 0x1B)) && (temp_3 != 0x1A) && (temp_3 != 0x19) && (temp_3 != 0x1C)))) {
        var_16 = 0;
        var_2 = 0 * 0x34;
        do {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x6C);
            if ((M2C_FIELD((var_2 + temp_4), s8 *, 0x58) != 0) && (func_00238174__002424B0(temp_4, var_16) == 0)) {
                func_002390D0__002424B0(M2C_FIELD(arg0, s32 *, 0x6C), var_16, 0.5f);
            }
            var_16 += 1;
            var_2 = var_16 * 0x34;
        } while (var_16 < 4);
        func_00238978__002424B0(M2C_FIELD(arg0, s32 *, 0x6C), 0.5f);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68));
        temp_3_3 = *temp_2;
        temp_5 = M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x22C);
        if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_3, s16 *, 0x228), temp_5) != 0) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
            temp_3_5 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_5, void *(**)(void *, M2C_UNK), 0x234);
            temp_2_3 = temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x230), temp_5_2);
            if (M2C_FIELD(temp_2_3, s32 *, 0xC) & 0x80000) {
                func_0030245C__002424B0(temp_2_3, 0);
            }
        }
    }
    temp_2_4 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_2_4 != NULL) {
        temp_5_3 = M2C_FIELD(temp_2_4, void ***, 4);
        temp_3_6 = *temp_5_3;
        if (M2C_FIELD(temp_3_6, s32 (**)(void *, void **), 0x22C)((void *)temp_5_3 + M2C_FIELD(temp_3_6, s16 *, 0x228), temp_5_3) != 0) {
            temp_5_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), void ***, 4);
            temp_3_7 = *temp_5_4;
            M2C_FIELD(M2C_FIELD(temp_3_7, void *(**)(void *, void **), 0x234)((void *)temp_5_4 + M2C_FIELD(temp_3_7, s16 *, 0x230), temp_5_4), f32 *, 0xC0) = -1.0f;
        }
    }
    func_001D5014__002424B0(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_002424B0);
#endif

extern "C" M2C_UNK func_001D54B0();

extern "C" void func_00242668(void) {
    func_001D54B0();
}

extern "C" M2C_UNK func_001D54CC__00242684(void *, s32, s32) __asm__("func_001D54CC");
extern "C" void func_00242684(void *arg0, s32 arg1, s32 arg2)
{
  func_001D54CC__00242684(arg0, arg1, arg2);
  *((s32 *) (((s8 *) arg0) + 0x68)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x6C)) = 0;
}

/* m2c --context */
extern "C" s32 * func_001CC67C__002426B0(void *, s32, s32) __asm__("func_001CC67C");
extern "C" s32 D_005E1CB8__002426B0 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0063B2F0__002426B0 __asm__("D_0063B2F0");

extern "C" s32 *func_002426B0(void *arg0, s32 arg1, s32 arg2) {
    func_001CC67C__002426B0(arg0, arg1, arg2);
    M2C_SFIELD(arg0, M2C_UNK **, 0x10) = &D_0063B2F0__002426B0;
    if (D_005E1CB8__002426B0 == 0) {
        M2C_SFIELD(arg0, s32 *, 0x78) = 0;
        M2C_SFIELD(arg0, s32 *, 0x7C) = 0;
    }
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001CC768__002426F8(void *, s32) __asm__("func_001CC768");
extern "C" M2C_UNK D_0063B2F0__002426F8 __asm__("D_0063B2F0");

extern "C" void func_002426F8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063B2F0__002426F8;
    func_001CC768__002426F8(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 176/176 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00242720(void *arg0) {
    s32 (*temp_5)(void *, M2C_UNK);
    s32 (*temp_5_3)(void *);
    s32 (*temp_6)(void *, M2C_UNK);
    s32 temp_2_4;
    void **(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    if ((M2C_FIELD(arg0, s32 *, 0x78) == 0) || (M2C_FIELD(arg0, s32 *, 0x7C) == 0)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
        temp_3_2 = *temp_2;
        temp_5 = (s32 (*)(void *, int)) (M2C_FIELD(temp_3_2, s32 (**)(void *), 0x2DC));
        if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x2D8), temp_5) != 0) {
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
            temp_3_4 = *temp_2_2;
            temp_5_2 = M2C_FIELD(temp_3_4, void **(**)(void *, M2C_UNK), 0x2DC);
            temp_2_3 = temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x2D8), temp_5_2);
            temp_3_5 = *temp_2_3;
            temp_6 = M2C_FIELD(temp_3_5, s32 (**)(void *, M2C_UNK), 0x7C);
            temp_2_4 = temp_6((void *)temp_2_3 + M2C_FIELD(temp_3_5, s16 *, 0x78), 2);
            M2C_FIELD(arg0, s32 *, 0x7C) = temp_2_4;
            if (temp_2_4 != 0) {
                temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_5 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x60));
                temp_3_7 = *temp_2_5;
                temp_5_3 = M2C_FIELD(temp_3_7, s32 (**)(void *), 0x2DC);
                M2C_FIELD(arg0, s32 *, 0x78) = temp_5_3((void *)temp_2_5 + M2C_FIELD(temp_3_7, s16 *, 0x2D8));
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_00242720);
#endif

/* m2c --context */
extern "C" void func_00242720__002427FC(void *) __asm__("func_00242720");
extern "C" M2C_UNK func_001CCA68__002427FC(s32, f32) __asm__("func_001CCA68");

extern "C" void func_002427FC(s32 arg0, f32 fparg0) {
    func_00242720__002427FC((void *) arg0);
    func_001CCA68__002427FC(arg0, fparg0);
}

/* ghidra */
typedef s32 code_00242838(...);
extern "C" float func_001CC790__00242838(float, s32) __asm__("func_001CC790");

extern "C" void func_00242838(void *param_1,float param_2) {
  int iVar1;
  
  iVar1 = (**(code_00242838 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
  *(u32 *)(iVar1 + 8) = *(u32 *)(iVar1 + 8) | 0x20000000;
  func_001CC790__00242838(param_2,param_1);
  return;
}

extern "C" M2C_UNK func_001CCDE4();

extern "C" void func_00242894(void) {
    func_001CCDE4();
}

extern "C" M2C_UNK func_001CDF0C();

extern "C" void func_002428B0(void) {
    func_001CDF0C();
}

extern "C" M2C_UNK func_001CE768();

extern "C" void func_002428CC(void) {
    func_001CE768();
}

extern "C" s16 func_001CE784__002428E8(void *, s32, s32) __asm__("func_001CE784");
extern "C" void func_002428E8(void *arg0, s32 arg1, s32 arg2)
{
  func_001CE784__002428E8(arg0, arg1, arg2);
  *((s32 *) (0x78 + ((u8 *) arg0))) = 0;
  *((u32 *) (0x7C + ((u8 *) arg0))) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.83 */
/* hand repair: virtual calls get the live a1 (1, or the object itself) and the caller's a2/a3 */
extern "C" void func_002F577C__00242914(void *, void *) __asm__("func_002F577C");
extern "C" void func_0030FD74__00242914(void *) __asm__("func_0030FD74");
typedef u8 *(*fn_00242914)(void *, s32, s32, s32);

static inline u8 *vc_00242914(u8 *o, s32 slot, s32 a1, s32 a2, s32 a3) {
    u8 *vt = *(u8 **)o;
    return ((fn_00242914)*(void **)(vt + slot + 4))(o + *(s16 *)(vt + slot), a1, a2, a3);
}
/* o: where the object's pointer is, read again after each call */
static inline void apply_00242914(u8 **o, s32 r6, s32 r7, u8 *v) {
    if (vc_00242914(*o, 0x1F8, (s32)*o, r6, r7) == 0) func_0030FD74__00242914(*o);
    func_002F577C__00242914(vc_00242914(*o, 0x200, (s32)*o, r6, r7), v);
}

extern "C" void func_00242914(u8 *p, u8 *q, s32 r6, s32 r7) {
    u8 *a = p, *b;
    u8 *r = vc_00242914(p, 0x2D8, (s32)q, r6, r7);
    if (r != 0) {
        b = r;
    } else {
        b = p;
        a = vc_00242914(p, 0x2D0, (s32)q, r6, r7);
        if (a == 0) return;
    }
    u8 *t = vc_00242914(a, 0x78, 1, r6, r7);
    if (t == 0) return;
    if (vc_00242914(q, 0xA8, 1, r6, r7) != 0 && 0.0f <= *(f32 *)(t + 0x36C))
        {
        if (vc_00242914(q, 0x1F8, 1, r6, r7) == 0) func_0030FD74__00242914(q);
        func_002F577C__00242914(vc_00242914(q, 0x200, 1, r6, r7), t + 0x368);
    }
    if (!(0.0f <= *(f32 *)(t + 0x380))) return;
    apply_00242914((u8 **)(a + 4), r6, r7, t + 0x37C);
    apply_00242914((u8 **)(b + 4), r6, r7, t + 0x37C);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00242184", func_00242914);
#endif
