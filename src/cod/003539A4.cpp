#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.95 */
/* m2c --context */
extern "C" s32 func_00352E78__003539A4(s32, f32) __asm__("func_00352E78");
extern "C" void func_00353B1C__003539A4(void *, s32, s32) __asm__("func_00353B1C");
extern "C" void func_0035436C__003539A4(void *, s32) __asm__("func_0035436C");
extern "C" void func_00354AD4__003539A4(void *, s32) __asm__("func_00354AD4");
extern "C" void func_00373D28__003539A4(void *) __asm__("func_00373D28");
extern "C" void func_003BEAFC__003539A4(void) __asm__("func_003BEAFC");
extern "C" void func_003E9408__003539A4(void *) __asm__("func_003E9408");
extern "C" M2C_UNK D_005E20A8__003539A4 __asm__("D_005E20A8");
extern "C" void *D_00608314__003539A4 __asm__("D_00608314");
extern "C" M2C_UNK D_00652330__003539A4 __asm__("D_00652330");

extern "C" void func_003539A4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 var_2;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x14) >= 0) {
        goto block_20;
    }
    if (M2C_FIELD(D_00608314__003539A4, s32 *, 0x204) != 0) {
        goto block_20;
    }
    if (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003539A4; sm2_s; }), void **, 0x18), s8 *, 0x178) == 0) {
        goto block_5;
    }
    if (arg2 == 0xC) {
        goto block_5;
    }
    func_00373D28__003539A4(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003539A4; sm2_s; }), void **, 0x18));
block_5:
    var_2 = 0;
    if (arg4 != 0) {
        goto block_7;
    }
    if (arg1 == 0) {
        goto block_8;
    }
block_7:
    var_2 = 1;
block_8:
    if (var_2 == 0) {
        goto block_10;
    }
    M2C_FIELD(arg0, s8 *, 0x5F) = 1;
    goto block_11;
block_10:
    M2C_FIELD(arg0, s8 *, 0x5F) = 0;
block_11:
    M2C_FIELD(arg0, s8 *, 0x63) = 0;
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003539A4; sm2_s; }), f32 *, 0x2C) = 0.2f;
    func_00353B1C__003539A4(arg0, arg1, arg2);
    if (M2C_FIELD(arg0, s8 *, 0x5F) == 0) {
        goto block_13;
    }
    func_00354AD4__003539A4(M2C_FIELD(arg0, void **, 0x50), arg5);
block_13:
    func_0035436C__003539A4(arg0, arg5);
    if (arg1 != 0) {
        goto block_15;
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x3C);
    goto block_17;
block_15:
    func_003BEAFC__003539A4();
    func_00352E78__003539A4((s32) &D_00652330__003539A4, 1.0f);
    goto block_18;
block_17:
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32), 0x24)(arg0 + M2C_FIELD(temp_2, s16 *, 0x20), arg2);
block_18:
    if (arg3 != 0) {
        goto block_21;
    }
    func_003E9408__003539A4(D_00608314__003539A4);
block_20:
block_21:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_003539A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_00353B1C(...);
extern "C" void func_00354D1C__00353B1C(void *, s32, void *, void *, s32) __asm__("func_00354D1C");

