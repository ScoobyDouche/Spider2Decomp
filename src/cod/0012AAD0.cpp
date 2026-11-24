#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AAD0);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AD2C);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012AFA8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code__0012B2EC(...);
extern "C" s32 func_00129E34__0012B2EC(void *) __asm__("func_00129E34");
extern "C" void func_0012B4E4__0012B2EC(void *, s32) __asm__("func_0012B4E4");

extern "C" u32 func_0012B2EC(float param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  bool bVar3;
  u32 uVar4;
  s32 lVar5;
  int iVar6;
  
  iVar6 = (int)param_2;
  piVar1 = *(int **)(*(int *)(iVar6 + 0x6c) + 4);
  iVar2 = *piVar1;
  lVar5 = (**(code__0012B2EC **)(iVar2 + 0x1c))((int)piVar1 + (int)*(short *)(iVar2 + 0x18));
  uVar4 = 0;
  if (lVar5 != 0) {
    if (*(float *)(iVar6 + 0x30) < param_1) {
      func_0012B4E4__0012B2EC(param_2,1);
      bVar3 = *(float *)(iVar6 + 0x30) < param_1;
    }
    else {
      bVar3 = false;
    }
    uVar4 = 1;
    if (!bVar3) {
      lVar5 = func_00129E34__0012B2EC(param_2);
      uVar4 = 0;
      if (lVar5 == 0) {
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B2EC);
#endif

extern "C" M2C_UNK func_003B2608__0012B380(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");

extern "C" s32 func_0012B380(void *arg0, s64 *arg1, f32 *arg2) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;

    var_16 = arg1;
    func_003B2608__0012B380(sp, ((void *)"VOICE_ENABLED"), 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 == 0) {
        goto block_9;
    }
    temp_2 = M2C_FIELD(arg0, s8 *, 0x7D) != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_7;
    }
    var_f1 += 4294967296.0f;
block_7:
    *arg2 = var_f1;
    return 1;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    return 0;
}

extern "C" M2C_UNK func_003B2608__0012B438(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");

extern "C" s32 func_0012B438(void *arg0, s64 *arg1, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;

    var_16 = arg1;
    func_003B2608__0012B438(sp, ((void *)"ENABLE_VOICE"), 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_7;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2_2 = 1;
block_4:
    var_2 = 0;
    if (var_2_2 == 0) {
        return var_2;
    }
    if ((s32) fparg0 == 0) {
        goto block_8;
    }
    M2C_FIELD(arg0, s8 *, 0x7D) = 1;
    goto block_9;
block_7:
    var_2_2 = 0;
    goto block_4;
block_8:
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
block_9:
    var_2 = 1;
block_10:
    return var_2;
}
__asm__(".section .rodata\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        "    .word 0x00000000\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        "    .word 0x00000001\n"
        ".section .text");

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_0012B4E4(...);
extern "C" void func_00129DD0__0012B4E4(int) __asm__("func_00129DD0");
extern "C" s32 func_00129E34__0012B4E4(int) __asm__("func_00129E34");
extern "C" void func_002F7784__0012B4E4(s32, u32) __asm__("func_002F7784");
extern "C" int func_003BABC0__0012B4E4(u32 *) __asm__("func_003BABC0");

extern "C" void func_0012B4E4(s32 param_1,s32 param_2) {
  int *piVar1;
  int iVar2;
  u32 uVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  
  iVar6 = (int)param_1;
  lVar4 = func_003BABC0__0012B4E4(iVar6 + 0x2c);
  if ((lVar4 != 0) && (lVar4 = func_00129E34__0012B4E4(param_1), lVar4 != 0)) {
    lVar4 = func_003BABC0__0012B4E4(iVar6 + 0x2c);
    if (lVar4 != 0) {
      piVar1 = *(int **)(*(int *)(iVar6 + 0x6c) + 4);
      iVar2 = *piVar1;
      uVar5 = (**(code_0012B4E4 **)(iVar2 + 0x24))((int)piVar1 + (int)*(short *)(iVar2 + 0x20));
      func_002F7784__0012B4E4(uVar5,*(u32 *)(iVar6 + 0x2c));
    }
    if (param_2 == 0) {
      *(u32 *)(iVar6 + 0x2c) = 0;
    }
    else {
      uVar3 = *(u32 *)(iVar6 + 0x20);
      func_00129DD0__0012B4E4(param_1);
      *(u32 *)(iVar6 + 0x20) = uVar3;
      *(u8 *)(iVar6 + 0x3d) = 1;
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B4E4);
#endif

struct Unk0012B594_0;
struct Unk0012B594_0 {
    char pad0[0x74];
    int f74;
};

extern "C" int func_0012B594(Unk0012B594_0* a4) {
    return a4->f74;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B59C);

extern "C" M2C_UNK func_003C7EF0__0012B67C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0012B67C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0012B67C(arg0, temp_5);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B6A0);

extern "C" void func_0012B7D8(void) {
}

/* m2c --context */
extern "C" void func_0012B85C__0012B7E0(void *) __asm__("func_0012B85C");
extern "C" s32 func_0012BB60__0012B7E0(void *, s32, void *, f32) __asm__("func_0012BB60");
struct func_0012B7E0_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual s32 f(); };
extern "C" void func_0012B7E0(void *arg0, f32 fparg0) {
    void **temp_5;
    void *temp_3;

    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + fparg0);
        temp_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x6C), void ***, 4);
        temp_3 = *temp_5;
        if (func_0012BB60__0012B7E0(M2C_FIELD(arg0, void **, 4), ((func_0012B7E0_V1 *)temp_5)->f(), M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, f32 *, 0x30)) != 0) {
            func_0012B85C__0012B7E0(arg0);
        }
    }
}

