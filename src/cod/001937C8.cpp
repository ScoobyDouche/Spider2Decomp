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

#ifdef NON_MATCHING
/* equivalent: eq 146/146 seeds, cover 0.77 */
extern "C" s32 func_001EB6A4__0019432C(s32) __asm__("func_001EB6A4");
extern "C" s32 func_001F1890__0019432C(void *, s32) __asm__("func_001F1890");
extern "C" f32 func_0032205C__0019432C(s32, M2C_UNK) __asm__("func_0032205C");
extern "C" f32 func_003225EC__0019432C(s32, M2C_UNK) __asm__("func_003225EC");
extern "C" s32 func_003226F0__0019432C(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");
extern "C" s32 D_005E0580__0019432C __asm__("D_005E0580");

extern "C" s32 func_0019432C(void *arg0, s32 arg1) {
    f32 temp_f20;
    f32 temp_f20_2;
    s32 var_18;
    void *temp_2;
    void *temp_2_2;

    var_18 = 0;
    if (D_005E0580__0019432C < 0) {
        goto block_2;
    }
    if (func_001EB6A4__0019432C(M2C_FIELD(arg0, s32 *, 0x100)) >= D_005E0580__0019432C) {
        goto block_3;
    }
block_2:
    var_18 = 1;
block_3:
    if (var_18 == 0) {
        goto block_14;
    }
    if (arg1 == 6) {
        goto block_6;
    }
    goto block_12;
block_6:
    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_f20 = func_0032205C__0019432C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    if (!(temp_f20 <= M2C_FIELD(temp_2, f32 (**)(void *, M2C_UNK), 0x21C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x218), 6))) {
        goto block_13;
    }
    temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_f20_2 = func_0032205C__0019432C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0);
    if (!(M2C_FIELD(temp_2_2, f32 (**)(void *, M2C_UNK), 0x214)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x210), 6) <= temp_f20_2)) {
        goto block_13;
    }
    if (!(fabsf(func_003225EC__0019432C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0)) < 0.34906587f)) {
        goto block_13;
    }
    if (func_003226F0__0019432C(M2C_FIELD(arg0, s32 *, 0x100) + 0x54, 0x21, 0, 0) == 0) {
        goto block_13;
    }
    return 1;
block_12:
    return func_001F1890__0019432C(arg0, arg1);
block_13:
block_14:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019432C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 236/236 seeds, cover 0.98 */
extern "C" M2C_UNK func_001EF30C__00194A60(void *, s32) __asm__("func_001EF30C");
extern "C" void *func_00201E28__00194A60(s32, void *) __asm__("func_00201E28");
extern "C" M2C_UNK func_00201E90__00194A60(void *, s32, s32) __asm__("func_00201E90");
extern "C" M2C_UNK func_00201EF8__00194A60(void *, s32, s32) __asm__("func_00201EF8");
extern "C" M2C_UNK func_0030AD58__00194A60(void *) __asm__("func_0030AD58");
extern "C" s32 func_003226F0__00194A60(s32, M2C_UNK, M2C_UNK, M2C_UNK) __asm__("func_003226F0");
extern "C" s32 func_003C7EA0__00194A60(M2C_UNK) __asm__("func_003C7EA0");
extern "C" void *func_0040FD8C__00194A60(s32) __asm__("func_0040FD8C");
extern "C" s32 func_0040FFA8__00194A60(s32) __asm__("func_0040FFA8");

