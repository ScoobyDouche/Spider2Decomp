#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" void func_00176640__00176770(void *, s32, s32) __asm__("func_00176640");
extern "C" M2C_UNK D_0062AC80__00176770 __asm__("D_0062AC80");
extern "C" M2C_UNK D_0062AC88__00176770 __asm__("D_0062AC88");
extern "C" M2C_UNK D_0062AC90__00176770 __asm__("D_0062AC90");
extern "C" M2C_UNK D_0062ACB0__00176770 __asm__("D_0062ACB0");
extern "C" M2C_UNK D_0062ACC0__00176770 __asm__("D_0062ACC0");
extern "C" M2C_UNK D_0062ACC8__00176770 __asm__("D_0062ACC8");
extern "C" M2C_UNK D_0062ACD0__00176770 __asm__("D_0062ACD0");
extern "C" M2C_UNK D_0062ACD8__00176770 __asm__("D_0062ACD8");

extern "C" void func_00176770(void *arg0, s32 arg1) {
    M2C_UNK (*temp_7)(void *, s32, M2C_UNK);
    u8 temp_2_2;
    u8 temp_3_3;
    u8 temp_3_4;
    void **temp_2;
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_7 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, s32, M2C_UNK), 0x3E4);
    temp_7((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x3E0), arg1, 1);
    temp_2_2 = M2C_FIELD(arg0, u8 *, 0xAC);
    if (arg1 == 0) {
        goto block_33;
    }
    if (temp_2_2 == 0) {
        goto block_3;
    }
    temp_3_3 = M2C_FIELD(arg0, u8 *, 0xAE);
    goto block_16;
block_3:
    if (M2C_FIELD(arg0, u8 *, 0xAD) == 0) {
        goto block_6;
    }
    func_00176640__00176770(arg0, (s32) &D_0062AC90__00176770, arg1);
    func_00176640__00176770(arg0, (s32) &D_0062ACB0__00176770, arg1);
    func_00176640__00176770(arg0, (s32) &D_0062AC80__00176770, arg1);
    goto block_29;
block_6:
    temp_3_4 = M2C_FIELD(arg0, u8 *, 0xAE);
    if (temp_3_4 == 0) {
        goto block_9;
    }
    if (temp_3_4 == 1) {
        goto block_10;
    }
    goto block_12;
block_9:
    func_00176640__00176770(arg0, (s32) &D_0062AC80__00176770, arg1);
    goto block_11;
block_10:
    func_00176640__00176770(arg0, (s32) &D_0062AC88__00176770, arg1);
block_11:
block_12:
    if ((s32) M2C_FIELD(arg0, u8 *, 0xAF) == 1) {
        goto block_30;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0xAF) < 2) {
        goto block_24;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0xAF) != 2) {
        goto block_38;
    }
    goto block_31;
block_16:
    if (temp_3_3 == 0) {
        goto block_19;
    }
    if (temp_3_3 == 1) {
        goto block_20;
    }
    goto block_22;
block_19:
    func_00176640__00176770(arg0, (s32) &D_0062AC80__00176770, arg1);
    goto block_21;
block_20:
    func_00176640__00176770(arg0, (s32) &D_0062AC88__00176770, arg1);
block_21:
block_22:
    if ((s32) M2C_FIELD(arg0, u8 *, 0xAF) == 1) {
        goto block_30;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0xAF) >= 2) {
        goto block_26;
    }
block_24:
    if (M2C_FIELD(arg0, u8 *, 0xAF) == 0) {
        goto block_29;
    }
    return;
block_26:
    if ((s32) M2C_FIELD(arg0, u8 *, 0xAF) == 2) {
        goto block_31;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0xAF) == 3) {
        goto block_32;
    }
    return;
block_29:
    func_00176640__00176770(arg0, (s32) &D_0062ACC0__00176770, arg1);
    return;
block_30:
    func_00176640__00176770(arg0, (s32) &D_0062ACC8__00176770, arg1);
    return;
block_31:
    func_00176640__00176770(arg0, (s32) &D_0062ACD0__00176770, arg1);
    return;
block_32:
    func_00176640__00176770(arg0, (s32) &D_0062ACD8__00176770, arg1);
    return;
