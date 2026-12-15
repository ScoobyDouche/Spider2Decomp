#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001DDC90(...);
extern "C" int D_005E1CB8__001DDC90 __asm__("D_005E1CB8");
extern "C" u32 D_006322B8__001DDC90 __asm__("D_006322B8");
extern "C" float D_006322BC__001DDC90 __asm__("D_006322BC");
extern "C" float D_006322C0__001DDC90 __asm__("D_006322C0");
extern "C" u8 D_00635C98__001DDC90 __asm__("D_00635C98");
extern "C" s32 D_006820A0__001DDC90 __asm__("D_006820A0");
extern "C" s32 func_001C87AC__001DDC90(void *, s32, s32) __asm__("func_001C87AC");
extern "C" void func_003B23C4__001DDC90(void *, void *) __asm__("func_003B23C4");
extern "C" void func_003B2608__001DDC90(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__001DDC90() __asm__("func_0058E6C8");

extern "C" u8 D_00630770__001DDC90 __asm__("D_00630770");
extern "C" s32 * func_001DDC90(void *param_1,s32 param_2,s32 param_3) {
  bool bVar1;
  int iVar2;
  s32 *puVar3;
  
  puVar3 = (s32 *)((int)param_1 + 0x58);
  func_001C87AC__001DDC90(param_1,param_2,param_3);
  *(u8 **)((int)param_1 + 0x10) = &D_00635C98__001DDC90;
  func_003B2608__001DDC90(puVar3,((s32)&D_00630770__001DDC90),0x2c);
  *(u8 *)((int)param_1 + 0x7c) = 0;
  *(u32 *)((int)param_1 + 0x78) = 0;
  bVar1 = D_005E1CB8__001DDC90 == 0;
  *(u32 *)((int)param_1 + 0x84) = 0;
  if (bVar1) {
    *(u32 *)((int)param_1 + 0x78) = 0;
    *(u32 *)((int)param_1 + 0x80) = D_006322B8__001DDC90;
    if (puVar3 != &D_006820A0__001DDC90) {
      func_003B23C4__001DDC90(puVar3,&D_006820A0__001DDC90);
    }
    iVar2 = func_0058E6C8__001DDC90();
    *(u8 *)((int)param_1 + 0x7c) = 0;
    *(float *)((int)param_1 + 0x84) = (float)iVar2 * D_006322BC__001DDC90 + D_006322C0__001DDC90;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DDC90);
#endif

extern "C" M2C_UNK func_001C8888__001DDD5C(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635C98__001DDD5C __asm__("D_00635C98");

extern "C" void func_001DDD5C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635C98__001DDD5C;
    func_001C8888__001DDD5C(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DDD84);

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DE1E4);

INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DE6F4);

extern "C" M2C_UNK func_001096AC(s32);
extern "C" M2C_UNK func_001C895C(void *, s32);

extern "C" void func_001DEB48(void *arg0, s32 arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_001096AC(M2C_FIELD(temp_3, s32 (**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60)));
    func_001C895C(arg0, arg1);
}

extern "C" void func_001DEB9C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.83 */
extern "C" s32 func_001C89B8__001DEBA4(void *, s64 *, s32, f32) __asm__("func_001C89B8");
extern "C" M2C_UNK func_003B2608__001DEBA4(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632300__001DEBA4 __asm__("D_00632300");

extern "C" s32 func_001DEBA4(void *arg0, s64 *arg1, s32 arg2, f32 fparg0) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DEBA4(sp, &D_00632300__001DEBA4, 0x33);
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
    if (var_2 == 0) {
        goto block_6;
    }
    M2C_FIELD(arg0, f32 *, 0x80) = fparg0;
    goto block_9;
block_6:
    return func_001C89B8__001DEBA4(arg0, arg1, arg2, fparg0);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DEBA4);
#endif

extern "C" s32 func_001C8A4C__001DEC5C(void *, s64 *, f32 *, s32) __asm__("func_001C8A4C");
extern "C" M2C_UNK func_003B2608__001DEC5C(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_00632300__001DEC5C __asm__("D_00632300");

extern "C" s32 func_001DEC5C(void *arg0, s64 *arg1, f32 *arg2, s32 arg3) {
    s64 sp[4];
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    func_003B2608__001DEC5C(sp, &D_00632300__001DEC5C, 0x33);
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
    if (var_2 == 0) {
        goto block_6;
    }
    goto block_9;
block_6:
    return func_001C8A4C__001DEC5C(arg0, arg1, arg2, arg3);
block_8:
    var_2 = 0;
    goto block_4;
block_9:
    *arg2 = M2C_FIELD(arg0, f32 *, 0x80);
    return 1;
}

#ifdef NON_MATCHING
/* 2026-12-14: 64/128-bit pointers stepped by byte counts; fixed to one element (stride lint) */
/* equivalent: eq 64/64 seeds, cover 0.77 */
extern "C" void func_003B2608__001DED18(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005E0564__001DED18 __asm__("D_005E0564");
extern "C" M2C_UNK D_00632310__001DED18 __asm__("D_00632310");
extern "C" s64 D_00681EC8__001DED18 __asm__("D_00681EC8");

extern "C" s32 func_001DED18(void *arg0, s64 *arg1, M2C_UNK **arg2) {
    s32 var_2;
    s64 *var_4;
    s64 *var_5;
    u32 var_6;

    if (D_005E0564__001DED18 != 0) {
        goto block_2;
    }
    func_003B2608__001DED18(&D_00681EC8__001DED18, &D_00632310__001DED18, 0x33);
    D_005E0564__001DED18 = 1;
block_2:
    var_4 = &D_00681EC8__001DED18;
    var_5 = arg1;
    var_6 = 0;
loop_3:
    var_6 += 1;
    if (*var_5 != *var_4) {
        goto block_10;
    }
    var_4 += 1;
    var_5 += 1;
    if (var_6 < 4U) {
        goto loop_3;
    }
    var_2 = 1;
block_6:
    if (var_2 == 0) {
        goto block_8;
    }
    goto block_11;
block_8:
    return 0;
block_10:
    var_2 = 0;
    goto block_6;
block_11:
    func_003B2608__001DED18(arg0 + 0x58, *arg2, 0x2C);
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DED18);
#endif

extern "C" M2C_UNK func_003B2608__001DEDEC(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK func_00457E60__001DEDEC(s32, s32) __asm__("func_00457E60");
extern "C" M2C_UNK D_00632310__001DEDEC __asm__("D_00632310");

extern "C" s32 func_001DEDEC(s32 arg0, s64 *arg1, s32 arg2) {
    s64 sp[4];
    s32 var_2;
    s64 *var_16;
    s64 *var_4;
    u32 var_5;

    var_16 = arg1;
    func_003B2608__001DEDEC(sp, &D_00632310__001DEDEC, 0x33);
    var_5 = 0;
    var_4 = sp;
loop_1:
    var_5 += 1;
    if (*var_16 != *var_4) {
        goto block_6;
    }
    var_4 += 1;
    var_16 += 1;
    if (var_5 < 4U) {
        goto loop_1;
    }
    var_2 = 1;
block_4:
    if (var_2 != 0) {
        goto block_7;
    }
    return 0;
block_6:
    var_2 = 0;
    goto block_4;
block_7:
    func_00457E60__001DEDEC(arg2, arg0 + 0x58);
    return 1;
}

extern "C" M2C_UNK func_001C8BA0();

extern "C" void func_001DEE88(void) {
    func_001C8BA0();
}

extern "C" M2C_UNK func_001C8BCC();

extern "C" void func_001DEEA4(void) {
    func_001C8BCC();
}

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1, arg1, arg2 on to func_001C87AC explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E1CB8;
extern "C" u8 D_00635AF8;
extern "C" s32 func_001C87AC__001DEEC0(s32, s32, s32) __asm__("func_001C87AC");

extern "C" s32 func_001DEEC0(s32 param_1, s32 arg1, s32 arg2) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  func_001C87AC__001DEEC0(param_1, arg1, arg2);
  piVar3 = (int *)param_1;
  *(u8 *)(piVar3 + 0x16) = 0;
  bVar1 = D_005E1CB8 == 0;
  piVar3[4] = (int)&D_00635AF8;
  if (bVar1) {
    iVar2 = *(int *)*piVar3;
    (**(code **)(iVar2 + 0x2c4))(*piVar3 + (int)*(short *)(iVar2 + 0x2c0));
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001DDC90", func_001DEEC0);
#endif

extern "C" M2C_UNK func_001C8888__001DEF1C(void *, s32) __asm__("func_001C8888");
extern "C" M2C_UNK D_00635AF8__001DEF1C __asm__("D_00635AF8");

extern "C" void func_001DEF1C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_00635AF8__001DEF1C;
    func_001C8888__001DEF1C(arg0, arg1);
}

extern "C" M2C_UNK func_001C88E0();

extern "C" void func_001DEF44(void) {
    func_001C88E0();
}

INCLUDE_RODATA("asm/nonmatchings/cod/001DDC90", D_00632300);

INCLUDE_RODATA("asm/nonmatchings/cod/001DDC90", D_00632310);