extern "C" void func_00194A60(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_19;
    s32 var_3;
    s32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    if (arg1 == 6) {
        temp_2 = func_00201E28__00194A60(func_003C7EA0__00194A60(0x58), arg0);
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, void *), 0x94)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x90), arg0);
        temp_2_3 = M2C_FIELD(temp_2, void **, 0x10);
        M2C_FIELD(temp_2_3, void (**)(void *), 0xB4)(temp_2 + M2C_FIELD(temp_2_3, s16 *, 0xB0));
        if ((func_0040FD8C__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x5C) != NULL) && (func_003226F0__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x54, 0x21, 0, 0) != 0)) {
            var_19 = func_0040FFA8__00194A60(M2C_FIELD(arg0, s32 *, 0x168) + 0xC);
            var_4 = M2C_FIELD(arg0, void **, 0x100) + 0x5C;
            goto block_7;
        }
        if ((func_0040FD8C__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x118) != NULL) && (func_003226F0__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x110, 0x21, 0, 0) != 0)) {
            var_19 = func_0040FFA8__00194A60(M2C_FIELD(arg0, s32 *, 0x168) + 0xC);
            var_4 = M2C_FIELD(arg0, void **, 0x100) + 0x118;
block_7:
            temp_2_4 = func_0040FD8C__00194A60(var_4);
            if (M2C_FIELD(temp_2_4, s32 *, 8) & 0x10000000) {
                func_0030AD58__00194A60(temp_2_4);
            }
            func_00201EF8__00194A60(temp_2, var_19, M2C_FIELD(temp_2_4, s32 *, 0x30) + 0x30);
        } else {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x168);
            if (func_0040FD8C__00194A60(M2C_FIELD(arg0, void **, 0x100) + 0x5C) != NULL) {
                func_00201EF8__00194A60(temp_2, func_0040FFA8__00194A60(temp_4 + 0xC), M2C_FIELD(arg0, void **, 0x100) + 0x288);
            } else {
                func_00201E90__00194A60(temp_2, func_0040FFA8__00194A60(temp_4 + 0xC), (s32)0);
            }
        }
        var_3 = 0;
        if (temp_2 != NULL) {
            var_3 = M2C_FIELD(temp_2, s32 *, 0x24);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x2BC) = var_3;
        temp_3 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_3, void (**)(void *, void *), 0x3C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x38), temp_2);
        return;
    }
    func_001EF30C__00194A60(arg0, (s32)arg1);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00194A60);
#endif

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
/* 2026-12-14: passes its own param_1, arg1, arg2, arg3 on to func_001E8720 explicitly (tools/passthrough_fix.py) */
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
extern "C" s32 * func_001E8720__00195DB0(s32, s32, s32, s32) __asm__("func_001E8720");

