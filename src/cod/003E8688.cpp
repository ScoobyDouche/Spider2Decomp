#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8688);

/* m2c --context */
extern "C" void func_004140CC__003E8A5C(s32) __asm__("func_004140CC");
extern "C" s32 D_00608D28__003E8A5C __asm__("D_00608D28");
extern "C" void **D_00608F08__003E8A5C __asm__("D_00608F08");

struct func_003E8A5C_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void f(); };
extern "C" void func_003E8A5C(s32 arg0) {
    void (*temp_6)(void *, void **);
    void *temp_3;

    temp_3 = *D_00608F08__003E8A5C;
    temp_6 = M2C_FIELD(temp_3, void (**)(void *, void **), 0x2CC);
    ((func_003E8A5C_V1 *)D_00608F08__003E8A5C)->f();
    func_004140CC__003E8A5C(D_00608D28__003E8A5C);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006617B4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 D_00608940;
extern "C" s32 func_004326F8__003E8A98(s32, s32) __asm__("func_004326F8");
extern "C" void func_003E8A98(void *self, f32 *out) { s32 n; if ((n = func_004326F8__003E8A98(D_00608940, 13)) > 0) *out = 1.0f / (f32)n; }
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8A98);
#endif

extern "C" void func_003BE138__003E8AF0(f32) __asm__("func_003BE138");
extern "C" void func_003BFC24__003E8AF0(f32) __asm__("func_003BFC24");
extern "C" void func_003C0F14__003E8AF0(f32) __asm__("func_003C0F14");
extern "C" s32 func_004326D8__003E8AF0(s32, M2C_UNK) __asm__("func_004326D8");
extern "C" void func_00461A10__003E8AF0(void *, f32) __asm__("func_00461A10");
extern "C" s32 D_00608940__003E8AF0 __asm__("D_00608940");

extern "C" void func_003E8AF0(void *arg0, f32 *arg1) {
    func_00461A10__003E8AF0(arg0, *arg1);
    if (func_004326D8__003E8AF0(D_00608940__003E8AF0, 0x70) == 0) {
        func_003BFC24__003E8AF0(*arg1);
    }
    func_003C0F14__003E8AF0(*arg1);
    func_003BE138__003E8AF0(*arg1);
}

extern "C" M2C_UNK func_00447C78(s32);
extern "C" s32 D_00608D28;

extern "C" void func_003E8B48(void) {
    func_00447C78(D_00608D28);
}

extern "C" M2C_UNK func_003E8688();

extern "C" void func_003E8B68(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x214) != 0) {
        func_003E8688();
    }
}

extern "C" s32 func_003C7EA0(M2C_UNK);
extern "C" s32 func_003F7C40(s32);

extern "C" void func_003E8B90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x78) = func_003F7C40(func_003C7EA0(0x10));
}

/* m2c --context */
extern "C" void func_001395AC__003E8BC4(void *, s32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__003E8BC4(s32) __asm__("func_003C7EF0");
extern "C" void func_003E8BC4(void *arg0) {
    s32 temp_3;
    s32 temp_6;
    s32 var_2;
    u32 temp_5;
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x78);
    if (temp_16 != NULL) {
        temp_6 = M2C_FIELD(temp_16, s32 *, 0);
        temp_3 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_6 != temp_3) {
            var_2 = temp_6;
            do {
                var_2 += 0x6C;
            } while (var_2 != temp_3);
        }
        if (temp_6 != 0) {
            temp_5 = ((s32) ((M2C_FIELD(temp_16, s32 *, 0xC) - temp_6) * 0x684BDA13) >> 2) * 0x6C;
            if (temp_5 >= 0x81U) {
                func_003C7EF0__003E8BC4(temp_6);
            } else {
                func_001395AC__003E8BC4((void *) temp_6, (s32) temp_5);
            }
        }
        func_003C7EF0__003E8BC4((s32) temp_16);
        M2C_FIELD(arg0, void **, 0x78) = NULL;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8C7C);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E8DDC);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006617F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661808);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661814);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661824);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9408);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E95E8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003E97B8(...);
extern "C" void func_003B06A0__003E97B8(void *, s32, f32) __asm__("func_003B06A0");

