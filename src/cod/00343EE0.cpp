#include "common.h"
#include "m2c_macros.h"
#include "game/C_00650678.h"
#include "game/C_00650BC0.h"
#include "game/handheld_item.h"
#include "game/item.h"

extern "C" char D_00647668;

extern "C" void* func_00343EE0(void) {
    return &D_00647668;
}

/* m2c --context */
extern "C" s32 func_00457AB0__00343EEC(s32, s32, s32) __asm__("func_00457AB0");
extern "C" M2C_UNK D_00647668__00343EEC __asm__("D_00647668");

extern "C" s32 func_00343EEC(s32 arg0) {
    func_00457AB0__00343EEC(arg0, (s32) &D_00647668__00343EEC, -1);
    return arg0;
}

extern "C" s32 func_00343F20(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x80) != 0;
}

struct Unk00343F2C_0;
struct Unk00343F2C_0 {
    char pad0[0x80];
    int f80;
};

extern "C" int func_00343F2C(Unk00343F2C_0* a4) {
    return a4->f80;
}

struct Unk00343F34_0;
struct Unk00343F34_0 {
    char pad0[0x70];
    int f70;
};

extern "C" void func_00343F34(Unk00343F34_0* a4, int a5) {
    a4->f70 = a5;
}

extern "C" void func_00343F3C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x10000000);
}

extern "C" void func_00343F50(void) {
}

extern "C" int func_00343F58(void) {
    return 1;
}

extern "C" int func_00343F60(void) {
    return 4;
}

/* m2c --context */
extern "C" s32 func_00343F68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x200) {
        return 1;
    }
    return 0;
}

extern "C" void func_00343F78(void) {
}

extern "C" int func_00343F80(void) {
    return 0;
}

extern "C" int func_00343F88(void) {
    return 0;
}

extern "C" void func_00343F90(void) {
}

extern "C" void func_00343F98(void) {
}

extern "C" void func_00343FA0(void) {
}

extern "C" s32 func_00343FA8() { u8 a[4]; a[0] = 0xFF; a[1] = 0xFF; a[2] = 0xFF; a[3] = 0xFF; return *(s32 *)a; }

extern "C" void func_00343FCC(void) {
}

extern "C" f32 func_00343FD4(void) {
    return 1.0f;
}

extern "C" void func_00343FE4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" u32 D_006518F8__00343FEC __asm__("D_006518F8");

extern "C" s32 func_00343FEC(s32 param_1) {
  u32 uVar1;
  u32 *puVar2;
  
  uVar1 = D_006518F8__00343FEC;
  puVar2 = (u32 *)param_1;
  puVar2[2] = D_006518F8__00343FEC;
  *puVar2 = uVar1;
  puVar2[1] = uVar1;
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00343FEC);
#endif

extern "C" void func_0034400C(void) {
}

extern "C" f32 func_00344014(void) {
    return 1.0f;
}

extern "C" int func_00344024(void) {
    return 0;
}

extern "C" int func_0034402C(void) {
    return 0;
}

extern "C" int func_00344034(void) {
    return 0;
}

extern "C" int func_0034403C(void) {
    return 0;
}

extern "C" void func_00344044(void) {
}

extern "C" int func_0034404C(void) {
    return 0;
}

extern "C" int func_00344054(void) {
    return 0;
}

extern "C" int func_0034405C(void) {
    return 0;
}

/* m2c --context */
extern "C" void func_00344064(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) | 0x10);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) & ~0x10);
}

/* m2c --context */
extern "C" void func_00344088(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) | 0x20);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) & ~0x20);
}

extern "C" void func_003440AC(void) {
}

extern "C" f32 func_003440B4(void) {
    return 0.0f;
}

extern "C" void func_003440BC(void) {
}

struct func_003440C4_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void f(); };
extern "C" void func_003440C4(void **arg0) {
    void (*temp_5)(void *);
    void *temp_3;

    temp_3 = *arg0;
    temp_5 = M2C_FIELD(temp_3, void (**)(void *), 0x424);
    ((func_003440C4_V1 *)arg0)->f();
}

extern "C" int func_003440EC(void) {
    return 43;
}

int C_00650BC0::vfunc_01() {
    return sizeof(C_00650BC0);
}

extern "C" s32 func_003440FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x90) != 0;
}

struct Unk00344108_0;
struct Unk00344108_0 {
    char pad0[0x90];
    int f90;
};

extern "C" int func_00344108(Unk00344108_0* a4) {
    return a4->f90;
}

extern "C" s32 func_00344110(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x94) != 0;
}

struct Unk0034411C_0;
struct Unk0034411C_0 {
    char pad0[0x94];
    int f94;
};

extern "C" int func_0034411C(Unk0034411C_0* a4) {
    return a4->f94;
}

