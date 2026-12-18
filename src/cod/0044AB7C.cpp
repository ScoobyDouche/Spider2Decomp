#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_00457AB0__0044AB7C(s32, s32, s32) __asm__("func_00457AB0");
extern "C" void * func_00457CF8__0044AB7C(void *, void *) __asm__("func_00457CF8");
extern "C" void func_00457DD0__0044AB7C(s32, s32) __asm__("func_00457DD0");
extern "C" s32 func_0045801C__0044AB7C(s32, s32) __asm__("func_0045801C");
extern "C" M2C_UNK D_00668460__0044AB7C __asm__("D_00668460");
extern "C" M2C_UNK D_006684D8__0044AB7C __asm__("D_006684D8");

extern "C" s32 func_0044AB7C(s32 arg0, s32 arg1) {
    s64 sp[2];
    s32 var_16;

    var_16 = arg1;
    func_00457AB0__0044AB7C((s32) sp, (s32) &D_006684D8__0044AB7C, -1);
    if (var_16 > 0) {
        do {
            var_16 -= 1;
            func_0045801C__0044AB7C((s32) sp, (s32) &D_00668460__0044AB7C);
        } while (var_16 != 0);
    }
    func_00457CF8__0044AB7C((void *) arg0, sp);
    func_00457DD0__0044AB7C((s32) sp, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044AB7C);
#endif

/* m2c --context */
extern "C" void * func_00138AC0__0044AC00(void *, s32) __asm__("func_00138AC0");
extern "C" void * func_00138CE0__0044AC00(void *, s32) __asm__("func_00138CE0");
extern "C" void * func_00138F00__0044AC00(void *, s32) __asm__("func_00138F00");
extern "C" s32 * func_00139184__0044AC00(void *, s32) __asm__("func_00139184");
extern "C" s32 * func_0021FB10__0044AC00(void *, s32) __asm__("func_0021FB10");
extern "C" s32 func_0021FDB0__0044AC00(void *, s32) __asm__("func_0021FDB0");
extern "C" s32 func_00226F2C__0044AC00(void *, s32) __asm__("func_00226F2C");
extern "C" s32 * func_0022725C__0044AC00(void *, s32) __asm__("func_0022725C");
extern "C" void * func_002275B4__0044AC00(void *, s32) __asm__("func_002275B4");
extern "C" s32 * func_002279A0__0044AC00(void *, s32) __asm__("func_002279A0");
extern "C" s32 func_00227CAC__0044AC00(void *, s32) __asm__("func_00227CAC");
extern "C" void *func_003C7EA0__0044AC00(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_0044AC00(s32 arg0, s32 arg1) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    switch (arg0) {
    case 0:
        var_2 = func_00226F2C__0044AC00(func_003C7EA0__0044AC00(0x10), arg1);
block_13:
        var_3 = var_2;
        break;
    case 1:
        var_2 = func_0022725C__0044AC00(func_003C7EA0__0044AC00(0x10), arg1);
        goto block_13;
    case 2:
        var_2 = func_002275B4__0044AC00(func_003C7EA0__0044AC00(0x30), arg1);
        goto block_13;
    case 3:
        var_2 = func_002279A0__0044AC00(func_003C7EA0__0044AC00(0x14), arg1);
        goto block_13;
    case 4:
        var_2 = func_00227CAC__0044AC00(func_003C7EA0__0044AC00(0x2C), arg1);
        goto block_13;
    case 5:
        var_2 = func_0021FDB0__0044AC00(func_003C7EA0__0044AC00(0xC0), arg1);
        goto block_13;
    case 6:
        var_2 = func_0021FB10__0044AC00(func_003C7EA0__0044AC00(0x18), arg1);
        goto block_13;
    case 7:
        var_2 = func_00138AC0__0044AC00(func_003C7EA0__0044AC00(8), arg1);
        goto block_13;
    case 8:
        var_2 = func_00138CE0__0044AC00(func_003C7EA0__0044AC00(8), arg1);
        goto block_13;
    case 9:
        var_2 = func_00138F00__0044AC00(func_003C7EA0__0044AC00(8), arg1);
        goto block_13;
    case 10:
        var_2 = func_00139184__0044AC00(func_003C7EA0__0044AC00(0x14), arg1);
        goto block_13;
    }
    return var_3;
}

extern "C" void func_0044AD7C(void) {
}

/* ghidra */
typedef void code_0044AD84(...);
extern "C" int D_00608DA4;
extern "C" u32 D_006B2050;
extern "C" u32 D_006B2054;
extern "C" u32 D_006B2058;
extern "C" u32 D_006B205C;
extern "C" u32 D_006B2060;
extern "C" u32 D_006B2064;
extern "C" u32 D_006B2068;
extern "C" u32 D_006B206C;
extern "C" u32 D_006B2070;
extern "C" u32 D_006B2074;
extern "C" u32 D_006B2078;
extern "C" void * func_00138AC0__0044AD84(void *, s32) __asm__("func_00138AC0");
extern "C" void * func_00138CE0__0044AD84(void *, s32) __asm__("func_00138CE0");
extern "C" void * func_00138F00__0044AD84(void *, s32) __asm__("func_00138F00");
extern "C" void * func_00139184__0044AD84(void *, s32) __asm__("func_00139184");
extern "C" s32 func_0021FB10__0044AD84(void *, s32) __asm__("func_0021FB10");
extern "C" s32 func_0021FDB0__0044AD84(void *, s32) __asm__("func_0021FDB0");
extern "C" s32 func_00226F2C__0044AD84(void *, s32) __asm__("func_00226F2C");
extern "C" void * func_0022725C__0044AD84(void *, s32) __asm__("func_0022725C");
extern "C" void * func_002275B4__0044AD84(void *, s32) __asm__("func_002275B4");
extern "C" s32 * func_002279A0__0044AD84(void *, s32) __asm__("func_002279A0");
extern "C" s32 func_00227CAC__0044AD84(s32, s32) __asm__("func_00227CAC");
extern "C" s32 func_003C7EA0__0044AD84(s32) __asm__("func_003C7EA0");

extern "C" void func_0044AD84() {
  void *pvVar1;
  s32 lVar2;
  s32 uVar3;
  int iVar4;
  
  if (D_00608DA4 == 0) {
    pvVar1 = (void *)func_003C7EA0__0044AD84(0x10);
    lVar2 = func_00226F2C__0044AD84(pvVar1,0);
    iVar4 = (int)lVar2;
    D_006B2050 = *(u32 *)(iVar4 + 4);
    if (lVar2 != 0) {
      (**(code_0044AD84 **)(*(int *)(iVar4 + 4) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(0x10);
    pvVar1 = func_0022725C__0044AD84(pvVar1,0);
    D_006B2054 = *(u32 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      (**(code_0044AD84 **)(*(int *)((int)pvVar1 + 4) + 0xc))
                ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(0x30);
    pvVar1 = func_002275B4__0044AD84(pvVar1,0);
    D_006B2058 = *(u32 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      (**(code_0044AD84 **)(*(int *)((int)pvVar1 + 4) + 0xc))
                ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(0x14);
    pvVar1 = func_002279A0__0044AD84(pvVar1,0);
    D_006B205C = *(u32 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      (**(code_0044AD84 **)(*(int *)((int)pvVar1 + 4) + 0xc))
                ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 4) + 8),3);
    }
    uVar3 = func_003C7EA0__0044AD84(0x2c);
    lVar2 = func_00227CAC__0044AD84(uVar3,0);
    iVar4 = (int)lVar2;
    D_006B2060 = *(u32 *)(iVar4 + 4);
    if (lVar2 != 0) {
      (**(code_0044AD84 **)(*(int *)(iVar4 + 4) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(0xc0);
    lVar2 = func_0021FDB0__0044AD84(pvVar1,0);
    iVar4 = (int)lVar2;
    D_006B2064 = *(u32 *)(iVar4 + 4);
    if (lVar2 != 0) {
      (**(code_0044AD84 **)(*(int *)(iVar4 + 4) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(0x18);
    lVar2 = func_0021FB10__0044AD84(pvVar1,0);
    iVar4 = (int)lVar2;
    D_006B2068 = *(u32 *)(iVar4 + 4);
    if (lVar2 != 0) {
      (**(code_0044AD84 **)(*(int *)(iVar4 + 4) + 0xc))(iVar4 + *(short *)(*(int *)(iVar4 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(8);
    pvVar1 = func_00138AC0__0044AD84(pvVar1,0);
    D_006B206C = *(u32 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      (**(code_0044AD84 **)(*(int *)((int)pvVar1 + 4) + 0xc))
                ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(8);
    pvVar1 = func_00138CE0__0044AD84(pvVar1,0);
    D_006B2070 = *(u32 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      (**(code_0044AD84 **)(*(int *)((int)pvVar1 + 4) + 0xc))
                ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(8);
    pvVar1 = func_00138F00__0044AD84(pvVar1,0);
    D_006B2074 = *(u32 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      (**(code_0044AD84 **)(*(int *)((int)pvVar1 + 4) + 0xc))
                ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 4) + 8),3);
    }
    pvVar1 = (void *)func_003C7EA0__0044AD84(0x14);
    pvVar1 = func_00139184__0044AD84(pvVar1,0);
    D_006B2078 = *(u32 *)((int)pvVar1 + 4);
    if (pvVar1 != (void *)0x0) {
      (**(code_0044AD84 **)(*(int *)((int)pvVar1 + 4) + 0xc))
                ((int)pvVar1 + (int)*(short *)(*(int *)((int)pvVar1 + 4) + 8),3);
    }
    D_00608DA4 = 1;
  }
  return;
}

extern "C" M2C_UNK D_0066AAE0;

extern "C" void *func_0044B078(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0066AAE0;
    return arg0;
}

extern "C" void func_0044B090(s8 *arg0) {
    *arg0 = 1;
}

extern "C" void func_0044B09C(void) {
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_0044B118 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code(...);
extern "C" void func_003C7EF0__0044B0A4(s32) __asm__("func_003C7EF0");
extern "C" void func_003C7F0C__0044B0A4(s32) __asm__("func_003C7F0C");
extern "C" void func_0044B118__0044B0A4(s32) __asm__("func_0044B118");

extern "C" void func_0044B0A4(s32 param_1,u32 param_2) {
  int iVar1;
  
  iVar1 = (int)param_1;
  func_0044B118__0044B0A4(param_1);
  if (*(char *)(iVar1 + 0x27) == '\0') {
    if ((s32)*(int *)(iVar1 + 0x20) == 0) {
      *(u16 *)(iVar1 + 0x24) = 0;
    }
    else {
      func_003C7F0C__0044B0A4((s32)*(int *)(iVar1 + 0x20));
      *(u16 *)(iVar1 + 0x24) = 0;
    }
  }
  else {
    *(u16 *)(iVar1 + 0x24) = 0;
  }
  *(u32 *)(iVar1 + 0x20) = 0;
  if ((param_2 & 1) != 0) {
    func_003C7EF0__0044B0A4(param_1);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B0A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code__0044B118(...);
extern "C" u32 D_006984A8__0044B118 __asm__("D_006984A8");
extern "C" u32 D_006984AC__0044B118 __asm__("D_006984AC");
extern "C" u32 D_006984B0__0044B118 __asm__("D_006984B0");
extern "C" void func_003C7F0C__0044B118(s32) __asm__("func_003C7F0C");

extern "C" void func_0044B118(u32 *param_1) {
  int iVar1;
  u32 uVar2;
  
  *param_1 = D_006984A8__0044B118;
  param_1[1] = D_006984AC__0044B118;
  uVar2 = D_006984B0__0044B118;
  param_1[3] = 0;
  param_1[2] = uVar2;
  param_1[4] = 0;
  if (*(char *)((int)param_1 + 0x27) == '\0') {
    if ((s32)(int)param_1[8] == 0) {
      *(u16 *)(param_1 + 9) = 0;
      goto LAB_0044b178;
    }
    func_003C7F0C__0044B118((s32)(int)param_1[8]);
  }
  *(u16 *)(param_1 + 9) = 0;
LAB_0044b178:
  param_1[8] = 0;
  iVar1 = param_1[5];
  if (iVar1 != 0) {
    (**(code__0044B118 **)(*(int *)(iVar1 + 4) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 4) + 8),3);
  }
  param_1[5] = 0;
  param_1[7] = 0xffffffff;
  param_1[6] = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B118);
#endif

struct Unk0044B1C0_0;
struct Unk0044B1C0_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_0044B1C0(Unk0044B1C0_0* a4, int a5) {
    a4->f14 = a5;
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 0.99; ARM 8/8 states, cover 0.96 */
/* ghidra */
typedef s32 code__0044B1C8(...);
extern "C" u32 D_006B2050__0044B1C8 __asm__("D_006B2050");
extern "C" void func_002EF720__0044B1C8(void *, s32, s32, void *, s32) __asm__("func_002EF720");

extern "C" void func_0044B1C8(s32 param_1,s32 param_2,u32 param_3,s32 param_4, s32 param_5) {
  u32 uVar1;
  int iVar2;
  u32 uVar3;
  u32 *puVar4;
  int iVar5;
  
  iVar5 = (int)param_1;
  *(u32 *)(iVar5 + 0x10) = param_3;
  *(u8 *)(iVar5 + 0x28) = 1;
  *(u32 *)(iVar5 + 0xc) = 0;
  puVar4 = (u32 *)param_5;
  iVar2 = M2C_UNALIGNED32(*(int *)puVar4[1]);   /* lwl/lwr */
  puVar4[1] = (u32)((int *)puVar4[1] + 1);
  if (iVar2 == 0xb) {
    *(u32 *)(iVar5 + 0x14) = 0;
  }
  else {
    uVar3 = *puVar4;
    uVar1 = 8 - (uVar3 & 7);
    if (uVar1 < 8) {
      *puVar4 = uVar3 + uVar1;
      uVar3 = *puVar4;
    }
    uVar1 = 4 - (uVar3 & 3);
    if (uVar1 < 4) {
      *puVar4 = uVar3 + uVar1;
    }
    uVar3 = *puVar4;
    *(u32 *)(iVar5 + 0x14) = uVar3;
    M2C_UNALIGNED32(*(u32 *)(uVar3 + 4)) = M2C_UNALIGNED32((&D_006B2050__0044B1C8)[iVar2]);   /* swl/swr */
    iVar2 = *(int *)(*(int *)(iVar5 + 0x14) + 4);
    iVar2 = (**(code__0044B1C8 **)(iVar2 + 0x34))(*(int *)(iVar5 + 0x14) + (int)*(short *)(iVar2 + 0x30));
    *puVar4 = *puVar4 + iVar2;
    iVar2 = *(int *)(iVar5 + 0x14);
    (**(code__0044B1C8 **)(*(int *)(iVar2 + 4) + 0x44))
              (iVar2 + *(short *)(*(int *)(iVar2 + 4) + 0x40),param_2,param_1,iVar2,param_5);
  }
  func_002EF720__0044B1C8(iVar5 + 0x20,param_2,iVar5 + 0x20,param_5,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B1C8);
#endif

/* m2c --context */
extern "C" s32 * func_003E6000__0044B318(void *, void *, void *) __asm__("func_003E6000");
extern "C" void *D_005E2710__0044B318 __asm__("D_005E2710");

extern "C" s32 func_0044B318(void *arg0) {
    s32 ***temp_16;
    s32 *temp_2;

    if (M2C_FIELD(arg0, s32 **, 0xC) == NULL) {
        temp_16 = M2C_FIELD(D_005E2710__0044B318, s32 ****, 0x1C4);
        if (temp_16 != NULL) {
            temp_2 = func_003E6000__0044B318(temp_16, arg0, NULL);
            M2C_FIELD(arg0, s32 **, 0xC) = temp_2;
            if (temp_2 == NULL) {
                M2C_FIELD(arg0, s32 **, 0xC) = (s32 *) **temp_16;
            }
        }
    }
    return (s32) M2C_FIELD(arg0, s32 **, 0xC);
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0044B3C8();

extern "C" void func_0044B384(s32 arg0, s32 arg1) {
    func_0044B3C8();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A390);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A398);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A3F8);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A400);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A408);

INCLUDE_RODATA("asm/nonmatchings/cod/0044AB7C", D_0066A410);
