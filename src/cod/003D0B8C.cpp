#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D0B8C);

extern "C" M2C_UNK D_005E3CA8__003D0DCC __asm__("D_005E3CA8");

extern "C" void func_003D0DCC(M2C_UNK *arg0) {
    *arg0 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003D0DCC; sm2_s; }), M2C_UNK **, 4);
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E3CA8__003D0DCC; sm2_s; }), M2C_UNK **, 4) = arg0;
}

extern "C" M2C_UNK func_003D0DCC__ext(M2C_UNK *) __asm__("func_003D0DCC");

extern "C" void func_003D0DE4(M2C_UNK **arg0) {
    M2C_UNK *temp_16;
    M2C_UNK *var_4;

    var_4 = *arg0;
    if (var_4 != NULL) {
        do {
            temp_16 = *var_4;
            func_003D0DCC__ext(var_4);
            var_4 = temp_16;
        } while (var_4 != NULL);
    }
    *arg0 = NULL;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D0E30);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D114C);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1960);

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00660F44);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1B44);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D1DC0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.87 */
extern "C" M2C_UNK func_0030AD58__003D2144(void *) __asm__("func_0030AD58");
extern "C" s32 func_0031B94C__003D2144(s32, void *) __asm__("func_0031B94C");
extern "C" s32 func_003DC470__003D2144(void *, s32, s32) __asm__("func_003DC470");
extern "C" s32 func_00438104__003D2144(s32, s32, void *, s32, void *, M2C_UNK *) __asm__("func_00438104");

extern "C" s32 func_003D2144(M2C_UNK *arg0, s32 arg1, M2C_UNK **arg2) {
    s64 sp[2];
    M2C_UNK sp10;
    M2C_UNK *temp_4;
    M2C_UNK *var_17;
    s32 temp_2;
    s32 var_2;
    s32 var_7;
    void *temp_16;

    var_17 = arg0;
    *arg2 = NULL;
    if (*var_17 == NULL) {
        goto block_21;
    }
loop_2:
    temp_4 = *var_17;
    if (M2C_FIELD(temp_4, s32 *, 0x10) != 0) {
        goto block_4;
    }
    goto block_13;
block_4:
    temp_2 = M2C_FIELD(temp_4, s32 *, 8);
    if (temp_2 != 0) {
        goto block_7;
    }
    temp_16 = M2C_FIELD(temp_4, void **, 4);
    goto block_9;
block_7:
    var_7 = func_0031B94C__003D2144(temp_2, M2C_FIELD(temp_4, void **, 4));
    goto block_12;
block_9:
    if (!(M2C_FIELD(temp_16, s32 *, 8) & 0x10000000)) {
        goto block_11;
    }
    func_0030AD58__003D2144(temp_16);
block_11:
    var_7 = M2C_FIELD(temp_16, s32 *, 0x30);
block_12:
    var_2 = func_00438104__003D2144(arg1, arg1 + 0xC, M2C_FIELD(*var_17, void **, 4), var_7, sp, &sp10);
    goto block_14;
block_13:
    var_2 = func_003DC470__003D2144(M2C_FIELD(temp_4, void **, 4), arg1, arg1 + 0xC);
block_14:
    if (var_2 != 0) {
        goto block_16;
    }
    var_17 = *var_17;
    goto block_20;
block_16:
    if (arg2 == NULL) {
        goto block_19;
    }
    *arg2 = var_17;
block_19:
    return 1;
block_20:
    if (M2C_FIELD(var_17, M2C_UNK **, 0) != NULL) {
        goto loop_2;
    }
block_21:
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2144);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2240);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2310);

struct N_003D26D0 { N_003D26D0 *next; };
struct V_003D26D0 { virtual s32 f(N_003D26D0 *); };
struct FL_003D26D0 { s32 a; N_003D26D0 *fr; };
extern "C" FL_003D26D0 D_005E3CA8__003D26D0 __asm__("D_005E3CA8");
extern "C" void func_003D26D0(N_003D26D0 **p, V_003D26D0 *pred) {
    while (*p != 0) { if (pred->f(*p) != 0) { p = &(*p)->next; } else { N_003D26D0 *t = *p; *p = t->next; t->next = D_005E3CA8__003D26D0.fr; D_005E3CA8__003D26D0.fr = t; } }
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D275C);

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00660F54);

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_00661078);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2988);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D2C88);