extern "C" void func_00353B1C(void *param_1,s32 param_2,s32 param_3) {
  u8 _frame[0x40] __attribute__((aligned(16)));   /* the original frame */
  u8 (&auStack_40)[16] = *(u8 (*)[16])(_frame + 0x0);
  u8 (&auStack_30)[16] = *(u8 (*)[16])(_frame + 0x10);
  
  if (param_2 == 0) {
    *(u8 *)((int)param_1 + 0x5e) = 0;
  }
  else {
    *(u8 *)((int)param_1 + 0x5e) = 1;
  }
  if (param_2 != 0) {
    (**(code_00353B1C **)(*(int *)((int)param_1 + 0x3c) + 0x24))
              ((int)param_1 + (int)*(short *)(*(int *)((int)param_1 + 0x3c) + 0x20),
               *(u32 *)(*(int *)((int)param_1 + 0x40) + (int)param_3 * 4));
    *(int *)((int)param_1 + 0x58) = (int)param_3;
    auStack_40[0] = 0;
    auStack_30[0] = 0;
    func_00354D1C__00353B1C(*(void **)((int)param_1 + 0x50),param_3,auStack_40,auStack_30,
                  (u32)(*(char *)((int)param_1 + 0x5e) != '\0'));
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353B1C);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003539A4", D_00652348);

#ifdef NON_MATCHING
/* equivalent: eq 243/243 seeds, cover 1.00 */
extern "C" void func_00352E78__00353BAC(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" void func_003BEB10__00353BAC() __asm__("func_003BEB10");
extern "C" void func_003E95E8__00353BAC(s32, M2C_UNK) __asm__("func_003E95E8");
extern "C" M2C_UNK D_005E20A8__00353BAC __asm__("D_005E20A8");
extern "C" s32 D_00608314__00353BAC __asm__("D_00608314");
extern "C" M2C_UNK D_00652348__00353BAC __asm__("D_00652348");

extern "C" void func_00353BAC(void *arg0) {
    M2C_UNK (*temp_6)(void *, void *);
    s32 temp_2;
    s32 var_16;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0x14) >= 0) {
        if (M2C_FIELD(arg0, s8 *, 0x61) != 0) {
            M2C_FIELD(arg0, s8 *, 0x60) = 1;
            return;
        }
        func_00352E78__00353BAC(&D_00652348__00353BAC, 1.0f);
        var_16 = 0;
        if (M2C_FIELD(arg0, s8 *, 0x5E) != 0) {
            func_003BEB10__00353BAC();
        }
        do {
            temp_2 = var_16 * 4;
            var_16 += 1;
            temp_5 = *(s32 *)(temp_2 + M2C_FIELD(arg0, s32 *, 0xC));
            temp_3 = M2C_FIELD(temp_5, void **, 0x5C);
            temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x54);
            temp_6(temp_5 + M2C_FIELD(temp_3, s16 *, 0x50), temp_5);
        } while (var_16 < 0xE);
        temp_2_2 = M2C_FIELD(arg0, void **, 0x3C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK), 0x24)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x20), -1);
        func_003E95E8__00353BAC(D_00608314__00353BAC, 1);
        M2C_FIELD(M2C_FIELD(&D_005E20A8__00353BAC, void **, 0x18), s8 *, 0x17F) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353BAC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 352/352 seeds, cover 0.96 */
extern "C" M2C_UNK func_00351F50__00353C8C(void *) __asm__("func_00351F50");
extern "C" M2C_UNK func_0051A4D0__00353C8C(M2C_UNK) __asm__("func_0051A4D0");
extern "C" M2C_UNK func_0051A570__00353C8C(M2C_UNK) __asm__("func_0051A570");
extern "C" M2C_UNK func_0051A580__00353C8C(M2C_UNK) __asm__("func_0051A580");
extern "C" M2C_UNK func_0051C73C__00353C8C(M2C_UNK) __asm__("func_0051C73C");
extern "C" M2C_UNK func_0051C7E0__00353C8C() __asm__("func_0051C7E0");
extern "C" M2C_UNK D_005E20A8__00353C8C __asm__("D_005E20A8");

