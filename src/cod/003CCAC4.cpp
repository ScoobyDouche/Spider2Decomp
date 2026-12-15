#include "common.h"
#include "m2c_macros.h"
#include "game/melee_item.h"

extern "C" M2C_UNK func_003C7EF0__003CCAC4(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__003CCAC4 __asm__("D_006516F8");

extern "C" void func_003CCAC4(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__003CCAC4;
    if (temp_5 != 0) {
        func_003C7EF0__003CCAC4(arg0, temp_5);
    }
}

extern "C" void func_003CCAF4(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    void *temp_3;

    {
    s32 sm2_base = (s32)M2C_FIELD(arg0, s32 *, 0x18);
    temp_3 = (sm2_base + (M2C_FIELD(arg0, s32 *, 0x1C) * 0x10));
    }
    *arg1 = M2C_FIELD(temp_3, f32 *, 0);
    *arg2 = M2C_FIELD(temp_3, f32 *, 4);
    *arg3 = M2C_FIELD(temp_3, f32 *, 8);
}

/* m2c --context */
extern "C" void func_003CCB20(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    void *temp_3;

    {
    s32 sm2_base = (s32)M2C_FIELD(arg0, s32 *, 0x18);
    temp_3 = (sm2_base + (M2C_FIELD(arg0, s32 *, 0x1C) * 0x10));
    }
    M2C_FIELD(temp_3, f32 *, 0) = fparg0;
    M2C_FIELD(temp_3, f32 *, 4) = fparg1;
    M2C_FIELD(temp_3, f32 *, 8) = fparg2;
}

struct Unk003CCB40_0;
struct Unk003CCB40_0 {
    int f0;
};

extern "C" void func_003CCB40(int, Unk003CCB40_0* a5) {
    a5->f0 = 0;
}

extern "C" void func_003CCB48(void) {
}

extern "C" M2C_UNK func_003C7EF0__003CCB50(void *, s32) __asm__("func_003C7EF0");
extern "C" M2C_UNK D_006516F8__003CCB50 __asm__("D_006516F8");

extern "C" void func_003CCB50(M2C_UNK **arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    *arg0 = &D_006516F8__003CCB50;
    if (temp_5 != 0) {
        func_003C7EF0__003CCB50(arg0, temp_5);
    }
}

extern "C" int func_003CCB80(void) {
    return 1;
}

extern "C" void *func_003CCB88(void *arg0, void *arg1) {
    void *temp_5;

    M2C_FIELD(arg0, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x388);
    temp_5 = arg1 + 0x388;
    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(temp_5, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(temp_5, f32 *, 8);
    return arg0;
}

extern "C" int func_003CCBAC(void) {
    return 1;
}

extern "C" int func_003CCBB4(void) {
    return 296;
}

extern "C" int func_003CCBBC(void) {
    return 44;
}

int melee_item::vfunc_53() {
    return 1;
}

/* ghidra */
typedef void code(...);
extern "C" void func_003394F8__003CCBCC(void *, s32) __asm__("func_003394F8");

extern "C" void func_003CCBCC(s32 param_1,s32 param_2) {
  int iVar1;
  
  iVar1 = *(int *)param_1;
  (**(code **)(iVar1 + 0x624))((int)(int *)param_1 + (int)*(short *)(iVar1 + 0x620));
  func_003394F8__003CCBCC(param_1,param_2);
  return;
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CCC18(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
struct S3CCC34 { s32 a, b; s32 n; s32 e[15]; };
extern "C" s32 func_003CCC34(S3CCC34 *s, s32 x) {
    s32 i = 0;
    if (s->n > 0) {
        s32 *p = s->e;
        do {
            if (x == *p) goto done;
            i++;
            p++;
        } while (i < s->n);
    }
    if (s->n < 15) {
        s->e[s->n++] = x;
    }
done:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CCAC4", func_003CCC34);
#endif

extern "C" M2C_UNK func_003D8F14__003CCC88(void *, s32) __asm__("func_003D8F14");
extern "C" M2C_UNK D_0065C618__003CCC88 __asm__("D_0065C618");

extern "C" void func_003CCC88(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_0065C618__003CCC88;
    func_003D8F14__003CCC88(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/003CCAC4", func_003CCCB0);

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CDB04(void) {
    func_003D8F14();
}

#ifdef NON_MATCHING
/* 2026-12-14: s32 * + (n * 8) scaled twice (x4); fixed to bytes (ARM audit) */
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E1AC8__003CDB20 __asm__("D_005E1AC8");
extern "C" s32 *D_005E2930__003CDB20 __asm__("D_005E2930");

extern "C" s32 func_003CDB20(void *arg0, void *arg1) {
    u8 _sm2f[0x20] __attribute__((aligned(16)));
    void * &sp0 = *(void * *)(_sm2f + 0x0);
    s32 &sp4 = *(s32 *)(_sm2f + 0x4);

    if (M2C_FIELD(arg1, s32 *, 0x84) != D_005E1AC8__003CDB20) {
        M2C_FIELD(arg1, s32 *, 0x84) = (s32) D_005E1AC8__003CDB20;
        sp0 = arg1;
        sp4 = M2C_FIELD(arg0, s32 *, 8);
        M2C_UFIELD(((u8 *)D_005E2930__003CDB20 + (*D_005E2930__003CDB20 * 8)), 4) = M2C_ULD(sp0);
        *D_005E2930__003CDB20 += 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003CCAC4", func_003CDB20);
#endif

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_003CDB80(void) {
    func_003D8F14();
}

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660C94);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660C98);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660C9C);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CA0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CB0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CC0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CD0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CE0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660CF0);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D00);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D10);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D30);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D40);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D50);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D60);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660D70);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660DD8);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660E70);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660EB8);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660ED8);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660EE8);

INCLUDE_RODATA("asm/nonmatchings/cod/003CCAC4", D_00660EF8);