extern "C" s32 func_00344124(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x98) != 0;
}

struct Unk00344130_0;
struct Unk00344130_0 {
    char pad0[0x98];
    int f98;
};

extern "C" int func_00344130(Unk00344130_0* a4) {
    return a4->f98;
}

extern "C" s32 func_00344138(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB4) != 0;
}

struct Unk00344144_0;
struct Unk00344144_0 {
    char pad0[0xB4];
    int fB4;
};

extern "C" int func_00344144(Unk00344144_0* a4) {
    return a4->fB4;
}

extern "C" s32 func_0034414C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB8) != 0;
}

struct Unk00344158_0;
struct Unk00344158_0 {
    char pad0[0xB8];
    int fB8;
};

extern "C" int func_00344158(Unk00344158_0* a4) {
    return a4->fB8;
}

extern "C" int func_00344160(void) {
    return 0;
}

extern "C" int func_00344168(void) {
    return 1;
}

int C_00650678::vfunc_01() {
    return sizeof(C_00650678);
}

struct Unk00344178_0;
struct Unk00344178_0 {
    char pad0[0xBC];
    int fBC;
};

extern "C" int func_00344178(Unk00344178_0* a4) {
    return a4->fBC;
}

/* m2c --context */
extern "C" void func_00344180(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) | 0x10);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) & ~0x10);
}

/* m2c --context */
extern "C" void func_003441A4(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) | 0x20);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4)) & ~0x20);
}

extern "C" void func_003441C8(void) {
}

extern "C" f32 func_003441D0(void) {
    return 1.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" u32 func_003441E0(int param_1) {
  if (*(u8 *)(param_1 + 0xad) < 2) {
    return *(u32 *)(param_1 + 0xa8);
  }
  return *(u32 *)((u32)*(u8 *)(param_1 + 0xac) * 4 + *(int *)(param_1 + 0xa8));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_003441E0);
#endif

struct func_00344218_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual s32 f(); };
extern "C" s32 func_00344218(void **arg0) {
    void *temp_5;

    temp_5 = *arg0;
    return ((func_00344218_V1 *)arg0)->f() != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00344244(...);
extern "C" u32 D_00651904__00344244 __asm__("D_00651904");
extern "C" s32 func_003C7EA0__00344244(s32) __asm__("func_003C7EA0");

extern "C" void func_00344244(int param_1,u32 param_2) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  u8 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    puVar3 = (u32 *)func_003C7EA0__00344244(0x14);
    uVar1 = *(u32 *)(param_1 + 8);
    *(u32 **)(param_1 + 0xa4) = puVar3;
    *puVar3 = 0;
    *(u32 *)(param_1 + 8) = uVar1 | 0x2000000;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
  }
  iVar5 = *(int *)(param_1 + 0xa4);
  if (*(int *)(iVar5 + 8) == 0) {
    puVar4 = (u8 *)func_003C7EA0__00344244(0x18);
    uVar2 = D_00651904__00344244;
    *(u32 *)(puVar4 + 4) = D_00651904__00344244;
    puVar4[3] = 0xff;
    *puVar4 = 0xff;
    puVar4[1] = 0xff;
    puVar4[2] = 0xff;
    *(u32 *)(puVar4 + 0xc) = uVar2;
    *(u32 *)(puVar4 + 8) = uVar2;
    *(u32 *)(puVar4 + 0x14) = uVar2;
    *(u32 *)(puVar4 + 0x10) = uVar2;
    *(u8 **)(iVar5 + 8) = puVar4;
    iVar5 = *(int *)(param_1 + 0xa4);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xa4);
  }
  **(u32 **)(iVar5 + 8) = param_2;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344244);
#endif

extern "C" s32 func_00344310(void *arg0) { u8 a[4]; void *t = M2C_FIELD(arg0, void **, 0xA4); s32 *q; if (t != 0 && (q = M2C_FIELD(t, s32 **, 8)) != 0) { *(s32 *)a = *q; } else { a[0] = 0xFF; a[1] = 0xFF; a[2] = 0xFF; a[3] = 0xFF; } return *(s32 *)a; }

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__00344354(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00344354(void *arg0, f32 fparg0) {
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    if (M2C_FIELD(arg0, void **, 0xA4) == NULL) {
        temp_2 = func_003C7EA0__00344354(0x14);
        M2C_FIELD(arg0, void **, 0xA4) = temp_2;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x02000000);
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
    }
    temp_17 = M2C_FIELD(arg0, void **, 0xA4);
    if (M2C_FIELD(temp_17, void **, 8) == NULL) {
        temp_2_2 = func_003C7EA0__00344354(0x18);
        temp_4 = temp_2_2 + 4;
        M2C_FIELD(temp_2_2, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_2_2, s8 *, 3) = 0xFF;
        M2C_FIELD(temp_2_2, s8 *, 0) = 0xFF;
        M2C_FIELD(temp_2_2, s8 *, 1) = 0xFF;
        M2C_FIELD(temp_2_2, s8 *, 2) = 0xFF;
        M2C_FIELD(temp_4, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_4, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_2_2, f32 *, 0x14) = 1.0f;
        M2C_FIELD(temp_2_2, f32 *, 0x10) = 1.0f;
        M2C_FIELD(temp_17, void **, 8) = temp_2_2;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 8), f32 *, 0x14) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344354);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00344420(...);