extern "C" void func_003E97B8(void *param_1,s32 param_2,s32 param_3,float param_4,float param_5) {
  int *piVar1;
  int iVar2;
  
  *(float *)(*(int *)(*(int *)((int)param_1 + 0x60) + 0xa0) + 0x23c) = param_5;
  if (param_2 == 0) {
    if (param_4 != *(float *)(*(int *)(*(int *)((int)param_1 + 0x60) + 0xa0) + 0x238)) {
      return;
    }
  }
  else if (param_4 < *(float *)(*(int *)(*(int *)((int)param_1 + 0x60) + 0xa0) + 0x238)) {
    return;
  }
  if (param_3 != 0) {
    piVar1 = *(int **)(*(int *)((int)param_1 + 0x60) + 0xa0);
    iVar2 = *piVar1;
    (**(code_003E97B8 **)(iVar2 + 0x544))
              ((int)piVar1 + (int)*(short *)(iVar2 + 0x540),*(u32 *)((int)param_1 + 0x6c));
  }
  func_003B06A0__003E97B8((void *)(*(int *)((int)param_1 + 0x60) + 0x58),param_2,param_4);
  piVar1 = *(int **)(*(int *)((int)param_1 + 0x60) + 0xa0);
  iVar2 = *piVar1;
  (**(code_003E97B8 **)(iVar2 + 0x59c))((int)piVar1 + (int)*(short *)(iVar2 + 0x598),0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E97B8);
#endif

struct Unk003E9898_0;
struct Unk003E9898_1;
struct Unk003E9898_0 {
    char pad0[0xA4];
    int fA4;
};
struct Unk003E9898_1 {
    char pad0[0x60];
    Unk003E9898_0* f60;
};

extern "C" int func_003E9898(Unk003E9898_1* a4) {
    return a4->f60->fA4;
}

extern "C" M2C_UNK (*D_005E5200)();

extern "C" void func_003E98A4(void) {
    D_005E5200();
}

extern "C" M2C_UNK (*D_005E5204)();

extern "C" void func_003E98C8(void) {
    D_005E5204();
}

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.87 */
/* ghidra */
typedef s32 code_003E98EC(...);
extern "C" int D_005E2710__003E98EC __asm__("D_005E2710");
extern "C" void func_0010326C__003E98EC(void *) __asm__("func_0010326C");
extern "C" void func_00103298__003E98EC(void *) __asm__("func_00103298");

extern "C" void func_003E98EC(int param_1,int param_2) {
  int iVar1;
  int *piVar2;
  u32 uVar3;
  s32 lVar4;
  s32 uVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0x208) != param_2) {
    if ((*(int *)(param_1 + 0x60) != 0) && (iVar7 = 0, 0 < *(int *)(D_005E2710__003E98EC + 0x1e8))) {
      iVar6 = 0;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x60) + iVar6 + 0x1c8);
        if (iVar1 != 0) {
          if (param_2 == 0) {
            uVar3 = *(u32 *)(iVar1 + 8) & 0xffffbfff;
          }
          else {
            uVar3 = *(u32 *)(iVar1 + 8) | 0x4000;
          }
          *(u32 *)(iVar1 + 8) = uVar3;
          piVar2 = *(int **)(*(int *)(param_1 + 0x60) + iVar6 + 0x1c8);
          iVar1 = *piVar2;
          lVar4 = (**(code_003E98EC **)(iVar1 + 0x20c))((int)piVar2 + (int)*(short *)(iVar1 + 0x208));
          if (lVar4 != 0) {
            if (param_2 == 0) {
              piVar2 = *(int **)(*(int *)(param_1 + 0x60) + iVar6 + 0x1c8);
              iVar1 = *piVar2;
              uVar5 = (**(code_003E98EC **)(iVar1 + 0x214))((int)piVar2 + (int)*(short *)(iVar1 + 0x210));
              func_00103298__003E98EC(uVar5);
            }
            else {
              piVar2 = *(int **)(*(int *)(param_1 + 0x60) + iVar6 + 0x1c8);
              iVar1 = *piVar2;
              uVar5 = (**(code_003E98EC **)(iVar1 + 0x214))((int)piVar2 + (int)*(short *)(iVar1 + 0x210));
              func_0010326C__003E98EC(uVar5);
            }
          }
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar7 < *(int *)(D_005E2710__003E98EC + 0x1e8));
    }
    *(int *)(param_1 + 0x208) = param_2;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E98EC);
#endif

