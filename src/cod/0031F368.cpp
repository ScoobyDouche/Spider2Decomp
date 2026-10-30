#include "common.h"
#include "m2c_macros.h"

/* m2c --context */
extern "C" void func_0031F1DC__0031F368(void *, void *) __asm__("func_0031F1DC");
extern "C" void func_003C7EF0__0031F368(s32) __asm__("func_003C7EF0");
extern "C" s32 func_00457AB0__0031F368(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__0031F368(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_003C7EA0__0031F368(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK D_00649180__0031F368 __asm__("D_00649180");

extern "C" void func_0031F368(void *arg0, s32 arg1, s32 arg2) {
    s64 sp[2];
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;

    if (arg1 != 0) {
        temp_2 = M2C_FIELD(arg0, s32 *, 0xFC);
        if (temp_2 == 0) {
            temp_2_2 = func_003C7EA0__0031F368(0x28);
            M2C_UCOPY(temp_2_2, 0, arg1, 0, 40);
            M2C_FIELD(arg0, s32 *, 0xFC) = temp_2_2;
            return;
        }
        M2C_UCOPY(temp_2, 0, arg1, 0, 40);
        return;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0xFC);
    if (temp_4 != 0) {
        func_003C7EF0__0031F368(temp_4);
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    func_00457AB0__0031F368((s32) sp, (s32) &D_00649180__0031F368, -1);
    func_0031F1DC__0031F368(arg0, sp);
    func_00457DD0__0031F368((s32) sp, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F49C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F57C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F634);

struct func_0031F6AC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual s32 f(); };
extern "C" void func_0031F6AC(void **arg0) {
    void *temp_5;

    temp_5 = *arg0;
    ((func_0031F6AC_V1 *)arg0)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F6D4);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031F788);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FA04);

/* m2c --context */
extern "C" void func_0031FAB8(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(M2C_FIELD(arg0, s32 *, 0x154) + (arg1 << 2)) = arg2;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FACC);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FB58);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FE68);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0031FFC4);

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_00649198);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00320428);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003206D8);

/* m2c --context */
extern "C" void func_003206D8__00320DEC(void *, void *, void *, f32) __asm__("func_003206D8");
extern "C" void func_00320EE4__00320DEC(void *) __asm__("func_00320EE4");
extern "C" s32 func_0040FCB8__00320DEC(void *) __asm__("func_0040FCB8");
extern "C" M2C_UNK func_0030AD58__00320DEC(void *) __asm__("func_0030AD58");

extern "C" void func_00320DEC(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    void *temp_16;
    void *temp_18_2;
    void *temp_2;
    void *temp_2_2;

    M2C_FIELD(arg0, s32 *, 0x12C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x130) = arg2;
    M2C_FIELD(arg0, f32 *, 0x134) = fparg0;
    if (fparg0 < 0.1f) {
        M2C_FIELD(arg0, f32 *, 0x134) = 0.1f;
    }
    temp_16 = arg0 + 0x12C;
    if ((func_0040FCB8__00320DEC(temp_16) == 0) || (func_0040FCB8__00320DEC((arg0 + 0x130)) == 0)) {
        func_00320EE4__00320DEC(arg0);
        return;
    }
    temp_2 = func_0040FCB8__00320DEC(temp_16);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00320DEC(temp_2);
    }
    temp_18_2 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    temp_2_2 = func_0040FCB8__00320DEC((arg0 + 0x130));
    if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
        func_0030AD58__00320DEC(temp_2_2);
    }
    func_003206D8__00320DEC(arg0, temp_18_2, M2C_FIELD(temp_2_2, s32 *, 0x30) + 0x30, M2C_FIELD(arg0, f32 *, 0x134));
}

struct Unk00320EE4_0;
struct Unk00320EE4_0 {
    char pad0[0x12C];
    int f12C;
    int f130;
};

extern "C" void func_00320EE4(Unk00320EE4_0* a4) {
    a4->f12C = 0;
    a4->f130 = 0;
}

extern "C" s32 func_0022D688__00320EF0(s32, M2C_UNK) __asm__("func_0022D688");
extern "C" M2C_UNK func_00232740__00320EF0(s32, void *) __asm__("func_00232740");
extern "C" M2C_UNK func_0031E848__00320EF0(void *) __asm__("func_0031E848");
extern "C" s32 func_003C7EA0__00320EF0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_00320EF0(void *arg0) {
    s32 temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x140) == 0) {
        temp_2 = func_0022D688__00320EF0(func_003C7EA0__00320EF0(0xF0), 0);
        M2C_FIELD(arg0, s32 *, 0x140) = temp_2;
        func_00232740__00320EF0(temp_2, arg0);
        func_0031E848__00320EF0(arg0);
    }
}