extern "C" f32 func_00344420(void *param_1) {
  void *p = M2C_FIELD(param_1, void **, 0xA4);
  if (p != NULL && (p = M2C_FIELD(p, void **, 8)) != NULL) {
    return M2C_FIELD(p, f32 *, 0x14);
  }
  return 1.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344420);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__00344448(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00344448(void *arg0, void *arg1) {
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;

    if (M2C_SFIELD(arg0, void **, 0xA4) == NULL) {
        temp_2 = func_003C7EA0__00344448(0x14);
        M2C_SFIELD(arg0, void **, 0xA4) = temp_2;
        M2C_SFIELD(temp_2, s32 *, 0) = 0;
        M2C_SFIELD(arg0, s32 *, 8) = (s32) (M2C_SFIELD(arg0, s32 *, 8) | 0x02000000);
        M2C_SFIELD(temp_2, s32 *, 4) = 0;
        M2C_SFIELD(temp_2, s32 *, 8) = 0;
        M2C_SFIELD(temp_2, s32 *, 0xC) = 0;
        M2C_SFIELD(temp_2, s32 *, 0x10) = 0;
    }
    temp_18 = M2C_SFIELD(arg0, void **, 0xA4);
    if (M2C_SFIELD(temp_18, void **, 8) == NULL) {
        temp_2_2 = func_003C7EA0__00344448(0x18);
        temp_4 = temp_2_2 + 4;
        M2C_SFIELD(temp_2_2, f32 *, 4) = 1.0f;
        M2C_SFIELD(temp_2_2, s8 *, 3) = 0xFF;
        M2C_SFIELD(temp_2_2, s8 *, 0) = 0xFF;
        M2C_SFIELD(temp_2_2, s8 *, 1) = 0xFF;
        M2C_SFIELD(temp_2_2, s8 *, 2) = 0xFF;
        M2C_SFIELD(temp_4, f32 *, 8) = 1.0f;
        M2C_SFIELD(temp_4, f32 *, 4) = 1.0f;
        M2C_SFIELD(temp_2_2, f32 *, 0x14) = 1.0f;
        M2C_SFIELD(temp_2_2, f32 *, 0x10) = 1.0f;
        M2C_SFIELD(temp_18, void **, 8) = temp_2_2;
    }
    temp_2_3 = M2C_SFIELD(M2C_SFIELD(arg0, void **, 0xA4), void **, 8);
    M2C_SFIELD(temp_2_3, f32 *, 4) = (f32) M2C_SFIELD(arg1, f32 *, 0);
    temp_2_4 = temp_2_3 + 4;
    M2C_SFIELD(temp_2_4, f32 *, 4) = (f32) M2C_SFIELD(arg1, f32 *, 4);
    M2C_SFIELD(temp_2_4, f32 *, 8) = (f32) M2C_SFIELD(arg1, f32 *, 8);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344448);
#endif

/* m2c --context */
extern "C" void *func_0034452C(void *arg0, void *arg1) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_2 = M2C_FIELD(arg1, void **, 0xA4);
    if (temp_2 != NULL) {
        goto block_2;
    }
    goto block_7;
block_2:
    temp_2_2 = M2C_FIELD(temp_2, void **, 8);
    if (temp_2_2 != NULL) {
        goto block_5;
    }
    goto block_7;
block_5:
    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    temp_2_3 = temp_2_2 + 4;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    goto block_8;
block_7:
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
block_8:
    return arg0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void *func_003C7EA0__00344580(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00344580(void *arg0, f32 fparg0) {
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    if (M2C_FIELD(arg0, void **, 0xA4) == NULL) {
        temp_2 = func_003C7EA0__00344580(0x14);
        M2C_FIELD(arg0, void **, 0xA4) = temp_2;
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 0x02000000);
        M2C_FIELD(temp_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2, s32 *, 8) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_2, s32 *, 0) = 0;
    }
    temp_17 = M2C_FIELD(arg0, void **, 0xA4);
    if (M2C_FIELD(temp_17, void **, 8) == NULL) {
        temp_2_2 = func_003C7EA0__00344580(0x18);
        temp_4 = temp_2_2 + 4;
        M2C_FIELD(temp_2_2, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_2_2, s8 *, 3) = 0xFF;
        M2C_FIELD(temp_2_2, s8 *, 0) = 0xFF;
        M2C_FIELD(temp_2_2, s8 *, 1) = 0xFF;
        M2C_FIELD(temp_2_2, s8 *, 2) = 0xFF;
        M2C_FIELD(temp_4, f32 *, 8) = 1.0f;
        M2C_FIELD(temp_4, f32 *, 4) = 1.0f;
        M2C_FIELD(temp_2_2, f32 *, 0x14) = 1.0f;
        M2C_FIELD(temp_2_2, f32 *, 0x10) = 1.0f;
        M2C_FIELD(temp_17, void **, 8) = temp_2_2;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 8), f32 *, 0x10) = fparg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_00344580);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: returns its value (was void; tools/voidret.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_0034464C(...);

extern "C" f32 func_0034464C(void *param_1) {
  void *p = M2C_FIELD(param_1, void **, 0xA4);
  if (p != NULL && (p = M2C_FIELD(p, void **, 8)) != NULL) {
    return M2C_FIELD(p, f32 *, 0x10);
  }
  return 1.0f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00343EE0", func_0034464C);
#endif

extern "C" s32 func_00344674(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0xA4);
    var_2 = 0;
    if (temp_3 != NULL) {
        temp_3_2 = M2C_FIELD(temp_3, void **, 0xC);
        if (temp_3_2 != NULL) {
            var_2 = M2C_FIELD(temp_3_2, s8 *, 0x54) != 0;
        }
    }
    return var_2;
}

extern "C" s32 func_0034469C(void *arg0) {
    s32 var_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0xA4);
    var_2 = 0;
    if (temp_3 != NULL) {
        temp_3_2 = M2C_FIELD(temp_3, void **, 0xC);
        if (temp_3_2 != NULL) {
            var_2 = M2C_FIELD(temp_3_2, s8 *, 0x55) != 0;
        }
    }
    return var_2;
}

