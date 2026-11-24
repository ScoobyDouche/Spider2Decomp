#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036B964);

extern "C" M2C_UNK func_0035686C(s32, M2C_UNK);
extern "C" s32 D_005E20C8;

extern "C" void func_0036BB34(void) {
    func_0035686C(D_005E20C8, -1);
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BB58);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BBF8);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BDE0);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036BF90);

extern "C" void func_0036C0F8(void) {
}

extern "C" M2C_UNK func_0036B85C__0036C100(s32, s32, M2C_UNK) __asm__("func_0036B85C");
extern "C" M2C_UNK func_0036BDE0__0036C100(s32, s32) __asm__("func_0036BDE0");
extern "C" s32 func_0038D450__0036C100(s32, M2C_UNK) __asm__("func_0038D450");
extern "C" s32 func_0055C568__0036C100(void *) __asm__("func_0055C568");
extern "C" void *D_00608314__0036C100 __asm__("D_00608314");

extern "C" void func_0036C100(s32 arg0) {
    s32 temp_2;

    temp_2 = func_0055C568__0036C100(arg0);
    if (temp_2 != 0) {
        func_0036BDE0__0036C100(arg0, temp_2);
        return;
    }
    func_0036B85C__0036C100(arg0, func_0038D450__0036C100(M2C_FIELD(D_00608314__0036C100, s32 *, 0x100), 0x15), 7);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0036B964", D_00654458);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C160);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C418);

/* m2c --context */
extern "C" void func_0036D0B8__0036C5B8(void *) __asm__("func_0036D0B8");
extern "C" void *D_005E20C4__0036C5B8 __asm__("D_005E20C4");

extern "C" void func_0036C5B8(void *arg0) {
    M2C_SFIELD(arg0, s8 *, 0x276) = 0;
    M2C_SFIELD(arg0, s32 *, 0x26C) = -1;
    func_0036D0B8__0036C5B8(M2C_SFIELD(M2C_SFIELD(D_005E20C4__0036C5B8, void **, 0xC), void **, 0x34));
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_00513464__0036C5EC(s32) __asm__("func_00513464");

extern "C" void func_0036C5EC(int *param_1) {
  int iVar1;
  
  func_00513464__0036C5EC(param_1 + 1);
  func_00513464__0036C5EC(param_1 + 0x1a);
  iVar1 = *(int *)(*param_1 + 0x4c);
  (**(code **)(iVar1 + 0x84))(*param_1 + (int)*(short *)(iVar1 + 0x80));
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C634);

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C6FC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" f32 func_004484EC__0036C7D0(void *, s32, s32) __asm__("func_004484EC");
extern "C" void *D_00608D28__0036C7D0 __asm__("D_00608D28");

extern "C" void func_0036C7D0(void *arg0) {
    f32 temp_f20;
    f32 temp_f20_2;

    temp_f20 = func_004484EC__0036C7D0(D_00608D28__0036C7D0, 0xC4, -1);
    temp_f20_2 = temp_f20 + func_004484EC__0036C7D0(D_00608D28__0036C7D0, 0xC8, -1);
    if (temp_f20_2 < -0.1f) {
        M2C_FIELD(arg0, s8 *, 0x274) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x274) = 0;
    if (temp_f20_2 > 0.1f) {
        M2C_FIELD(arg0, s8 *, 0x275) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x275) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C7D0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C87C);

extern "C" void func_0036C9AC(void *arg0, s32 arg1) {
    if (arg1 == 2) {
        M2C_FIELD(arg0, s8 *, 0x274) = 0;
        return;
    }
    if (arg1 == 3) {
        M2C_FIELD(arg0, s8 *, 0x275) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036C9D0);

/* m2c --context */
extern "C" void func_00351328__0036CC88(void *) __asm__("func_00351328");
extern "C" void func_0036C5EC__0036CC88(void *) __asm__("func_0036C5EC");
extern "C" M2C_UNK D_005E20A8__0036CC88 __asm__("D_005E20A8");

struct func_0036CC88_V1B { char pad[92]; };
struct func_0036CC88_V1 : func_0036CC88_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void f(); };
extern "C" void func_0036CC88(void *arg0) {
    void *temp_2;
    void *temp_4;
    void *temp_5;

    temp_4 = M2C_SFIELD(arg0, void **, 0x60);
    if (M2C_SFIELD(temp_4, s8 *, 0x276) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    func_0036C5EC__0036CC88(temp_4);
    goto block_8;
block_4:
    if (M2C_SFIELD(arg0, s8 *, 0x70) != 0) {
        goto block_9;
    }
    if (M2C_SFIELD(M2C_SFIELD(M2C_SFIELD(M2C_SFIELD(M2C_SFIELD(&D_005E20A8__0036CC88, void **, 0x1C), void **, 0xC), void **, 0x30), void **, 0x9C), s8 *, 0x21) != 0) {
        goto block_7;
    }
    func_00351328__0036CC88(arg0);
block_7:
    temp_5 = M2C_SFIELD(M2C_SFIELD(M2C_SFIELD(&D_005E20A8__0036CC88, void **, 0x1C), void **, 0xC), void **, 0x30);
    temp_2 = M2C_SFIELD(temp_5, void **, 0x5C);
    ((func_0036CC88_V1 *)temp_5)->f();
block_8:
block_9:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/0036B964", func_0036CD1C);

extern "C" M2C_UNK func_0036C5B8__ext(void *) __asm__("func_0036C5B8");
extern "C" M2C_UNK func_0036D0F0(void *);

extern "C" void func_0036CE08(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x60);
    if (M2C_FIELD(temp_4, s8 *, 0x276) != 0) {
        func_0036C5B8__ext(temp_4);
        return;
    }
    func_0036D0F0(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0036B964", D_006544E8);
