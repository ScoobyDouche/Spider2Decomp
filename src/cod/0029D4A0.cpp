#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029D4A0);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029D7CC);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029DB24);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" f32 func_0029A4EC__0029DBE4(void *) __asm__("func_0029A4EC");

extern "C" void func_0029DBE4(void *arg0) {
    f32 temp_f0;

    if (M2C_FIELD(arg0, s8 *, 0x1F1C) != 0) {
        temp_f0 = func_0029A4EC__0029DBE4(arg0);
        if (temp_f0 <= (M2C_FIELD(arg0, f32 *, 0x1CF8) + 0.0001f)) {
            M2C_FIELD(arg0, s32 *, 0x1CF4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1CF4) + 1);
        }
        M2C_FIELD(arg0, f32 *, 0x1CF8) = temp_f0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029DBE4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029DC50);

extern "C" void func_0029E194(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E19C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code(...);
extern "C" s64 D_005E0BE8;
extern "C" s32 func_0013E0E4__0029E670() __asm__("func_0013E0E4");
extern "C" s32 func_00419D04__0029E670(void *) __asm__("func_00419D04");

extern "C" void func_0029E670() {
  int *piVar1;
  s64 *puVar2;
  s64 lVar3;
  s64 *puVar4;
  u32 uVar5;
  u32 auStack_20 [4];
  
  piVar1 = (int *)func_0013E0E4__0029E670();
  auStack_20[0] = (**(code **)(*piVar1 + 0x48c))((int)piVar1 + (int)*(short *)(*piVar1 + 0x488),9);
  lVar3 = func_00419D04__0029E670(auStack_20);
  puVar4 = (s64 *)((int)lVar3 + 0x20);
  if ((lVar3 != 0) && (puVar2 = &D_005E0BE8, puVar4 != &D_005E0BE8)) {
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 4);
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E670);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E6F0);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E784);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E878);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029E95C);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642F58);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029EB98);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029ED58);

/* m2c --context */
extern "C" s32 func_0013E0E4__0029EEAC(void *) __asm__("func_0013E0E4");
extern "C" void func_003153C4__0029EEAC(void *, void *) __asm__("func_003153C4");
extern "C" void func_0029EEAC(void *arg0, void *arg1) {
    s64 sp[2];
    s32 var_3;

    func_003153C4__0029EEAC(func_0013E0E4__0029EEAC(arg0), sp);
    var_3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
        var_3 = M2C_FIELD(arg0, s8 *, 0x674) != 0;
    }
    if ((var_3 == 0) && (M2C_FIELD(arg0, f32 *, 0x1A68) < 1.5f) && ((*(f32 *)((u8 *)sp + 0x4)) > 0.0f)) {
        M2C_FIELD(arg1, f32 *, 4) = 0.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029EF38);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0029F64C(void *arg0) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
        goto block_2;
    }
    if (M2C_FIELD(arg0, s8 *, 0x674) == 0) {
        goto block_3;
    }
block_2:
    var_3 = 1;
block_3:
    if (var_3 == 0) {
        goto block_10;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x638), s32 *, 4) & 0x200) {
        goto block_6;
    }
    goto block_11;
block_6:
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x690), s32 *, 4) & 0x200) {
        goto block_9;
    }
    goto block_11;
block_9:
block_10:
    return 0;
block_11:
    if (M2C_FIELD(arg0, s8 *, 0x1F26) == 0) {
        goto block_10;
    }
    if (M2C_FIELD(arg0, f32 *, 0x1C7C) == 0.0f) {
        goto block_19;
    }
    if (M2C_FIELD(arg0, s8 *, 0x61C) != 0) {
        goto block_15;
    }
    goto block_20;
block_15:
    if (M2C_FIELD(arg0, s8 *, 0x143A) != 0) {
        goto block_18;
    }
    goto block_20;
block_18:
block_19:
    return 1;
block_20:
    var_2 = 0;
    if (M2C_FIELD(arg0, s8 *, 0x674) == 0) {
        goto block_23;
    }
    var_2 = 1;
    if (M2C_FIELD(arg0, s8 *, 0x143B) != 0) {
        goto block_23;
    }
    var_2 = 0;
block_23:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029F64C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029F6F8);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029F80C);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029F978);