extern "C" M2C_UNK func_0031368C(s32);

extern "C" void func_0012B85C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0031368C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0x6C), s32 *, 4) + 0xA8);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012B898);

extern "C" f32 func_0012C0A0__0012BAC8(s32) __asm__("func_0012C0A0");
extern "C" s32 func_0012BAC8(void *arg0)
{
  s32 temp_4;
  if ((*((s32 *) (((s8 *) arg0) + 0x34))) == 0)
  {
    temp_4 = *((s32 *) (((s8 *) arg0) + 4));
    if (temp_4 != 0)
    {
      if ((func_0012C0A0__0012BAC8(temp_4) + (*((f32 *) (((s8 *) arg0) + 0x38)))) < (*((f32 *) (((s8 *) arg0) + 0x30))))
      {
        *((s32 *) (((s8 *) arg0) + 0x34)) = 1;
        return 1;
      }
      return 0;
    }
  }
  return 0;
}

extern "C" s32 func_0012BB34(void *arg0) {
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        var_3 = M2C_FIELD(arg0, s32 *, 4) != 0;
    }
    return var_3;
}

struct Unk0012BB50_S { char pad[0x14]; int a, b; };
extern "C" Unk0012BB50_S* func_0012BB50(Unk0012BB50_S* s) { s->a = 0; s->b = 0; return s; }

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012BB60);

struct Unk0012C0A0_0;
struct Unk0012C0A0_0 {
    char pad0[0x8];
    float f8;
};

extern "C" float func_0012C0A0(Unk0012C0A0_0* a4) {
    return a4->f8;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__0012C0A8(...);

extern "C" void func_0012C0A8(int param_1) {
  u16 *puVar1;
  u8 *pbVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar6 = 0;
  iVar3 = param_1;
  do {
    puVar1 = (u16 *)(iVar3 + 0x1e);
    *(int *)(iVar3 + 0x20) = *(int *)(param_1 + 0x14) + iVar7;
    iVar7 = iVar7 + (u32)*(u8 *)(iVar3 + 0x1c);
    *(int *)(iVar3 + 0x24) = *(int *)(param_1 + 0x18) + iVar6;
    iVar3 = iVar3 + 0xc;
    iVar6 = iVar6 + (u32)*puVar1;
  } while (iVar3 < param_1 + 0xe4);
  piVar5 = (int *)(param_1 + 0x108);
  piVar4 = (int *)(param_1 + 0x104);
  iVar3 = param_1;
  do {
    *piVar4 = *(int *)(param_1 + 0x14) + iVar7;
    piVar4 = piVar4 + 3;
    *piVar5 = *(int *)(param_1 + 0x18) + iVar6;
    piVar5 = piVar5 + 3;
    pbVar2 = (u8 *)(iVar3 + 0x100);
    iVar6 = iVar6 + (u32)*(u16 *)(iVar3 + 0x102);
    iVar3 = iVar3 + 0xc;
    iVar7 = iVar7 + (u32)*pbVar2;
  } while (iVar3 < param_1 + 0x54);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C0A8);
#endif

extern "C" M2C_UNK func_0012C0A8__0012C144(void *, s32) __asm__("func_0012C0A8");

extern "C" void func_0012C144(void *arg0) {
    s32 temp_3;
    s32 temp_5;

    temp_3 = arg0 + 0x154;
    temp_5 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_3;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_3 + temp_5);
    func_0012C0A8__0012C144(arg0, temp_5);
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C174);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C5D0);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C758);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012C8F4);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CB9C);

extern "C" M2C_UNK func_0012C8F4(s32);
extern "C" M2C_UNK func_002F083C(s32);

extern "C" void func_0012CC48(s32 arg0) {
    func_002F083C(arg0 + 0x30);
    func_0012C8F4(arg0);
}

struct Unk0012CC78_0;
struct Unk0012CC78_1;
struct Unk0012CC78_0 {
    char pad0[0x4];
    int f4;
};
struct Unk0012CC78_1 {
    char pad0[0x44];
    Unk0012CC78_0* f44;
};

