#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_003527FC);

extern "C" M2C_UNK func_003529E0(void *, s32);

extern "C" void func_00352978(void *arg0) {
    s32 var_16;

    if (M2C_FIELD(arg0, s8 *, 0x32) == 0) {
        var_16 = 0;
        do {
            if (var_16 != 5) {
                func_003529E0(arg0, var_16);
            }
            var_16 += 1;
        } while (var_16 < 6);
        M2C_FIELD(arg0, s8 *, 0x32) = 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_003529E0);

extern "C" void func_00352C10__00352BB4(s32, s32) __asm__("func_00352C10");
extern "C" void func_00352BB4(s32 arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        if (i != 5) {
            func_00352C10__00352BB4(arg0, i);
        }
    }
}

extern "C" M2C_UNK func_005104DC__00352C10(s32, s32) __asm__("func_005104DC");

extern "C" void func_00352C10(s32 arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_5;

    temp_5 = arg1 * 4;
    temp_4 = *(s32 *)(arg0 + temp_5);
    if (temp_4 != 0) {
        func_005104DC__00352C10(temp_4, temp_5);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_00352C40(...);
extern "C" void func_0034655C__00352C40() __asm__("func_0034655C");
extern "C" s32 func_00352F0C__00352C40(s32, s32) __asm__("func_00352F0C");
extern "C" s32 * func_00370D64__00352C40(void *) __asm__("func_00370D64");
extern "C" s32 func_003C7EA0__00352C40(s32) __asm__("func_003C7EA0");

extern "C" void func_00352C40(int param_1) {
  int iVar1;
  u32 uVar2;
  s32 uVar3;
  
  func_0034655C__00352C40();
  uVar3 = func_003C7EA0__00352C40(0x188);
  uVar2 = func_00370D64__00352C40(uVar3);
  *(u32 *)(param_1 + 0x18) = uVar2;
  uVar3 = func_003C7EA0__00352C40(0x68);
  uVar2 = func_00352F0C__00352C40(uVar3,0);
  *(u32 *)(param_1 + 0x1c) = uVar2;
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x184);
  (**(code_00352C40 **)(iVar1 + 0x14))(*(int *)(param_1 + 0x18) + (int)*(short *)(iVar1 + 0x10));
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352C40);
#endif

extern "C" s32 func_00355ED8(s32);
extern "C" M2C_UNK func_003B2AD8(s32);
extern "C" M2C_UNK func_003B2C6C();
extern "C" s32 func_003B2D8C(M2C_UNK);
extern "C" s32 func_003C7EA0(M2C_UNK);

extern "C" void func_00352CA8(void *arg0) {
    func_003B2AD8(func_003B2D8C(3));
    M2C_FIELD(arg0, s32 *, 0x20) = func_00355ED8(func_003C7EA0(0x78));
    func_003B2C6C();
}

/* m2c --context */
struct func_00352CF0_V1B { char pad[60]; };
struct func_00352CF0_V1 : func_00352CF0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void f(); };
struct func_00352CF0_V2B { char pad[388]; };
struct func_00352CF0_V2 : func_00352CF0_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void f(); };
extern "C" void func_00352CF0(void *arg0) {
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0x1C);
    if (M2C_FIELD(temp_5, s32 *, 0x14) >= 0) {
        goto block_2;
    }
    temp_3 = M2C_FIELD(arg0, void **, 0x18);
    goto block_4;
block_2:
    temp_2 = M2C_FIELD(temp_5, void **, 0x3C);
    ((func_00352CF0_V1 *)temp_5)->f();
    return;
block_4:
    temp_2_2 = M2C_FIELD(temp_3, void **, 0x184);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x34);
    ((func_00352CF0_V2 *)temp_3)->f();
    return;
}

/* m2c --context */
struct func_00352D44_V1B { char pad[60]; };
struct func_00352D44_V1 : func_00352D44_V1B { virtual ~func_00352D44_V1(); };
extern "C" void func_00352D44(void *arg0) {
    void *temp_2;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x3C);
        delete (func_00352D44_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0x20) = NULL;
}

