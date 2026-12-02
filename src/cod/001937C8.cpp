#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001937C8);

struct B_193968 { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11();virtual void _v12();virtual void _v13();virtual void _v14();virtual void _v15();virtual void _v16();virtual void _v17();virtual void _v18();virtual void _v19();virtual void _v20();virtual void _v21();virtual void _v22();virtual void _v23();virtual void _v24();virtual void _v25();virtual void _v26();virtual void _v27();virtual void _v28();virtual void _v29();virtual void _v30();virtual void _v31();virtual void _v32();virtual void _v33();virtual void _v34();virtual void _v35();virtual void _v36();virtual void _v37();virtual void _v38();virtual void _v39();virtual void _v40();virtual void _v41();virtual void _v42();virtual void _v43();virtual void _v44();virtual void _v45();virtual void _v46();virtual void _v47();virtual void _v48();virtual void _v49();virtual void _v50();virtual void _v51();virtual void _v52();virtual void _v53();virtual void _v54();virtual void _v55();virtual void _v56();virtual void _v57();virtual void _v58();virtual void _v59();virtual void _v60();virtual void _v61();virtual void _v62();virtual void _v63();virtual void _v64();virtual void _v65();virtual void _v66();virtual void _v67();virtual void _v68(); virtual s32 *g(); };
struct A_193968B { char pad[16]; };
struct A_193968 : A_193968B { virtual void _v0();virtual void _v1();virtual void _v2();virtual void _v3();virtual void _v4();virtual void _v5();virtual void _v6();virtual void _v7();virtual void _v8();virtual void _v9();virtual void _v10();virtual void _v11(); virtual B_193968 *get(); };
extern "C" void func_001ECDF4__00193968(void *, s32) __asm__("func_001ECDF4");
extern "C" void func_00193968(A_193968 *self, s32 a) {
    s32 *p = self->get()->g();
    p[3] &= ~0x100;
    func_001ECDF4__00193968(self, a);
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001939D8);

#ifdef NON_MATCHING
/* equivalent: eq 146/146 seeds, cover 0.93 */
/* m2c --context */
extern "C" s32 func_001EF30C__0019419C(void *, s32) __asm__("func_001EF30C");
extern "C" void * func_00202480__0019419C(void *, s32) __asm__("func_00202480");
extern "C" void func_002024F8__0019419C(void *, void *, s32) __asm__("func_002024F8");
extern "C" void func_0020260C__0019419C(void *, void *, void *, s32) __asm__("func_0020260C");
extern "C" s32 func_0040FD8C__0019419C(void *) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__0019419C(void *) __asm__("func_0040FFA8");
extern "C" void *func_003C7EA0__0019419C(M2C_UNK) __asm__("func_003C7EA0");

extern "C" void func_0019419C(void *arg0, s32 arg1) {
    s32 *var_19;
    s32 temp_18;
    s32 var_20;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;

    if (arg1 == 6) {
        var_19 = arg0 + 0x16C;
        var_20 = 0;
        do {
            temp_18 = func_0040FFA8__0019419C(*var_19 + 0xC);
            temp_2 = func_00202480__0019419C(func_003C7EA0__0019419C(0x68), (s32) arg0);
            temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), arg0);
            temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0xB4)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0));
            if (func_0040FD8C__0019419C(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) != 0) {
                func_0020260C__0019419C(temp_2, (void *) temp_18, func_0040FD8C__0019419C(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C), 0);
            } else {
                func_002024F8__0019419C(temp_2, (void *) temp_18, 0);
            }
            temp_3 = M2C_FIELD(arg0, void **, 0x10);
            var_19 += 1;
            var_20 -= 1;
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x38), temp_2);
        } while (var_20 >= 0);
        return;
    }
    func_001EF30C__0019419C(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019419C);
#endif

extern "C" f32 func_001F071C__001942C0(void *, s32) __asm__("func_001F071C");
extern "C" s32 func_0040FD8C__001942C0(s32) __asm__("func_0040FD8C");

extern "C" f32 func_001942C0(void *arg0, s32 arg1) {
    if (func_0040FD8C__001942C0(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) == 0) {
        return 0.0f;
    }
    if (arg1 != 6) {
        return func_001F071C__001942C0(arg0, arg1);
    }
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019432C);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019448C);