block_33:
    if (temp_2_2 != 0) {
        goto block_37;
    }
    if (M2C_FIELD(arg0, u8 *, 0xAD) == 0) {
        goto block_36;
    }
    func_00176640__00176770(arg0, (s32) &D_0062AC90__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062ACB0__00176770, 0);
block_36:
    func_00176640__00176770(arg0, (s32) &D_0062AC80__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062AC88__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062ACC0__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062ACC8__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062ACD0__00176770, 0);
    return;
block_37:
    func_00176640__00176770(arg0, (s32) &D_0062AC80__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062AC88__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062ACC0__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062ACC8__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062ACD0__00176770, 0);
    func_00176640__00176770(arg0, (s32) &D_0062ACD8__00176770, 0);
block_38:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176770);
#endif

/* m2c --context */
extern "C" void func_00104D80__00176A98(void *, s32) __asm__("func_00104D80");
extern "C" void func_00176770__00176A98(void *, s32) __asm__("func_00176770");
extern "C" void func_00176E1C__00176A98(void *) __asm__("func_00176E1C");
extern "C" s32 D_005DF950__00176A98 __asm__("D_005DF950");

struct func_00176A98_V1B { char pad[16]; };
struct func_00176A98_V1 : func_00176A98_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00176A98_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
struct func_00176A98_V3B { char pad[16]; };
struct func_00176A98_V3 : func_00176A98_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void f(); };
struct func_00176A98_V4B { char pad[16]; };
struct func_00176A98_V4 : func_00176A98_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void * f(); };
struct func_00176A98_V5B { char pad[16]; };
struct func_00176A98_V5 : func_00176A98_V5B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void * f(); };
struct func_00176A98_V6 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void * f(); };
struct func_00176A98_V7 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(); };
extern "C" void func_00176A98(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_3)(void *);
    void (*temp_7)(void *, M2C_UNK, M2C_UNK);
    u16 temp_4;
    void **(*temp_5_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_3;
    void **temp_2_4;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;

    if (M2C_FIELD(arg0, s8 *, 0x94) != 0) {
        temp_4 = M2C_FIELD(arg0, u16 *, 0x110);
        if (temp_4 & 1) {
            D_005DF950__00176A98 -= 1;
            M2C_FIELD(arg0, u16 *, 0x110) = (u16) (temp_4 & 0xFFFE);
        }
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(arg0, s8 *, 0x97) = 1;
        temp_2 = ((func_00176A98_V1 *)arg0)->f();
        temp_3_2 = *temp_2;
        temp_7 = M2C_FIELD(temp_3_2, void (**)(void *, M2C_UNK, M2C_UNK), 0x7C);
        ((func_00176A98_V2 *)temp_2)->f(0, 0);
        func_00176770__00176A98(arg0, 0);
        func_00176E1C__00176A98(arg0);
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_5 = M2C_FIELD(temp_2_2, void (**)(void *), 0x204);
        ((func_00176A98_V3 *)arg0)->f();
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        func_00104D80__00176A98(((func_00176A98_V4 *)arg0)->f(), 1);
        temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = ((func_00176A98_V5 *)arg0)->f();
        temp_3_5 = *temp_2_3;
        temp_5_2 = M2C_FIELD(temp_3_5, void **(**)(void *, M2C_UNK), 0x214);
        temp_2_4 = ((func_00176A98_V6 *)temp_2_3)->f();
        temp_3_6 = *temp_2_4;
        temp_5_3 = M2C_FIELD(temp_3_6, void (**)(void *), 0x5C);
        ((func_00176A98_V7 *)temp_2_4)->f();
    }
}

#ifdef NON_MATCHING
/* 2026-12-14: 64-bit params made 32-bit to match callers (ARM passes 64-bit ints in register pairs; tools/abi_lint.py) */
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* ghidra */
typedef s32 code_00176BA4(...);
extern "C" int D_005E2710__00176BA4 __asm__("D_005E2710");
extern "C" void func_00104D80__00176BA4(void *, s32) __asm__("func_00104D80");
extern "C" s32 func_001751DC__00176BA4() __asm__("func_001751DC");
extern "C" void func_00176488__00176BA4(void *) __asm__("func_00176488");
extern "C" void func_00176770__00176BA4(void *, s32) __asm__("func_00176770");
extern "C" void func_00176E1C__00176BA4(void *) __asm__("func_00176E1C");
extern "C" void func_0030C0D0__00176BA4(void *, void *) __asm__("func_0030C0D0");