extern "C" M2C_UNK func_005176C8();
extern "C" s32 D_00609160;
extern "C" s32 D_006110CC;

extern "C" void func_003D30D0(void) {
    if (D_00609160 == 0) {
        func_005176C8();
        D_006110CC += 2;
    }
}

extern "C" void func_003D310C(void) {
}

extern "C" void func_003D3114(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D311C);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3188);

extern "C" void func_003D3250(s128 *arg0) {
    s128 sp0;

    sp0 = *arg0;
    __asm__ volatile("lqc2 $vf1, %0\n\tvcallms 0x800" :  : "m"(sp0) : "memory");
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D326C);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D32DC);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.81 */
/* m2c --context */
extern "C" void func_003C7F0C__003D3364(s32) __asm__("func_003C7F0C");
extern "C" s32 D_005E3D0C__003D3364 __asm__("D_005E3D0C");
extern "C" s32 D_005E3D10__003D3364 __asm__("D_005E3D10");

extern "C" void func_003D3364() {
    if (D_005E3D0C__003D3364 != 0) {
        func_003C7F0C__003D3364(D_005E3D0C__003D3364);
    }
    D_005E3D0C__003D3364 = 0;
    D_005E3D10__003D3364 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3364);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.97 */
/* ghidra */
typedef void code_003D33A4(...);
extern "C" u32 D_00686BEC;
extern "C" int D_005F2A4C;
extern "C" int D_005F2A48;
extern "C" int D_005F2A44;
extern "C" u32 D_0060A4E4;
extern "C" int D_005E44F8;
extern "C" void func_003D3824__003D33A4() __asm__("func_003D3824");
extern "C" s32 * func_0058BA2C__003D33A4(s32 *, s32 *, u32) __asm__("func_0058BA2C");

extern "C" u8 D_005E3D18;
extern "C" void func_003D33A4() {
  u32 uVar1;
  
  func_003D3824__003D33A4();
  D_00686BEC = 0x7e0;
  if (D_005F2A4C == D_005F2A48) {
    D_0060A4E4 = 1;
  }
  uVar1 = D_005F2A44 + 0x7dfU & -D_005F2A44;
  D_005F2A4C = D_005F2A4C + uVar1;
  D_005E44F8 = D_005F2A4C - uVar1;
  func_0058BA2C__003D33A4(D_005E44F8,((s32)&D_005E3D18),0x7e0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D33A4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" M2C_UNK func_0058BA2C__003D3424(M2C_UNK *, s32, s32) __asm__("func_0058BA2C");
extern "C" M2C_UNK D_005E3D18__003D3424 __asm__("D_005E3D18");
extern "C" s32 D_005E44F8__003D3424 __asm__("D_005E44F8");
extern "C" M2C_UNK D_005F2A40__003D3424 __asm__("D_005F2A40");
extern "C" s32 D_0060A4E4__003D3424 __asm__("D_0060A4E4");
extern "C" s32 D_00686BEC__003D3424 __asm__("D_00686BEC");

extern "C" void func_003D3424() {
    s32 temp_5;

    func_0058BA2C__003D3424(&D_005E3D18__003D3424, D_005E44F8__003D3424, D_00686BEC__003D3424);
    temp_5 = M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 0xC) - (((D_00686BEC__003D3424 + M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 4)) - 1) & -M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 4));
    M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 0xC) = temp_5;
    if (temp_5 == M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005F2A40__003D3424; sm2_s; }), s32 *, 8)) {
        D_0060A4E4__003D3424 = 0;
    }
    D_005E44F8__003D3424 = 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3424);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 D_005E3D0C__003D34A4 __asm__("D_005E3D0C");
extern "C" s32 D_005E3D10__003D34A4 __asm__("D_005E3D10");

extern "C" void func_003D34A4(void *arg0) {
    s32 var_2;
    void *var_3;
    void *var_4;

    var_4 = arg0;
    var_2 = 3;
    var_3 = (D_005E3D10__003D34A4 * 0x30) + D_005E3D0C__003D34A4;
    do {
        var_2 -= 1;
        M2C_FIELD(var_3, f32 *, 0) = (f32) M2C_FIELD(var_4, f32 *, 0);
        M2C_FIELD(var_3, f32 *, 4) = (f32) M2C_FIELD(var_4, f32 *, 4);
        M2C_FIELD(var_3, f32 *, 8) = (f32) M2C_FIELD(var_4, f32 *, 8);
        var_4 += 0xC;
        var_3 += 0xC;
    } while (var_2 != -1);
    D_005E3D10__003D34A4 += 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D34A4);