extern "C" void func_003E9A34(void *arg0, void *arg1, s32 arg2) {
    void *temp_3;

    M2C_FIELD(arg0, void **, 0x6C) = arg1;
    if (arg2 != 0) {
        temp_3 = M2C_FIELD(arg1, void **, 0);
        if (M2C_FIELD(temp_3, s32 (**)(void *), 0xDC)(arg1 + M2C_FIELD(temp_3, s16 *, 0xD8)) != 0) {
            M2C_FIELD(arg1, s8 *, 0x180) = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0xD0);
}

#ifdef NON_MATCHING
/* equivalent: eq 315/315 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK D_005E20A8__003E9A90 __asm__("D_005E20A8");

extern "C" void func_003E9A90(s32 arg0, f32 fparg0) {
    void *temp_2;

    if (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), void **, 0x1C), s32 *, 0x14) < 0) {
        temp_2 = M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), void **, 0x18), void **, 0x184);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x1C)(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), void **, 0x18) + M2C_FIELD(temp_2, s16 *, 0x18));
        M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), f32 *, 0x2C) = (f32) (M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003E9A90; sm2_s; }), f32 *, 0x2C) - fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9A90);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661848);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D310C__003E9AF0(void) __asm__("func_003D310C");
extern "C" void func_00518BF0__003E9AF0(void) __asm__("func_00518BF0");
extern "C" void func_0051A4E0__003E9AF0(f32, f32, f32, f32) __asm__("func_0051A4E0");
extern "C" M2C_UNK func_00519208__003E9AF0() __asm__("func_00519208");
extern "C" M2C_UNK func_0051A4D0__003E9AF0(M2C_UNK) __asm__("func_0051A4D0");
extern "C" s32 D_00609160__003E9AF0 __asm__("D_00609160");

extern "C" void func_003E9AF0(void *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    s32 var_16;
    void *temp_2;
    void *temp_2_2;

    if (D_00609160__003E9AF0 != 0) {
        goto block_4;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x60);
    var_16 = 1;
    sp0 = M2C_FIELD(temp_2, f32 *, 0x140);
    temp_2_2 = temp_2 + 0x140;
    sp4 = M2C_FIELD(temp_2_2, f32 *, 4);
    sp8 = M2C_FIELD(temp_2_2, f32 *, 8);
    spC = M2C_FIELD(temp_2_2, f32 *, 0xC);
loop_2:
    var_16 -= 1;
    func_00518BF0__003E9AF0();
    func_0051A4D0__003E9AF0(3);
    func_0051A4E0__003E9AF0(sp0, sp4, sp8, 1.0f);
    func_00519208__003E9AF0();
    func_003D310C__003E9AF0();
    if (var_16 >= 0) {
        goto loop_2;
    }
block_4:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9AF0);
#endif

extern "C" M2C_UNK func_003E98C8__003E9B8C(s32) __asm__("func_003E98C8");
extern "C" M2C_UNK func_004140CC__003E9B8C(s32) __asm__("func_004140CC");
extern "C" M2C_UNK func_004483E4__003E9B8C(s32) __asm__("func_004483E4");
extern "C" s32 D_00608D28__003E9B8C __asm__("D_00608D28");

extern "C" void func_003E9B8C(s32 arg0) {
    func_004483E4__003E9B8C(D_00608D28__003E9B8C);
    func_004140CC__003E9B8C(D_00608D28__003E9B8C);
    func_003E98C8__003E9B8C(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 53/53 seeds, cover 1.00 */
extern "C" s32 func_003E9BD0(s16 *a, u8 *pb) {
  s32 i;
  for (i = 0; i < 6; i++) {
    s16 b = (s16)(pb[2 * i] | (pb[2 * i + 1] << 8));
    if (a[i] < b) return 0;
    if (b < a[i]) return 1;
  }
  return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9BD0);
#endif

/* ghidra */
typedef void code_003E9CBC(...);
extern "C" s32 func_0058BBD4__003E9CBC(s32, s32, s32) __asm__("func_0058BBD4");
extern "C" s32 func_0058C688__003E9CBC(s32, s32, s32) __asm__("func_0058C688");

extern "C" u8 D_00661900;
extern "C" void func_003E9CBC(void *param_1) {
  func_0058BBD4__003E9CBC(param_1,0,0xc);
  *(u32 *)((int)param_1 + 0x10) = 0;
  *(u32 *)((int)param_1 + 0xc) = 0;
  func_0058C688__003E9CBC((int)param_1 + 0x14,((s32)&D_00661900),0x19);
  func_0058BBD4__003E9CBC((int)param_1 + 0x2e,0,0xc);
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_006618E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003E8688", D_00661900);

INCLUDE_ASM("asm/nonmatchings/cod/003E8688", func_003E9D14);