struct func_00176BA4_GV1B { char pad[16]; };
struct func_00176BA4_GV1 : func_00176BA4_GV1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_00176BA4_GV2B { char pad[16]; };
struct func_00176BA4_GV2 : func_00176BA4_GV2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 f(); };
struct func_00176BA4_GV3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(s32, s32); };
extern "C" void func_00176BA4(void *param_1,s32 param_2) {
  u16 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  s64 lVar6;
  
  if (param_2 == 0) {
    uVar1 = *(u16 *)((int)param_1 + 0x110) & 0xffef;
  }
  else {
    uVar1 = *(u16 *)((int)param_1 + 0x110) | 0x10;
  }
  *(u16 *)((int)param_1 + 0x110) = uVar1;
  if (param_2 == 0) {
    return;
  }
  lVar6 = (**(code_00176BA4 **)(*(int *)((int)param_1 + 0x10) + 0x1e4))
                    ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x1e0));
  if (lVar6 == 0) {
    return;
  }
  lVar6 = func_001751DC__00176BA4();
  if ((int)param_1 == lVar6) {
    return;
  }
  if (*(char *)((int)param_1 + 0x97) != '\0') {
    return;
  }
  pvVar5 = *(void **)(D_005E2710__00176BA4 + 0x1c8);
  if (*(int *)((int)pvVar5 + 0x3c) == 0) {
    uVar1 = *(u16 *)((int)param_1 + 0x110);
  }
  else {
    lVar6 = (**(code_00176BA4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                      ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
    if (lVar6 == 0) {
      uVar1 = *(u16 *)((int)param_1 + 0x110);
    }
    else {
      iVar3 = *(int *)(*(int *)((int)pvVar5 + 0x3c) + 0x38);
      iVar2 = (**(code_00176BA4 **)(*(int *)((int)param_1 + 0x10) + 0x6c))
                        ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x68));
      if (iVar3 == *(int *)(iVar2 + 0x38)) {
        func_0030C0D0__00176BA4(pvVar5,(void *)0x0);
        uVar1 = *(u16 *)((int)param_1 + 0x110);
      }
      else {
        uVar1 = *(u16 *)((int)param_1 + 0x110);
      }
    }
  }
  iVar3 = *(int *)((int)param_1 + 0x10);
  if ((uVar1 & 1) != 0) {
    iVar3 = ((func_00176BA4_GV1 *)(param_1))->f();
    if (0xf < *(u8 *)(iVar3 + 0x4a)) {
      func_00176488__00176BA4(param_1);
      func_00176770__00176BA4(param_1,0);
      goto LAB_00176d2c;
    }
    iVar3 = *(int *)((int)param_1 + 0x10);
  }
  *(u8 *)((int)param_1 + 0x97) = 1;
  piVar4 = (int *)((func_00176BA4_GV2 *)(param_1))->f();
  ((func_00176BA4_GV3 *)(piVar4))->f(0, 0);
  func_00176770__00176BA4(param_1,0);
  pvVar5 = (void *)(**(code_00176BA4 **)(*(int *)((int)param_1 + 0x10) + 100))
                             ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x60));
  func_00104D80__00176BA4(pvVar5,1);
LAB_00176d2c:
  func_00176E1C__00176BA4(param_1);
  (**(code_00176BA4 **)(*(int *)((int)param_1 + 0x10) + 0x204))
            ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x10) + 0x200));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176BA4);
#endif

extern "C" s32 func_00176D60(void *arg0) {
    s32 temp_3;
    s32 var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x8C);
    var_4 = 0;
    if ((temp_3 == 1) || (temp_3 == 6)) {
        var_4 = 1;
    }
    return var_4;
}