extern "C" void func_00194608(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_0019461C(void) {
}

extern "C" M2C_UNK func_001F24E0();

extern "C" void func_00194624(void) {
    func_001F24E0();
}

extern "C" M2C_UNK func_001F2504();

extern "C" void func_00194640(void) {
    func_001F2504();
}

/* m2c --context */
extern "C" void func_001F2528__0019465C(s32) __asm__("func_001F2528");
extern "C" s32 func_0030E600__0019465C(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__0019465C(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_0019465C(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    func_0030E600__0019465C(func_0030F1FC__0019465C(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), M2C_FIELD(arg0, s32 *, 0x178));
    func_001F2528__0019465C((s32) arg0);
}

/* m2c --context */
extern "C" void func_0019448C__001946B0(void *) __asm__("func_0019448C");
extern "C" void func_001F2544__001946B0(void *) __asm__("func_001F2544");
extern "C" s32 func_0030E51C__001946B0(void *, s32, s32, s32) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__001946B0(void *, s32) __asm__("func_0030F1FC");
extern "C" void func_001946B0(void *arg0) {
    void *temp_3;

    func_001F2544__001946B0(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = func_0030E51C__001946B0(func_0030F1FC__001946B0(M2C_FIELD(temp_3, void *(**)(void *), 0x6C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x68)), 1), (s32) func_0019448C__001946B0, (s32) arg0, 0);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001EB8D0__00194718(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" s32 D_005E1CB8__00194718 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062CC10__00194718 __asm__("D_0062CC10");

extern "C" s32 *func_00194718(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_001EB8D0__00194718(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062CC10__00194718;
    if (D_005E1CB8__00194718 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x18) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 30.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 15.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 0.3f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = 0.3f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 0.3f;
        M2C_FIELD(arg0, f32 *, 0x124) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
        M2C_FIELD(arg0, s32 *, 0x128) = 0;
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        M2C_FIELD(arg0, s32 *, 0x130) = 0;
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
        temp_3 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) & ~4);
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) & ~1);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~2);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) & ~0x20);
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
        M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    }
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194718);
#endif

extern "C" M2C_UNK func_001EBC44__00194834(void *) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0062CC10__00194834 __asm__("D_0062CC10");

