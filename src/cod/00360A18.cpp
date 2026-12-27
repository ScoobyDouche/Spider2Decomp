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

#ifdef NON_MATCHING
/* equivalent: eq 172/172 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_0034B09C__00360AB8(void *) __asm__("func_0034B09C");
extern "C" s32 func_00328AAC__00360AB8(void *) __asm__("func_00328AAC");
extern "C" void func_003C7F78__00360AB8(void *) __asm__("func_003C7F78");
extern "C" void func_00328A90__00360AB8(void *) __asm__("func_00328A90");

extern "C" void func_00360AB8(u8 *self) {
    s32 *counts = (s32 *)(self + 0x6780);
    for (int group = 0; group < 4; ++group) {
        u8 *entry = self + 0x88 + group * 0x19C8;
        for (int i = 0; i < counts[group]; ++i, entry += 0x2C)
            *(u32 *)entry = 0;
    }

    void **object = (void **)(self + 0x69E8);
    func_0034B09C__00360AB8(*object);
    if (func_00328AAC__00360AB8(*object))
        func_003C7F78__00360AB8(*object);
    else
        func_00328A90__00360AB8(*object);
    *object = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360AB8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 65/65 seeds, cover 0.99 */
extern "C" void func_0034BE34__00360B6C(s32, M2C_UNK, M2C_UNK) __asm__("func_0034BE34");
extern "C" void func_00351594__00360B6C(void *) __asm__("func_00351594");
extern "C" f32 func_003607A8__00360B6C(void *) __asm__("func_003607A8");
extern "C" void func_003619D8__00360B6C(void *, M2C_UNK) __asm__("func_003619D8");
extern "C" void func_00361ED8__00360B6C(void *, M2C_UNK) __asm__("func_00361ED8");
extern "C" void func_0036214C__00360B6C(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0036214C");

extern "C" f32 D_00653A28__00360B6C __asm__("D_00653A28");
extern "C" f32 D_00653A2C__00360B6C __asm__("D_00653A2C");
extern "C" void func_00360B6C(void *arg0, s32 parg1, s32 parg2, s32 parg3, s32 parg4, s32 parg5, s32 parg6, s32 parg7) {
    s32 a2v, a3v = parg3;
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *, f32, f32);
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;
    void *temp_6_2;
    void *temp_7;

    if (M2C_FIELD(arg0, s32 *, 0x69E8) != 0) {
        func_00351594__00360B6C(arg0);
        func_0034BE34__00360B6C(M2C_FIELD(arg0, s32 *, 0x69EC), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x6AA8) = 0;
        temp_3 = M2C_FIELD(arg0, void **, 0x6A3C);
        temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
        ((f32 *)sp)[0] = D_00653A28__00360B6C;
        ((f32 *)sp)[1] = D_00653A2C__00360B6C;
        {
            void *fn = *(void **)((u8 *)temp_2 + 0x134);
            a2v = (s32)fn;
            ((void (*)(void *, void *, void *))fn)((u8 *)temp_3 + M2C_FIELD(temp_2, s16 *, 0x130), sp, fn);
        }
        M2C_FIELD(arg0, s32 *, 0x6AAC) = 0;
        M2C_FIELD(arg0, s32 *, 0x6AB8) = -1;
        M2C_FIELD(arg0, s8 *, 0x6AC3) = 1;
        M2C_FIELD(arg0, s8 *, 0x6AC5) = 1;
        M2C_FIELD(arg0, s8 *, 0x6AC1) = 0;
        func_00361ED8__00360B6C(arg0, 0);
        if (M2C_FIELD(arg0, s32 *, 0x6AB4) != 0) {
            temp_7 = M2C_FIELD(arg0, void **, 0x6A40);
            temp_5 = M2C_FIELD(temp_7, void **, 0x4C);
            temp_18 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x6ABC) * 0x19C8) + 0x60) + (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x6AAC) * 4)), s32 *, 0x6790) * 0x2C);
            M2C_FIELD(temp_5, M2C_UNK (**)(void *, s32, M2C_UNK, void *), 0xE4)(temp_7 + M2C_FIELD(temp_5, s16 *, 0xE0), M2C_FIELD(temp_18, s32 *, 0x28), 0x2C, temp_7);
            a3v = (s32)temp_7;
            temp_6_2 = M2C_FIELD(arg0, void **, 0x6A44);
            a2v = (s32)temp_6_2;
            temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, void *), 0xE4)(temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0xE0), M2C_FIELD(temp_18, s32 *, 0x28), temp_6_2);
            temp_17 = M2C_FIELD(arg0, void **, 0x6A40);
            temp_16 = M2C_FIELD(temp_17, void **, 0x4C);
            temp_16_2 = temp_16 + 0x198;
            temp_17_2 = temp_17 + M2C_FIELD(temp_16, s16 *, 0x198);
            M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, f32), 4)(temp_17_2, func_003607A8__00360B6C(temp_18));
            temp_17_3 = M2C_FIELD(arg0, void **, 0x6A44);
            temp_16_3 = M2C_FIELD(temp_17_3, void **, 0x4C);
            temp_16_4 = temp_16_3 + 0x198;
            temp_17_4 = temp_17_3 + M2C_FIELD(temp_16_3, s16 *, 0x198);
            M2C_FIELD(temp_16_4, M2C_UNK (**)(void *, f32), 4)(temp_17_4, func_003607A8__00360B6C(temp_18));
        }
        func_003619D8__00360B6C(arg0, 0);
        if (M2C_FIELD(arg0, s32 *, 0x6AB4) < 0xA) {
            M2C_FIELD(arg0, s8 *, 0x6AC0) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x6AC0) = 1;
        }
        func_0036214C__00360B6C(arg0, 0, a2v, a3v, parg4, parg5, parg6, parg7);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360B6C);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 212/212 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" void func_00360F60(u8 *self, s32, s32 arg2, s32 arg3) {
    if (!self[0x6AC1] || self[0x6AC2]) return;

    typedef void (*SetColor)(void *, u32, s32, s32);
    u8 *first = *(u8 **)(self + 0x6A78);
    u8 *table = *(u8 **)(first + 0x4C);
    SetColor setColor = *(SetColor *)(table + 0x124);
    setColor(first + *(s16 *)(table + 0x120), 0xFFE6D03Fu, arg2, arg3);

    u8 *second = *(u8 **)(self + 0x6A7C);
    table = *(u8 **)(second + 0x4C);
    setColor = *(SetColor *)(table + 0x124);
    setColor(second + *(s16 *)(table + 0x120), 0x7FE6D03Fu, 0x7F, arg3);
    self[0x6AC2] = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00360F60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 34/34 seeds, cover 1.00 */