/* m2c --context */
extern "C" void func_00176E1C__00176D88(void *) __asm__("func_00176E1C");
extern "C" s32 func_0044F0CC__00176D88(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_00453D2C__00176D88(void *, s32, s32) __asm__("func_00453D2C");
extern "C" s32 func_00176D88(void *arg0) {
    s32 temp_2;
    s32 temp_5;
    s32 var_2;
    s32 var_3;

    func_00176E1C__00176D88(arg0);
    var_3 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0xF0) != 0) || (M2C_FIELD(arg0, s8 *, 0x96) != 0)) {
        var_3 = 1;
    }
    var_2 = 1;
    if (!(var_3 == 0)) {
        return var_2;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        temp_2 = func_0044F0CC__00176D88(M2C_FIELD(arg0, void **, 0x58), 1);
        temp_5 = M2C_FIELD(arg0, s32 *, 0xF8);
        M2C_FIELD(arg0, s32 *, 0xA0) = temp_2;
        M2C_FIELD(arg0, s32 *, 0x9C) = temp_5;
        if (func_00453D2C__00176D88((void *) temp_2, temp_5, 1) != 0) {
            M2C_FIELD(arg0, s8 *, 0x99) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x99) = 0;
        }
    }
    var_2 = M2C_FIELD(arg0, s8 *, 0x99) != 0;
    return var_2;
}

extern "C" M2C_UNK func_00453F5C(s32, s32, M2C_UNK);

extern "C" void func_00176E1C(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x99) != 0) {
        func_00453F5C(M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0x9C), 1);
        M2C_FIELD(arg0, s8 *, 0x99) = 0;
    }
}

extern "C" int func_00176E58(void) {
    return 1;
}

