#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 20/20 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_00103540__001DB1F8(void *, void *) __asm__("func_00103540");
extern "C" void func_001DB1F8(void *arg0) {
    f32 (*temp_5)(void *, M2C_UNK);
    f32 (*temp_5_2)(void *, M2C_UNK);
    f32 var_f0;
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, f32 (**)(void *, M2C_UNK), 0x32C);
    if (!(M2C_FIELD(arg0, f32 *, 0x58) <= temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x328), temp_5)) && (temp_3_3 = M2C_FIELD(arg0, void **, 0x10), temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60)), temp_3_4 = *temp_2_2, temp_5_2 = M2C_FIELD(temp_3_4, f32 (**)(void *, M2C_UNK), 0x32C), !(M2C_FIELD(arg0, f32 *, 0x5C) <= temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x328), temp_5_2)))) {
        var_f0 = 0.0f;
        if (M2C_FIELD(arg0, s8 *, 0x60) != 0) {
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            var_f0 = 0.0f;
            if (func_00103540__001DB1F8(M2C_FIELD(temp_3_5, void **(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60)), NULL) == 0) {
                goto block_5;
            }
        }
    } else {
block_5:
        var_f0 = 2.1f;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = var_f0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DB1F8", func_001DB1F8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 734/734 seeds, cover 0.88; arm 24/24 states, cover 0.14 (drafted by LLM) */
extern "C" void func_001C8910__001DB2D4(void *, s32) __asm__("func_001C8910");
extern "C" u8 *func_0040FD8C__001DB2D4(void *) __asm__("func_0040FD8C");
extern "C" void func_0030AD58__001DB2D4(void *) __asm__("func_0030AD58");
extern "C" u8 *func_00159BD0__001DB2D4(void *) __asm__("func_00159BD0");
extern "C" s32 func_001037B4__001DB2D4(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_0012AAD0__001DB2D4(void *, s32, f32, f32, f32, f32, f32, f32, f32) __asm__("func_0012AAD0");
extern "C" s32 func_00457AB0__001DB2D4(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_003B2608__001DB2D4(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_00106CC4__001DB2D4(void *, void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_00106CC4");
extern "C" void func_00457DD0__001DB2D4(void *, s32) __asm__("func_00457DD0");
extern "C" u8 D_00632170__001DB2D4[] __asm__("D_00632170");
extern "C" f32 D_00632178__001DB2D4 __asm__("D_00632178");
extern "C" f32 D_0063217C__001DB2D4 __asm__("D_0063217C");
extern "C" f32 D_00632180__001DB2D4 __asm__("D_00632180");

extern "C" void func_001DB2D4(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 stack[0x30] __attribute__((aligned(16)));
    u8 *vt;
    u8 *obj;
    u8 *entry;
    u8 *receiver;
    u8 *data;
    u8 *target;
    f32 value;
    f32 neg;

    func_001C8910__001DB2D4(self, arg1);

    vt = *(u8 **)(self + 0x10);
    obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
    vt = *(u8 **)(obj + 0x00);
    value = ((f32 (*)(void *))*(u32 *)(vt + 0x32C))(obj + *(s16 *)(vt + 0x328));

    *(s8 *)(self + 0x60) = 0;
    *(s8 *)(self + 0x61) = 0;

    if (*(f32 *)(self + 0x5C) <= value && value < *(f32 *)(self + 0x58)) {
        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));

        if (*(s32 *)(obj + 0x18) & 0x800) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            vt = *(u8 **)(obj + 0x00);
            data = ((u8 *(*)(void *))*(u32 *)(vt + 0x3A4))(obj + *(s16 *)(vt + 0x3A0));

            if (func_0040FD8C__001DB2D4(data + 0x50)) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                entry = *(u8 **)(obj + 0x00) + 0x540;
                receiver = obj + *(s16 *)(entry + 0x00);

                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                vt = *(u8 **)(obj + 0x00);
                data = ((u8 *(*)(void *))*(u32 *)(vt + 0x3A4))(obj + *(s16 *)(vt + 0x3A0));
                target = func_0040FD8C__001DB2D4(data + 0x50);

                if (*(s32 *)(target + 0x08) & 0x10000000) {
                    func_0030AD58__001DB2D4(target);
                }

                data = *(u8 **)(target + 0x30) + 0x30;
                *(s8 *)(self + 0x60) =
                    ((s32 (*)(void *, void *, void *))*(u32 *)(entry + 0x04))(
                        receiver, data, stack) != 0;
            }

            if (!*(s8 *)(self + 0x60)) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                entry = *(u8 **)(obj + 0x00) + 0x540;
                receiver = obj + *(s16 *)(entry + 0x00);

                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
                vt = *(u8 **)(obj + 0x00);
                data = ((u8 *(*)(void *))*(u32 *)(vt + 0x3A4))(obj + *(s16 *)(vt + 0x3A0));

                *(s8 *)(self + 0x60) =
                    ((s32 (*)(void *, void *, void *))*(u32 *)(entry + 0x04))(
                        receiver, data + 0x20, stack) != 0;
            }
        }

        if (!*(s8 *)(self + 0x60)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            entry = *(u8 **)(obj + 0x00) + 0x540;
            receiver = obj + *(s16 *)(entry + 0x00);
            data = func_00159BD0__001DB2D4(self);

            *(s8 *)(self + 0x60) =
                ((s32 (*)(void *, void *, void *))*(u32 *)(entry + 0x04))(
                    receiver, data, stack) != 0;
        }

        if (*(s8 *)(self + 0x60)) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(obj + 0x00);

            if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
                vt = *(u8 **)(self + 0x10);
                obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
                vt = *(u8 **)(obj + 0x00);
                data = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
                *(s32 *)(data + 0x0C) &= ~0x100;
            }

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            func_001037B4__001DB2D4(obj, stack, 0, 1, 0, D_00632178__001DB2D4);

            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
            neg = D_0063217C__001DB2D4;
            func_0012AAD0__001DB2D4(*(void **)(obj + 0x38), 10, D_00632180__001DB2D4,
                          neg, neg, neg, neg, neg, neg);
        }
    }

    if (!*(s8 *)(self + 0x60) && *(f32 *)(self + 0x58) <= value) {
        func_00457AB0__001DB2D4(stack, D_00632170__001DB2D4, -1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        func_003B2608__001DB2D4(stack + 0x10, *(s32 *)(stack + 0x00), 1);
        func_00106CC4__001DB2D4(obj, stack + 0x10, 0, 0x805, 0, 0, 0, 0, 1);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x64))(self + *(s16 *)(vt + 0x60));
        neg = D_0063217C__001DB2D4;
        func_0012AAD0__001DB2D4(*(void **)(obj + 0x38), 9, D_00632180__001DB2D4,
                      neg, neg, neg, neg, neg, neg);

        vt = *(u8 **)(self + 0x10);
        obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
        vt = *(u8 **)(obj + 0x00);

        if (((s32 (*)(void *))*(u32 *)(vt + 0x22C))(obj + *(s16 *)(vt + 0x228))) {
            vt = *(u8 **)(self + 0x10);
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x6C))(self + *(s16 *)(vt + 0x68));
            vt = *(u8 **)(obj + 0x00);
            data = ((u8 *(*)(void *))*(u32 *)(vt + 0x234))(obj + *(s16 *)(vt + 0x230));
            *(s32 *)(data + 0x0C) |= 0x100;
        }

        *(s8 *)(self + 0x61) = 1;
        func_00457DD0__001DB2D4(stack, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DB1F8", func_001DB2D4);
#endif

/* m2c --context */
extern "C" void func_001C895C__001DB788(void *, s32) __asm__("func_001C895C");
struct func_001DB788_V1B { char pad[16]; };
struct func_001DB788_V1 : func_001DB788_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001DB788_V2B { char pad[16]; };
struct func_001DB788_V2 : func_001DB788_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001DB788_V3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
struct func_001DB788_V4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual s32 f(); };
struct func_001DB788_V5B { char pad[16]; };
struct func_001DB788_V5 : func_001DB788_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_001DB788_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void * f(); };
extern "C" void func_001DB788(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    s32 (*temp_5)(void *, M2C_UNK);
    void *(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void **temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    if (!(M2C_FIELD(((func_001DB788_V1 *)arg0)->f(), s32 *, 8) & 0x40000)) {
        temp_2 = ((func_001DB788_V2 *)arg0)->f();
        temp_3_3 = *temp_2;
        temp_6 = M2C_FIELD(temp_3_3, M2C_UNK (**)(void *, M2C_UNK), 0x474);
        ((func_001DB788_V3 *)temp_2)->f(0);
    }
    temp_2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **(**)(void *), 0x6C)(arg0 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s16 *, 0x68));
    temp_3_4 = *temp_2_2;
    temp_5 = M2C_FIELD(temp_3_4, s32 (**)(void *, M2C_UNK), 0x22C);
    if (((func_001DB788_V4 *)temp_2_2)->f() != 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = ((func_001DB788_V5 *)arg0)->f();
        temp_3_6 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_6, void *(**)(void *, M2C_UNK), 0x234);
        temp_2_4 = ((func_001DB788_V6 *)temp_2_3)->f();
        M2C_FIELD(temp_2_4, s32 *, 0xC) = (s32) (M2C_FIELD(temp_2_4, s32 *, 0xC) & ~0x100);
    }
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    func_001C895C__001DB788(arg0, arg1);
}

extern "C" void func_001DB880(void) {
}

extern "C" s32 func_001C89B8__001DB888(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001DB888(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632188__001DB888 __asm__("D_00632188");
extern "C" M2C_UNK D_00632198__001DB888 __asm__("D_00632198");

extern "C" s32 func_001DB888(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_5_2;
    u32 var_6;
    u32 var_6_2;

    func_003B2608__001DB888(sp, &D_00632188__001DB888, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, f32 *, 0x58) = fparg0;
    goto block_16;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    var_2_2 = 0;
    goto block_12;
block_8:
    func_003B2608__001DB888(sp, &D_00632198__001DB888, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_9:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_7;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_9;
    }
    var_2_2 = 1;
block_12:
    if (var_2_2 == 0) {
        goto block_14;
    }
    M2C_FIELD(arg0, f32 *, 0x5C) = fparg0;
    goto block_16;
block_14:
    return func_001C89B8__001DB888(arg0, arg1, arg2, fparg0);
block_16:
    return 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DB1F8", D_00632188);

INCLUDE_RODATA("asm/nonmatchings/cod/001DB1F8", D_00632198);
