#include "common.h"
#include "m2c_macros.h"

/* ghidra */
typedef void code_00360A18(...);
extern "C" s32 func_0034AA94__00360A18(void *, s32) __asm__("func_0034AA94");
extern "C" void func_00362824__00360A18(int) __asm__("func_00362824");
extern "C" s32 func_0038E404__00360A18(u32 *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0038E404");
extern "C" void func_003B2608__00360A18(s32, s32, u8) __asm__("func_003B2608");
extern "C" s32 func_003B2A8C__00360A18(s32, s32, s32) __asm__("func_003B2A8C");

extern "C" void func_00360A18(s32 param_1) {
  s32 uVar1;
  u32 uVar2;
  int iVar3;
  u8 auStack_40 [32];
  u8 auStack_20 [16];
  
  func_003B2608__00360A18(auStack_40,((s32)((void *)"us_all")),0xe);
  uVar1 = func_003B2A8C__00360A18(auStack_40,auStack_20,0);
  iVar3 = (int)param_1;
  func_0038E404__00360A18(iVar3 + 0x69e8,uVar1,0,0,0,0,0,0);
  uVar2 = func_0034AA94__00360A18(*(u32 *)(iVar3 + 0x69e8),0);
  *(u32 *)(iVar3 + 0x69ec) = uVar2;
  uVar2 = func_0034AA94__00360A18(*(u32 *)(iVar3 + 0x69e8),1);
  *(u32 *)(iVar3 + 0x69f0) = uVar2;
  uVar2 = func_0034AA94__00360A18(*(u32 *)(iVar3 + 0x69e8),2);
  *(u32 *)(iVar3 + 0x69f4) = uVar2;
  func_00362824__00360A18(param_1);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360AB8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360B6C);

extern "C" void func_00360D28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x6ABC) = 4;
}

extern "C" void func_0034A864__00360D34(void *, f32) __asm__("func_0034A864");
extern "C" void func_00351464__00360D34(void *, f32) __asm__("func_00351464");
extern "C" void func_003619D8__00360D34(void *, s32) __asm__("func_003619D8");
extern "C" void func_00360D34(void *arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, void **, 0x69E8) != NULL) {
        func_00351464__00360D34(arg0, fparg0);
        func_0034A864__00360D34(M2C_FIELD(arg0, void **, 0x69E8), fparg0);
if (M2C_FIELD(arg0, s32 *, 0x6AB8) > 0) { if (--M2C_FIELD(arg0, s32 *, 0x6AB8) == 0) {
func_003619D8__00360D34(arg0, M2C_FIELD(arg0, s8 *, 0x6AC4) != 0); M2C_FIELD(arg0, s32 *, 0x6AB8) = -1; } } } }

/* m2c --context */
extern "C" void func_0034A764__00360DA8(void *) __asm__("func_0034A764");
extern "C" void *D_005E20C4__00360DA8 __asm__("D_005E20C4");

struct func_00360DA8_V1B { char pad[60]; };
struct func_00360DA8_V1 : func_00360DA8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void * f(); };
struct func_00360DA8_V2B { char pad[20]; };
struct func_00360DA8_V2 : func_00360DA8_V2B { virtual void v0(); virtual s32 f(); };
extern "C" void func_00360DA8(void *arg0) {
    M2C_UNK (*temp_5)(void *);
    void *temp_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x69E8);
    if ((temp_4 != NULL) && (M2C_FIELD(arg0, s8 *, 0x6AC5) == 0)) {
        func_0034A764__00360DA8(temp_4);
        temp_3 = M2C_FIELD(D_005E20C4__00360DA8, void **, 0x3C);
        temp_2 = ((func_00360DA8_V1 *)D_005E20C4__00360DA8)->f();
        temp_3_2 = M2C_FIELD(temp_2, void **, 0x14);
        temp_5 = M2C_FIELD(temp_3_2, M2C_UNK (**)(void *), 0x14);
        ((func_00360DA8_V2 *)temp_2)->f();
    }
    M2C_FIELD(arg0, s8 *, 0x6AC5) = 0;
}

/* m2c --context */
extern "C" s32 func_00352E78__00360E1C(s32, f32) __asm__("func_00352E78");
extern "C" s32 func_00360754__00360E1C(void *) __asm__("func_00360754");
extern "C" s32 func_00360770__00360E1C(void *) __asm__("func_00360770");
extern "C" void func_00361C34__00360E1C(void *) __asm__("func_00361C34");
extern "C" void func_00361ED8__00360E1C(void *, s32) __asm__("func_00361ED8");
extern "C" void func_00362064__00360E1C(void *) __asm__("func_00362064");
extern "C" M2C_UNK func_0036214C__00360E1C(void *) __asm__("func_0036214C");