extern "C" void func_00194834(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062CC10__00194834;
    func_001EBC44__00194834(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019485C);

extern "C" M2C_UNK func_001EC830();

extern "C" void func_00194A0C(void) {
    func_001EC830();
}

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_00194A28(void) {
    func_001ECDF4();
}

extern "C" M2C_UNK func_001ED224();

extern "C" void func_00194A44(void) {
    func_001ED224();
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194A60);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194C44);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.76 */
/* ghidra */
typedef void code(...);
extern "C" int D_005E0580;
extern "C" s32 func_001EB6A4__00194F08(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__00194F08(void *, s32) __asm__("func_001F1890");

extern "C" s32 func_00194F08(s32 param_1,s32 param_2) {
  bool bVar1;
  int iVar2;
  s32 uVar3;
  
  bVar1 = false;
  if ((D_005E0580 < 0) ||
     (iVar2 = func_001EB6A4__00194F08(*(u32 *)((int)param_1 + 0x100)), iVar2 < D_005E0580)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = func_001F1890__00194F08(param_1,param_2);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194F08);
#endif

extern "C" void func_00194F90(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_00194FA4(void) {
}

extern "C" M2C_UNK func_001F24E0();

extern "C" void func_00194FAC(void) {
    func_001F24E0();
}

extern "C" M2C_UNK func_001F2504();

extern "C" void func_00194FC8(void) {
    func_001F2504();
}

extern "C" M2C_UNK func_001F2528();

extern "C" void func_00194FE4(void) {
    func_001F2528();
}

extern "C" s16 func_001F2544__00195000(void *) __asm__("func_001F2544");
extern "C" void func_00195000(void *arg0)
{
  func_001F2544__00195000(arg0);
  *((u32 *) (((u8 *) arg0) + 0x168)) = 0;
  *((s32 *) (0x16C + ((u8 *) arg0))) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code(...);

extern "C" bool func_0019502C(s32 param_1,int param_2) {
  return *(int *)(param_2 + 0x74) < 3 && 0 < *(int *)(param_2 + 0x74);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019502C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00195048);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code__00195DB0(...);
extern "C" int D_005E1CB8__00195DB0 __asm__("D_005E1CB8");
extern "C" u32 D_0062BAC4__00195DB0 __asm__("D_0062BAC4");
extern "C" u32 D_0062BAC8__00195DB0 __asm__("D_0062BAC8");
extern "C" u32 D_0062BACC__00195DB0 __asm__("D_0062BACC");
extern "C" u32 D_0062BAD0__00195DB0 __asm__("D_0062BAD0");
extern "C" u32 D_0062BAD4__00195DB0 __asm__("D_0062BAD4");
extern "C" u32 D_0062BADC__00195DB0 __asm__("D_0062BADC");
extern "C" u32 D_0062BAD8__00195DB0 __asm__("D_0062BAD8");
extern "C" u32 D_0062BAE0__00195DB0 __asm__("D_0062BAE0");
extern "C" u32 D_0062BAE4__00195DB0 __asm__("D_0062BAE4");
extern "C" u32 D_0062BAEC__00195DB0 __asm__("D_0062BAEC");
extern "C" u32 D_0062BAE8__00195DB0 __asm__("D_0062BAE8");
extern "C" u32 D_0062BAF0__00195DB0 __asm__("D_0062BAF0");
extern "C" u32 D_0062BAF4__00195DB0 __asm__("D_0062BAF4");
extern "C" u8 D_0062C938__00195DB0 __asm__("D_0062C938");
extern "C" s32 * func_001E8720__00195DB0() __asm__("func_001E8720");

extern "C" s32 func_00195DB0(s32 param_1) {
  u32 uVar1;
  u32 uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  u32 uVar8;
  u32 uVar9;
  u32 uVar10;
  u32 uVar11;
  u32 uVar12;
  u32 uVar13;
  u32 *puVar14;
  u32 *puVar15;
  u32 *puVar16;
  int iVar17;
  int iVar18;
  
  func_001E8720__00195DB0();
  iVar18 = (int)param_1;
  *(u8 **)(iVar18 + 0x10) = &D_0062C938__00195DB0;
  *(u32 *)(iVar18 + 300) = 0;
  *(u32 *)(iVar18 + 0x128) = 0;
  *(u32 *)(iVar18 + 0x134) = 0;
  *(u8 *)(iVar18 + 0x14c) = 0;
  *(u32 *)(iVar18 + 0x130) = 0;
  iVar17 = D_005E1CB8__00195DB0;
  *(u32 *)(iVar18 + 0x144) = 0;
  *(u32 *)(iVar18 + 0x148) = 0;
  if (iVar17 == 0) {
    puVar16 = (u32 *)(iVar18 + 0x120);
    puVar15 = (u32 *)(iVar18 + 0x118);
    puVar14 = (u32 *)(iVar18 + 0x110);
    iVar17 = 1;
    do {
      *puVar14 = 0;
      iVar17 = iVar17 + -1;
      *puVar15 = 0;
      puVar14 = puVar14 + 1;
      *puVar16 = 0;
      uVar1 = D_0062BAC4__00195DB0;
      puVar15 = puVar15 + 1;
      puVar16 = puVar16 + 1;
    } while (-1 < iVar17);
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) | 0x10000;
    uVar4 = D_0062BAD0__00195DB0;
    uVar3 = D_0062BACC__00195DB0;
    uVar2 = D_0062BAC8__00195DB0;
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) = *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) | 1;
    uVar8 = D_0062BAE0__00195DB0;
    uVar7 = D_0062BADC__00195DB0;
    uVar6 = D_0062BAD8__00195DB0;
    uVar5 = D_0062BAD4__00195DB0;
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) = *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) | 0x10;
    uVar12 = D_0062BAF0__00195DB0;
    uVar11 = D_0062BAEC__00195DB0;
    uVar10 = D_0062BAE8__00195DB0;
    uVar9 = D_0062BAE4__00195DB0;
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) & 0xfffffffb;
    uVar13 = D_0062BAF4__00195DB0;
    *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) =
         *(u32 *)(*(int *)(iVar18 + 0x100) + 0x50) & 0xffffefff;
    **(u32 **)(iVar18 + 0xe8) = uVar1;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 4) = uVar2;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 8) = uVar3;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0xc) = uVar4;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0x10) = uVar5;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0x14) = uVar1;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0x18) = uVar1;
    *(u32 *)(*(int *)(iVar18 + 0xe8) + 0x1c) = uVar3;
    **(u32 **)(iVar18 + 0xf4) = 0;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 4) = 0;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 8) = uVar6;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0xc) = uVar6;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0x10) = uVar6;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0x14) = uVar7;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0x18) = uVar7;
    *(u32 *)(*(int *)(iVar18 + 0xf4) + 0x1c) = uVar7;
    **(u32 **)(iVar18 + 0xf0) = uVar8;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 4) = uVar8;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 8) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0xc) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0x10) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0x14) = uVar10;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0x18) = uVar10;
    *(u32 *)(*(int *)(iVar18 + 0xf0) + 0x1c) = uVar10;
    **(u32 **)(iVar18 + 0xf8) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 4) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 8) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0xc) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0x10) = uVar11;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0x14) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0x18) = uVar9;
    *(u32 *)(*(int *)(iVar18 + 0xf8) + 0x1c) = uVar9;
    *(u32 *)(iVar18 + 0x130) = 2;
    *(u32 *)(iVar18 + 0x134) = 0;
    *(u32 *)(iVar18 + 0x128) = 3;
    *(u32 *)(iVar18 + 300) = 0;
    *(u32 *)(iVar18 + 0x13c) = uVar12;
    *(u32 *)(iVar18 + 0x140) = uVar13;
    *(u32 *)(iVar18 + 0x148) = 0;
    *(u8 *)(iVar18 + 0x14c) = 0;
  }
  return param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00195DB0);
