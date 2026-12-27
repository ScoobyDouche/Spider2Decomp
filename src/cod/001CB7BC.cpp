#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319E0);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319E8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_006319F8);

INCLUDE_RODATA("asm/nonmatchings/cod/001CB7BC", D_00631A08);

extern "C" s32 func_001C8A4C__001CB7BC(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001CB7BC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_006319E0__001CB7BC __asm__("D_006319E0");
extern "C" M2C_UNK D_006319E8__001CB7BC __asm__("D_006319E8");
extern "C" M2C_UNK D_006319F8__001CB7BC __asm__("D_006319F8");
extern "C" M2C_UNK D_00631A08__001CB7BC __asm__("D_00631A08");

extern "C" s32 func_001CB7BC(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    f32 var_f1;
    s32 temp_2;
    s32 var_2;
    s32 var_2_3;
    s32 var_2_4;
    s32 var_2_5;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_4_3;
    s64 *var_4_4;
    s64 *var_5;
    s64 *var_5_2;
    s64 *var_5_3;
    s64 *var_5_4;
    s8 var_2_2;
    u32 var_6;
    u32 var_6_2;
    u32 var_6_3;
    u32 var_6_4;

    func_003B2608__001CB7BC(sp, &D_006319E0__001CB7BC, 0x33);
    var_6 = 0;
    var_5 = arg1;
    var_4 = sp;
loop_1:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_8;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_6;
    }
    goto block_10;
block_6:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x85);
    goto block_27;
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    var_2_3 = 0;
    goto block_14;
block_10:
    func_003B2608__001CB7BC(sp, &D_006319E8__001CB7BC, 0x33);
    var_6_2 = 0;
    var_5_2 = arg1;
    var_4_2 = sp;
loop_11:
    var_6_2 += 1;
    if (*var_5_2 != *var_4_2) {
        goto block_9;
    }
    var_4_2 += 1;
    var_5_2 += 1;
    if (var_6_2 < 4U) {
        goto loop_11;
    }
    var_2_3 = 1;
block_14:
    if (var_2_3 != 0) {
        goto block_16;
    }
    goto block_19;
block_16:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x80);
    goto block_27;
block_18:
    var_2_4 = 0;
    goto block_23;
block_19:
    func_003B2608__001CB7BC(sp, &D_006319F8__001CB7BC, 0x33);
    var_6_3 = 0;
    var_5_3 = arg1;
    var_4_3 = sp;
loop_20:
    var_6_3 += 1;
    if (*var_5_3 != *var_4_3) {
        goto block_18;
    }
    var_4_3 += 1;
    var_5_3 += 1;
    if (var_6_3 < 4U) {
        goto loop_20;
    }
    var_2_4 = 1;
block_23:
    if (var_2_4 != 0) {
        goto block_25;
    }
    goto block_31;
block_25:
    var_2_2 = M2C_FIELD(arg0, s8 *, 0x8A);
block_27:
    temp_2 = var_2_2 != 0;
    var_f1 = (f32) temp_2;
    if (temp_2 >= 0) {
        goto block_29;
    }
    var_f1 += 4294967296.0f;
block_29:
    *arg2 = var_f1;
    return 1;
block_30:
    var_2_5 = 0;
    goto block_35;
block_31:
    func_003B2608__001CB7BC(sp, &D_00631A08__001CB7BC, 0x33);
    var_6_4 = 0;
    var_5_4 = arg1;
    var_4_4 = sp;
loop_32:
    var_6_4 += 1;
    if (*var_5_4 != *var_4_4) {
        goto block_30;
    }
    var_4_4 += 1;
    var_5_4 += 1;
    if (var_6_4 < 4U) {
        goto loop_32;
    }
    var_2_5 = 1;
block_35:
    if (var_2_5 == 0) {
        goto block_37;
    }
    goto block_39;
block_37:
    return func_001C8A4C__001CB7BC(arg0, arg1, arg2, arg3);
block_39:
    *arg2 = M2C_FIELD(arg0, f32 *, 0x68);
    return 1;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7F0C__001CB9A8(s32) __asm__("func_003C7F0C");
