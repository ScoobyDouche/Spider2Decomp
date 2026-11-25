#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef s32 code_001756A8(...);

extern "C" void func_001756A8(void *param_1,float param_2) {
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code_001756A8 **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  iVar2 = *(int *)(*(int *)(iVar1 + 0x44) + 0x150);
  iVar2 = (**(code_001756A8 **)(iVar2 + 0x2cc))(*(int *)(iVar1 + 0x44) + (int)*(short *)(iVar2 + 0x2c8));
  *(float *)(iVar2 + 0x54) = param_2 * 10.0f;
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00175708);

/* ghidra */
typedef s32 code_0017575C(...);

extern "C" void func_0017575C(void *param_1,float param_2) {
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code_0017575C **)(*(int *)((int)param_1 + 0x10) + 100))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  iVar2 = *(int *)(*(int *)(iVar1 + 0x44) + 0x150);
  iVar2 = (**(code_0017575C **)(iVar2 + 0x2cc))(*(int *)(iVar1 + 0x44) + (int)*(short *)(iVar2 + 0x2c8));
  *(float *)(iVar2 + 0x58) = param_2;
  return;
}

/* m2c --context */
struct func_001757AC_V1B { char pad[16]; };
struct func_001757AC_V1 : func_001757AC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001757AC_V2B { char pad[16]; };
struct func_001757AC_V2 : func_001757AC_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_001757AC_V3B { char pad[336]; };
struct func_001757AC_V3 : func_001757AC_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void * f(); };
struct func_001757AC_V4B { char pad[20]; };
struct func_001757AC_V4 : func_001757AC_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual f32 f(); };
extern "C" f32 func_001757AC(void *arg0) {
    f32 (*temp_5)(void *);
    f32 temp_f20;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5_2;
    void *temp_5_3;

    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_f20 = M2C_FIELD(M2C_FIELD(((func_001757AC_V1 *)arg0)->f(), void **, 0x44), f32 *, 0x50);
    temp_5_3 = M2C_FIELD(((func_001757AC_V2 *)arg0)->f(), void **, 0x44);
    temp_3_3 = M2C_FIELD(temp_5_3, void **, 0x150);
    temp_2 = ((func_001757AC_V3 *)temp_5_3)->f();
    temp_3 = M2C_FIELD(temp_2, void **, 0x14);
    temp_5 = M2C_FIELD(temp_3, f32 (**)(void *), 0xF4);
    return temp_f20 * ((func_001757AC_V4 *)temp_2)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00175834);

INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00175CD8);

extern "C" M2C_UNK func_00191678();

extern "C" void func_00175EA0(void) {
    func_00191678();
}

INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00175EBC);

INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00176088);

extern "C" M2C_UNK func_0018F54C();

extern "C" void func_00176100(void) {
    func_0018F54C();
}

