#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044AB7C);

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

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B0A4);

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B118);

struct Unk0044B1C0_0;
struct Unk0044B1C0_0 {
    char pad0[0x14];
    int f14;
};

extern "C" void func_0044B1C0(Unk0044B1C0_0* a4, int a5) {
    a4->f14 = a5;
}

INCLUDE_ASM("asm/nonmatchings/cod/0044AB7C", func_0044B1C8);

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