#endif

extern "C" s32 D_005E3D10;

extern "C" void func_003D3510(void) {
    D_005E3D10 = 0;
}

extern "C" s32 D_005E44FC;

extern "C" void func_003D351C(void) {
    D_005E44FC = 0;
}

/* m2c --context */
extern "C" s32 func_0040E2D0__003D3528(void *, void *) __asm__("func_0040E2D0");
extern "C" M2C_UNK func_0058DCD8__003D3528(M2C_UNK *, s32, M2C_UNK, s32 (*)(void *, void *)) __asm__("func_0058DCD8");
extern "C" M2C_UNK D_005E3D18__003D3528 __asm__("D_005E3D18");
extern "C" s32 D_005E44FC__003D3528 __asm__("D_005E44FC");

extern "C" void func_003D3528() {
    func_0058DCD8__003D3528(&D_005E3D18__003D3528, D_005E44FC__003D3528, 0x90, func_0040E2D0__003D3528);
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D355C);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D35B8);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3824);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3D04);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3D4C);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3DCC);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D3F78);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4470);

extern "C" void func_003D4680(void) {
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D4688(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D4688(s32 param_1,s32 param_2,s32 param_3,s32 param_4,
                  s32 param_5) {
  func_003D48E0__003D4688(param_1,param_2,param_5,0);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D46A8);

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D48A0(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D48A0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  func_003D48E0__003D48A0(param_1,param_2,param_4,0);
  return;
}

/* ghidra */
typedef void code(...);
extern "C" s32 func_003D48E0__003D48C0(s32, s32, s32, s32) __asm__("func_003D48E0");

extern "C" void func_003D48C0(s32 param_1,s32 param_2,s32 param_3,s32 param_4) {
  func_003D48E0__003D48C0(param_1,param_2,param_4,0);
  return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D48E0);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4974);

extern "C" void func_003D4BE4(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003D5B8C__003D4BEC(void *, void *, void *, s32) __asm__("func_003D5B8C");
extern "C" void func_003D4BEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003D5B8C__003D4BEC((void *) arg1, (void *) arg2, (void *) arg3, arg4);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4BEC);
#endif

extern "C" M2C_UNK func_003D6840(s32, s32, s32);

extern "C" void func_003D4C14(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D6840(arg1, arg2, arg3);
}

extern "C" M2C_UNK func_003D6BF8(s32, s32, s32);

extern "C" void func_003D4C38(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D6BF8(arg1, arg2, arg3);
}

extern "C" M2C_UNK func_003D582C(s32, s32, s32);

extern "C" s32 func_003D4C5C(s32, s32 arg1, s32 arg2, s32 arg3) {
    func_003D582C(arg1, arg2, arg3);
    return 0;
}

extern "C" M2C_UNK D_00686500;

extern "C" void *func_003D4C84(void *arg0) {
    void *temp_10;
    void *temp_11;
    void *temp_6;
    void *temp_7;
    void *temp_8;
    void *temp_9;

    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    temp_6 = arg0 + 0x30;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    temp_7 = arg0 + 0x3C;
    temp_8 = arg0 + 0x48;
    temp_9 = arg0 + 0xC;
    temp_10 = arg0 + 0x18;
    temp_11 = arg0 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_6, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_6, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_00686500, f32 *, 0);
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_00686500, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_00686500, f32 *, 8);
    return arg0;
}

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_006610E8);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4D4C);

struct Unk003D4F0C_0;
struct Unk003D4F0C_0 {
    char pad0[0x5C];
    int f5C;
};

extern "C" void func_003D4F0C(Unk003D4F0C_0* a4) {
    a4->f5C = 0;
}

extern "C" M2C_UNK func_003D4C84__003D4F14(void *) __asm__("func_003D4C84");

extern "C" void *func_003D4F14(void *arg0) {
    func_003D4C84__003D4F14(arg0);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D4F44);

extern "C" M2C_UNK func_003D4F0C__003D50DC() __asm__("func_003D4F0C");
extern "C" void func_003D50DC(void)
{
  func_003D4F0C__003D50DC();
}

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D50F8);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D5194);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D52E0);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D5550);

INCLUDE_ASM("asm/nonmatchings/cod/003D0B8C", func_003D582C);

INCLUDE_RODATA("asm/nonmatchings/cod/003D0B8C", D_006610F4);
