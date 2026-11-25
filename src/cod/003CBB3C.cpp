#include "common.h"
#include "m2c_macros.h"

/* m2c --context */

extern "C" f32 func_003CBB3C(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0xD0) * 0.5f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0030AD58__003CBB54(void *) __asm__("func_0030AD58");
extern "C" s32 *func_003CBB54(void *arg0, void *arg1) {
    f32 temp_f0;
    void *temp_16;
    void *temp_17;
    void *temp_20;
    void *temp_21;
    void *temp_2;

    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__003CBB54(arg1);
    }
    temp_20 = M2C_FIELD(arg1, void **, 0x30);
    temp_21 = temp_20 + 0x30;
    if (M2C_FIELD(arg1, s32 *, 8) & 0x10000000) {
        func_0030AD58__003CBB54(arg1);
    }
    temp_2 = M2C_FIELD(arg1, void **, 0);
    temp_16 = M2C_FIELD(arg1, void **, 0x30);
    temp_17 = temp_16 + 0x20;
    temp_f0 = M2C_FIELD(temp_2, f32 (**)(void *), 0x364)(arg1 + M2C_FIELD(temp_2, s16 *, 0x360));
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(temp_20, f32 *, 0x30) + (temp_f0 * M2C_FIELD(temp_16, f32 *, 0x20)));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(temp_21, f32 *, 8) + (temp_f0 * M2C_FIELD(temp_17, f32 *, 8)));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(temp_21, f32 *, 4) + (temp_f0 * M2C_FIELD(temp_17, f32 *, 4)));
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CBB3C", func_003CBB54);
#endif

struct func_003CBC3C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual s32 f(); };
extern "C" void func_003CBC3C(void **arg0) {
    void *temp_5;

    temp_5 = *arg0;
    ((func_003CBC3C_V1 *)arg0)->f();
}

struct Unk003CBC64_0;
struct Unk003CBC64_0 {
    char pad0[0xD0];
    float fD0;
};

extern "C" float func_003CBC64(Unk003CBC64_0* a4) {
    return a4->fD0;
}

extern "C" int func_003CBC6C(void) {
    return 45;
}

extern "C" s32 func_003CBC74(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xA) == 0;
}

extern "C" s32 func_003CBC80(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xA) != 0;
}

extern "C" s32 func_003CBC8C(void *arg0) {
    s32 var_4;
    s8 temp_3;

    temp_3 = M2C_FIELD(arg0, s8 *, 0xA);
    var_4 = 0;
    if ((temp_3 == 1) || (temp_3 == -1)) {
        var_4 = 1;
    }
    return var_4;
}

extern "C" s32 func_003CBCB4(void *arg0) {
    s32 var_4;
    s8 temp_3;

    temp_3 = M2C_FIELD(arg0, s8 *, 0xA);
    var_4 = 0;
    if ((temp_3 == 2) || (temp_3 == -2)) {
        var_4 = 1;
    }
    return var_4;
}

extern "C" s32 func_003CBCDC(void *arg0) {
    s32 var_2;

    var_2 = 1;
    if (!(M2C_FIELD(arg0, f32 *, 0x10) >= 0.0f)) {
        var_2 = 0;
    }
    return var_2;
}

extern "C" s32 func_003CBD00(void *arg0) {
    return (u32) ((M2C_FIELD(arg0, u8 *, 0xA) + 2) & 0xFF) < 2U;
}

struct Unk003CBD14_0;
struct Unk003CBD14_0 {
    char pad0[0x8];
    unsigned short f8;
};

extern "C" int func_003CBD14(Unk003CBD14_0* a4) {
    return a4->f8;
}

struct Unk003CBD1C_0;
struct Unk003CBD1C_0 {
    char pad0[0x8];
    short f8;
};

extern "C" void func_003CBD1C(Unk003CBD1C_0* a4, int a5) {
    a4->f8 = a5;
}

extern "C" M2C_UNK func_003C7EF0__003CBD24(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_00660DD8__003CBD24 __asm__("D_00660DD8");

extern "C" void func_003CBD24(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_00660DD8__003CBD24;
    if (temp_5 != 0) {
        func_003C7EF0__003CBD24(arg0, temp_5);
    }
}

extern "C" M2C_UNK func_003919F4(s32, f32);

extern "C" void func_003CBD54(void *arg0, s32, s32 arg2) {
    func_003919F4(arg2, M2C_FIELD(arg0, f32 *, 4));
}

extern "C" void func_003CBD74(void *arg0, s32, s32 arg2) {
    func_003919F4(arg2, M2C_FIELD(arg0, f32 *, 8));
}

/* m2c --context */
extern "C" void func_003919F4__003CBD94(void *, f32) __asm__("func_003919F4");
extern "C" void func_003CBD94(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    func_003919F4__003CBD94(arg2, M2C_FIELD(arg2, f32 *, 0x98) + (M2C_FIELD(arg0, f32 *, 0xC) * fparg0));
}

extern "C" void func_003CBDC0(void *arg0) {
    f32 t = M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 4) = M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = -M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 8) = t;
}

/* D_00660C10 was {0.5f, 0.001f}: the 0.5f is func_003CBB3C's literal; the
   0.001f is referenced by nothing (a leftover pool entry). */
__asm__(".section .rodata\n"
        "    .word 0x3A83126F\n"
        ".section .text");