extern "C" int func_0012CC78(Unk0012CC78_1* a4) {
    return a4->f44->f4;
}

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006270B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006270C4);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CC84);

extern "C" M2C_UNK func_0012C758();

extern "C" void func_0012CD54(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s8 *, 0x80) != 0) != arg1) {
        if (arg1 != 0) {
            M2C_FIELD(arg0, s8 *, 0x80) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x80) = 0;
        }
        func_0012C758();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CD94);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012CE8C);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E48C);

extern "C" M2C_UNK func_0012EEC0(M2C_UNK *);
extern "C" M2C_UNK D_005DF678;
extern "C" M2C_UNK D_005DF688;
extern "C" M2C_UNK D_005DF698;

extern "C" void func_0012E778(void) {
    func_0012EEC0(&D_005DF688);
    func_0012EEC0(&D_005DF698);
    func_0012EEC0(&D_005DF678);
}

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E7B0);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012E91C);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012EE1C);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012EEC0);

/* m2c --context */
extern "C" M2C_UNK D_005DF6D8__0012F0B8 __asm__("D_005DF6D8");

extern "C" s32 func_0012F0B8(s32 arg0, s32 arg1) {
    return *((M2C_UNK *)((u8 *)&D_005DF6D8__0012F0B8 + ((arg1 & 0xFFFF) * 4)));
}

extern "C" M2C_UNK func_0030F674__0012F0D4(s32, s32, M2C_UNK) __asm__("func_0030F674");
extern "C" M2C_UNK D_005DF6D8__0012F0D4 __asm__("D_005DF6D8");
extern "C" s32 D_005E1AC0__0012F0D4 __asm__("D_005E1AC0");

extern "C" void func_0012F0D4(void) {
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0), 0);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 4), 1);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 8), 2);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0xC), 3);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x10), 4);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x14), 5);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x18), 6);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x1C), 7);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x20), 8);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x24), 9);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x28), 0xA);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x2C), 0xB);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x30), 0xC);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x34), 0xD);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x38), 0xE);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x3C), 0xF);
    func_0030F674__0012F0D4(D_005E1AC0__0012F0D4, M2C_FIELD(&D_005DF6D8__0012F0D4, s32 *, 0x40), 0x10);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627108);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627128);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627140);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627158);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627178);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627198);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006271C0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006271E0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627200);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627220);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627240);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627260);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627288);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_006272F0);

INCLUDE_RODATA("asm/nonmatchings/cod/0012AAD0", D_00627310);

INCLUDE_ASM("asm/nonmatchings/cod/0012AAD0", func_0012F214);

extern "C" M2C_UNK func_0012F5C8(void *);
extern "C" M2C_UNK func_00136540(void *, s32);
extern "C" M2C_UNK func_0022D82C(s32, M2C_UNK);
extern "C" s32 D_005E1CB8;
extern "C" M2C_UNK D_00627850;

extern "C" void func_0012F374(void *arg0, s32 arg1) {
    s32 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_00627850;
    if (D_005E1CB8 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_4 != 0) {
            func_0022D82C(temp_4, 3);
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        func_0012F5C8(arg0);
    }
    func_00136540(arg0, arg1);
}

extern "C" M2C_UNK func_0012F4EC__0012F3E4(void *) __asm__("func_0012F4EC");
extern "C" M2C_UNK func_001366AC__0012F3E4(void *) __asm__("func_001366AC");
extern "C" M2C_UNK func_00232A30__0012F3E4(s32, s32, s32, s32, s32 *) __asm__("func_00232A30");

extern "C" void func_0012F3E4(void *arg0, s32 arg1, void *arg2, s32, s32 *arg4) {
    s32 temp_5;
    u32 temp_2;
    u32 temp_2_2;

    func_001366AC__0012F3E4(arg0);
    M2C_FIELD(arg0, void **, 0xC) = arg2;
    temp_5 = *arg4;
    temp_2 = 8 - (temp_5 & 7);
    if (temp_2 < 8U) {
        *arg4 = temp_5 + temp_2;
    }
    temp_2_2 = 4 - (*arg4 & 3);
    if (temp_2_2 < 4U) {
        *arg4 += temp_2_2;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) *arg4;
    *arg4 += 0xF0;
    func_00232A30__0012F3E4((M2C_FIELD(arg0, s32 *, 0x10)), arg1, M2C_FIELD(arg2, s32 *, 4), (M2C_FIELD(arg0, s32 *, 0x10)), arg4);
    func_0012F4EC__0012F3E4(arg0);
}

extern "C" M2C_UNK func_0012F5C8(void *);
extern "C" M2C_UNK func_00232520(s32, s32);
extern "C" M2C_UNK func_002325CC(s32);

extern "C" void func_0012F4A4(void *arg0) {
    func_00232520(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    func_00232520(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x18));
    func_002325CC(M2C_FIELD(arg0, s32 *, 0x10));
    func_0012F5C8(arg0);
}