extern "C" void func_00353C8C(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_3)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_5_2;
    void *temp_5_4;

    if ((M2C_FIELD(arg0, s32 *, 0x14) >= 0) && (M2C_FIELD(arg0, s8 *, 0x60) == 0)) {
        func_0051C73C__00353C8C(0);
        func_0051A4D0__00353C8C(0);
        func_0051A580__00353C8C(0);
        func_0051A570__00353C8C(0);
        func_0051C73C__00353C8C(0);
        func_0051A4D0__00353C8C(0);
        func_0051A580__00353C8C(0);
        func_0051A570__00353C8C(0);
        temp_2 = M2C_FIELD(M2C_FIELD(&D_005E20A8__00353C8C, void **, 0x18), void **, 0x184);
        temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x3C);
        temp_5(M2C_FIELD(&D_005E20A8__00353C8C, void **, 0x18) + M2C_FIELD(temp_2, s16 *, 0x38));
        func_0051C7E0__00353C8C();
        func_0051C73C__00353C8C(0);
        func_0051A4D0__00353C8C(0);
        func_0051A580__00353C8C(0);
        func_0051A570__00353C8C(0);
        func_00351F50__00353C8C(arg0);
        if (M2C_FIELD(arg0, s8 *, 0x5F) != 0) {
            temp_5_2 = M2C_FIELD(arg0, void **, 0x50);
            temp_2_2 = M2C_FIELD(temp_5_2, void **, 0xB4);
            M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x24)(temp_5_2 + M2C_FIELD(temp_2_2, s16 *, 0x20), temp_5_2);
            if (M2C_FIELD(arg0, s8 *, 0x5F) != 0) {
                temp_3 = M2C_FIELD(arg0, void **, 0x54);
                temp_2_3 = M2C_FIELD(temp_3, void **, 0x14);
                temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x14);
                temp_5_3(temp_3 + M2C_FIELD(temp_2_3, s16 *, 0x10));
            }
        }
        func_0051C7E0__00353C8C();
        func_0051C7E0__00353C8C();
        if ((M2C_FIELD(arg0, s8 *, 0x63) != 0) || (M2C_FIELD(M2C_FIELD(&D_005E20A8__00353C8C, void **, 0x18), s8 *, 0x179) != 0)) {
            func_0051C73C__00353C8C(0);
            func_0051A4D0__00353C8C(0);
            func_0051A580__00353C8C(0);
            func_0051A570__00353C8C(0);
            temp_5_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x30);
            temp_3_2 = M2C_FIELD(temp_5_4, void **, 0x5C);
            M2C_FIELD(temp_3_2, void (**)(void *, void *), 0x34)(temp_5_4 + M2C_FIELD(temp_3_2, s16 *, 0x30), temp_5_4);
            func_0051C7E0__00353C8C();
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353C8C);
#endif

extern "C" M2C_UNK func_00351F90();

extern "C" void func_00353E14(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x14) >= 0) && (M2C_FIELD(arg0, s8 *, 0x60) == 0)) {
        func_00351F90();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353E48);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00353F5C);

extern "C" void *D_005E20CC;

extern "C" s32 func_003541A4(void *arg0) {
    s32 temp_3;
    s32 var_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x14);
    var_4 = 0;
    if ((temp_3 < 0) || (temp_3 == 2)) {
        var_4 = M2C_FIELD(D_005E20CC, s8 *, 0x1E) == 0;
    }
    return var_4;
}

/* m2c --context */
struct func_003541D4_V1B { char pad[92]; };
struct func_003541D4_V1 : func_003541D4_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void f(); };
extern "C" void func_003541D4(void *arg0) {
    void *temp_2;
    void *temp_5;

    M2C_FIELD(arg0, s8 *, 0x63) = 1;
    temp_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x30);
    temp_2 = M2C_FIELD(temp_5, void **, 0x5C);
    ((func_003541D4_V1 *)temp_5)->f();
}

/* ghidra */
typedef void code(...);

extern "C" void func_0035420C(int param_1) {
  int iVar1;
  int iVar2;
  
  *(u8 *)(param_1 + 99) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x30);
  iVar2 = *(int *)(iVar1 + 0x5c);
  (**(code **)(iVar2 + 0x6c))
            (iVar1 + *(short *)(iVar2 + 0x68),
             *(u32 *)(*(int *)(param_1 + 0x14) * 4 + *(int *)(param_1 + 0xc)));
  return;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003539A4", D_00652370);

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_00354250);

extern "C" M2C_UNK func_003556AC(s32);

extern "C" void func_0035436C(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x62) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x62) = 0;
    }
    func_003556AC(M2C_FIELD(arg0, s32 *, 0x50));
}

INCLUDE_ASM("asm/nonmatchings/cod/003539A4", func_0035439C);

struct func_003544E0_V1B { char pad[76]; };
struct func_003544E0_V1 : func_003544E0_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_003544E0(void **arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    temp_3 = *arg0;
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_003544E0_V1 *)temp_3)->f();
}