extern "C" void func_00176E60(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00176770", D_0062ACF0);

#ifdef NON_MATCHING
/* equivalent: eq 127/127 seeds, cover 0.98; arm 24/24 states, cover 0.86 (structured inputs) */
extern "C" void func_001037B4__00176E68(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_00103540__00176E68(void *, void *) __asm__("func_00103540");
extern "C" void func_00104D80__00176E68(void *, s32) __asm__("func_00104D80");
extern "C" u8 *func_00108C30__00176E68(void *, s32) __asm__("func_00108C30");
extern "C" void func_00149364__00176E68(void *) __asm__("func_00149364");
extern "C" void func_001750D4__00176E68(s32) __asm__("func_001750D4");
extern "C" s32 func_001751BC__00176E68(void) __asm__("func_001751BC");
extern "C" s32 func_00175230__00176E68(void *) __asm__("func_00175230");
extern "C" s32 func_001763D0__00176E68(void *) __asm__("func_001763D0");
extern "C" void func_00176BA4__00176E68(void *, s32) __asm__("func_00176BA4");
extern "C" s32 func_00176D60__00176E68(void *) __asm__("func_00176D60");
extern "C" void func_00176E1C__00176E68(void *) __asm__("func_00176E1C");
extern "C" void func_00176E60__00176E68(void *) __asm__("func_00176E60");
extern "C" s32 func_0017A638__00176E68(void *) __asm__("func_0017A638");
extern "C" void func_0017BB80__00176E68(void *) __asm__("func_0017BB80");
extern "C" void func_0017C1FC__00176E68(void *) __asm__("func_0017C1FC");
extern "C" void func_0017D37C__00176E68(void *) __asm__("func_0017D37C");
extern "C" void func_0018E864__00176E68(void *, s32) __asm__("func_0018E864");
extern "C" s32 func_0018E8A8__00176E68(void *, s32) __asm__("func_0018E8A8");
extern "C" void func_0030AD58__00176E68(void *) __asm__("func_0030AD58");
extern "C" u8 *func_0040FDC8__00176E68(void *) __asm__("func_0040FDC8");
extern "C" f32 *func_00421BDC__00176E68(void *, s32, s32) __asm__("func_00421BDC");
extern "C" s32 func_0044EBBC__00176E68(s32, s32) __asm__("func_0044EBBC");
extern "C" s32 func_0044EDD0__00176E68(void *, s32) __asm__("func_0044EDD0");
extern "C" s32 func_0044EE30__00176E68(void *, s32) __asm__("func_0044EE30");
extern "C" void func_0044EE78__00176E68(void *, s32) __asm__("func_0044EE78");
extern "C" s32 func_0044F0CC__00176E68(void *, s32) __asm__("func_0044F0CC");
extern "C" s32 func_00452C9C__00176E68(s32, s32) __asm__("func_00452C9C");
extern "C" s32 func_00452CFC__00176E68(s32, s32, void *, s32, s32, void *, s32, s32) __asm__("func_00452CFC");
extern "C" void func_004538E0__00176E68(s32, s32) __asm__("func_004538E0");
extern "C" void func_00453D24__00176E68(s32, s32) __asm__("func_00453D24");
extern "C" void func_00457AB0__00176E68(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00176E68(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__00176E68(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00176E68(s32, void *) __asm__("func_00466C90");
extern "C" void func_00466D4C__00176E68(void *) __asm__("func_00466D4C");
extern "C" void func_00466ED0__00176E68(s32) __asm__("func_00466ED0");
extern "C" s32 func_0058E6C8__00176E68(void) __asm__("func_0058E6C8");
extern "C" u8 *D_006090E0__00176E68 __asm__("D_006090E0");
extern "C" u8 D_0062ACE0__00176E68[] __asm__("D_0062ACE0");
extern "C" u8 D_0062ACF0__00176E68[] __asm__("D_0062ACF0");
extern "C" f32 D_0062AD08__00176E68 __asm__("D_0062AD08");
extern "C" f32 D_0062AD0C__00176E68 __asm__("D_0062AD0C");
extern "C" f32 D_0062AD10__00176E68 __asm__("D_0062AD10");
extern "C" f32 D_0062AD14__00176E68 __asm__("D_0062AD14");
extern "C" f32 D_0062AD18__00176E68 __asm__("D_0062AD18");
extern "C" f32 D_0062AD1C__00176E68 __asm__("D_0062AD1C");
extern "C" f32 D_0062AD20__00176E68 __asm__("D_0062AD20");
extern "C" f32 D_0062AD24__00176E68 __asm__("D_0062AD24");
extern "C" f32 D_006817C8__00176E68[] __asm__("D_006817C8");

static inline void put_00176E68(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
/* a body's matrix, brought up to date */
static inline f32 *place_00176E68(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__00176E68(o);
    return *(f32 **)(o + 0x30);
}
static inline u8 *call_00176E68(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
static inline s32 with_00176E68(u8 *o, s32 slot, s32 x) {
    u8 *vt = *(u8 **)o;
    return ((s32 (*)(void *, s32))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot), x);
}
/* a state's own methods: its table sits behind its data */
static inline u8 *mine_00176E68(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)(o + 0x10);
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
/* a sound of someone's own, or else one of everybody's */
static inline void sound_00176E68(u8 *who, s32 *name) {
    u8 *bank;
    s32 at = -1, made = 0;
    if (who != 0) {
        bank = *(u8 **)(who + 0xA4) != 0 ? *(u8 **)(*(u8 **)(who + 0xA4) + 0x10) : 0;
        if (bank != 0) at = func_00466C58__00176E68(name, *(s32 *)(bank + 0x20), 1);
    }
    if (at < 0) {
        bank = D_006090E0__00176E68;
        if (bank != 0) at = func_00466C58__00176E68(name, *(s32 *)(bank + 0x20), 0);
    }
    if (at >= 0) made = func_00466C90__00176E68(at, bank);
    if (made != 0) {
        func_00466D4C__00176E68(who);
        func_00466ED0__00176E68(0);
    }
}
/* a random time, `wide' either side of `mid' */
static inline f32 wait_00176E68(f32 wide, f32 mid) {
    return ((f32)func_0058E6C8__00176E68() * D_0062AD08__00176E68 - D_0062AD0C__00176E68) * wide + mid;
}
static inline void walk_00176E68(u8 *self) {
    func_001037B4__00176E68(mine_00176E68(self, 0x60), self + 0x68, 0, 0, 0, D_0062AD20__00176E68);
}
/* on to a point of the path */
static inline void next_00176E68(u8 *self, f32 *way, f32 *point) {
    put_00176E68(way, point);
    put_00176E68((f32 *)(self + 0x68), way);
    walk_00176E68(self);
}
static inline s32 busy_00176E68(u8 *self) { return *(s32 *)(*(u8 **)(mine_00176E68(self, 0x60) + 0x44) + 0x12C); }
static inline void stay_00176E68(u8 *self) {
    mine_00176E68(self, 0x68);
    *(s32 *)(self + 0xEC) = 0;
}
static inline u8 *look_00176E68(u8 *self) {
    u8 *o = *(u8 **)(mine_00176E68(self, 0x60) + 0x44), *vt = *(u8 **)(o + 0x150);
    return ((u8 *(*)(void *))*(u32 *)(vt + 0x2CC))(o + *(s16 *)(vt + 0x2C8));
}
#define STEP_00176E68 (*(s32 *)(self + 0x8C))
#define PATH_00176E68 (*(u8 **)(self + 0x58))
#define DONE_00176E68 (*(s32 *)(self + 0xF4))
/* walks a path to its end, a step at a time */
extern "C" void func_00176E68(u8 *self, u8 *who) {
    struct {
        f32 way[4], to[4];
        s32 left[4];
    } f __attribute__((aligned(16)));
    u8 *p, *q, *t, *x;
    s32 c, i, on;

    if (DONE_00176E68 == 1) return;
    p = PATH_00176E68;
    if ((p == 0 || func_0044EDD0__00176E68(p, *(s32 *)(mine_00176E68(self, 0x68) + 0x38)) == -1) && !(*(u16 *)(self + 0x110) & 1) && self[0x96] == 0) {
        func_00176BA4__00176E68(self, 1);
        return;
    }
    if (func_00175230__00176E68(PATH_00176E68) == 0 && !(*(u16 *)(self + 0x110) & 1) && self[0x96] == 0) {
        func_00176BA4__00176E68(self, 1);
        return;
    }
    if (*(f32 *)(self + 0xD4) <= 0.0f) {
        if (self[0x96] != 0 && func_00176D60__00176E68(self) == 0) {
            p = PATH_00176E68;
            *(u8 **)(self + 0xFC) = p;
            if (p == 0 || func_0017A638__00176E68(self) != 0) {
                func_00457AB0__00176E68(f.way, D_0062ACF0__00176E68, -1);
                sound_00176E68(*(u8 **)(who + 4), (s32 *)f.way);
                func_00457DD0__00176E68(f.way, 2);
                DONE_00176E68 = 1;
                *(f32 *)(self + 0xD0) = wait_00176E68(D_0062AD10__00176E68, D_0062AD14__00176E68);
                func_00104D80__00176E68(mine_00176E68(self, 0x60), 1);
                with_00176E68(*(u8 **)(who + 4), 0x2A8, 0x22);
                self[0x96] = 0;
                func_001750D4__00176E68(0);
            }
        }
        if (STEP_00176E68 != 1) {
            func_00176E60__00176E68(self);
            func_00176E1C__00176E68(self);
        }
        switch (STEP_00176E68) {
        case 9:
            DONE_00176E68 = 1;
            break;
        case 4:
            if (func_001763D0__00176E68(self) != 0) {
                func_00176BA4__00176E68(self, 1);
                break;
            }
            c = func_0044F0CC__00176E68(PATH_00176E68, 1);
            p = PATH_00176E68;
            if (self[0x96] == 0 && func_0018E8A8__00176E68(self, func_00452C9C__00176E68(c, (*(u8 **)(p + 0x68))[0x14])) != 0) {
                *(f32 *)(self + 0xD4) = wait_00176E68(D_0062AD18__00176E68, D_0062AD10__00176E68);
                break;
            }
            func_0017BB80__00176E68(self);
            break;
        case 1:
            if (busy_00176E68(self) == 0) {
                func_00176E60__00176E68(self);
                func_00176E1C__00176E68(self);
                func_00453D24__00176E68(func_0044F0CC__00176E68(PATH_00176E68, 1), 1);
                self[0x118] = 0;
                func_0044EE78__00176E68(PATH_00176E68, *(s32 *)(*(u8 **)(who + 4) + 0x38));
                c = func_0044F0CC__00176E68(PATH_00176E68, 1);
                func_004538E0__00176E68(c, *(s32 *)(*(u8 **)(who + 4) + 0x38));
                func_0018E864__00176E68(self, *(s32 *)(self + 0x5C));
                *(s32 *)(self + 0xF8) = 0;
                *(s32 *)(self + 0x60) = *(s32 *)(self + 0x64);
                *(f32 *)(self + 0xDC) = wait_00176E68(D_0062AD10__00176E68, D_0062AD1C__00176E68);
                *(s32 *)(self + 0xF8) = 0;
                STEP_00176E68 = 3;
                x = mine_00176E68(self, 0x68);
                *(s32 *)(self + 0xE8) = func_0044EBBC__00176E68(*(s32 *)(self + 0x5C), *(s32 *)(x + 0x38));
                *(s32 *)(self + 0xE4) = 1;
                p = PATH_00176E68;
                i = *(s32 *)(p + 4) > 1 ? 1 : *(s32 *)(p + 4) - 1;
                next_00176E68(self, f.way, *(f32 **)p + i * 3);
            } else {
                p = *(u8 **)(self + 0x5C);
                i = *(s32 *)(p + 8);
                i = i > 0 ? *(s32 *)(p + i * 4 + 8) : 0;
                if (i == *(s32 *)(*(u8 **)(who + 4) + 0x38)) stay_00176E68(self);
                else *(s32 *)(self + 0xEC) = i != *(s32 *)(mine_00176E68(self, 0x68) + 0x38) ? i : 0;
            }
            break;
        case 2:
            if (self[0x96] == 0) {
                i = *(s32 *)(self + 0xE4) + 1;
                p = PATH_00176E68;
                if (i < 0) i = 0;
                else if (i >= *(s32 *)(p + 4)) i = *(s32 *)(p + 4) - 1;
                next_00176E68(self, f.way, *(f32 **)p + i * 3);
            }
            STEP_00176E68 = 3;
        case 3:
            if (func_001763D0__00176E68(self) != 0) {
                STEP_00176E68 = 5;
                break;
            }
            if (PATH_00176E68 == 0 || func_0044EE30__00176E68(PATH_00176E68, *(s32 *)(self + 0x60)) == 0) return;
            if (*(s32 *)(self + 0xF8) == 0) {
                c = func_0044F0CC__00176E68(PATH_00176E68, 1);
                if (*(s32 *)(self + 0xF0) != 0) {
                    t = func_0040FDC8__00176E68(self + 0xF0);
                    if (t != 0) {
                        x = func_00108C30__00176E68(call_00176E68(t, 0x210), 0x32);
                        if (*(s32 *)(x + 0x14) != 0x32) x = 0;
                        put_00176E68((f32 *)(self + 0x74), place_00176E68(mine_00176E68(x, 0x68)) + 12);
                    }
                }
                if (*(s32 *)(self + 0xF0) == 0 && c != 0) {
                    if (self[0x96] != 0) c = func_00452CFC__00176E68(c, *(s32 *)(self + 0x58), self + 0x100, 1, 4, self + 0x74, 1, 1);
                    else c = func_00452CFC__00176E68(c, *(s32 *)(self + 0x58), self + 0x100, 1, 3, D_006817C8__00176E68, 0, 1);
                    *(s32 *)(self + 0xF8) = c;
                }
            }
            f.left[0] = 0;
            if (func_00103540__00176E68(mine_00176E68(self, 0x60), f.left) == 0) break;
            f.way[0] = *(f32 *)(who + 8) - *(f32 *)(self + 0x68);
            f.way[1] = 0.0f;
            f.way[2] = *(f32 *)(who + 0x10) - *(f32 *)(self + 0x70);
            if ((f.left[0] == 0 || D_0062AD24__00176E68 < f.way[0] * f.way[0] + f.way[2] * f.way[2]) && self[0x96] == 0) {
                if (*(s32 *)(self + 0xF0) != 0 || func_001751BC__00176E68() == 0) walk_00176E68(self);
                break;
            }
            p = PATH_00176E68;
            i = *(s32 *)(self + 0xE4) + 1;
            *(s32 *)(self + 0xE4) = i;
            if (i < *(s32 *)(p + 4)) {
                if (i < 0) i = 0;
                next_00176E68(self, f.to, *(f32 **)p + i * 3);
                break;
            }
            c = func_0044F0CC__00176E68(p, 1);
            q = *(u8 **)(PATH_00176E68 + 0x68);
            if (func_0040FDC8__00176E68(self + 0xF0) == 0 && self[0x96] == 0 && func_0018E8A8__00176E68(self, func_00452C9C__00176E68(c, q[0x14])) != 0) {
                STEP_00176E68 = 4;
                break;
            }
            func_0017BB80__00176E68(self);
            break;
        case 5:
            DONE_00176E68 = 4;
            func_0017C1FC__00176E68(self);
            STEP_00176E68 = 6;
        case 6:
            if (busy_00176E68(self) == 0) {
                DONE_00176E68 = 2;
                if (func_001751BC__00176E68() == 0) STEP_00176E68 = 7;
            } else {
                stay_00176E68(self);
            }
            func_00176BA4__00176E68(self, 1);
            break;
        case 7:
            DONE_00176E68 = 4;
            func_0017D37C__00176E68(self);
            STEP_00176E68 = 8;
        case 8:
            if (busy_00176E68(self) == 0) {
                STEP_00176E68 = 3;
                *(u16 *)(self + 0x110) &= 0xFFDF;
                walk_00176E68(self);
            } else {
                stay_00176E68(self);
            }
            break;
        }
    }
    c = func_00176D60__00176E68(self);
    p = PATH_00176E68;
    q = *(u8 **)(self + 0x5C);
    on = p != 0 && (*(u16 *)(p + 0x6C) & 0x20);
    if (on && c != 0 && q != 0) on = (*(u16 *)(q + 0x6C) & 0x20) != 0;
    func_00457AB0__00176E68(f.way, D_0062ACE0__00176E68, -1);
    x = (u8 *)func_00421BDC__00176E68(f.way, 0, 0);
    func_00457DD0__00176E68(f.way, 2);
    if (*(f32 *)x < D_0062AD1C__00176E68 && self[0x96] != 0) on = 1;
    func_00149364__00176E68(look_00176E68(self));
    look_00176E68(self)[0x8F] = on;
    if ((*(s32 *)(self + 0x60) == 0 || PATH_00176E68 == 0) && mine_00176E68(self, 0x1E0) != 0) self[0x97] = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00176770", func_00176E68);
#endif

/* m2c --context */
extern "C" s32 func_00457E60__00177A38(s32, s32) __asm__("func_00457E60");

extern "C" void func_00177A38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_3;

    func_00457E60__00177A38(arg2, (s32) ((void *)"ROOF"));
    if (M2C_FIELD(arg0, u8 *, 0xAC) != 0) {
        func_00457E60__00177A38(arg1, (s32) ((void *)"HOOD"));
        func_00457E60__00177A38(arg3, (s32) ((void *)"TRUNK"));
    } else {
        temp_3 = M2C_FIELD(arg0, u8 *, 0xAE);
        switch (temp_3) {
        case 0:
            func_00457E60__00177A38(arg1, (s32) ((void *)"HOOD_A"));
            break;
        case 1:
            func_00457E60__00177A38(arg1, (s32) ((void *)"HOOD_B"));
            break;
        }
        switch ((s32) M2C_FIELD(arg0, u8 *, 0xAF)) {
        case 0:
            func_00457E60__00177A38(arg3, (s32) ((void *)"TRUNK_A"));
            return;
        case 1:
            func_00457E60__00177A38(arg3, (s32) ((void *)"TRUNK_B"));
            break;
        case 2:
            func_00457E60__00177A38(arg3, (s32) ((void *)"TRUNK_C"));
            break;
        }
    }
}

/* m2c --context */
extern "C" s32 func_00457E60__00177B68(s32, s32) __asm__("func_00457E60");

extern "C" void func_00177B68(void *arg0, s32 arg1, s32 arg2) {
    u8 temp_3;

    if (M2C_FIELD(arg0, u8 *, 0xAC) != 0) {
        func_00457E60__00177B68(arg1, (s32) ((void *)"ON_CAR_TRANS_BACK_TO_MID"));
        func_00457E60__00177B68(arg2, (s32) ((void *)"ON_CAR_TRANS_MID_TO_FRONT"));
    } else {
        temp_3 = M2C_FIELD(arg0, u8 *, 0xAE);
        switch (temp_3) {
        case 0:
            func_00457E60__00177B68(arg2, (s32) ((void *)"SM2CARMID2FRONTA"));
            break;
        case 1:
            func_00457E60__00177B68(arg2, (s32) ((void *)"SM2CARMID2FRONTB"));
            break;
        }
        switch ((s32) M2C_FIELD(arg0, u8 *, 0xAF)) {
        case 0:
            func_00457E60__00177B68(arg1, (s32) ((void *)"SM2CARREARA2MID"));
            return;
        case 1:
            func_00457E60__00177B68(arg1, (s32) ((void *)"SM2CARREARB2MID"));
            break;
        case 2:
            func_00457E60__00177B68(arg1, (s32) ((void *)"SM2CARREARC2MID"));
            break;
        }
    }
}