#endif

extern "C" M2C_UNK func_001E8910__0019606C(void *) __asm__("func_001E8910");
extern "C" M2C_UNK D_0062C938__0019606C __asm__("D_0062C938");

extern "C" void func_0019606C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C938__0019606C;
    func_001E8910__0019606C(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196094);

extern "C" void func_00196178(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196180);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196328);

extern "C" void func_00196430(void) {
}

extern "C" void func_00196438(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196440);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_001037B4__001967D8(void *, void *, s32, s32, s32, f32) __asm__("func_001037B4");
extern "C" s32 func_00159BD0__001967D8(void *) __asm__("func_00159BD0");
extern "C" void func_00196438__001967D8(s32) __asm__("func_00196438");
extern "C" void func_001E8CC4__001967D8(void *, s32) __asm__("func_001E8CC4");
extern "C" void func_001967D8(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6)(void *, M2C_UNK);
    M2C_UNK (*temp_6_2)(void *, M2C_UNK);
    void **temp_2;
    void **temp_2_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    func_00196438__001967D8((s32) arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x68));
    temp_3_2 = *temp_2;
    temp_6 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x470), 0);
    temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_17 = M2C_FIELD(temp_3_3, void *(**)(void *), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
    func_001037B4__001967D8(temp_17, func_00159BD0__001967D8(arg0), 1, 1, 1, 10.0f);
    temp_3_4 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_4, void **(**)(void *), 0x6C)((void *)arg0 + M2C_FIELD(temp_3_4, s16 *, 0x68));
    temp_3_5 = *temp_2_2;
    temp_6_2 = M2C_FIELD(temp_3_5, M2C_UNK (**)(void *, M2C_UNK), 0x474);
    temp_6_2((void *)temp_2_2 + M2C_FIELD(temp_3_5, s16 *, 0x470), 2);
    func_001E8CC4__001967D8(arg0, arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001967D8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001968B8);

struct V19 { char pad[0x60]; s16 d60; s16 p62; void *(*f64)(void *); };
struct S19 { char pad[0x10]; V19 *vt; char pad2[0x13c - 0x14]; f32 a; f32 b; };
extern "C" f32 func_00104244__00196D30(void *, void *, s32) __asm__("func_00104244");

extern "C" s32 func_00196D30(S19 *s, s32 flip, void *p) {
    f32 lo = -(flip == 0 ? s->b : s->a);
    f32 hi = flip == 0 ? s->a : s->b;
    f32 v = func_00104244__00196D30(s->vt->f64((char *)s + s->vt->d60), p, 0);
    s32 r = 0;
    if (lo <= v && v <= hi) r = 1;
    return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196DCC);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00197224);

extern "C" s32 func_001E9FC8();

extern "C" s32 func_0019827C(s32, s32 arg1) {
    if (arg1 == 9) {
        goto block_4;
    }
    if (arg1 < 9) {
        goto block_5;
    }
    if (arg1 >= 0xE) {
        goto block_5;
    }
    if (arg1 < 0xC) {
        goto block_5;
    }
block_4:
    return 1;
block_5:
    return func_001E9FC8();
}

