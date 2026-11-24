#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EA9EC);

extern "C" M2C_UNK func_003EA9EC__003EACB0(void *, M2C_UNK) __asm__("func_003EA9EC");
extern "C" M2C_UNK func_0055BDE8__003EACB0(s32) __asm__("func_0055BDE8");

extern "C" void func_003EACB0(s32 arg0) {
    func_003EA9EC__003EACB0(arg0, 1);
    func_0055BDE8__003EACB0(arg0 + 4);
}

extern "C" int func_003EACE0(void) {
    return 0;
}

/* m2c --context */
extern "C" void func_003EB4B8__003EACE8(void *) __asm__("func_003EB4B8");
extern "C" s32 func_003C7EC8__003EACE8(s32) __asm__("func_003C7EC8");

extern "C" void func_003EACE8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x7E8) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x808) == 0) {
            func_003EB4B8__003EACE8(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x7E8) = func_003C7EC8__003EACE8(M2C_FIELD(arg0, s32 *, 0x808));
        M2C_FIELD(arg0, s32 *, 0x7EC) = func_003C7EC8__003EACE8(M2C_FIELD(arg0, s32 *, 0x808));
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EAD40);

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EAEEC);

extern "C" s32 func_003EAD40(s32, s32);
extern "C" s32 func_003EAEEC();

extern "C" s32 func_003EAFB8(s32 arg0) {
    s32 temp_2;

    temp_2 = func_003EAEEC();
    if (temp_2 < 0) {
        return -0xA;
    }
    return func_003EAD40(arg0, temp_2);
}

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EAFF4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003EB110(...);
extern "C" s32 func_003EBAB4__003EB110(s32, s32) __asm__("func_003EBAB4");
extern "C" s32 func_003EBB18__003EB110(void *) __asm__("func_003EBB18");
extern "C" void func_0055C048__003EB110(void *, s32, void *, void *) __asm__("func_0055C048");

extern "C" void func_003EB110(s32 param_1) {
  s32 lVar1;
  s32 lVar2;
  s32 lVar3;
  int iVar4;
  u32 auStack_40 [4];
  
  auStack_40[0] = 0;
  lVar1 = func_003EBB18__003EB110((void *)param_1);
  iVar4 = (int)lVar1 + -4;
  lVar1 = 0;
  do {
    lVar2 = func_003EBAB4__003EB110(param_1,lVar1);
    lVar3 = (s32)((int)lVar1 + 1);
    lVar1 = func_003EBAB4__003EB110(param_1,lVar1);
    func_0055C048__003EB110((void *)lVar2,(s32)iVar4,(void *)((int)lVar1 + iVar4),auStack_40);
    lVar1 = lVar3;
  } while (lVar3 < 3);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EB110);
#endif

/* m2c --context */
extern "C" void func_003EACE8__003EB198(void *) __asm__("func_003EACE8");
extern "C" void func_003EC050__003EB198(void *) __asm__("func_003EC050");
extern "C" void func_00421CDC__003EB198(s32) __asm__("func_00421CDC");
extern "C" void func_003EB198(s32 arg0, s32 arg1) {
    func_003EC050__003EB198((void *) arg0);
    func_003EACE8__003EB198((void *) arg0);
    func_00421CDC__003EB198(M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x7E8));
}

INCLUDE_RODATA("asm/nonmatchings/cod/003EA9EC", D_00661990);

INCLUDE_ASM("asm/nonmatchings/cod/003EA9EC", func_003EB1E0);

extern "C" M2C_UNK func_003EACE8__ext() __asm__("func_003EACE8");
extern "C" M2C_UNK func_00421CDC(s32);

extern "C" void func_003EB408(void *arg0) {
    func_003EACE8__ext();
    func_00421CDC(M2C_FIELD(arg0, s32 *, 0x7E8));
    func_00421CDC(M2C_FIELD(arg0, s32 *, 0x7EC));
}

/* m2c --context */
extern "C" s32 func_003B2AD8__003EB43C(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__003EB43C(void) __asm__("func_003B2C6C");
extern "C" s32 func_003B2D8C__003EB43C(s32) __asm__("func_003B2D8C");
extern "C" s32 func_003B366C__003EB43C(s32) __asm__("func_003B366C");
extern "C" void func_0046151C__003EB43C(s32) __asm__("func_0046151C");
extern "C" void *D_005E2710__003EB43C __asm__("D_005E2710");

struct func_003EB43C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual s32 f(s32); };
extern "C" void func_003EB43C(s32 arg0) {
    void **temp_6;
    void *temp_2;
    void *temp_3;

    temp_6 = M2C_FIELD(D_005E2710__003EB43C, void ***, 0x1C8);
    temp_3 = *temp_6;
    ((func_003EB43C_V1 *)temp_6)->f(0xF);
    temp_2 = M2C_FIELD(func_003B366C__003EB43C(3), void **, 0x20);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0) != M2C_FIELD(temp_2, s32 *, 4))) {
        func_003B2AD8__003EB43C(func_003B2D8C__003EB43C(3));
        func_0046151C__003EB43C(0);
        func_003B2C6C__003EB43C();
    }
}

extern "C" void func_003EB4B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x808) = func_00421CDC(0);
}