struct Ent { char pad[0x2c]; };
struct Blk { Ent e[1]; char pad[0x19c8 - 0x2c]; };
struct G { char pad[0x60]; Blk b[4]; char p1[0x10]; s32 sel[199]; s32 j; char p2[0xC]; s32 i; };
extern "C" void func_00360E1C(void *arg0) {
    void *temp_17;

    if (M2C_FIELD(arg0, s8 *, 0x6AC1) != 0) {
        goto block_2;
    }
    goto block_6;
block_2:
    if (M2C_FIELD(arg0, s8 *, 0x6AC2) == 0) {
        goto block_5;
    }
    func_00362064__00360E1C(arg0);
    func_0036214C__00360E1C(arg0);
    func_00361C34__00360E1C(arg0);
block_5:
    func_00361ED8__00360E1C(arg0, 0);
    return;
block_6:
    if (M2C_FIELD(arg0, s32 *, 0x6AB4) == 0) {
        goto block_13;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x69EC), s8 *, 0x21) != 0) {
        goto block_13;
    }
    temp_17 = &((G *)arg0)->b[((G *)arg0)->i].e[((G *)arg0)->sel[((G *)arg0)->j]];
    if (func_00360754__00360E1C(temp_17) == 0) {
        goto block_11;
    }
    if (func_00360770__00360E1C(temp_17) != 0) {
        goto block_12;
    }
block_11:
    func_00352E78__00360E1C((s32) ((void *)"fx_dontbuythat"), 1.0f);
    return;
block_12:
    func_00361ED8__00360E1C(arg0, 1);
block_13:
    return;
}

/* m2c --context */
extern "C" void func_00361ED8__00360F18(void *, s32) __asm__("func_00361ED8");
extern "C" void *D_005E20C4__00360F18 __asm__("D_005E20C4");

struct func_00360F18_V1B { char pad[60]; };
struct func_00360F18_V1 : func_00360F18_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual s32 f(); };
extern "C" void func_00360F18(void *arg0) {
    void *temp_3;

    if (M2C_FIELD(arg0, s8 *, 0x6AC1) != 0) {
        func_00361ED8__00360F18(arg0, 0);
        return;
    }
    temp_3 = M2C_FIELD(D_005E20C4__00360F18, void **, 0x3C);
    ((func_00360F18_V1 *)D_005E20C4__00360F18)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360F60);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361028);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003610E8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361224);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361348);

#ifdef NON_MATCHING
/* equivalent: eq 27/27 seeds, cover 0.98 */
/* m2c --context */
extern "C" void func_00361410(void *arg0, s32 arg1, s32 arg2) {
    s32 *temp_3;
    s32 var_7;
    void *var_5;

    M2C_FIELD(arg0, s32 *, 0x6AB4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6ABC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x6AB0) = arg2;
    temp_3 = arg0 + 0x6780 + (arg1 * 4);
    var_7 = 0;
    if (*temp_3 > 0) {
        var_5 = (arg1 * 0x19C8) + (arg0 + 0x84);
        do {
            if ((M2C_FIELD(var_5, s32 *, -0x10) & arg2) && (*M2C_FIELD(var_5, f32 **, 0) != 3.0f)) {
                *(s32 *)(arg0 + 0x6790 + (M2C_FIELD(arg0, s32 *, 0x6AB4) * 4)) = var_7;
                M2C_FIELD(arg0, s32 *, 0x6AB4) = (s32) (M2C_FIELD(arg0, s32 *, 0x6AB4) + 1);
            }
            var_7 += 1;
            var_5 += 0x2C;
        } while (var_7 < *temp_3);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361410);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003614B8);

/* m2c --context */
extern "C" void func_00361410__0036173C(void *, s32, s32) __asm__("func_00361410");
extern "C" M2C_UNK func_0036214C__0036173C(void *) __asm__("func_0036214C");

extern "C" void func_0036173C(void *arg0) {
    func_00361410__0036173C(arg0, M2C_FIELD(arg0, s32 *, 0x6ABC), M2C_FIELD(arg0, s32 *, 0x6AB0));
    func_0036214C__0036173C(arg0);
}

/* m2c --context */
extern "C" void func_00361770(void *arg0) {
    s32 *var_4;
    s32 var_2;

    M2C_FIELD(arg0, s32 *, 0x6ABC) = 4;
    var_4 = arg0 + 0x678C;
    var_2 = 3;
    do {
        *var_4 = 0;
        var_2 -= 1;
        var_4 -= 1;
    } while (var_2 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003617A4);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BE34__00361984(void *, s32, s32) __asm__("func_0034BE34");
extern "C" void func_00361984(void *arg0, s32 arg1) {
    func_0034BE34__00361984(M2C_FIELD(arg0, void **, 0x69F0), arg1 == 0, 0);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x6AC4) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x6AC4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x6AB8) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361984);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003619D8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361C34);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361ED8);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00362064);

INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_0036214C);