#ifdef NON_MATCHING
/* equivalent: eq 176/176 seeds, cover 0.98 */
/* m2c --context */
extern "C" s32 func_001E9FEC__001982C4(s32, s32) __asm__("func_001E9FEC");
extern "C" void func_001982C4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    switch (arg1) {
    case 9:
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3, s32 (**)(void *, M2C_UNK, s32), 0x28C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x288), 9, arg2) != 0) {
            return;
        }
    default:
block_15:
        func_001E9FEC__001982C4((s32) arg0, arg1);
        return;
    case 13:
        temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3_2, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x288), 0xD) == 0) {
            goto block_15;
        }
        break;
    case 12:
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        if (M2C_FIELD(temp_3_3, s32 (**)(void *, M2C_UNK), 0x28C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x288), 0xC) != 0) {
            return;
        }
        goto block_15;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001982C4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
/* m2c --context */
extern "C" f32 func_001EAB30__0019839C(s32, s32) __asm__("func_001EAB30");
extern "C" void func_0030AD58__0019839C(void *) __asm__("func_0030AD58");
extern "C" s32 func_0040FD8C__0019839C(void *) __asm__("func_0040FD8C");
extern "C" void func_0019839C(void *arg0, s32 arg1) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f3;
    f32 temp_f3_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_19;
    s32 var_20;
    s32 var_22;
    s32 var_2;
    s32 var_4;
    s32 var_4_2;
    void *temp_16;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    var_19 = 0;
    temp_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2D4);
    if (temp_4 != 0) {
        var_19 = func_0040FD8C__0019839C(temp_4 + 8) != 0;
    }
    temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x30C);
    var_20 = 0;
    if (temp_4_2 != 0) {
        var_20 = func_0040FD8C__0019839C(temp_4_2 + 8) != 0;
    }
    if ((func_0040FD8C__0019839C(M2C_FIELD(arg0, void **, 0x100) + 0x5C) != 0) && (var_22 = 0, (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0))) {
        temp_2 = M2C_FIELD(arg0, void **, 0x10);
        temp_f20 = M2C_FIELD(temp_2, f32 (**)(void *, s32), 0x21C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x218), arg1);
        temp_17 = M2C_FIELD(arg0, void **, 0x100);
        temp_16 = temp_17 + 0x5C;
        if (func_0040FD8C__0019839C(temp_16) != 0) {
            temp_2_2 = func_0040FD8C__0019839C(temp_16);
            if (M2C_FIELD(temp_2_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__0019839C(temp_2_2);
            }
            temp_f3 = M2C_FIELD(temp_17, f32 *, 0x3B0);
            var_4 = 1;
            temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x30);
            if (!(temp_f3 > 0.0001f)) {
                var_4 = 0;
            }
            var_4_2 = 1;
            if (var_4 != 0) {
                temp_f1 = M2C_FIELD(temp_2_3, f32 *, 0x30) - M2C_FIELD(temp_17, f32 *, 0x3A4);
                temp_f0 = M2C_FIELD((temp_2_3 + 0x30), f32 *, 8) - M2C_FIELD((temp_17 + 0x3A4), f32 *, 8);
                temp_f3_2 = temp_f3 + temp_f20;
                if (!(((temp_f1 * temp_f1) + (temp_f0 * temp_f0)) < (temp_f3_2 * temp_f3_2))) {
                    var_4_2 = 0;
                }
                var_2 = var_4_2;
            } else {
                var_2 = 1;
            }
            var_22 = var_2 != 0;
        }
        if (var_22 != 0) {
            switch (arg1) {
            case 0:
            case 2:
            case 4:
            case 5:
                if (var_19 == 0) {
                    if (var_20 == 0) {
                        return;
                    }
                } else {
                    return;
                }
                break;
            case 1:
            case 3:
            case 6:
                if (var_19 != 0) {
                    if (var_20 == 0) {
                        return;
                    }
                }
                break;
            case 7:
                if ((var_19 != 0) || (var_20 != 0)) {

                }
                break;
            default:
                func_001EAB30__0019839C((s32) arg0, arg1);
                break;
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019839C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.94 */
extern "C" M2C_UNK func_001EAB38__001985D4(void *, void *) __asm__("func_001EAB38");

extern "C" void func_001985D4(void *arg0, u32 arg1) {
    void *temp_4;

    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0) {
        switch (arg1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            temp_4 = M2C_FIELD(arg0, void **, 0x100);
            if ((M2C_FIELD(temp_4, s32 *, 0x30C) != 0) || (M2C_FIELD(temp_4, s32 *, 0x2D4) != 0)) {
                return;
            }
            break;
        default:
            func_001EAB38__001985D4(arg0, arg0);
            break;
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001985D4);
#endif

extern "C" M2C_UNK func_001EA8B8();

extern "C" void func_00198654(void) {
    func_001EA8B8();
}

struct Sub00198670 { s32 a, b, st; };
static inline s32 call_00198670(char *p) { char *vt = *(char **)(p + 0x10); return (*(s32 (**)(void *, s32))(vt + 0xC))(p + *(s16 *)(vt + 8), *(s32 *)(p + 0x138)); }
extern "C" s32 func_00198670(char *p) {
    Sub00198670 *sub = (Sub00198670 *)(p + 4);
    bool r = false; if (sub->st == 0 || (call_00198670(p) && sub->st == 1)) r = M2C_FIELD(M2C_FIELD(M2C_FIELD(p, void **, 0x100), void **, 0x32C), s32 *, 0xC) == 0; return r;
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001986F0);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001991F0);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00199314);

/* ghidra */
typedef void code(...);
extern "C" s32 func_001EA0C4__001993E4() __asm__("func_001EA0C4");

extern "C" s32 func_001993E4(int param_1, int param_2)
{
  u32 uVar1;
  if (!(((((*((int *) (param_1 + 0x18))) >> 3) & 1U) == 0) || ((*((int *) ((*((int *) (param_1 + 0x100))) + 0x38))) != param_2)))
  {
    uVar1 = func_001EA0C4__001993E4();
  }
  else
  {
    uVar1 = 1;
  }
  return uVar1;
}

extern "C" void func_0019942C(void) {
}

/* m2c --context */
extern "C" void func_00199434(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x13C) = fparg0;
    if (fparg0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x13C) = 0.0f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x13C) > 0.7853982f) {
        M2C_FIELD(arg0, f32 *, 0x13C) = 0.7853982f;
    }
}