struct Unk0029FD14_S { int a; char b; };
extern "C" Unk0029FD14_S* func_0029FD14(Unk0029FD14_S* s) { s->a = 0; s->b = 0; return s; }

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029FD24);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FA0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FC0);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FD8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FE8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00642FF8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643010);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643030);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643050);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643070);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643088);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_006430A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_006430C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_006430E8);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643100);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643118);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643130);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643160);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643178);

INCLUDE_RODATA("asm/nonmatchings/cod/0029D4A0", D_00643198);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_0029FDD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 10.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = -1;
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029FDD0);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_0029FE00);

struct Unk002A0048_S { int a; char b; int c; };
extern "C" Unk002A0048_S* func_002A0048(Unk002A0048_S* s) { s->a = 0; s->b = 0; s->c = 0; return s; }

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A005C);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_002A02D8(...);
extern "C" u32 D_006431D4__002A02D8 __asm__("D_006431D4");

extern "C" s32 func_002A02D8(void *param_1) {
  u32 uVar1;
  
  *(u32 *)((int)param_1 + 0x20) = 0;
  *(u32 *)param_1 = 0;
  uVar1 = *(u32 *)((int)param_1 + 0x20);
  *(u32 *)((int)param_1 + 0x1c) = D_006431D4__002A02D8;
  *(u32 *)((int)param_1 + 0x14) = uVar1;
  *(u8 *)((int)param_1 + 4) = 0;
  *(u8 *)((int)param_1 + 0x24) = 0;
  *(u32 *)((int)param_1 + 8) = uVar1;
  *(u32 *)((int)param_1 + 0xc) = uVar1;
  *(u32 *)((int)param_1 + 0x10) = uVar1;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A02D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_002A0514__002A032C(void *, void *) __asm__("func_002A0514");
extern "C" void func_002A032C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_17;

    temp_17 = arg0 + 0x10;
    func_002A0514__002A032C(arg0, temp_17);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x10);
    temp_f0 = M2C_FIELD(temp_17, f32 *, 4);
    temp_f3 = (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
    if (temp_f3 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f3);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_f2 * temp_f0_2);
        M2C_FIELD(temp_17, f32 *, 4) = (f32) (M2C_FIELD(temp_17, f32 *, 4) * temp_f0_2);
    }
    M2C_FIELD(arg0, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(temp_17, f32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A032C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A03CC);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0514);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0618);

struct Unk002A08D8_S { int a; char b; char pad[3]; char c; };
extern "C" Unk002A08D8_S* func_002A08D8(Unk002A08D8_S* s) { s->a = 0; s->b = 0; s->c = 0; return s; }

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A08EC);

struct Unk002A0990_S { int a; char b; int c, d, e; char g; };
extern "C" Unk002A0990_S* func_002A0990(Unk002A0990_S* s) { s->a = 0; s->b = 0; s->c = 0; s->e = -1; s->g = 0; s->d = 0; return s; }

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A09B4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A0AF8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x18) = -1;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0AF8);
#endif

struct Unk002A0B34_0;
struct Unk002A0B34_0 {
    char pad0[0x10];
    int f10;
    char pad14[0x4];
    int f18;
    char f1C;
};

extern "C" int func_002A0B34(Unk002A0B34_0* a4) {
    a4->f10 = 0;
    a4->f1C = 0;
    a4->f18 = -4294967297;
    return -4294967297;
}

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0B48);

/* m2c --context */
extern "C" s32 *func_002A0CB0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 15.0f;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return (s32 *) arg0;
}

extern "C" void func_002A0CD8(void) {
}

/* m2c --context */
extern "C" s32 *func_002A0CE0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 7.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    return (s32 *) arg0;
}

extern "C" void func_002A0D0C(void) {
}

struct Unk002A0D14_0;
struct Unk002A0D14_0 {
    int f0;
    char f4;
    char pad5[0x3];
    char f8;
};

extern "C" Unk002A0D14_0* func_002A0D14(Unk002A0D14_0* a4) {
    a4->f0 = 0;
    a4->f4 = 0;
    a4->f8 = 0;
    return a4;
}

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0D28);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A0E54(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 2;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0E54);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A0E84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = 5.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = 3;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0E84);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A0EB4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 40.0f;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0EB4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A0EE0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A1054(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 10.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, f32 *, 8) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x10) = 2.0f;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A1054);
#endif

extern "C" void func_002A10AC(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_002A10B4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.9f;
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = 1.5f;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A10B4);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A10F4);

INCLUDE_ASM("asm/nonmatchings/cod/0029D4A0", func_002A1444);

extern "C" void func_002A1550(void) {
}