typedef void (*fn_00361028)(void *, u32, s32, s32);

extern "C" void func_00361028(u8 *arg0, s32 parg1, s32 parg2, s32 parg3) {
    if (*(s8 *)(arg0 + 0x6AC1) != 0 && *(s8 *)(arg0 + 0x6AC2) != 0) {
        u8 *o = *(u8 **)(arg0 + 0x6A78);
        u8 *vt = *(u8 **)(o + 0x4C);
        ((fn_00361028)*(void **)(vt + 0x124))(o + *(s16 *)(vt + 0x120), 0x7FE6D03F, parg2, parg3);
        o = *(u8 **)(arg0 + 0x6A7C);
        vt = *(u8 **)(o + 0x4C);
        ((fn_00361028)*(void **)(vt + 0x124))(o + *(s16 *)(vt + 0x120), 0xFFE6D03F, 0xFF, parg3);
        *(s8 *)(arg0 + 0x6AC2) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361028);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 99/99 seeds, cover 0.97 */
/* m2c --context */
extern "C" void func_003617A4__003610E8(void *, s32, s32) __asm__("func_003617A4");
extern "C" void func_00361984__003610E8(void *, s32) __asm__("func_00361984");
extern "C" M2C_UNK func_0036214C__003610E8(void *, s32, s32, s32, s32, s32, s32, s32) __asm__("func_0036214C");
extern "C" f32 D_00653A44__003610E8 __asm__("D_00653A44");
struct pr_003610E8 { f32 a; s32 b; };

extern "C" void func_003610E8(void *arg0, s32 parg1, s32 parg2, s32 parg3, s32 parg4, s32 parg5, s32 parg6, s32 parg7) {
    s32 a1 = parg1, a2 = parg2;
    s64 sp[2];
    M2C_UNK (*temp_6)(void *, void *, f32, s32);
    s32 temp_4_2;
    s32 temp_5;
    s32 temp_5_2;
    s32 temp_hi;
    s32 var_2;
    u8 temp_4;
    void *temp_2;
    void *temp_3;

    if ((M2C_FIELD(arg0, s32 *, 0x6AB4) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x69EC), s8 *, 0x21) == 0) && (M2C_FIELD(arg0, s8 *, 0x6AC1) == 0)) {
        temp_4 = M2C_FIELD(arg0, u8 *, 0x6AC0);
        if (M2C_FIELD(arg0, s32 *, 0x6AA8) == 9) {
            var_2 = temp_4 << 0x18;
            if (temp_4 != 0) {
                func_00361984__003610E8(arg0, 1);
                temp_5 = M2C_FIELD(arg0, s32 *, 0x6AAC);
                temp_hi = (s32) (temp_5 + 1) % (s32) M2C_FIELD(arg0, s32 *, 0x6AB4);
                M2C_FIELD(arg0, s32 *, 0x6AAC) = temp_hi;
                func_003617A4__003610E8(arg0, temp_5, temp_hi);
                a1 = temp_5; a2 = temp_hi;
            } else {
                goto block_7;
            }
        } else {
            var_2 = temp_4 << 0x18;
block_7:
            if (((var_2 >> 0x18) != 0) || (M2C_FIELD(arg0, s32 *, 0x6AAC) < (M2C_FIELD(arg0, s32 *, 0x6AB4) - 1))) {
                temp_3 = M2C_FIELD(arg0, void **, 0x6A3C);
                temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
                pr_003610E8 &pr = *(pr_003610E8 *)sp;
                void *fn6;
                pr.b = 0;
                pr.a = D_00653A44__003610E8;
                fn6 = *(void **)((u8 *)temp_2 + 0x18C);
                ((void (*)(void *, pr_003610E8 *, void *, s32))fn6)((u8 *)temp_3 + M2C_FIELD(temp_2, s16 *, 0x188), &pr, fn6, parg3);
                temp_5_2 = M2C_FIELD(arg0, s32 *, 0x6AAC);
                temp_4_2 = temp_5_2 + 1;
                M2C_FIELD(arg0, s32 *, 0x6AA8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6AA8) + 1);
                M2C_FIELD(arg0, s32 *, 0x6AAC) = temp_4_2;
                if ((s8) M2C_FIELD(arg0, u8 *, 0x6AC0) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x6AAC) = (s32) (temp_4_2 % (s32) M2C_FIELD(arg0, s32 *, 0x6AB4));
                }
                a2 = M2C_FIELD(arg0, s32 *, 0x6AAC);
                func_003617A4__003610E8(arg0, temp_5_2, a2);
                a1 = temp_5_2;
            }
        }
        func_0036214C__003610E8(arg0, a1, a2, parg3, parg4, parg5, parg6, parg7);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003610E8);
#endif

#ifdef NON_MATCHING
extern "C" void func_00361984__00361224(s32, s32) __asm__("func_00361984");
extern "C" void func_003617A4__00361224(s32, s32, s32) __asm__("func_003617A4");
extern "C" void func_0036214C__00361224(s32) __asm__("func_0036214C");

