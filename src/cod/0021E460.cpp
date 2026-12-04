#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021E460);

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021E9A4);

extern "C" s32 func_001E9CFC__0021EA70(void *, s64 *, void *, s32) __asm__("func_001E9CFC");
extern "C" M2C_UNK func_003B2608__0021EA70(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006398C0__0021EA70 __asm__("D_006398C0");

extern "C" s32 func_0021EA70(void *arg0, s64 *arg1, void *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;
    void *temp_3;

    func_003B2608__0021EA70(sp, &D_006398C0__0021EA70, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001E9CFC__0021EA70(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg2, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x168);
    M2C_FIELD(arg2, f32 *, 4) = (f32) M2C_FIELD(temp_3, f32 *, 4);
    M2C_FIELD(arg2, f32 *, 8) = (f32) M2C_FIELD(temp_3, f32 *, 8);
    return 1;
}

extern "C" s32 func_001C8B60__0021EB40(s32, s64 *, s32, s32) __asm__("func_001C8B60");
extern "C" M2C_UNK func_003B2608__0021EB40(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E14__0021EB40(s32, s32, u32) __asm__("func_00457E14");
extern "C" M2C_UNK D_006398D0__0021EB40 __asm__("D_006398D0");

extern "C" s32 func_0021EB40(s32 arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__0021EB40(sp, &D_006398D0__0021EB40, 0x33);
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
    if (var_2 != 0) {
        goto block_7;
    }
    return func_001C8B60__0021EB40(arg0, arg1, arg2, arg3);
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    func_00457E14__0021EB40(arg0 + 0x1AC, arg2, var_6);
    return 1;
}

extern "C" s32 func_001C8B68__0021EC00(s32, s64 *, s32, s32) __asm__("func_001C8B68");
extern "C" M2C_UNK func_003B2608__0021EC00(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E14__0021EC00(s32, s32, u32) __asm__("func_00457E14");
extern "C" M2C_UNK D_006398D0__0021EC00 __asm__("D_006398D0");

extern "C" s32 func_0021EC00(s32 arg0, s64 *arg1, s32 arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__0021EC00(sp, &D_006398D0__0021EC00, 0x33);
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
    if (var_2 != 0) {
        goto block_7;
    }
    return func_001C8B68__0021EC00(arg0, arg1, arg2, arg3);
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    func_00457E14__0021EC00(arg2, arg0 + 0x1AC, var_6);
    return 1;
}

extern "C" M2C_UNK func_001F2528();
extern "C" M2C_UNK func_0021C1C8(s32);
extern "C" M2C_UNK func_00457DD0(s32, M2C_UNK);

extern "C" void func_0021ECC0(s32 arg0) {
    func_001F2528();
    func_00457DD0(arg0 + 0x1AC, 2);
    func_0021C1C8(arg0);
}

extern "C" M2C_UNK func_001F2544();
extern "C" M2C_UNK func_0021ED38(s32);
extern "C" M2C_UNK func_00457A7C(s32);

extern "C" void func_0021ECF8(s32 arg0) {
    s32 temp_4;

    func_001F2544();
    temp_4 = arg0 + 0x1AC;
    if (temp_4 != 0) {
        func_00457A7C(temp_4);
    }
    func_0021ED38(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0021E460", D_006398C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0021E460", D_006398D0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code_0021ED38 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" u32 D_006398F8__0021ED38 __asm__("D_006398F8");
extern "C" u32 D_006398FC__0021ED38 __asm__("D_006398FC");
extern "C" u32 D_00639900__0021ED38 __asm__("D_00639900");
extern "C" u32 D_00639904__0021ED38 __asm__("D_00639904");
extern "C" u32 D_00639908__0021ED38 __asm__("D_00639908");
extern "C" u32 D_0063990C__0021ED38 __asm__("D_0063990C");
extern "C" u32 D_00639910__0021ED38 __asm__("D_00639910");
extern "C" u32 D_00639914__0021ED38 __asm__("D_00639914");
extern "C" u32 D_006829A0__0021ED38 __asm__("D_006829A0");
extern "C" u32 D_00639918__0021ED38 __asm__("D_00639918");
extern "C" u32 D_006829A4__0021ED38 __asm__("D_006829A4");
extern "C" u32 D_006829A8__0021ED38 __asm__("D_006829A8");
extern "C" s32 func_00457E60__0021ED38(s32, s32) __asm__("func_00457E60");

extern "C" u8 D_006398E8__0021ED38 __asm__("D_006398E8");
extern "C" void func_0021ED38__def(int param_1) __asm__("func_0021ED38");
extern "C" void func_0021ED38__def(int param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 *puVar3;
  int iVar4;
  
  iVar4 = 0x17;
  puVar3 = (u32 *)(param_1 + 0x238);
  do {
    *puVar3 = 0;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar4);
  *(u32 *)(param_1 + 0x290) = 0;
  iVar4 = 0xf;
  puVar3 = (u32 *)(param_1 + 0x28c);
  do {
    *puVar3 = 0;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar4);
  *(u32 *)(param_1 + 0x174) = 0;
  *(u32 *)(param_1 + 0x178) = 0;
  uVar1 = D_006398F8__0021ED38;
  *(u32 *)(param_1 + 0x17c) = 0;
  uVar2 = D_006398FC__0021ED38;
  *(u32 *)(param_1 + 0x19c) = uVar1;
  uVar1 = D_00639900__0021ED38;
  *(u32 *)(param_1 + 0x188) = uVar2;
  uVar2 = D_00639904__0021ED38;
  *(u32 *)(param_1 + 0x18c) = uVar1;
  uVar1 = D_00639908__0021ED38;
  *(u32 *)(param_1 + 0x180) = uVar2;
  uVar2 = D_0063990C__0021ED38;
  *(u32 *)(param_1 + 0x184) = uVar1;
  uVar1 = D_00639910__0021ED38;
  *(u32 *)(param_1 + 0x198) = uVar2;
  uVar2 = D_00639914__0021ED38;
  *(u32 *)(param_1 + 400) = uVar1;
  *(u32 *)(param_1 + 0x1a8) = uVar2;
  *(u32 *)(param_1 + 0x23c) = 0;
  *(u32 *)(param_1 + 0x194) = 0;
  *(u32 *)(param_1 + 0x1a0) = 0;
  *(u32 *)(param_1 + 0x1a4) = 0;
  func_00457E60__0021ED38(param_1 + 0x1ac,((s32)&D_006398E8__0021ED38));
  *(u32 *)(param_1 + 0x1c8) = 0xffffffff;
  *(u32 *)(param_1 + 0x1d8) = 0;
  *(u32 *)(param_1 + 0x1cc) = 0;
  *(u32 *)(param_1 + 0x1d0) = 0;
  *(u32 *)(param_1 + 0x1bc) = 0;
  (**(code_0021ED38 **)(*(int *)(param_1 + 0x10) + 0x394))
            (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x390),0);
  *(u32 *)(param_1 + 0x248) = 0xffffffff;
  *(u32 *)(param_1 + 0x24c) = 0;
  uVar1 = D_00639918__0021ED38;
  *(u32 *)(param_1 + 0x168) = D_006829A0__0021ED38;
  *(u32 *)(param_1 + 0x16c) = D_006829A4__0021ED38;
  *(u32 *)(param_1 + 0x170) = D_006829A8__0021ED38;
  *(u32 *)(param_1 + 0xd8) = *(u32 *)(param_1 + 0x194);
  *(u32 *)(param_1 + 0xdc) = uVar1;
  *(u32 *)(*(int *)(param_1 + 0x100) + 0x50) =
       *(u32 *)(*(int *)(param_1 + 0x100) + 0x50) | 0x80000;
  *(u32 *)(*(int *)(param_1 + 0x100) + 0x50) =
       *(u32 *)(*(int *)(param_1 + 0x100) + 0x50) | 0x40000000;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021ED38);
#endif

struct Unk0021EF10_byval { s32 x; };
extern "C" s32 func_002518E4__0021EF10(void *, s32, s32, void *) __asm__("func_002518E4");
extern "C" s32 func_0044B994__0021EF10(...) __asm__("func_0044B994");
extern "C" s32 func_0021EF10(s32 arg0, s32 arg1, Unk0021EF10_byval arg2) {
    void *temp_5;

    temp_5 = M2C_FIELD(func_0044B994__0021EF10(M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x1DC), 0, arg2), void **, 0x14);
    return func_002518E4__0021EF10((void *) &arg2, (s32) (temp_5 + 0x40), M2C_FIELD(temp_5, s32 *, 0xA0), NULL) != 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__0021EF58 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};

extern "C" void func_0021EF58(float param_1,int param_2) {
  *(float *)(param_2 + 0x1a0) = param_1;
  if (0.0f < param_1) {
    (**(code__0021EF58 **)(*(int *)(param_2 + 0x10) + 0x394))
              (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x390),7);
  }
  else {
    (**(code__0021EF58 **)(*(int *)(param_2 + 0x10) + 0x394))
              (param_2 + *(short *)(*(int *)(param_2 + 0x10) + 0x390),2);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021EF58);
#endif

/* m2c --context */
struct func_0021EFBC_V1B { char pad[16]; };
struct func_0021EFBC_V1 : func_0021EFBC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual s32 f(s32); };
extern "C" void func_0021EFBC(void *arg0, void *arg1) {
    void *temp_3;
    void *temp_6;

    temp_3 = arg0 + 0x168;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, f32 *, 0x168) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    temp_6 = M2C_FIELD(arg0, void **, 0x10);
    ((func_0021EFBC_V1 *)arg0)->f(6);
}

INCLUDE_ASM("asm/nonmatchings/cod/0021E460", func_0021F00C);