extern "C" f32 func_0017611C(void) {
    return 0.0f;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.78 */
/* ghidra */
typedef s32 code_00176124(...);
extern "C" int D_005E1AB4__00176124 __asm__("D_005E1AB4");
extern "C" s32 func_0030EE00__00176124(...) __asm__("func_0030EE00");
extern "C" s32 func_003244C0__00176124(s32, s32, s32) __asm__("func_003244C0");
extern "C" void func_003B239C__00176124(void *) __asm__("func_003B239C");
extern "C" void func_003B2608__00176124(s32, s32, u8) __asm__("func_003B2608");

extern "C" u8 D_0062AC80__00176124 __asm__("D_0062AC80");
extern "C" u8 D_0062AC88__00176124 __asm__("D_0062AC88");
extern "C" u8 D_0062AC90__00176124 __asm__("D_0062AC90");
extern "C" u32 func_00176124(int param_1) {
  int iVar1;
  int iVar2;
  s32 uVar3;
  s32 lVar4;
  s32 lVar5;
  s32 lVar6;
  u32 uVar7;
  int *piVar8;
  u32 uVar9;
  u8 auStack_60 [32];
  
  uVar9 = 0;
  iVar1 = (**(code_00176124 **)(*(int *)(param_1 + 0x10) + 0x6c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
  iVar2 = *(int *)(param_1 + 0x10);
  if ((*(u32 *)(iVar1 + 4) & 4) == 0) {
    iVar2 = (**(code_00176124 **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
    if ((*(u32 *)(iVar2 + 4) & 0x8000) == 0) {
      uVar9 = (u32)(*(int *)(iVar2 + 0x6c) != D_005E1AB4__00176124);
    }
    else {
      uVar9 = func_0030EE00__00176124();
    }
    uVar9 = uVar9 ^ 1;
  }
  else {
    uVar3 = (**(code_00176124 **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
    func_003B239C__00176124(auStack_60);
    func_003B2608__00176124(auStack_60,((s32)&D_0062AC80__00176124),0x2c);
    lVar4 = func_003244C0__00176124(uVar3,auStack_60,1);
    uVar3 = (**(code_00176124 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_003B239C__00176124(auStack_60);
    func_003B2608__00176124(auStack_60,((s32)&D_0062AC88__00176124),0x2c);
    lVar5 = func_003244C0__00176124(uVar3,auStack_60,1);
    uVar3 = (**(code_00176124 **)(*(int *)(param_1 + 0x10) + 0x6c))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
    func_003B239C__00176124(auStack_60);
    func_003B2608__00176124(auStack_60,((s32)&D_0062AC90__00176124),0x2c);
    lVar6 = func_003244C0__00176124(uVar3,auStack_60,1);
    if (lVar4 == 0) {
      if (lVar5 == 0) {
        if (lVar6 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
          goto LAB_0017637c;
        }
        piVar8 = (int *)lVar6;
        lVar4 = (**(code_00176124 **)(*piVar8 + 0xa4))((int)piVar8 + (int)*(short *)(*piVar8 + 0xa0));
        if (lVar4 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
          goto LAB_0017637c;
        }
        if ((piVar8[1] & 0x8000U) == 0) {
          iVar2 = piVar8[0x1b];
          goto LAB_00176318;
        }
        lVar4 = func_0030EE00__00176124(lVar6);
        uVar9 = (u32)(lVar4 == 0);
      }
      else {
        piVar8 = (int *)lVar5;
        lVar4 = (**(code_00176124 **)(*piVar8 + 0xa4))((int)piVar8 + (int)*(short *)(*piVar8 + 0xa0));
        if (lVar4 == 0) {
          iVar2 = *(int *)(param_1 + 0x10);
          goto LAB_0017637c;
        }
        if ((piVar8[1] & 0x8000U) == 0) {
          iVar2 = piVar8[0x1b];
          goto LAB_00176318;
        }
        lVar4 = func_0030EE00__00176124(lVar5);
        uVar9 = (u32)(lVar4 == 0);
      }
    }
    else {
      piVar8 = (int *)lVar4;
      lVar5 = (**(code_00176124 **)(*piVar8 + 0xa4))((int)piVar8 + (int)*(short *)(*piVar8 + 0xa0));
      if (lVar5 == 0) {
        iVar2 = *(int *)(param_1 + 0x10);
        goto LAB_0017637c;
      }
      if ((piVar8[1] & 0x8000U) == 0) {
        iVar2 = piVar8[0x1b];
LAB_00176318:
        uVar9 = (u32)(iVar2 == D_005E1AB4__00176124);
      }
      else {
        lVar4 = func_0030EE00__00176124(lVar4);
        uVar9 = (u32)(lVar4 == 0);
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
LAB_0017637c:
  iVar2 = (**(code_00176124 **)(iVar2 + 0x6c))(param_1 + *(short *)(iVar2 + 0x68));
  uVar7 = 0;
  if (1 < *(u8 *)(iVar2 + 0x4a)) {
    uVar7 = uVar9;
  }
  return uVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00176124);
#endif

/* m2c --context */
extern "C" void func_001763C4() {
    char sm2_pad[24];

}

/* m2c --context */
extern "C" s32 func_001763D0(s32 arg0) {
    char sm2_pad[4];
    return 0;
}

extern "C" void func_00176BA4__001763E0(void *, M2C_UNK) __asm__("func_00176BA4");
extern "C" void func_0017EB08__001763E0(void *) __asm__("func_0017EB08");

extern "C" void func_001763E0(void *arg0) {
    func_0017EB08__001763E0(arg0);
    func_00176BA4__001763E0(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x97) = 1;
}

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062AC80);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062AC88);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062AC90);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACA0);

extern "C" M2C_UNK func_0030D9F8__00176418(void *, s32, s32) __asm__("func_0030D9F8");
extern "C" s32 func_003FD3E0__00176418(f32) __asm__("func_003FD3E0");

struct func_00176418_V1B { char pad[16]; };
struct func_00176418_V1 : func_00176418_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
extern "C" void func_00176418(void *arg0) {
    s32 temp_2;
    s32 temp_6;
    void *temp_16;
    void *temp_5;

    M2C_FIELD(arg0, s8 *, 0x98) = 1;
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = ((func_00176418_V1 *)arg0)->f();
    temp_2 = func_003FD3E0__00176418(100.0f);
    temp_6 = (M2C_FIELD(temp_16, s32 *, 8) & 0xFFFFFFF0) | temp_2;
    M2C_FIELD(temp_16, s32 *, 8) = temp_6;
    func_0030D9F8__00176418(temp_16, temp_2, temp_6);
}

extern "C" M2C_UNK func_0030D9F8__00176488(void *, s32, s32) __asm__("func_0030D9F8");
extern "C" s32 func_003FD3E0__00176488(f32) __asm__("func_003FD3E0");

struct func_00176488_V1B { char pad[16]; };
struct func_00176488_V1 : func_00176488_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
extern "C" void func_00176488(void *arg0) {
    s32 temp_2;
    s32 temp_6;
    void *temp_16;
    void *temp_5;

    M2C_FIELD(arg0, s8 *, 0x98) = 0;
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = ((func_00176488_V1 *)arg0)->f();
    temp_2 = func_003FD3E0__00176488(0.01f);
    temp_6 = (M2C_FIELD(temp_16, s32 *, 8) & 0xFFFFFFF0) | temp_2;
    M2C_FIELD(temp_16, s32 *, 8) = temp_6;
    func_0030D9F8__00176488(temp_16, temp_2, temp_6);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.99 */
/* m2c --context */
extern "C" void func_00176770__001764F4(void *, s32) __asm__("func_00176770");
extern "C" void func_001764F4(void *arg0) {
    M2C_UNK (*temp_7)(void *, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_7_2)(void *, M2C_UNK, M2C_UNK);
    s32 var_2;
    s8 temp_17_2;
    u8 temp_17;
    void **temp_2;
    void **temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), u8 *, 0x4A);
    var_2 = (s32) temp_17 < 0xFF;
    if (M2C_FIELD(arg0, s8 *, 0x98) == 0) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (!(M2C_FIELD(M2C_FIELD(temp_3_2, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_2, s16 *, 0x68)), s32 *, 4) & 0x200)) {
            var_2 = (s32) temp_17 < 0xFF;
            if (M2C_FIELD(arg0, s8 *, 0x98) != 0) {
                goto block_8;
            }
        } else {
            temp_17_2 = temp_17 - 0x10;
            temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
            if (temp_17_2 < 0x10) {
                temp_2 = M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68));
                temp_3_4 = *temp_2;
                temp_7 = M2C_FIELD(temp_3_4, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
                temp_7((void *)temp_2 + M2C_FIELD(temp_3_4, s16 *, 0x78), 0, 0);
                func_00176770__001764F4(arg0, 0);
                M2C_FIELD(arg0, s8 *, 0x97) = 1;
                return;
            }
            M2C_FIELD(M2C_FIELD(temp_3_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x68)), s8 *, 0x4A) = temp_17_2;
        }
    } else {
block_8:
        if (var_2 != 0) {
            temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
            if (!(M2C_FIELD(M2C_FIELD(temp_3_5, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x68)), s32 *, 4) & 0x200)) {
                func_00176770__001764F4(arg0, 1);
                temp_3_6 = M2C_FIELD(arg0, void **, 0x10);
                temp_2_2 = M2C_FIELD(temp_3_6, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_6, s16 *, 0x68));
                temp_3_7 = *temp_2_2;
                temp_7_2 = M2C_FIELD(temp_3_7, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
                temp_7_2((void *)temp_2_2 + M2C_FIELD(temp_3_7, s16 *, 0x78), 1, 0);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_001764F4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001756A8", func_00176640);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACC8);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACD8);

INCLUDE_RODATA("asm/nonmatchings/cod/001756A8", D_0062ACE0);