extern "C" M2C_UNK func_0022D82C(s32, M2C_UNK);
extern "C" M2C_UNK func_0031E848(void *);

extern "C" void func_00320F48(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x140);
    if (temp_4 != 0) {
        func_0022D82C(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x140) = 0;
        func_0031E848(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00320F88);

extern "C" M2C_UNK func_003C7EF0(void *);
extern "C" M2C_UNK func_004D3514(s32);

extern "C" void func_00321334(void *arg0) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_16 != NULL) {
        func_004D3514(M2C_FIELD(temp_16, s32 *, 4));
        func_003C7EF0(temp_16);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032136C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00321F58);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032205C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322188);

extern "C" M2C_UNK func_0030AD58(void *);
extern "C" void *func_0040FD8C(s32);

extern "C" f32 func_003222CC(s32 arg0) {
    void *temp_16;
    void *temp_17;
    void *temp_2;

    temp_17 = func_0040FD8C(arg0 + 4);
    temp_2 = func_0040FD8C(arg0 + 8);
    if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_2);
    }
    temp_16 = M2C_FIELD(temp_2, s32 *, 0x30) + 0x30;
    if (M2C_FIELD(temp_17, s32 *, 8) & 0x10000000) {
        func_0030AD58(temp_17);
    }
    return M2C_FIELD(temp_16, f32 *, 4) - M2C_FIELD(M2C_FIELD(temp_17, void **, 0x30), f32 *, 0x34);
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032235C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032251C);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003225EC);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003226F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_006491F0);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003228C0);

extern "C" M2C_UNK func_003FC198(s32);

extern "C" void func_00322AF8(s32 arg0) {
    func_003FC198(arg0 + 0x54);
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322B14);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322BD0);

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_00649244);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00322E8C);

INCLUDE_RODATA("asm/nonmatchings/cod/0031F368", D_006492A4);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00323144);

extern "C" M2C_UNK func_003C7EF0__00323204(M2C_UNK *) __asm__("func_003C7EF0");

extern "C" void func_00323204(M2C_UNK *arg0, s32 arg1) {
    func_003C7EF0__00323204(*arg0);
    if (arg1 & 1) {
        func_003C7EF0__00323204(arg0);
    }
}

extern "C" s32 D_00611F74__0032324C __asm__("D_00611F74");
extern "C" s32 D_00612008__0032324C __asm__("D_00612008");

extern "C" void func_0032324C(void *arg0, s32 arg1, s32 arg2, s32 *arg3, f32 fparg0, f32 fparg1) {
    s32 temp_3;

    if ((arg0 + 8) != 0) {
        temp_3 = (D_00612008__0032324C + 7) & ~7;
        D_00612008__0032324C = temp_3 + ((D_00611F74__0032324C + 2) * 4);
        M2C_FIELD(arg0, s32 *, 8) = temp_3;
        *(s64 *)temp_3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, f32 *, 0x48) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x40);
    M2C_FIELD(arg0, s32 *, 0x44) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) *arg3;
    M2C_FIELD(arg0, f32 *, 0x4C) = fparg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_003232B8);

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_00323628);

extern "C" M2C_UNK func_003C7EF0__003236B0(M2C_UNK *) __asm__("func_003C7EF0");

extern "C" void func_003236B0(M2C_UNK *arg0, s32 arg1) {
    func_003C7EF0__003236B0(*arg0);
    if (arg1 & 1) {
        func_003C7EF0__003236B0(arg0);
    }
}

extern "C" void func_003236F8(void *arg0, s32 arg1, s32 *arg2, f32 fparg0)
{
  *((s32 *) (((s8 *) arg0) + 4)) = arg1;
  *((s32 *) (((s8 *) arg0) + 8)) = (s32) (*arg2);
  *((f32 *) (((s8 *) arg0) + 0xC)) = fparg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032370C);

extern "C" s32 func_00304244(s32, void *);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_003237CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x124) = func_00304244(func_003C7EA0(0x14), arg0);
}

/* m2c --context */
struct func_00323804_V1 { virtual ~func_00323804_V1(); };
struct func_00323804_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void f(); };
extern "C" void func_00323804(void *arg0) {
    void *temp_2;
    void *temp_2_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x124);
    if (M2C_FIELD(temp_6, s8 *, 8) != 0) {
        goto block_2;
    }
    temp_2 = M2C_FIELD(temp_6, void **, 0);
    goto block_5;
block_2:
    if (temp_6 == NULL) {
        goto block_6;
    }
    temp_2_2 = M2C_FIELD(temp_6, void **, 0);
    delete (func_00323804_V1 *)temp_6;
    goto block_6;
block_5:
    ((func_00323804_V2 *)temp_6)->f();
block_6:
    M2C_FIELD(arg0, void **, 0x124) = NULL;
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0031F368", func_0032386C);

extern "C" void func_0032391C(void) {
}