extern "C" void func_00361224(s32 a0) {
    if (*(s32*)(a0 + 0x6AB4) == 0) {
        return;
    }
    if (*(s8*)(*(s32*)(a0 + 0x69EC) + 0x21) != 0) {
        return;
    }
    if (*(s8*)(a0 + 0x6AC1) != 0) {
        return;
    }
    if (*(s32*)(a0 + 0x6AA8) == 0 && *(u8*)(a0 + 0x6AC0) != 0) {
        func_00361984__00361224(a0, 0);
        s32 old_idx = *(s32*)(a0 + 0x6AAC);
        s32 next_idx = old_idx - 1;
        *(s32*)(a0 + 0x6AAC) = next_idx;
        if (next_idx < 0) {
            *(s32*)(a0 + 0x6AAC) = *(s32*)(a0 + 0x6AB4) - 1;
        }
        func_003617A4__00361224(a0, old_idx, *(s32*)(a0 + 0x6AAC));
    } else {
        if (*(s8*)(a0 + 0x6AC0) != 0 || *(s32*)(a0 + 0x6AAC) > 0) {
            f32 vec[2];
            vec[0] = -50.0f;
            vec[1] = 0.0f;
            s32 obj = *(s32*)(a0 + 0x6A3C);
            s32 vt = *(s32*)(obj + 0x4C);
            ((void (*)(s32, f32*))*(s32*)(vt + 0x18C))(obj + *(s16*)(vt + 0x188), vec);
            *(s32*)(a0 + 0x6AA8) -= 1;
            s32 old_idx = *(s32*)(a0 + 0x6AAC);
            s32 next_idx = old_idx - 1;
            *(s32*)(a0 + 0x6AAC) = next_idx;
            if (*(s8*)(a0 + 0x6AC0) != 0 && next_idx < 0) {
                *(s32*)(a0 + 0x6AAC) = *(s32*)(a0 + 0x6AB4) - 1;
            }
            func_003617A4__00361224(a0, old_idx, *(s32*)(a0 + 0x6AAC));
        }
    }
    func_0036214C__00361224(a0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361224);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 330/330 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00361348(void *arg0) {
    void (*var_3)(void *, M2C_UNK, void *);
    s16 var_4;
    s8 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 0x100)) {
        goto block_13;
    }
    temp_3 = M2C_FIELD(arg0, s8 *, 0x58);
    if (temp_3 == 3) {
        goto block_9;
    }
    if (temp_3 >= 4) {
        goto block_5;
    }
    if (temp_3 == 2) {
        goto block_8;
    }
    return;
block_5:
    if (temp_3 == 4) {
        goto block_10;
    }
    if (temp_3 == 5) {
        goto block_12;
    }
    return;
block_8:
    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    var_4 = M2C_FIELD(temp_2, s16 *, 0x80);
    var_3 = M2C_FIELD(temp_2, void (**)(void *, M2C_UNK, void *), 0x84);
    goto block_11;
block_9:
    temp_2_2 = M2C_FIELD(arg0, void **, 0x5C);
    var_4 = M2C_FIELD(temp_2_2, s16 *, 0x88);
    var_3 = M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK, void *), 0x8C);
    goto block_11;
block_10:
    temp_2_3 = M2C_FIELD(arg0, void **, 0x5C);
    var_4 = M2C_FIELD(temp_2_3, s16 *, 0x90);
    var_3 = M2C_FIELD(temp_2_3, void (**)(void *, M2C_UNK, void *), 0x94);
block_11:
    var_3(arg0 + var_4, 0, arg0);
    goto block_13;
block_12:
    temp_2_4 = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_2_4, void (**)(void *, M2C_UNK, void *), 0x9C)((void *)arg0 + M2C_FIELD(temp_2_4, s16 *, 0x98), 0, arg0);
