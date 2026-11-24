#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_00331F28__ext() __asm__("func_00331F28");

extern "C" M2C_UNK func_00331CBC__ext() __asm__("func_00331CBC");

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331944);

extern "C" M2C_UNK func_00331CBC__ext() __asm__("func_00331CBC");
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00331A00(s32 arg0, s32 arg1) {
    func_00331CBC__ext();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331A44);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331B60);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331C24);

extern "C" M2C_UNK func_001395AC__00331CBC(s32, M2C_UNK) __asm__("func_001395AC");
extern "C" M2C_UNK func_0013A8D4__00331CBC(void *) __asm__("func_0013A8D4");
extern "C" M2C_UNK func_0037F964__00331CBC(s32, void *) __asm__("func_0037F964");
extern "C" M2C_UNK func_003C7EF0__00331CBC(void *) __asm__("func_003C7EF0");
extern "C" s32 func_0040FE04__00331CBC(void *) __asm__("func_0040FE04");
extern "C" M2C_UNK func_00430ACC__00331CBC(s32, s32) __asm__("func_00430ACC");
extern "C" void *D_005E20C0__00331CBC __asm__("D_005E20C0");
extern "C" s32 D_005E2710__00331CBC __asm__("D_005E2710");

extern "C" void func_00331CBC(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_16;

    if (D_005E20C0__00331CBC != NULL) {
        temp_4 = M2C_FIELD(D_005E20C0__00331CBC, s32 *, 0x14);
        if (temp_4 != 0) {
            func_0037F964__00331CBC(temp_4, arg0);
        }
    }
    temp_2 = func_0040FE04__00331CBC(arg0 + 4);
    if (temp_2 != 0) {
        func_00430ACC__00331CBC(D_005E2710__00331CBC + 0xA8, temp_2);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_2_2 = func_0040FE04__00331CBC(arg0 + 8);
    if (temp_2_2 != 0) {
        func_00430ACC__00331CBC(D_005E2710__00331CBC + 0xA8, temp_2_2);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_16 = M2C_FIELD(arg0, void **, 0);
    if (temp_16 != NULL) {
        func_0013A8D4__00331CBC(temp_16);
        temp_4_2 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4_2 != 0) {
            func_001395AC__00331CBC(temp_4_2, 0x10);
        }
        func_003C7EF0__00331CBC(temp_16);
    }
    M2C_FIELD(arg0, void **, 0) = NULL;
}

extern "C" M2C_UNK func_00331CBC__ext() __asm__("func_00331CBC");

extern "C" void func_00331D84(void) {
    func_00331CBC__ext();
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331DA0);

struct Unk00331ECC_0;
struct Unk00331ECC_0 {
    int f0;
    int f4;
    char f8;
};

extern "C" Unk00331ECC_0* func_00331ECC(Unk00331ECC_0* a4) {
    a4->f0 = 0;
    a4->f8 = 1;
    a4->f4 = 0;
    return a4;
}

extern "C" M2C_UNK func_00331F28__ext() __asm__("func_00331F28");
extern "C" M2C_UNK func_003C7EF0(s32);

extern "C" void func_00331EE4(s32 arg0, s32 arg1) {
    func_00331F28__ext();
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

extern "C" s32 func_0040FE04__00331F28(void *) __asm__("func_0040FE04");
extern "C" M2C_UNK func_00430ACC__00331F28(s32, s32) __asm__("func_00430ACC");
extern "C" s32 D_005E2710__00331F28 __asm__("D_005E2710");

extern "C" void func_00331F28(s32 *arg0) {
    s32 temp_2;

    temp_2 = func_0040FE04__00331F28(arg0);
    if (temp_2 != 0) {
        func_00430ACC__00331F28(D_005E2710__00331F28 + 0xA8, temp_2);
    }
    *arg0 = 0;
}

extern "C" M2C_UNK func_00331F28__ext() __asm__("func_00331F28");

extern "C" void func_00331F68(void) {
    func_00331F28__ext();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00331F84(...);
extern "C" int D_005E2710;
extern "C" s32 * func_0030A308__00331F84(s32, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0030A308");
extern "C" s32 func_00430518__00331F84(s32, s32, s32, s32) __asm__("func_00430518");

extern "C" void func_00331F84(void *param_1,s32 param_2,s32 param_3,s32 param_4,s32 param_5,s32 param_6,
                  s32 param_7,s32 param_8) {
  s32 *plVar1;
  s32 lVar2;
  int iVar3;
  int *piVar4;
  
  *(u8 *)((int)param_1 + 8) = 0;
  iVar3 = D_005E2710 + 0xa8;
  plVar1 = func_0030A308__00331F84((s32)(int)param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
  ;
  lVar2 = func_00430518__00331F84((s32)iVar3,0,(s32)(int)plVar1,0x2000);
  piVar4 = (int *)lVar2;
  piVar4[0x2f] = piVar4[0x2f] | 200;
  (**(code_00331F84 **)(*piVar4 + 0x7c))((int)piVar4 + (int)*(short *)(*piVar4 + 0x78),0,0);
  iVar3 = piVar4[0xe];
  *(u32 *)((int)param_1 + 4) = 0;
  *(int *)param_1 = iVar3;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00331F84);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/00331944", D_00649CB8);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_0033200C);

extern "C" s32 func_0040FE04();
extern "C" M2C_UNK func_00430ACC(s32, s32);
extern "C" s32 D_005E2710;

extern "C" void func_0033256C(s32 *arg0) {
    s32 temp_2;

    temp_2 = func_0040FE04();
    if (temp_2 != 0) {
        func_00430ACC(D_005E2710 + 0xA8, temp_2);
    }
    *arg0 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_003325AC(...);
extern "C" int D_005E2710;
extern "C" void func_00391A80__003325AC(void *, void *, void *) __asm__("func_00391A80");
extern "C" s32 func_0040FE04__003325AC(void *) __asm__("func_0040FE04");

extern "C" void func_003325AC(void *param_1,s32 param_2,s32 param_3) {
  s32 lVar1;
  int *piVar2;
  
  lVar1 = func_0040FE04__003325AC(param_1);
  if (lVar1 != 0) {
    piVar2 = (int *)lVar1;
    func_00391A80__003325AC(piVar2,(void *)param_2,(void *)param_3);
    (**(code_003325AC **)(*piVar2 + 0x2d4))
              ((int)piVar2 + (int)*(short *)(*piVar2 + 0x2d0),*(u32 *)(D_005E2710 + 0x1c4),
               0,0);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003325AC);
#endif

extern "C" M2C_UNK func_0033264C(s32);

extern "C" void func_00332624(void *arg0) {
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4 != 0) {
        func_0033264C(temp_4);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_0033264C);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003327DC);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332958);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332B00);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332BD4);

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_00332E7C);

extern "C" M2C_UNK func_00332BD4(s32);
extern "C" M2C_UNK func_005148CC(s32);

extern "C" void func_003331A0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_4 != 0) {
        func_005148CC(temp_4);
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4_2 != 0) {
        func_00332BD4(temp_4_2);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00331944", func_003331F0);

/* m2c --context */
extern "C" s32 * func_00139810__003333F0(s32) __asm__("func_00139810");
extern "C" void *func_003C7EA0__003333F0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_003333F0(void *arg0) {
    s32 *temp_2_2;
    s32 *temp_2_4;
    void *temp_2;
    void *temp_2_3;
    char pad[48];

    temp_2 = func_003C7EA0__003333F0(8);
    M2C_FIELD(temp_2, s32 **, 4) = NULL;
    temp_2_2 = func_00139810__003333F0(0xC);
    M2C_FIELD(temp_2_2, s32 **, 0) = temp_2_2;
    M2C_FIELD(temp_2_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(temp_2, s32 **, 4) = temp_2_2;
    M2C_FIELD(arg0, void **, 0x3AC) = temp_2;
    temp_2_3 = func_003C7EA0__003333F0(8);
    M2C_FIELD(temp_2_3, s32 **, 4) = NULL;
    temp_2_4 = func_00139810__003333F0(0x30);
    M2C_FIELD(temp_2_4, s32 **, 0) = temp_2_4;
    M2C_FIELD(temp_2_4, s32 **, 4) = temp_2_4;
    M2C_FIELD(arg0, void **, 0x128) = temp_2_3;
    M2C_FIELD(temp_2_3, s32 **, 4) = temp_2_4;
}

extern "C" M2C_UNK func_001395AC(s32, M2C_UNK);
extern "C" M2C_UNK func_0033F764(void *);
extern "C" M2C_UNK func_0033F7CC(void *);
extern "C" M2C_UNK func_0037F7AC(s32, void *);
extern "C" void *D_005E20C0;

extern "C" void func_00333468(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    void *temp_16;
    void *temp_16_2;

    temp_16 = M2C_FIELD(arg0, void **, 0x3AC);
    if (temp_16 != NULL) {
        func_0033F764(temp_16);
        temp_4 = M2C_FIELD(temp_16, s32 *, 4);
        if (temp_4 != 0) {
            func_001395AC(temp_4, 0xC);
        }
        func_003C7EF0(temp_16);
    }
    M2C_FIELD(arg0, void **, 0x3AC) = NULL;
    temp_16_2 = M2C_FIELD(arg0, void **, 0x128);
    if (temp_16_2 != NULL) {
        func_0033F7CC(temp_16_2);
        temp_4_2 = M2C_FIELD(temp_16_2, s32 *, 4);
        if (temp_4_2 != 0) {
            func_001395AC(temp_4_2, 0x30);
        }
        func_003C7EF0(temp_16_2);
    }
    M2C_FIELD(arg0, void **, 0x128) = NULL;
    if (D_005E20C0 != NULL) {
        temp_4_3 = M2C_FIELD(D_005E20C0, s32 *, 0x14);
        if (temp_4_3 != 0) {
            func_0037F7AC(temp_4_3, arg0);
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/00331944", D_00649D04);

extern "C" M2C_UNK func_00328B3C__0033351C(M2C_UNK *) __asm__("func_00328B3C");

extern "C" void func_0033351C(void) {
    func_00328B3C__0033351C((void *)"void gun::init_defaults()");
}