extern "C" s32 func_00195DB0(s32 param_1, s32 arg1, s32 arg2, s32 arg3) {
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
  
  func_001E8720__00195DB0(param_1, arg1, arg2, arg3);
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

#ifdef NON_MATCHING
/* 2026-12-14: passes its own param_1 on to func_001EAC80 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
struct code__00196094 {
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
extern "C" s32 func_001EAC80__00196094(int) __asm__("func_001EAC80");
extern "C" s32 func_00302E54__00196094(void *) __asm__("func_00302E54");

extern "C" u32 func_00196094(int param_1) {
  bool bVar1;
  int iVar2;
  int *piVar3;
  u32 uVar4;
  s32 lVar5;
  s32 uVar6;
  
  lVar5 = func_001EAC80__00196094(param_1);
  uVar4 = 0;
  if (lVar5 != 0) {
    iVar2 = (**(code__00196094 **)(*(int *)(param_1 + 0x10) + 100))
                      (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x60));
    bVar1 = false;
    if (((*(u32 *)(iVar2 + 0x18) & 0x8000) != 0) || ((*(u32 *)(iVar2 + 0x18) & 0x4000) != 0)) {
      bVar1 = true;
    }
    uVar4 = 0;
    if (!bVar1) {
      piVar3 = (int *)(**(code__00196094 **)(*(int *)(param_1 + 0x10) + 0x6c))
                                (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
      lVar5 = (**(code__00196094 **)(*piVar3 + 0x22c))((int)piVar3 + (int)*(short *)(*piVar3 + 0x228));
      if (lVar5 != 0) {
        piVar3 = (int *)(**(code__00196094 **)(*(int *)(param_1 + 0x10) + 0x6c))
                                  (param_1 + *(short *)(*(int *)(param_1 + 0x10) + 0x68));
        uVar6 = (**(code__00196094 **)(*piVar3 + 0x234))((int)piVar3 + (int)*(short *)(*piVar3 + 0x230));
        lVar5 = func_00302E54__00196094(uVar6);
        if (lVar5 == 0) {
          return 0;
        }
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196094);
#endif

extern "C" void func_00196178(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196180);

#ifdef NON_MATCHING
/* 2026-12-14: passes its own fparg0 on to func_00196180 explicitly (tools/passthrough_fix.py) */
/* 2026-12-14: passes its own param_1 on to func_00196180 explicitly (tools/passthrough_fix.py) */
/* equivalent: eq 64/64 seeds, cover 0.82 */
/* ghidra */
struct code_00196328 {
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
extern "C" u32 D_0062BAFC__00196328 __asm__("D_0062BAFC");
extern "C" u32 D_0062BB00__00196328 __asm__("D_0062BB00");
extern "C" u32 D_0062BB04__00196328 __asm__("D_0062BB04");
extern "C" void func_00196180__00196328(int, f32) __asm__("func_00196180");
extern "C" s32 func_0040FD8C__00196328(void *) __asm__("func_0040FD8C");

extern "C" void func_00196328(int param_1, f32 fparg0) {
  int *piVar1;
  int iVar2;
  s32 lVar3;
  float fVar4;
  
  func_00196180__00196328(param_1, fparg0);
  lVar3 = func_0040FD8C__00196328(*(int *)(param_1 + 0x100) + 0x5c);
  if (lVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0xc);
LAB_0019637c:
    if ((iVar2 == 0) && (*(char *)(param_1 + 0x14c) == '\0')) {
      *(u32 *)(param_1 + 0x4c) = 0;
      *(u32 *)(param_1 + 0x10c) = D_0062BB00__00196328;
      goto LAB_001963b8;
    }
  }
  else {
    piVar1 = (int *)func_0040FD8C__00196328(*(int *)(param_1 + 0x100) + 0x5c);
    lVar3 = (**(code_00196328 **)(*piVar1 + 0x84))((int)piVar1 + (int)*(short *)(*piVar1 + 0x80));
    if (lVar3 == 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      goto LAB_0019637c;
    }
  }
  *(u32 *)(param_1 + 0x10c) = 0;
  *(u32 *)(param_1 + 0x4c) = D_0062BAFC__00196328;
LAB_001963b8:
  if (0.0f < *(float *)(param_1 + 0x4c)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      *(u32 *)(param_1 + 0x10c) = D_0062BB04__00196328;
    }
    fVar4 = *(float *)(param_1 + 0x10c);
  }
  else {
    fVar4 = *(float *)(param_1 + 0x10c);
  }
  if (0.0f <= fVar4) {
    if (*(float *)(param_1 + 0x4c) <= 0.0f) {
      *(u32 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) + fVar4;
    }
  }
  else {
    *(u32 *)(param_1 + 0x4c) = 0;
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196328);
#endif

extern "C" void func_00196430(void) {
}

extern "C" void func_00196438(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 81/81 seeds, cover 0.79 (256 seeds; phantom vcall arg removed) */
/* source survey-2026-10-29+pad; last: seed 106: call 3: arg 1 ('heap', 25377504, '14a7a0bcde59c2abed2f4b4ec15276948680487f != ('heap', 25375808, 'ebe1e0dfc58111a55a87ba5e3ca9f67a68c0fdda; 41200000 ((('heap', 25354240, 'a0cffd85e95be69c2ab35a4371f1c3617d087854'), ('heap', 25377504, '14a7a0bcde59c2abed2f4b4ec15276948680487f'), ('heap', 25 */
extern "C" M2C_UNK func_00121270__00196440(s32, M2C_UNK) __asm__("func_00121270");
extern "C" s32 func_00121CD0__00196440(s32, void *) __asm__("func_00121CD0");
extern "C" M2C_UNK func_00123528__00196440(s32, s32, s32) __asm__("func_00123528");
extern "C" M2C_UNK func_00196430__00196440(void *, s32) __asm__("func_00196430");
extern "C" M2C_UNK func_001E8B88__00196440(void *, s32) __asm__("func_001E8B88");
extern "C" M2C_UNK func_003B239C__00196440(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__00196440(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" M2C_UNK D_0062BB08__00196440 __asm__("D_0062BB08");
extern "C" M2C_UNK D_0062BB10__00196440 __asm__("D_0062BB10");
extern "C" M2C_UNK D_0062BB18__00196440 __asm__("D_0062BB18");
extern "C" M2C_UNK D_0062BB28__00196440 __asm__("D_0062BB28");
extern "C" M2C_UNK D_0062BB38__00196440 __asm__("D_0062BB38");
extern "C" M2C_UNK D_0062BB48__00196440 __asm__("D_0062BB48");

extern "C" void func_00196440(void *arg0, s32 parg1) {
    s64 sp[4];
    s32 (*temp_5)(void *);
    s32 (*temp_5_2)(void *);
    s32 (*temp_5_3)(void *);
    s32 (*temp_5_4)(void *);
    s32 (*temp_5_5)(void *);
    s32 (*temp_5_6)(void *);
    s32 (*temp_5_7)(void *);
    s32 (*temp_5_8)(void *);
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_17_3;
    s32 temp_17_4;
    s32 temp_17_5;
    s32 temp_17_6;
    s32 temp_5_10;
    void **temp_2;
    void **temp_2_10;
    void **temp_2_11;
    void **temp_2_2;
    void **temp_2_3;
    void **temp_2_4;
    void **temp_2_5;
    void **temp_2_6;
    void **temp_2_7;
    void **temp_2_8;
    void **temp_2_9;
    void *temp_3;
    void *temp_3_10;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_13;
    void *temp_3_14;
    void *temp_3_15;
    void *temp_3_16;
    void *temp_3_17;
    void *temp_3_18;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_3_9;
    void *temp_5_9;

    func_001E8B88__00196440(arg0, (s32)parg1);
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    temp_2 = M2C_FIELD(temp_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    temp_3_2 = *temp_2;
    temp_5 = M2C_FIELD(temp_3_2, s32 (**)(void *), 0x9C);
    if (temp_5((void *)temp_2 + M2C_FIELD(temp_3_2, s16 *, 0x98)) != 0) {
        temp_3_3 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_2 = M2C_FIELD(temp_3_3, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_3, s16 *, 0x60));
        temp_3_4 = *temp_2_2;
        temp_5_2 = M2C_FIELD(temp_3_4, s32 (**)(void *), 0x9C);
        func_00121270__00196440(temp_5_2((void *)temp_2_2 + M2C_FIELD(temp_3_4, s16 *, 0x98)), 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x110) == 0) {
        temp_3_5 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_3 = M2C_FIELD(temp_3_5, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_5, s16 *, 0x60));
        temp_3_6 = *temp_2_3;
        temp_5_3 = M2C_FIELD(temp_3_6, s32 (**)(void *), 0x9C);
        temp_17 = temp_5_3((void *)temp_2_3 + M2C_FIELD(temp_3_6, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB08__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x110) = func_00121CD0__00196440(temp_17, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x114) == 0) {
        temp_3_7 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_4 = M2C_FIELD(temp_3_7, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_7, s16 *, 0x60));
        temp_3_8 = *temp_2_4;
        temp_5_4 = M2C_FIELD(temp_3_8, s32 (**)(void *), 0x9C);
        temp_17_2 = temp_5_4((void *)temp_2_4 + M2C_FIELD(temp_3_8, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB10__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x114) = func_00121CD0__00196440(temp_17_2, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x118) == 0) {
        temp_3_9 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_5 = M2C_FIELD(temp_3_9, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_9, s16 *, 0x60));
        temp_3_10 = *temp_2_5;
        temp_5_5 = M2C_FIELD(temp_3_10, s32 (**)(void *), 0x9C);
        temp_17_3 = temp_5_5((void *)temp_2_5 + M2C_FIELD(temp_3_10, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB18__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x118) = func_00121CD0__00196440(temp_17_3, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) == 0) {
        temp_3_11 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_6 = M2C_FIELD(temp_3_11, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_11, s16 *, 0x60));
        temp_3_12 = *temp_2_6;
        temp_5_6 = M2C_FIELD(temp_3_12, s32 (**)(void *), 0x9C);
        temp_17_4 = temp_5_6((void *)temp_2_6 + M2C_FIELD(temp_3_12, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB28__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x11C) = func_00121CD0__00196440(temp_17_4, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x120) == 0) {
        temp_3_13 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_7 = M2C_FIELD(temp_3_13, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_13, s16 *, 0x60));
        temp_3_14 = *temp_2_7;
        temp_5_7 = M2C_FIELD(temp_3_14, s32 (**)(void *), 0x9C);
        temp_17_5 = temp_5_7((void *)temp_2_7 + M2C_FIELD(temp_3_14, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB38__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x120) = func_00121CD0__00196440(temp_17_5, sp);
    }
    if (M2C_FIELD(arg0, s32 *, 0x124) == 0) {
        temp_3_15 = M2C_FIELD(arg0, void **, 0x10);
        temp_2_8 = M2C_FIELD(temp_3_15, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_15, s16 *, 0x60));
        temp_3_16 = *temp_2_8;
        temp_5_8 = M2C_FIELD(temp_3_16, s32 (**)(void *), 0x9C);
        temp_17_6 = temp_5_8((void *)temp_2_8 + M2C_FIELD(temp_3_16, s16 *, 0x98));
        func_003B239C__00196440(sp);
        func_003B2608__00196440(sp, &D_0062BB48__00196440, 0x2F);
        M2C_FIELD(arg0, s32 *, 0x124) = func_00121CD0__00196440(temp_17_6, sp);
    }
    func_00123528__00196440(M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0x32C), M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(arg0, s32 *, 0x114));
    temp_3_17 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_9 = M2C_FIELD(temp_3_17, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_17, s16 *, 0x60));
    M2C_FIELD(temp_2_9, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_9, s32 *, 0x18) & 0xFFFF7FFF);
    temp_3_18 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_10 = M2C_FIELD(temp_3_18, void **(**)(...), 0x64)((void *)arg0 + M2C_FIELD(temp_3_18, s16 *, 0x60));
    M2C_FIELD(temp_2_10, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_10, s32 *, 0x18) & ~0x4000);
    temp_5_9 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_11 = M2C_FIELD(temp_5_9, void **(**)(void *, void *), 0x64)((void *)arg0 + M2C_FIELD(temp_5_9, s16 *, 0x60), temp_5_9);
    temp_5_10 = M2C_FIELD(temp_2_11, s32 *, 0x18) & 0xFFFEFFFF;
    M2C_FIELD(temp_2_11, s32 *, 0x18) = temp_5_10;
    func_00196430__00196440(arg0, temp_5_10);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_00196440);