block_13:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361348);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 210/210 seeds, cover 0.89 */
extern "C" s32 func_00421BDC__003614B8(void *, M2C_UNK, M2C_UNK) __asm__("func_00421BDC");
extern "C" M2C_UNK func_00457AB0__003614B8(...) __asm__("func_00457AB0");
extern "C" M2C_UNK func_00457DD0__003614B8(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_005146C8__003614B8(u32 *) __asm__("func_005146C8");
extern "C" s32 func_0058B900__003614B8(s8) __asm__("func_0058B900");
extern "C" s8 func_0058B948__003614B8(s8) __asm__("func_0058B948");
extern "C" M2C_UNK func_0058C688__003614B8(M2C_UNK *, s8 *, M2C_UNK) __asm__("func_0058C688");
extern "C" M2C_UNK func_0058F980__003614B8(M2C_UNK *) __asm__("func_0058F980");

extern "C" void func_003614B8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8, s32 arg_sp10, s8 *arg_sp18) {
    u8 _sm2f[0x40] __attribute__((aligned(16)));
    s64 (&sp)[2] = *(s64 (*)[2])(_sm2f + 0x0);
    u32 &sp10 = *(u32 *)(_sm2f + 0x10);
    M2C_UNK &sp14 = *(M2C_UNK *)(_sm2f + 0x14);
    s64 &sp28 = *(s64 *)(_sm2f + 0x28);
    s32 *temp_19;
    s32 *temp_3;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_18;
    s32 temp_20;
    s32 var_21;
    s32 var_2;
    s32 var_2_5;
    s32 var_3;
    s64 *var_2_2;
    s8 **temp_5;
    s8 *temp_18_2;
    s8 *var_17;
    s8 var_2_4;
    u32 temp_2_2;
    u32 var_2_3;
    void *temp_2;

    temp_3 = arg0 + 0x6780 + (arg1 * 4);
    temp_18 = *temp_3;
    temp_20 = arg_sp0;
    var_21 = 0;
    *temp_3 = temp_18 + 1;
    temp_16 = (temp_18 * 0x2C) + (arg1 * 0x19C8);
    temp_2 = arg0 + temp_16;
    M2C_FIELD(temp_2, s32 *, 0x74) = arg2;
    M2C_FIELD(temp_2, s32 *, 0x60) = arg4;
    M2C_FIELD(temp_2, s32 *, 0x70) = arg3;
    M2C_FIELD(temp_2, s32 *, 0x64) = arg5;
    M2C_FIELD(temp_2, s32 *, 0x6C) = arg6;
    func_00457AB0__003614B8(sp, arg7, -1, temp_2);
    M2C_FIELD((arg0 + temp_16), s32 *, 0x78) = func_00421BDC__003614B8(sp, 0, 0);
    func_00457DD0__003614B8(sp, 2);
    if (temp_20 != 0) {
        var_21 = 1;
        func_00457AB0__003614B8(sp, temp_20, -1);
        var_2 = func_00421BDC__003614B8(sp, 0, 0);
    } else {
        var_2 = 0;
    }
    *(s32 *)(arg0 + 0x7C + temp_16) = var_2;
    if (var_21 != 0) {
        func_00457DD0__003614B8(sp, 2);
    }
    func_00457AB0__003614B8(sp, arg_sp8, -1);
    temp_16_2 = (temp_18 * 0x2C) + (arg1 * 0x19C8);
    M2C_FIELD((arg0 + temp_16_2), s32 *, 0x80) = func_00421BDC__003614B8(sp, 0, 0);
    func_00457DD0__003614B8(sp, 2);
    func_00457AB0__003614B8(sp, arg_sp10, -1);
    M2C_FIELD((arg0 + temp_16_2), s32 *, 0x84) = func_00421BDC__003614B8(sp, 0, 0);
    func_00457DD0__003614B8(sp, 2);
    temp_5 = arg0 + 0x68 + temp_16_2;
    temp_19 = arg0 + 0x88 + temp_16_2;
    *temp_5 = arg_sp18;
    *temp_19 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x69E8) != 0) {
        temp_18_2 = *temp_5;
        if (temp_18_2 != NULL) {
            var_3 = 3;
            var_2_2 = &sp28;
            do {
                *var_2_2 = 0;
                var_3 -= 1;
                var_2_2 -= 1;
            } while (var_3 >= 0);
            sp10 = 0;
            var_17 = temp_18_2;
            if (*temp_18_2 != 0) {
                var_2_3 = sp10;
                do {
                    if (func_0058B900__003614B8(*var_17) == 0) {
                        var_2_4 = *var_17;
                    } else {
                        var_2_4 = func_0058B948__003614B8(*var_17);
                    }
                    temp_2_2 = ((var_2_3 >> 0x1B) | (var_2_3 << 5)) ^ var_2_4;
                    sp10 = temp_2_2;
                    var_17 += 1;
                    var_2_3 = temp_2_2;
                } while (*var_17 != 0);
            }
            func_0058C688__003614B8(&sp14, temp_18_2, 0x1B);
            func_0058F980__003614B8(&sp14);
            var_2_5 = func_005146C8__003614B8(&sp10);
        } else {
            var_2_5 = M2C_FIELD(arg0, s32 *, 0x69F8);
        }
        *temp_19 = var_2_5;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003614B8);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 364/364 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_0034BE34__003617A4(void *, s32, s32) __asm__("func_0034BE34");
extern "C" f32 func_003607A8__003617A4(s32) __asm__("func_003607A8");
extern "C" void func_003617A4(void *arg0, s32 arg1, s32 arg2) {
    s8 temp_7;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_16_7;
    void *temp_16_8;
    void *temp_16_9;
    void *temp_17;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_17_5;
    void *temp_17_6;
    void *temp_17_7;
    void *temp_17_8;
    void *temp_19;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;

    temp_2 = arg0 + 0x6790;
    temp_7 = M2C_FIELD(arg0, s8 *, 0x6AC3);
    temp_2_2 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x6ABC) * 0x19C8) + 0x60);
    temp_19 = temp_2_2 + (*(s32 *)(temp_2 + (arg2 << 2)) * 0x2C);
    temp_16 = temp_2_2 + (*(s32 *)(temp_2 + (arg1 << 2)) * 0x2C);
    if (temp_7 != 0) {
        temp_6 = M2C_FIELD(arg0, void **, 0x6A40);
        temp_2_3 = M2C_FIELD(temp_6, void **, 0x4C);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, void *, s8), 0xE4)((void *)temp_6 + M2C_FIELD(temp_2_3, s16 *, 0xE0), M2C_FIELD(temp_16, s32 *, 0x28), temp_6, temp_7);
        temp_6_2 = M2C_FIELD(arg0, void **, 0x6A44);
        temp_2_4 = M2C_FIELD(temp_6_2, void **, 0x4C);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32, void *), 0xE4)((void *)temp_6_2 + M2C_FIELD(temp_2_4, s16 *, 0xE0), M2C_FIELD(temp_19, s32 *, 0x28), temp_6_2);
        temp_17 = M2C_FIELD(arg0, void **, 0x6A40);
        temp_16_2 = M2C_FIELD(temp_17, void **, 0x4C);
        temp_16_3 = temp_16_2 + 0x198;
        temp_17_2 = (void *)temp_17 + M2C_FIELD(temp_16_2, s16 *, 0x198);
        M2C_FIELD(temp_16_3, M2C_UNK (**)(void *, f32), 4)(temp_17_2, func_003607A8__003617A4((s32) temp_16));
        temp_17_3 = M2C_FIELD(arg0, void **, 0x6A44);
        temp_16_4 = M2C_FIELD(temp_17_3, void **, 0x4C);
        temp_16_5 = temp_16_4 + 0x198;
        temp_17_4 = (void *)temp_17_3 + M2C_FIELD(temp_16_4, s16 *, 0x198);
        M2C_FIELD(temp_16_5, M2C_UNK (**)(void *, f32), 4)(temp_17_4, func_003607A8__003617A4((s32) temp_19));
        func_0034BE34__003617A4(M2C_FIELD(arg0, void **, 0x69F4), 0, 0);
    } else {
        temp_6_3 = M2C_FIELD(arg0, void **, 0x6A44);
        temp_2_5 = M2C_FIELD(temp_6_3, void **, 0x4C);
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32, void *, s8), 0xE4)((void *)temp_6_3 + M2C_FIELD(temp_2_5, s16 *, 0xE0), M2C_FIELD(temp_16, s32 *, 0x28), temp_6_3, temp_7);
        temp_6_4 = M2C_FIELD(arg0, void **, 0x6A40);
        temp_2_6 = M2C_FIELD(temp_6_4, void **, 0x4C);
        M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, s32, void *), 0xE4)((void *)temp_6_4 + M2C_FIELD(temp_2_6, s16 *, 0xE0), M2C_FIELD(temp_19, s32 *, 0x28), temp_6_4);
        temp_17_5 = M2C_FIELD(arg0, void **, 0x6A44);
        temp_16_6 = M2C_FIELD(temp_17_5, void **, 0x4C);
        temp_16_7 = temp_16_6 + 0x198;
        temp_17_6 = (void *)temp_17_5 + M2C_FIELD(temp_16_6, s16 *, 0x198);
        M2C_FIELD(temp_16_7, M2C_UNK (**)(void *, f32), 4)(temp_17_6, func_003607A8__003617A4((s32) temp_16));
        temp_17_7 = M2C_FIELD(arg0, void **, 0x6A40);
        temp_16_8 = M2C_FIELD(temp_17_7, void **, 0x4C);
        temp_16_9 = temp_16_8 + 0x198;
        temp_17_8 = (void *)temp_17_7 + M2C_FIELD(temp_16_8, s16 *, 0x198);
        M2C_FIELD(temp_16_9, M2C_UNK (**)(void *, f32), 4)(temp_17_8, func_003607A8__003617A4((s32) temp_19));
        func_0034BE34__003617A4(M2C_FIELD(arg0, void **, 0x69F4), 1, 0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x6AC3) != 0) {
        M2C_FIELD(arg0, s8 *, 0x6AC3) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x6AC3) = 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003617A4);