extern "C" s8 *func_003C7EC8__001CB9A8(s32) __asm__("func_003C7EC8");
extern "C" M2C_UNK func_0058C0A8__001CB9A8(s8 *, s32) __asm__("func_0058C0A8");

extern "C" void func_001CB9A8(void *arg0, void *arg1) {
    s8 *temp_3;
    s8 *temp_4;

    if (M2C_FIELD(arg1, s32 *, 4) <= 0) {
        temp_4 = M2C_FIELD(arg0, s8 **, 0x70);
        if (temp_4 != NULL) {
            *temp_4 = 0;
        }
        return;
    }
    temp_3 = M2C_FIELD(arg0, s8 **, 0x70);
    if (temp_3 != NULL) {
        if (M2C_FIELD(arg0, s8 *, 0x86) != 0) {
            func_003C7F0C__001CB9A8((s32) temp_3);
            goto block_6;
        }
    } else {
block_6:
        M2C_FIELD(arg0, s8 **, 0x70) = func_003C7EC8__001CB9A8(M2C_FIELD(arg1, s32 *, 4) + 1);
        M2C_FIELD(arg0, s8 *, 0x86) = 1;
    }
    func_0058C0A8__001CB9A8(M2C_FIELD(arg0, s8 **, 0x70), M2C_FIELD(arg1, s32 *, 0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CB9A8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003C7F0C__001CBA34(s32) __asm__("func_003C7F0C");
extern "C" s8 *func_003C7EC8__001CBA34(s32) __asm__("func_003C7EC8");
extern "C" M2C_UNK func_0058C0A8__001CBA34(s8 *, s32) __asm__("func_0058C0A8");

extern "C" void func_001CBA34(void *arg0, void *arg1) {
    s8 *temp_3;
    s8 *temp_4;

    if (M2C_FIELD(arg1, s32 *, 4) <= 0) {
        temp_4 = M2C_FIELD(arg0, s8 **, 0x74);
        if (temp_4 != NULL) {
            *temp_4 = 0;
        }
        return;
    }
    temp_3 = M2C_FIELD(arg0, s8 **, 0x74);
    if (temp_3 != NULL) {
        if (M2C_FIELD(arg0, s8 *, 0x87) != 0) {
            func_003C7F0C__001CBA34((s32) temp_3);
            goto block_6;
        }
    } else {
block_6:
        M2C_FIELD(arg0, s8 **, 0x74) = func_003C7EC8__001CBA34(M2C_FIELD(arg1, s32 *, 4) + 1);
        M2C_FIELD(arg0, s8 *, 0x87) = 1;
    }
    func_0058C0A8__001CBA34(M2C_FIELD(arg0, s8 **, 0x74), M2C_FIELD(arg1, s32 *, 0));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBA34);
#endif

extern "C" M2C_UNK func_001C8BA0(void *);
extern "C" M2C_UNK func_003C7F0C(s32);

extern "C" void func_001CBAC0(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    temp_4 = M2C_FIELD(arg0, s32 *, 0x70);
    if ((temp_4 != 0) && (M2C_FIELD(arg0, s8 *, 0x86) != 0)) {
        func_003C7F0C(temp_4);
    }
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x74);
    if ((temp_4_2 != 0) && (M2C_FIELD(arg0, s8 *, 0x87) != 0)) {
        func_003C7F0C(temp_4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    func_001C8BA0(arg0);
}

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 0.97 */
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code_001CBB30(...);
extern "C" void func_001C8BCC__001CBB30(void *, s32, s32) __asm__("func_001C8BCC");

extern "C" void func_001CBB30(void *param_1,s32 param_2,s32 param_3,s32 param_4,void *param_5) {
  int iVar1;
  u32 uVar2;
  int *piVar3;
  char *pcVar4;
  u32 uVar5;
  
  func_001C8BCC__001CBB30(param_1,param_2,param_3);
  uVar2 = 4 - (*(u32 *)((int)param_5 + 4) & 3);
  if (uVar2 < 4) {
    *(u32 *)((int)param_5 + 4) = *(u32 *)((int)param_5 + 4) + uVar2;
  }
  iVar1 = **(int **)((int)param_5 + 4);
  piVar3 = *(int **)((int)param_5 + 4) + 1;
  *(int **)((int)param_5 + 4) = piVar3;
  *(int **)((int)param_1 + 0x70) = piVar3;
  uVar5 = *(int *)((int)param_5 + 4) + iVar1;
  uVar2 = 4 - (uVar5 & 3);
  *(u32 *)((int)param_5 + 4) = uVar5;
  if (uVar2 < 4) {
    *(u32 *)((int)param_5 + 4) = uVar5 + uVar2;
  }
  iVar1 = **(int **)((int)param_5 + 4);
  piVar3 = *(int **)((int)param_5 + 4) + 1;
  *(int **)((int)param_5 + 4) = piVar3;
  *(int **)((int)param_1 + 0x74) = piVar3;
  *(int *)((int)param_5 + 4) = *(int *)((int)param_5 + 4) + iVar1;
  if (*(char **)((int)param_1 + 0x70) == (char *)0x0) {
    pcVar4 = *(char **)((int)param_1 + 0x74);
  }
  else {
    if (**(char **)((int)param_1 + 0x70) == '\0') {
      *(u32 *)((int)param_1 + 0x70) = 0;
    }
    pcVar4 = *(char **)((int)param_1 + 0x74);
  }
  if (pcVar4 == (char *)0x0) {
    *(u8 *)((int)param_1 + 0x8d) = 0;
  }
  else {
    if (*pcVar4 == '\0') {
      *(u32 *)((int)param_1 + 0x74) = 0;
    }
    *(u8 *)((int)param_1 + 0x8d) = 0;
  }
  *(u8 *)((int)param_1 + 0x86) = 0;
  *(u8 *)((int)param_1 + 0x87) = 0;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBB30);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 * func_00302900__001CBC34(void *) __asm__("func_00302900");
extern "C" s32 func_00302E54__001CBC34(void *) __asm__("func_00302E54");
extern "C" void func_0056B458__001CBC34(void *, s32, void *) __asm__("func_0056B458");
extern "C" s32 func_0058E6C8__001CBC34(void) __asm__("func_0058E6C8");
extern "C" f32 D_00631A1C__001CBC34 __asm__("D_00631A1C");
extern "C" f32 D_00631A20__001CBC34 __asm__("D_00631A20");
extern "C" f32 D_00631A24__001CBC34 __asm__("D_00631A24");
extern "C" f32 D_00631A28__001CBC34 __asm__("D_00631A28");
extern "C" f32 D_00631A2C__001CBC34 __asm__("D_00631A2C");
extern "C" f32 D_00631A30__001CBC34 __asm__("D_00631A30");
extern "C" f32 D_00681F40__001CBC34[] __asm__("D_00681F40");

static inline u8 *call_001CBC34(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_001CBC34(o, at) (*(u8 **)((o) + (at)))
#define W_001CBC34(o, at) (*(s32 *)((o) + (at)))
#define F_001CBC34(o, at) (*(f32 *)((o) + (at)))
/* pushes one part of the ragdoll, by the same speed whatever the part weighs */
static inline void push_001CBC34(u8 *doll, s32 part, f32 *by, f32 how) {
    f32 v[3], out[3], one;
    v[0] = by[0] * how; v[1] = by[1] * how; v[2] = by[2] * how;
    one = EE_DIV(D_00631A20__001CBC34, F_001CBC34(P_001CBC34(P_001CBC34(doll, 0x28), part * 4), 0xF0));
    out[0] = one * v[0]; out[1] = one * v[1]; out[2] = one * v[2];
    func_0056B458__001CBC34(doll, part, out);
}
/* throws a body along `way' and up, `hard' times as much: in the middle when it is down already, else where the dice say */
extern "C" void func_001CBC34(u8 *who, f32 *way, s32 heavy, f32 hard) {
    f32 v[3], len, one;
    u8 *doll;
    s32 roll, down;

    if (who == 0 || !call_001CBC34(who, 0x228) || !(W_001CBC34(call_001CBC34(who, 0x230), 0xC) & 0x80000))
        return;
    doll = func_00302900__001CBC34(call_001CBC34(who, 0x230));
    down = func_00302E54__001CBC34(call_001CBC34(who, 0x230));
    v[0] = way[0] + (D_00681F40__001CBC34[0] + D_00681F40__001CBC34[0]);
    v[1] = way[1] + (D_00681F40__001CBC34[1] + D_00681F40__001CBC34[1]);
    v[2] = way[2] + (D_00681F40__001CBC34[2] + D_00681F40__001CBC34[2]);
    len = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (D_00631A1C__001CBC34 < len) {
        one = EE_DIV(D_00631A20__001CBC34, EE_SQRT(len));
        v[0] = v[0] * one; v[1] = v[1] * one; v[2] = v[2] * one;
    }
    one = hard * (down ? D_00631A24__001CBC34 : D_00631A28__001CBC34);
    v[0] = v[0] * one; v[1] = v[1] * one; v[2] = v[2] * one;
    if (down) {
        push_001CBC34(doll, 0, v, 1.0f);
        return;
    }
    if (heavy != 0)
        roll = func_0058E6C8__001CBC34() % 12 + 1;
    else if (0.0f < (f32)func_0058E6C8__001CBC34() * D_00631A2C__001CBC34 - D_00631A20__001CBC34)
        roll = func_0058E6C8__001CBC34() % 4 + 1;
    else
        roll = func_0058E6C8__001CBC34() % 4 + 1 + 8;
    switch (roll) {
    case 1: case 2: push_001CBC34(doll, 7, v, 2.0f); break;
    case 3: case 4: push_001CBC34(doll, 9, v, 2.0f); break;
    case 5: case 6: case 7: case 8: push_001CBC34(doll, 0, v, 1.0f); break;
    case 9: case 10: push_001CBC34(doll, 2, v, D_00631A30__001CBC34); break;
    case 11: case 12: push_001CBC34(doll, 4, v, D_00631A30__001CBC34); break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CBC34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 * func_00302900__001CC208(void *) __asm__("func_00302900");
extern "C" void func_0056B458__001CC208(void *, s32, void *) __asm__("func_0056B458");
extern "C" s32 func_0058E6C8__001CC208(void) __asm__("func_0058E6C8");
extern "C" f32 D_00631A70__001CC208 __asm__("D_00631A70");
extern "C" f32 D_00631A74__001CC208 __asm__("D_00631A74");
extern "C" f32 D_00631A78__001CC208 __asm__("D_00631A78");
extern "C" f32 D_00631A7C__001CC208 __asm__("D_00631A7C");
extern "C" f32 D_00631A80__001CC208 __asm__("D_00631A80");

static inline u8 *call_001CC208(u8 *o, s32 slot) {
    u8 *vt = *(u8 **)o;
    return ((u8 *(*)(void *))*(u32 *)(vt + slot + 4))(o + *(s16 *)(vt + slot));
}
#define P_001CC208(o, at) (*(u8 **)((o) + (at)))
#define W_001CC208(o, at) (*(s32 *)((o) + (at)))
#define F_001CC208(o, at) (*(f32 *)((o) + (at)))
/* pushes one part of the ragdoll, by the same speed whatever the part weighs */
static inline void push_001CC208(u8 *doll, s32 part, f32 *by, f32 how) {
    f32 v[3], out[3], one;
    v[0] = by[0] * how; v[1] = by[1] * how; v[2] = by[2] * how;
    one = EE_DIV(D_00631A74__001CC208, F_001CC208(P_001CC208(P_001CC208(doll, 0x28), part * 4), 0xF0));
    out[0] = one * v[0]; out[1] = one * v[1]; out[2] = one * v[2];
    func_0056B458__001CC208(doll, part, out);
}
/* knocks a fallen body along `way': where it is hit is down to the dice */
extern "C" void func_001CC208(u8 *who, f32 *way, s32 heavy) {
    f32 v[3], len, one;
    u8 *doll;
    s32 roll;

    if (who == 0 || !call_001CC208(who, 0x228) || !(W_001CC208(call_001CC208(who, 0x230), 0xC) & 0x80000))
        return;
    doll = func_00302900__001CC208(call_001CC208(who, 0x230));
    v[0] = way[0]; v[1] = way[1]; v[2] = way[2];
    len = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    if (D_00631A70__001CC208 < len) {
        one = EE_DIV(D_00631A74__001CC208, EE_SQRT(len));
        v[0] = v[0] * one; v[1] = v[1] * one; v[2] = v[2] * one;
    }
    v[0] = v[0] * D_00631A78__001CC208; v[1] = v[1] * D_00631A78__001CC208; v[2] = v[2] * D_00631A78__001CC208;
    if (heavy != 0) {
        roll = func_0058E6C8__001CC208() % 12 + 1;
    } else if (0.0f < (f32)func_0058E6C8__001CC208() * D_00631A7C__001CC208 - D_00631A74__001CC208) {
        roll = func_0058E6C8__001CC208() % 4 + 1;
    } else {
        roll = func_0058E6C8__001CC208() % 4 + 1 + 8;
    }
    switch (roll) {
    case 1: case 2: push_001CC208(doll, 7, v, 2.0f); break;
    case 3: case 4: push_001CC208(doll, 9, v, 2.0f); break;
    case 5: case 6: case 7: case 8: push_001CC208(doll, 0, v, 1.0f); break;
    case 9: case 10: push_001CC208(doll, 2, v, D_00631A80__001CC208); break;
    case 11: case 12: push_001CC208(doll, 4, v, D_00631A80__001CC208); break;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC208);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.98 */
/* ghidra */
typedef void code_001CC67C(...);
extern "C" int D_005E1CB8;
extern "C" u32 D_00631AC0;
extern "C" u32 D_00631AC4;
extern "C" u8 D_00637770;
extern "C" s32 func_001C87AC__001CC67C(void *, s32, s32) __asm__("func_001C87AC");

extern "C" void * func_001CC67C(void *param_1,s32 param_2,s32 param_3) {
  u32 uVar1;
  u8 *puVar2;
  int iVar3;
  
  func_001C87AC__001CC67C(param_1,param_2,param_3);
  *(u8 *)((int)param_1 + 100) = 0;
  *(u8 *)((int)param_1 + 0x65) = 0;
  *(u8 **)((int)param_1 + 0x10) = &D_00637770;
  puVar2 = (u8 *)((int)param_1 + 0x68);
  *(u8 *)((int)param_1 + 0x66) = 0;
  *(u8 *)((int)param_1 + 0x67) = 0;
  iVar3 = 10;
  do {
    *puVar2 = 0;
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != -1);
  *(u8 *)((int)param_1 + 0x73) = 0;
  if (D_005E1CB8 == 0) {
    *(u32 *)((int)param_1 + 0x58) = 0;
    *(u8 *)((int)param_1 + 100) = 1;
    *(u8 *)((int)param_1 + 0x65) = 0;
    iVar3 = 10;
    *(u8 *)((int)param_1 + 0x66) = 0;
    puVar2 = (u8 *)((int)param_1 + 0x68);
    do {
      *puVar2 = 1;
      iVar3 = iVar3 + -1;
      puVar2 = puVar2 + 1;
    } while (-1 < iVar3);
    *(u8 *)((int)param_1 + 0x69) = 0;
    *(u8 *)((int)param_1 + 0x68) = 0;
    uVar1 = D_00631AC0;
    *(u8 *)((int)param_1 + 0x67) = 0;
    *(u32 *)((int)param_1 + 0x5c) = uVar1;
    *(u8 *)((int)param_1 + 0x73) = 0;
    *(u32 *)((int)param_1 + 0x60) = D_00631AC4;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC67C);
#endif

extern "C" M2C_UNK func_001C8888__001CC768(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00637770__001CC768 __asm__("D_00637770");

extern "C" void func_001CC768(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00637770__001CC768;
    func_001C8888__001CC768(arg0, arg1);
}

#ifdef NON_MATCHING
/* equivalent: eq 168/168 seeds, cover 0.84 */
/* ghidra */
struct code_001CC790 {
    s32 operator()() { return ((s32 (*)())(void *)this)(); }
    template <class A0> s32 operator()(A0 a0) { return ((s32 (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> s32 operator()(A0 a0, A1 a1) { return ((s32 (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> s32 operator()(A0 a0, A1 a1, A2 a2) { return ((s32 (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((s32 (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((s32 (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((s32 (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> s32 operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((s32 (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" f32 func_001C88E0__001CC790(void *, f32) __asm__("func_001C88E0");

extern "C" float func_001CC790(float param_1,s32 param_2) {
  short sVar1;
  int iVar2;
  int *piVar3;
  code_001CC790 *pcVar4;
  int iVar5;
  void *pvVar6;
  float fVar7;
  
  pvVar6 = (void *)param_2;
  if ((*(char *)((int)pvVar6 + 100) == '\0') &&
     (iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                        ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60)),
     (*(u32 *)(iVar2 + 0x18) & 0x800) != 0)) {
    if (*(char *)((int)pvVar6 + 0x65) == '\0') {
      piVar3 = (int *)(**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                                ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60))
      ;
      iVar2 = (**(code_001CC790 **)(*piVar3 + 0x3a4))((int)piVar3 + (int)*(short *)(*piVar3 + 0x3a0));
      if (*(char *)((int)pvVar6 + *(int *)(iVar2 + 0x44) + 0x68) != '\0') {
        (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 0xdc))
                  ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0xd8),param_2);
        *(u8 *)((int)pvVar6 + 0x73) = 1;
        (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 0xd4))
                  ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0xd0),param_2);
        *(u8 *)((int)pvVar6 + 0x73) = 0;
      }
      goto LAB_001cc858;
    }
    *(u8 *)((int)pvVar6 + 100) = 0;
  }
  else {
LAB_001cc858:
    *(u8 *)((int)pvVar6 + 100) = 0;
  }
  fVar7 = func_001C88E0__001CC790(pvVar6,param_1);
  if (*(int *)((int)pvVar6 + 0xc) != 0) {
    return fVar7;
  }
  iVar2 = *(int *)((int)pvVar6 + 0x58);
  if (iVar2 == 1) {
    iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) & 0xffffbfff;
    iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) | 0x8000;
    sVar1 = *(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60);
    pcVar4 = *(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100);
LAB_001cc930:
    iVar2 = (*pcVar4)((int)pvVar6 + (int)sVar1);
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) & 0xfffeffff;
    iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    *(u32 *)(iVar2 + 0x1c) = *(u32 *)(iVar2 + 0x1c) & 0xfffffeff;
    *(u32 *)((int)pvVar6 + 0x58) = 0;
  }
  else {
    if (iVar2 == 0) {
      iVar5 = *(int *)((int)pvVar6 + 0x10);
    }
    else {
      iVar5 = *(int *)((int)pvVar6 + 0x10);
      if (iVar2 == 2) {
        iVar2 = (**(code_001CC790 **)(iVar5 + 100))((int)pvVar6 + (int)*(short *)(iVar5 + 0x60));
        *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) | 0x4000;
        iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                          ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
        *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) & 0xffff7fff;
        sVar1 = *(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60);
        pcVar4 = *(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100);
        goto LAB_001cc930;
      }
    }
    iVar2 = (**(code_001CC790 **)(iVar5 + 100))((int)pvVar6 + (int)*(short *)(iVar5 + 0x60));
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) & 0xffffbfff;
    iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) & 0xffff7fff;
    iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) & 0xfffeffff;
    iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    *(u32 *)(iVar2 + 0x1c) = *(u32 *)(iVar2 + 0x1c) & 0xfffffeff;
    *(u32 *)((int)pvVar6 + 0x58) = 0;
    iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    *(u32 *)(iVar2 + 0x1b8) = 0;
    iVar2 = (**(code_001CC790 **)(*(int *)((int)pvVar6 + 0x10) + 100))
                      ((int)pvVar6 + (int)*(short *)(*(int *)((int)pvVar6 + 0x10) + 0x60));
    *(u32 *)(iVar2 + 0x18) = *(u32 *)(iVar2 + 0x18) | 0x20000000;
  }
  return fVar7;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001CB7BC", func_001CC790);
#endif