/* m2c --context */
extern "C" void func_003C7EF0__00352D88(s32) __asm__("func_003C7EF0");
struct func_00352D88_V1B { char pad[388]; };
struct func_00352D88_V1 : func_00352D88_V1B { virtual ~func_00352D88_V1(); };
struct func_00352D88_V2B { char pad[60]; };
struct func_00352D88_V2 : func_00352D88_V2B { virtual ~func_00352D88_V2(); };
struct func_00352D88_V3B { char pad[76]; };
struct func_00352D88_V3 : func_00352D88_V3B { virtual ~func_00352D88_V3(); };
struct func_00352D88_V4B { char pad[76]; };
struct func_00352D88_V4 : func_00352D88_V4B { virtual ~func_00352D88_V4(); };
extern "C" void func_00352D88(void *arg0) {
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_6 != NULL) {
        temp_2 = M2C_FIELD(temp_6, void **, 0x184);
        delete (func_00352D88_V1 *)temp_6;
    }
    M2C_FIELD(arg0, void **, 0x18) = NULL;
    temp_6_2 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_6_2 != NULL) {
        temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x3C);
        delete (func_00352D88_V2 *)temp_6_2;
    }
    M2C_FIELD(arg0, void **, 0x1C) = NULL;
    temp_16 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_16 != NULL) {
        temp_6_3 = M2C_FIELD(temp_16, void **, 0xC);
        if (temp_6_3 != NULL) {
            temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
            delete (func_00352D88_V3 *)temp_6_3;
        }
        func_003C7EF0__00352D88((s32) temp_16);
    }
    M2C_FIELD(arg0, void **, 0x24) = NULL;
    temp_6_4 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_6_4 != NULL) {
        temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
        delete (func_00352D88_V4 *)temp_6_4;
    }
    M2C_FIELD(arg0, void **, 0x28) = NULL;
}

extern "C" s32 func_00352E54(s32 *arg0, s32 arg1) { if ((u32) (arg1 - 6) < 2U) return 0; return *(s32 *)((char *) arg0 + (arg1 << 2)); }

/* ghidra */
typedef void code(...);
extern "C" int func_003BABC0__00352E78(u32 *) __asm__("func_003BABC0");
extern "C" void func_003BC164__00352E78(void *) __asm__("func_003BC164");
extern "C" void func_003BC4EC__00352E78(void *, f32) __asm__("func_003BC4EC");
extern "C" s32 func_003BD7D4__00352E78(s32, s32) __asm__("func_003BD7D4");

extern "C" u32 func_00352E78(float param_1,s32 param_2) {
  void *pvVar1;
  s32 lVar2;
  u32 auStack_20 [4];
  
  auStack_20[0] = func_003BD7D4__00352E78(7,param_2);
  lVar2 = func_003BABC0__00352E78(auStack_20);
  if (!(lVar2 != 0)) {
    return auStack_20[0];
  }
  pvVar1 = (void *)func_003BABC0__00352E78(auStack_20);
  func_003BC4EC__00352E78(pvVar1,param_1);
  pvVar1 = (void *)func_003BABC0__00352E78(auStack_20);
  func_003BC164__00352E78(pvVar1);
  return auStack_20[0];
}

extern "C" M2C_UNK func_00356AD8(s32, M2C_UNK);
extern "C" s32 D_005E20C8;

extern "C" void func_00352EE0(void) {
    if (D_005E20C8 != 0) {
        func_00356AD8(D_005E20C8, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00352F0C);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00353724);

INCLUDE_ASM("asm/nonmatchings/cod/003527FC", func_00353860);

typedef void f1_003538E4(char *);
typedef void f2_003538E4(char *, char *);
extern "C" void func_003538E4(char *p) {
    char *o = *(char **)(p + 0x50);
    char *vt = *(char **)(o + 0xb4);
    (**(f1_003538E4 **)(vt + 0x14))(o + *(short *)(vt + 0x10));
    s32 i = 0;
    do {
        if (i == 8) {
            char *q = *(char **)(*(char **)(p + 0xc) + 0x20);
            char *v2 = *(char **)(q + 0x5c);
            (**(f2_003538E4 **)(v2 + 0x194))(q + *(short *)(v2 + 400), *(char **)(p + 0x50));
        } else if (i != 9) {
            char *q = (*(char ***)(p + 0xc))[i];
            char *v2 = *(char **)(q + 0x5c);
            (**(f1_003538E4 **)(v2 + 0x2c))(q + *(short *)(v2 + 0x28));
        }
        i++;
    } while (i < 0xe);
}

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521D8);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_006521F0);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652200);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652210);

INCLUDE_RODATA("asm/nonmatchings/cod/003527FC", D_00652220);
