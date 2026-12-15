#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 102/102 seeds, cover 0.97 */
extern "C" M2C_UNK func_0044AB7C__00227E54(M2C_UNK **, s32) __asm__("func_0044AB7C");
extern "C" M2C_UNK func_00457AD8__00227E54(s32, M2C_UNK, M2C_UNK *, M2C_UNK *, s32, s32, M2C_UNK *, M2C_UNK *, s32) __asm__("func_00457AD8");
extern "C" M2C_UNK func_00457DD0__00227E54(M2C_UNK **, M2C_UNK) __asm__("func_00457DD0");
extern "C" M2C_UNK D_00608D78__00227E54 __asm__("D_00608D78");
extern "C" M2C_UNK D_006385A0__00227E54 __asm__("D_006385A0");
extern "C" M2C_UNK D_00639948__00227E54 __asm__("D_00639948");

extern "C" s32 func_00227E54(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK *sp10[4];
    struct { M2C_UNK *p; s32 n; s32 c, d; } s20;
    M2C_UNK (*temp_8)(M2C_UNK **, void *, s32, s32);
    M2C_UNK *var_10;
    s32 *temp_8_2;
    void *temp_3;
    void *temp_3_2;

    func_0044AB7C__00227E54(sp10, arg3);
    temp_3 = M2C_FIELD(arg1, void **, 4);
    temp_8 = M2C_FIELD(temp_3, M2C_UNK (**)(M2C_UNK **, void *, s32, s32), 0x5C);
    temp_8((M2C_UNK **)&s20, arg1 + M2C_FIELD(temp_3, s16 *, 0x58), arg2, arg3 + 2);
    temp_3_2 = M2C_FIELD(arg1, void **, 4);
    temp_8_2 = (s32 *)((M2C_FIELD(temp_3_2, s32 (**)(void *), 0x1C)(arg1 + M2C_FIELD(temp_3_2, s16 *, 0x18)) * 4) + (u8 *)&D_00608D78__00227E54);
    if (s20.n >= 3) {
        var_10 = s20.p;
    } else {
        var_10 = &D_006385A0__00227E54;
    }
    func_00457AD8__00227E54(arg0, 0, &D_00639948__00227E54, sp10[0], *temp_8_2, arg2, var_10, sp10[0], arg2);
    func_00457DD0__00227E54((M2C_UNK **)&s20, 2);
    func_00457DD0__00227E54(sp10, 2);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00227E54);
#endif

#ifdef NON_MATCHING
/* 2026-12-15: all 23 arguments of its debug string, doubles as 64 bits */
/* equivalent: eq 16/16 seeds, cover 1.00 */
/* ghidra */
struct code__00227F68 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" s32 func_0044AB7C__00227F68(s32, int) __asm__("func_0044AB7C");
extern "C" s32 func_00457AD8__00227F68(s32, s32, s32, ...) __asm__("func_00457AD8");
extern "C" void func_00457DD0__00227F68(s32, s32) __asm__("func_00457DD0");
extern "C" s64 func_0059FDF0__00227F68(f32) __asm__("func_0059FDF0");

extern "C" u8 D_0063A0F0__00227F68 __asm__("D_0063A0F0");
extern "C" u32 func_00227F68(u32 param_1,int param_2,s32 param_3,s32 param_4) {
  s64 uVar1, uVar2, uVar3, uVar4, uVar5, uVar6, uVar7;
  s32 f28, f29, f2a, f2b, s;
  u32 auStack_70 [4];
  u32 uStack_60;
  s64 uStack_58;
  
  uStack_60 = param_1;
  func_0044AB7C__00227F68(auStack_70,param_4);
  f28 = *(s8 *)(param_2 + 0x28) != 0;
  f29 = *(s8 *)(param_2 + 0x29) != 0;
  f2a = *(s8 *)(param_2 + 0x2A) != 0;
  f2b = *(s8 *)(param_2 + 0x2B) != 0;
  s = auStack_70[0];
  uStack_58 = func_0059FDF0__00227F68(*(float *)(param_2 + 8));
  uVar1 = func_0059FDF0__00227F68(*(float *)(param_2 + 0xc));
  uVar2 = func_0059FDF0__00227F68(*(float *)(param_2 + 0x10));
  uVar3 = func_0059FDF0__00227F68(*(float *)(param_2 + 0x14));
  uVar4 = func_0059FDF0__00227F68(*(float *)(param_2 + 0x18));
  uVar5 = func_0059FDF0__00227F68(*(float *)(param_2 + 0x1c));
  uVar6 = func_0059FDF0__00227F68(*(float *)(param_2 + 0x20));
  uVar7 = func_0059FDF0__00227F68(*(float *)(param_2 + 0x24));
  func_00457AD8__00227F68(uStack_60,0,((s32)&D_0063A0F0__00227F68),s,uStack_58,uVar1,uVar2,param_3,
    s,uVar3,uVar4,uVar5,param_3,s,f28,param_3,s,f29,param_3,s,uVar6,param_3,s,uVar7,param_3,s,f2a,param_3,s,f2b,param_3);
  func_00457DD0__00227F68(auStack_70,2);
  return uStack_60;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00227F68);
#endif

/* m2c --context */
extern "C" s32 func_001EB8D0__002280E0(void *, s32, s32, s32) __asm__("func_001EB8D0");
extern "C" M2C_UNK D_0063CDC8__002280E0 __asm__("D_0063CDC8");