/* m2c --context */
extern "C" void func_00199474(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x140) = fparg0;
    if (fparg0 < 0.7853982f) {
        M2C_FIELD(arg0, f32 *, 0x140) = 0.7853982f;
    }
    if (M2C_FIELD(arg0, f32 *, 0x140) > 2.3561945f) {
        M2C_FIELD(arg0, f32 *, 0x140) = 2.3561945f;
    }
}

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BCB8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BCD0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BCE8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD00);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD18);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD30);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD48);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD60);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD78);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BD90);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BDA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BDC0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BDE0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BDF8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE18);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE30);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001994BC);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00199B3C);

extern "C" M2C_UNK func_001E9D6C();

extern "C" void func_0019A198(void) {
    func_001E9D6C();
}

/* m2c --context */
extern "C" void func_001E9DEC__0019A1B4(void *, s32, s32, s32, void *) __asm__("func_001E9DEC");
extern "C" void func_0019A1B4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_2;

    func_001E9DEC__0019A1B4(arg0, arg1, arg2, arg3, (void *) arg4);
    var_2 = arg0 + 0x120;
    var_3 = 1;
    do {
        M2C_FIELD(var_2, s32 *, -0x10) = 0;
        var_3 -= 1;
        M2C_FIELD(var_2, s32 *, -8) = 0;
        M2C_FIELD(var_2, s32 *, 0) = 0;
        var_2 += 4;
    } while (var_3 >= 0);
    temp_4 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) | 0x10000);
    temp_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) | 1);
    temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) | 0x10);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~4);
    temp_4_3 = M2C_FIELD(arg0, void **, 0x100);
    M2C_FIELD(temp_4_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x50) & ~0x1000);
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s8 *, 0x14C) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019A268);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE68);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE78);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE88);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE94);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE98);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BE9C);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEA0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEA4);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEA8);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEAC);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEB0);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEB4);

INCLUDE_RODATA("asm/nonmatchings/cod/001937C8", D_0062BEB8);

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019AA88);

extern "C" M2C_UNK func_001E8910__0019ADD0(void *) __asm__("func_001E8910");
extern "C" M2C_UNK D_0062C668__0019ADD0 __asm__("D_0062C668");

extern "C" void func_0019ADD0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C668__0019ADD0;
    func_001E8910__0019ADD0(arg0);
}