#endif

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

#ifdef NON_MATCHING
/* equivalent: eq 63/63 seeds, cover 0.97 */
/* m2c --context */
extern "C" f32 func_003607A8__003619D8(s32) __asm__("func_003607A8");
extern "C" void func_003619D8(void *arg0, s32 arg1) {
    M2C_UNK (*temp_6_5)(void *, s32);
    s32 temp_3;
    s32 temp_4;
    s32 var_17;
    s32 var_21;
    s32 var_22;
    s32 var_2;
    void **var_16;
    void **var_20;
    void *temp_16;
    void *temp_17;
    void *temp_17_2;
    void *temp_18;
    void *temp_18_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_6;
    void *temp_6_7;

    temp_6 = M2C_FIELD(arg0, void **, 0x6A40);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6 + M2C_FIELD(temp_2, s16 *, 0x98), M2C_FIELD(arg0, s32 *, 0x6AB4) != 0, temp_6);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x6A44);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_2 + M2C_FIELD(temp_2_2, s16 *, 0x98), M2C_FIELD(arg0, s32 *, 0x6AB4) != 0, temp_6_2);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x6A3C);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, s32, void *), 0x9C)((void *)temp_6_3 + M2C_FIELD(temp_2_3, s16 *, 0x98), M2C_FIELD(arg0, s32 *, 0x6AB4) != 0, temp_6_3);
    temp_4 = M2C_FIELD(arg0, s32 *, 0x6AB4);
    if (temp_4 != 0) {
        var_22 = (s32) ((M2C_FIELD(arg0, s32 *, 0x6AAC) - M2C_FIELD(arg0, s32 *, 0x6AA8)) + temp_4) % temp_4;
        if ((arg1 != 0) && (var_22 = (s32) (var_22 + (temp_4 - 1)) % temp_4, (arg1 != 0))) {
            M2C_FIELD(arg0, s8 *, 0x6AC4) = 1;
        } else {
            M2C_FIELD(arg0, s8 *, 0x6AC4) = 0;
        }
        var_21 = 0;
        var_20 = arg0 + 0x6A48;
        do {
            temp_3 = M2C_FIELD(arg0, s32 *, 0x6AB4);
            var_2 = var_22 + var_21;
            if (var_21 >= temp_3) {
                if (temp_3 != 0xA) {
                    temp_6_4 = *var_20;
                    temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
                    M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_4 + M2C_FIELD(temp_2_4, s16 *, 0x98), 0, temp_6_4);
                } else {
                    var_2 = var_22 + var_21;
                    goto block_16;
                }
            } else {
block_16:
                temp_5 = *var_20;
                temp_2_5 = M2C_FIELD(temp_5, void **, 0x4C);
                temp_6_5 = M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, s32), 0xE4);
                temp_16 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x6ABC) * 0x19C8) + 0x60) + (*(s32 *)(arg0 + 0x6790 + ((var_2 % temp_3) * 4)) * 0x2C);
                temp_6_5((void *)temp_5 + M2C_FIELD(temp_2_5, s16 *, 0xE0), M2C_FIELD(temp_16, s32 *, 0x28));
                temp_18 = *var_20;
                temp_17 = M2C_FIELD(temp_18, void **, 0x4C);
                temp_17_2 = temp_17 + 0x198;
                temp_18_2 = (void *)temp_18 + M2C_FIELD(temp_17, s16 *, 0x198);
                M2C_FIELD(temp_17_2, M2C_UNK (**)(void *, f32), 4)(temp_18_2, func_003607A8__003619D8((s32) temp_16));
                temp_6_6 = *var_20;
                temp_2_6 = M2C_FIELD(temp_6_6, void **, 0x4C);
                M2C_FIELD(temp_2_6, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_6 + M2C_FIELD(temp_2_6, s16 *, 0x98), 1, temp_6_6);
            }
            var_21 += 1;
            var_20 += 1;
        } while (var_21 < 0xB);
        return;
    }
    var_16 = arg0 + 0x6A48;
    var_17 = 0xA;
    do {
        temp_6_7 = *var_16;
        var_17 -= 1;
        temp_2_7 = M2C_FIELD(temp_6_7, void **, 0x4C);
        var_16 += 1;
        M2C_FIELD(temp_2_7, M2C_UNK (**)(void *, M2C_UNK, void *), 0x9C)((void *)temp_6_7 + M2C_FIELD(temp_2_7, s16 *, 0x98), 0, temp_6_7);
    } while (var_17 >= 0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_003619D8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 72/72 seeds, cover 0.78 */
/* m2c --context */
extern "C" f32 func_003607A8__00361C34(s32) __asm__("func_003607A8");
extern "C" void func_00361C34(void *arg0) {
    void *sp0;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 var_21;
    s32 var_22;
    s32 var_2;
    void **var_20;
    void *temp_16;
    void *temp_16_10;
    void *temp_16_11;
    void *temp_16_12;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_16_6;
    void *temp_16_7;
    void *temp_16_8;
    void *temp_16_9;
    void *temp_17;
    void *temp_17_10;
    void *temp_17_11;
    void *temp_17_12;
    void *temp_17_2;
    void *temp_17_3;
    void *temp_17_4;
    void *temp_17_5;
    void *temp_17_6;
    void *temp_17_7;
    void *temp_17_8;
    void *temp_17_9;
    void *temp_18;
    void *temp_18_2;
    void *temp_6;

    temp_6 = arg0 + 0x6790;
    if (M2C_FIELD(arg0, s32 *, 0x6AB4) > 0) {
        sp0 = temp_6;
        temp_18 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x6ABC) * 0x19C8) + 0x60) + (*(s32 *)(temp_6 + (M2C_FIELD(arg0, s32 *, 0x6AAC) * 4)) * 0x2C);
        if (M2C_FIELD(arg0, s8 *, 0x6AC3) != 0) {
            temp_17 = M2C_FIELD(arg0, void **, 0x6A40);
            temp_16 = M2C_FIELD(temp_17, void **, 0x4C);
            temp_16_2 = temp_16 + 0x198;
            temp_17_2 = (void *)temp_17 + M2C_FIELD(temp_16, s16 *, 0x198);
            M2C_FIELD(temp_16_2, M2C_UNK (**)(void *, f32), 4)(temp_17_2, func_003607A8__00361C34((s32) temp_18));
            temp_17_3 = M2C_FIELD(arg0, void **, 0x6A40);
            temp_16_3 = M2C_FIELD(temp_17_3, void **, 0x4C);
            temp_16_4 = temp_16_3 + 0x100;
            temp_17_4 = (void *)temp_17_3 + M2C_FIELD(temp_16_3, s16 *, 0x100);
            M2C_FIELD(temp_16_4, M2C_UNK (**)(void *, f32), 4)(temp_17_4, func_003607A8__00361C34((s32) temp_18));
        } else {
            temp_17_5 = M2C_FIELD(arg0, void **, 0x6A44);
            temp_16_5 = M2C_FIELD(temp_17_5, void **, 0x4C);
            temp_16_6 = temp_16_5 + 0x198;
            temp_17_6 = (void *)temp_17_5 + M2C_FIELD(temp_16_5, s16 *, 0x198);
            M2C_FIELD(temp_16_6, M2C_UNK (**)(void *, f32), 4)(temp_17_6, func_003607A8__00361C34((s32) temp_18));
            temp_17_7 = M2C_FIELD(arg0, void **, 0x6A44);
            temp_16_7 = M2C_FIELD(temp_17_7, void **, 0x4C);
            temp_16_8 = temp_16_7 + 0x100;
            temp_17_8 = (void *)temp_17_7 + M2C_FIELD(temp_16_7, s16 *, 0x100);
            M2C_FIELD(temp_16_8, M2C_UNK (**)(void *, f32), 4)(temp_17_8, func_003607A8__00361C34((s32) temp_18));
        }
        temp_5 = M2C_FIELD(arg0, s32 *, 0x6AB4);
        var_22 = (s32) ((M2C_FIELD(arg0, s32 *, 0x6AAC) - M2C_FIELD(arg0, s32 *, 0x6AA8)) + temp_5) % temp_5;
        if (M2C_FIELD(arg0, s8 *, 0x6AC4) != 0) {
            var_22 = (s32) (var_22 + (temp_5 - 1)) % temp_5;
        }
        var_21 = 0;
        var_20 = arg0 + 0x6A48;
        do {
            temp_3 = M2C_FIELD(arg0, s32 *, 0x6AB4);
            var_2 = var_22 + var_21;
            if (var_21 >= temp_3) {
                if (temp_3 == 0xA) {
                    var_2 = var_22 + var_21;
                    goto block_10;
                }
            } else {
block_10:
                temp_17_9 = *var_20;
                temp_16_9 = M2C_FIELD(temp_17_9, void **, 0x4C);
                temp_17_10 = (void *)temp_17_9 + M2C_FIELD(temp_16_9, s16 *, 0x198);
                temp_16_10 = temp_16_9 + 0x198;
                temp_18_2 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x6ABC) * 0x19C8) + 0x60) + (*(s32 *)(sp0 + ((var_2 % temp_3) * 4)) * 0x2C);
                M2C_FIELD(temp_16_10, M2C_UNK (**)(void *, f32), 4)(temp_17_10, func_003607A8__00361C34((s32) temp_18_2));
                temp_2 = M2C_FIELD(arg0, s8 *, 0x6AC4) != 0;
                if (temp_2 == 0) {
                    if (var_21 != 0xA) {
                        if (temp_2 != 0) {
                            goto block_13;
                        }
                        goto block_14;
                    }
                } else {
block_13:
                    if (var_21 != 0) {
block_14:
                        temp_17_11 = *var_20;
                        temp_16_11 = M2C_FIELD(temp_17_11, void **, 0x4C);
                        temp_16_12 = temp_16_11 + 0x100;
                        temp_17_12 = (void *)temp_17_11 + M2C_FIELD(temp_16_11, s16 *, 0x100);
                        M2C_FIELD(temp_16_12, M2C_UNK (**)(void *, f32), 4)(temp_17_12, func_003607A8__00361C34((s32) temp_18_2));
                    }
                }
            }
            var_21 += 1;
            var_20 += 1;
        } while (var_21 < 0xB);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361C34);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 48/48 seeds, cover 0.99; arm 24/24 states, cover 0.99 (drafted by LLM) */