extern "C" M2C_UNK D_006853B0;

extern "C" M2C_UNK *func_003446C4(void *arg0) {
    M2C_UNK *var_2;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xA4);
    if ((temp_2 == NULL) || (var_2 = M2C_FIELD(temp_2, M2C_UNK **, 0xC), (var_2 == NULL))) {
        var_2 = &D_006853B0;
    }
    return var_2;
}

extern "C" int func_003446EC(void) {
    return 9;
}

extern "C" f32 func_00315A64(void *);
extern "C" f32 func_003446F4(void *arg0) { f32 r = func_00315A64(arg0); return r > 0.25f ? r : 0.25f; }

extern "C" int func_00344720(void) {
    return 1;
}

struct Unk00344728_0;
struct Unk00344728_0 {
    char pad0[0xF0];
    int fF0;
};

extern "C" int func_00344728(Unk00344728_0* a4) {
    return a4->fF0;
}

extern "C" void func_00344730(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) + 1);
}

extern "C" void func_00344740(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) - 1);
}

struct func_00344750_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual s32 f(); };
extern "C" s32 func_00344750(void **arg0) {
    void *temp_5;

    temp_5 = *arg0;
    return ((func_00344750_V1 *)arg0)->f() > 0;
}

struct Unk0034477C_0;
struct Unk0034477C_0 {
    char pad0[0xF0];
    int fF0;
};

extern "C" int func_0034477C(Unk0034477C_0* a4) {
    return a4->fF0;
}

extern "C" s32 func_00344784(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE0) == 6;
}

extern "C" s32 func_00344794(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE0) == 7;
}

extern "C" s32 func_003447A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE0) == 8;
}

int item::vfunc_180() {
    return 0;
}

void item::vfunc_181() {
}

void item::vfunc_182() {
}

void item::vfunc_183() {
}

void item::vfunc_184() {
}

extern "C" int func_003447DC(void) {
    return 48;
}

int item::vfunc_01() {
    return sizeof(item);
}

extern "C" int func_003447EC(void) {
    return 1;
}

extern "C" int func_003447F4(void) {
    return 216;
}

int handheld_item::vfunc_50() {
    return 1;
}

int handheld_item::vfunc_01() {
    return sizeof(handheld_item);
}

__asm__(".section .rodata\n"
        "    .word 0x3E19999A\n"
        "    .word 0x3F59999A\n"
        "    .word 0x3F000000\n"
        "    .word 0x3F800000\n"
        "    .word 0x3F800000\n"
        "    .word 0x38D1B717\n"
        "    .word 0x3F800000\n"
        "    .word 0x4F800000\n"
        "    .word 0x3F800000\n"
        ".section .text");