#endif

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

INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_001985D4);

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

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 * func_001E8720__0019AA88(void *, s32, s32, s32) __asm__("func_001E8720");
extern "C" s32 D_005E1CB8__0019AA88 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062C668__0019AA88 __asm__("D_0062C668");

extern "C" void *func_0019AA88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_12;
    void *temp_13;
    void *temp_14;
    void *temp_15;
    void *temp_17;
    void *temp_18;
    void *temp_24;
    void *temp_25;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_001E8720__0019AA88(arg0, arg1, arg2, arg3);
    temp_24 = arg0 + 0x114;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C668__0019AA88;
    temp_25 = arg0 + 0x120;
    temp_17 = arg0 + 0x128;
    temp_18 = arg0 + 0x130;
    M2C_FIELD(temp_24, s32 *, 4) = 0;
    temp_13 = arg0 + 0x13C;
    temp_14 = arg0 + 0x148;
    temp_15 = arg0 + 0x154;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    temp_12 = arg0 + 0x160;
    M2C_FIELD(temp_25, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x120) = 0;
    M2C_FIELD(temp_17, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x128) = 0;
    M2C_FIELD(temp_18, s32 *, 4) = 0;
    M2C_FIELD(arg0, f32 *, 0x138) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(temp_13, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x138) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x13C) = 0.0f;
    M2C_FIELD(temp_13, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(temp_14, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x144) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x148) = 0.0f;
    M2C_FIELD(temp_14, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    M2C_FIELD(temp_15, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x150) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x154) = 0.0f;
    M2C_FIELD(temp_15, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x15C) = 0.0f;
    M2C_FIELD(temp_12, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x15C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x160) = 0.0f;
    M2C_FIELD(temp_12, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    M2C_FIELD(arg0, s8 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s8 *, 0x1E9) = 0;
    M2C_FIELD(arg0, s8 *, 0x1EA) = 0;
    M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    if (D_005E1CB8__0019AA88 == 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 4) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 8) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0xC) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x10) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 4) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 8) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0xC) = 4.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x10) = 4.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 4) = 3.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 8) = 3.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0xC) = 30.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x10) = 30.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 4) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 8) = 2.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0xC) = 10.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x10) = 10.0f;
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) & ~4);
        temp_3 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) & ~1);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) & ~2);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~0x20);
        M2C_FIELD(arg0, s32 *, 0x114) = 3;
        M2C_FIELD(arg0, f32 *, 0xD8) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0xDC) = 1.0f;
        M2C_FIELD(temp_24, s32 *, 4) = 0;
        M2C_FIELD(arg0, f32 *, 0x160) = 3.0f;
        M2C_FIELD(temp_12, f32 *, 4) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x13C) = 10.0f;
        M2C_FIELD(temp_13, f32 *, 4) = 3.0f;
        M2C_FIELD(arg0, f32 *, 0x148) = 4.0f;
        M2C_FIELD(temp_14, f32 *, 4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x154) = 6.0f;
        M2C_FIELD(temp_15, f32 *, 4) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x11C) = 1.0471976f;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x120) = 0x40200000;
        M2C_FIELD(temp_25, M2C_UNK32 *, 4) = 0x3F000000;
        M2C_FIELD(arg0, M2C_UNK32 *, 0x128) = 0x40800000;
        M2C_FIELD(temp_17, M2C_UNK32 *, 4) = 0x3F800000;
        M2C_FIELD(arg0, s32 *, 0x130) = 5;
        M2C_FIELD(temp_18, s32 *, 4) = 0;
        M2C_FIELD(arg0, f32 *, 0x1D8) = 0.75f;
        M2C_FIELD(arg0, s32 *, 0x1B0) = 0xF;
        M2C_FIELD(arg0, f32 *, 0x1B4) = 25.0f;
        M2C_FIELD(arg0, f32 *, 0x1B8) = 10.0f;
        M2C_FIELD(arg0, f32 *, 0x1BC) = 6.0f;
        M2C_FIELD(arg0, f32 *, 0x1E0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x1DC) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x190) = 0;
        M2C_FIELD(arg0, s32 *, 0x194) = 0;
        M2C_FIELD(arg0, s8 *, 0x1E8) = 0;
        M2C_FIELD(arg0, s8 *, 0x1E9) = 0;
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
        M2C_FIELD(arg0, s32 *, 0x16C) = 0;
        M2C_FIELD(arg0, s32 *, 0x174) = 0;
        M2C_FIELD(arg0, s32 *, 0x1AC) = 0xF;
        M2C_FIELD(arg0, s32 *, 0x178) = 0;
        M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
    }
    return (void *)arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001937C8", func_0019AA88);
#endif

extern "C" M2C_UNK func_001E8910__0019ADD0(void *) __asm__("func_001E8910");
extern "C" M2C_UNK D_0062C668__0019ADD0 __asm__("D_0062C668");

extern "C" void func_0019ADD0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062C668__0019ADD0;
    func_001E8910__0019ADD0(arg0);
}