typedef void (*VirtualMethod)(void *, s32);
typedef void (*VirtualColorMethod)(void *, s32, s32);

extern "C" void func_00361ED8(void *arg0, s32 arg1)
{
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;
    s32 i;

    for (i = 0; i < 16; i++) {
        obj = *(u8 **)(self + 0x69FC + i * 4);
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualMethod)*(u32 *)(vt + 0x9C))(
            obj + *(s16 *)(vt + 0x98), arg1);
    }

    for (i = 0; i < 3; i++) {
        obj = *(u8 **)(self + 0x6A74 + i * 4);
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualMethod)*(u32 *)(vt + 0x1E4))(
            obj + *(s16 *)(vt + 0x1E0), arg1);
    }

    if (arg1 != 0) {
        obj = *(u8 **)(self + 0x6A74);
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualMethod)*(u32 *)(vt + 0xEC))(
            obj + *(s16 *)(vt + 0xE8), 0x3C);

        obj = *(u8 **)(self + 0x6A78);
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualMethod)*(u32 *)(vt + 0xEC))(
            obj + *(s16 *)(vt + 0xE8), 0x24);

        obj = *(u8 **)(self + 0x6A7C);
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualMethod)*(u32 *)(vt + 0xEC))(
            obj + *(s16 *)(vt + 0xE8), 0x25);

        obj = *(u8 **)(self + 0x6A78);
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualMethod)*(u32 *)(vt + 0x124))(
            obj + *(s16 *)(vt + 0x120), (s32)0xFFE6D03F);

        obj = *(u8 **)(self + 0x6A7C);
        vt = *(u8 **)(obj + 0x4C);
        ((VirtualColorMethod)*(u32 *)(vt + 0x124))(
            obj + *(s16 *)(vt + 0x120), 0x7FE6D03F, 0x7F);

        *(u8 *)(self + 0x6AC2) = 1;
        *(u8 *)(self + 0x6AC1) = 1;
    } else {
        *(u8 *)(self + 0x6AC1) = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00361ED8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 1.00 */
/* ghidra */
typedef void code__00362064(...);
extern "C" int D_006090E0__00362064 __asm__("D_006090E0");
extern "C" s32 func_00352E78__00362064(const char *, f32) __asm__("func_00352E78");
extern "C" void func_0043EE20__00362064(s32, s32) __asm__("func_0043EE20");
extern "C" s32 func_00457AB0__00362064(void *, const char *, s32) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00362064(void *, s32) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__00362064(void *, s32, s32) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00362064(s32, void *) __asm__("func_00466C90");
extern "C" s32 func_00466E1C__00362064(f32) __asm__("func_00466E1C");
extern "C" s32 func_00466F38__00362064() __asm__("func_00466F38");

extern "C" void func_00362064(int param_1) {
  int iVar1;
  s32 lVar2;
  int iVar3;
  u8 auStack_30 [16];
  
  iVar3 = param_1 + *(int *)(param_1 + 0x6abc) * 0x19c8 + 0x60 +
          *(int *)(param_1 + *(int *)(param_1 + 0x6aac) * 4 + 0x6790) * 0x2c;
  func_0043EE20__00362064((int)**(float **)(iVar3 + 0x20),1);
  func_00352E78__00362064("FX_Purchase", 1.0f);
  func_00457AB0__00362064(auStack_30, "upgrade_purchased(num)", -1);
  iVar1 = D_006090E0__00362064;
  lVar2 = -1;
  if (D_006090E0__00362064 != 0) {
    lVar2 = func_00466C58__00362064(auStack_30,*(u32 *)(D_006090E0__00362064 + 0x20),0);
  }
  if (-1 < lVar2) {
    func_00466C90__00362064(lVar2,iVar1);
  }
  func_00457DD0__00362064(auStack_30,2);
  func_00466E1C__00362064((float)*(int *)(iVar3 + 0x10));
  func_00466F38__00362064();
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_00362064);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 0.99; arm 24/24 states, cover 0.99 (structured inputs) */
extern "C" u8 D_005E20A8__0036214C[] __asm__("D_005E20A8");
extern "C" u8 D_00608314__0036214C[] __asm__("D_00608314");

extern "C" void func_0034F8F4__0036214C(void *, void *) __asm__("func_0034F8F4");
extern "C" void func_0035450C__0036214C(void *, s32, s32, s32) __asm__("func_0035450C");
extern "C" void func_003545FC__0036214C(void *, s32, s32, s32) __asm__("func_003545FC");
extern "C" s32 func_00360754__0036214C(void *) __asm__("func_00360754");
extern "C" s32 func_00360770__0036214C(void *) __asm__("func_00360770");
extern "C" void func_003626B4__0036214C(void *, void *, void *) __asm__("func_003626B4");
extern "C" void *func_0038D450__0036214C(void *, s32) __asm__("func_0038D450");
extern "C" s32 func_0043EDB8__0036214C(void) __asm__("func_0043EDB8");
extern "C" void func_00457AB0__0036214C(void *, void *, s32) __asm__("func_00457AB0");
extern "C" void *func_00457CF8__0036214C(void *, void *) __asm__("func_00457CF8");
extern "C" void *func_00457D84__0036214C(void *, s32) __asm__("func_00457D84");
extern "C" void func_00457DD0__0036214C(void *, s32) __asm__("func_00457DD0");
extern "C" void func_0058C908__0036214C(void *, void *, s32) __asm__("func_0058C908");

extern "C" void func_0036214C(void *arg0) {
    s64 frame[12];
    u8 *sp = (u8 *)frame;
    u8 *self = (u8 *)arg0;
    u8 *obj;
    u8 *vt;

    s32 v0 = func_0043EDB8__0036214C();
    func_00457D84__0036214C(sp, v0);

    obj = *(u8 **)(self + 0x6AA0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), sp);

    if (*(s32 *)(self + 0x6AB4) == 0) {
        obj = *(u8 **)(self + 0x6A90);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(obj + *(s16 *)(vt + 0xE8), 0x3D);

        obj = *(u8 **)(self + 0x6A88);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

        obj = *(u8 **)(self + 0x6A84);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

        obj = *(u8 **)(self + 0x6A94);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

        obj = *(u8 **)(self + 0x6A8C);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

        obj = *(u8 **)(self + 0x6A98);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);

        obj = *(u8 **)(D_005E20A8__0036214C + 0x1C);
        vt = *(u8 **)(obj + 0x3C);
        void *res = ((void *(*)(void *))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));
        func_0035450C__0036214C(res, 1, 0, 1);

        obj = *(u8 **)(D_005E20A8__0036214C + 0x1C);
        vt = *(u8 **)(obj + 0x3C);
        u8 *r16 = ((u8 *(*)(void *))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));
        func_00457CF8__0036214C(sp + 0x10, r16 + 4);

        obj = *(u8 **)(r16 + 0);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), sp + 0x10);
        return;
    }

    s32 a0 = *(s32 *)(self + 0x6AAC);
    s32 v7 = *(s32 *)(self + 0x6ABC);
    s32 idx = *(s32 *)(self + ((u32)a0 << 2) + 0x6790);
    u8 *r19 = self + (u32)(v7 * 0x19C8 + 0x60) + (u32)(idx * 0x2C);

    s32 labelId = 0;
    switch (v7) {
    case 0:
        labelId = 0x3E;
        break;
    case 1:
        labelId = 0x3F;
        break;
    case 2:
        labelId = 0x40;
        break;
    case 3:
        labelId = 0x41;
        break;
    }

    obj = *(u8 **)(self + 0x6A84);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(obj + *(s16 *)(vt + 0xE8), labelId);

    func_00457AB0__0036214C(sp, *(void **)(r19 + 0), -1);

    obj = *(u8 **)(self + 0x6A88);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), sp);

    func_003626B4__0036214C(sp, self, r19);

    obj = *(u8 **)(self + 0x6A8C);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), sp);

    s32 r17 = (s32)(**(f32 **)(r19 + 0x24));
    if (r17 != 2) {
        u8 *g = *(u8 **)D_00608314__0036214C;
        void *fmt = func_0038D450__0036214C(*(void **)(g + 0x100), 0x42);
        func_0058C908__0036214C(sp + 0x20, fmt, (s32)(**(f32 **)(r19 + 0x20)));
        func_00457AB0__0036214C(sp, sp + 0x20, -1);

        obj = *(u8 **)(self + 0x6A90);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), sp);

        obj = *(u8 **)(self + 0x6A90);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 1);
    } else {
        obj = *(u8 **)(self + 0x6A90);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 0);
    }

    if (r17 == 0) {
        obj = *(u8 **)(self + 0x6A94);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(obj + *(s16 *)(vt + 0xE8), 0x43);
    } else if (r17 == 2) {
        obj = *(u8 **)(self + 0x6A94);
        vt = *(u8 **)(obj + 0x4C);
        ((void (*)(void *, s32))*(u32 *)(vt + 0xEC))(obj + *(s16 *)(vt + 0xE8), 0x44);
    }

    obj = *(u8 **)(self + 0x6A94);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), (r17 == 0 || r17 == 2) ? 1 : 0);

    func_00457AB0__0036214C(sp + 0x10, *(void **)(r19 + 4), -1);
    func_0034F8F4__0036214C(sp, sp + 0x10);
    func_00457CF8__0036214C(sp + 0x10, sp);

    obj = *(u8 **)(self + 0x6A98);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *, s32, f32))*(u32 *)(vt + 0x294))(obj + *(s16 *)(vt + 0x290), sp + 0x10, 0x1E0, -1.0f);

    obj = *(u8 **)(self + 0x6A88);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 1);

    obj = *(u8 **)(self + 0x6A84);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 1);

    obj = *(u8 **)(self + 0x6A8C);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 1);

    obj = *(u8 **)(self + 0x6A98);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, s32))*(u32 *)(vt + 0x1E4))(obj + *(s16 *)(vt + 0x1E0), 1);

    obj = *(u8 **)(D_005E20A8__0036214C + 0x1C);
    vt = *(u8 **)(obj + 0x3C);
    void *res = ((void *(*)(void *))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));
    func_0035450C__0036214C(res, 1, 0, 1);

    if (func_00360754__0036214C(r19) != 0 && func_00360770__0036214C(r19) != 0) {
        obj = *(u8 **)(D_005E20A8__0036214C + 0x1C);
        vt = *(u8 **)(obj + 0x3C);
        void *res2 = ((void *(*)(void *))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));
        func_003545FC__0036214C(res2, 0, 0x11, 0x47);
    }

    obj = *(u8 **)(D_005E20A8__0036214C + 0x1C);
    vt = *(u8 **)(obj + 0x3C);
    u8 *r16 = ((u8 *(*)(void *))*(u32 *)(vt + 0xB4))(obj + *(s16 *)(vt + 0xB0));
    func_00457CF8__0036214C(sp + 0x10, r16 + 4);

    obj = *(u8 **)(r16 + 0);
    vt = *(u8 **)(obj + 0x4C);
    ((void (*)(void *, void *))*(u32 *)(vt + 0xF4))(obj + *(s16 *)(vt + 0xF0), sp + 0x10);

    func_00457DD0__0036214C(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00360A18", func_0036214C);
#endif