extern "C" s32 *func_002280E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_001EB8D0__002280E0(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CDC8__002280E0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_001EBC44__00228124(void *, s32) __asm__("func_001EBC44");
extern "C" M2C_UNK D_0063CDC8__00228124 __asm__("D_0063CDC8");

extern "C" void func_00228124(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0063CDC8__00228124;
    func_001EBC44__00228124(arg0, arg1);
}

extern "C" M2C_UNK (*D_005E06B4)();

extern "C" void func_0022814C(void) {
    D_005E06B4();
}

extern "C" M2C_UNK (*D_005E06B8)();

extern "C" void func_00228170(void) {
    D_005E06B8();
}

extern "C" void func_00228194(void) {
}

extern "C" M2C_UNK func_001ECF58();

extern "C" void func_0022819C(void *arg0, f32 fparg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x184) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x184) = temp_f0;
    if (temp_f0 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    }
    temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x188) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x188) = temp_f0_2;
    if (temp_f0_2 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x188) = 0.0f;
    }
    temp_f0_3 = M2C_FIELD(arg0, f32 *, 0x18C) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x18C) = temp_f0_3;
    if (temp_f0_3 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x18C) = 0.0f;
    }
    temp_f0_4 = M2C_FIELD(arg0, f32 *, 0x190) - fparg0;
    M2C_FIELD(arg0, f32 *, 0x190) = temp_f0_4;
    if (temp_f0_4 < 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x190) = 0.0f;
    }
    func_001ECF58();
}

extern "C" M2C_UNK func_001EC830();
extern "C" void func_00228274(void *arg0);

extern "C" void func_0022822C(s32 arg0) {
    func_001EC830();
    func_00228274(arg0);
}

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_00228258(void) {
    func_001ECDF4();
}

extern "C" void func_00228274(void *arg0)
{
  *((s32 *) (((s8 *) arg0) + 0x168)) = 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00228280);

#ifdef NON_MATCHING
/* equivalent: eq 16/16 seeds, cover 0.95 */
extern "C" void func_00457AB0__00228460(void *, M2C_UNK *, M2C_UNK) __asm__("func_00457AB0");
extern "C" void func_00457DD0__00228460(void *, M2C_UNK) __asm__("func_00457DD0");
extern "C" s32 func_00466C58__00228460(void *, s32, M2C_UNK) __asm__("func_00466C58");
extern "C" s32 func_00466C90__00228460(s32, void *) __asm__("func_00466C90");
extern "C" void func_00466ED0__00228460(M2C_UNK) __asm__("func_00466ED0");
extern "C" void *D_006090E0__00228460 __asm__("D_006090E0");

extern "C" void func_00228460(void *arg0) {
    s64 sp[2];
    s32 var_2;
    s32 var_4;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_5;
    void *temp_5_2;
    void *var_17;
    void *var_5;

    var_17 = NULL;
    temp_3 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(arg0, s32 *, 0x168) = 2;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60));
    M2C_FIELD(temp_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2, s32 *, 0x18) & 0xFDFFFFFF);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_2 = M2C_FIELD(temp_3_2, void *(**)(void *), 0x64)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x60));
    M2C_FIELD(temp_2_2, s32 *, 0x18) = (s32) (M2C_FIELD(temp_2_2, s32 *, 0x18) & ~0x200);
    temp_5 = M2C_FIELD(arg0, void **, 0x10);
    temp_2_3 = M2C_FIELD(temp_5, void *(**)(void *, void *), 0x6C)(arg0 + M2C_FIELD(temp_5, s16 *, 0x68), temp_5);
    M2C_FIELD(temp_2_3, s32 *, 8) = (s32) (M2C_FIELD(temp_2_3, s32 *, 8) | 0x4000);
    temp_5_2 = M2C_FIELD(arg0, void **, 0x10);
    temp_16 = M2C_FIELD(temp_5_2, void *(**)(void *, void *), 0x6C)(arg0 + M2C_FIELD(temp_5_2, s16 *, 0x68), temp_5_2);
    func_00457AB0__00228460(sp, (void *)"calypso_begin_teleport()", -1);
    var_4 = -1;
    if (temp_16 != NULL) {
        temp_2_4 = M2C_FIELD(temp_16, void **, 0xA4);
        var_5 = NULL;
        if (temp_2_4 != NULL) {
            var_5 = M2C_FIELD(temp_2_4, void **, 0x10);
        }
        var_17 = var_5;
        if (var_17 != NULL) {
            var_4 = func_00466C58__00228460(sp, M2C_FIELD(var_17, s32 *, 0x20), 1);
        }
    }
    if (var_4 < 0) {
        var_17 = D_006090E0__00228460;
        if (var_17 != NULL) {
            var_4 = func_00466C58__00228460(sp, M2C_FIELD(var_17, s32 *, 0x20), 0);
        }
        var_2 = 0;
        if (var_4 >= 0) {
            goto block_9;
        }
    } else {
block_9:
        var_2 = func_00466C90__00228460(var_4, var_17);
    }
    if (var_2 != 0) {
        func_00466ED0__00228460(1);
    }
    func_00457DD0__00228460(sp, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_00228460);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00227E54", func_002285CC);
