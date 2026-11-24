#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00112DF8);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113120);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113290);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113578);

extern "C" M2C_UNK func_001003BC__001136C8(void *, M2C_UNK) __asm__("func_001003BC");
extern "C" M2C_UNK func_00100434__001136C8(void *) __asm__("func_00100434");
extern "C" M2C_UNK func_00100598__001136C8(void *, M2C_UNK) __asm__("func_00100598");
extern "C" M2C_UNK func_00100610__001136C8(void *) __asm__("func_00100610");
extern "C" M2C_UNK func_001026C8__001136C8(void *) __asm__("func_001026C8");
extern "C" M2C_UNK func_00113290__001136C8(void *) __asm__("func_00113290");
extern "C" M2C_UNK func_002F0ABC__001136C8(void *) __asm__("func_002F0ABC");

struct func_001136C8_V1B { char pad[124]; };
struct func_001136C8_V1 : func_001136C8_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
struct func_001136C8_V2B { char pad[124]; };
struct func_001136C8_V2 : func_001136C8_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f(); };
struct func_001136C8_V3B { char pad[16]; };
struct func_001136C8_V3 : func_001136C8_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void f(s32); };
struct func_001136C8_V4B { char pad[16]; };
struct func_001136C8_V4 : func_001136C8_V4B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f(s32); };
extern "C" void func_001136C8(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_6;

    func_00113290__001136C8(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0x244);
    temp_2 = M2C_FIELD(temp_3, void **, 0x7C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x24);
    ((func_001136C8_V1 *)temp_3)->f();
    temp_3_2 = M2C_FIELD(arg0, void **, 0x248);
    temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x7C);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x24);
    ((func_001136C8_V2 *)temp_3_2)->f();
    func_002F0ABC__001136C8(arg0 + 0x3C);
    temp_4 = M2C_FIELD(arg0, void **, 0x29C);
    if (temp_4 != NULL) {
        if (M2C_FIELD(temp_4, s8 *, 0x30) != 0) {
            func_00100598__001136C8(temp_4, 3);
        } else {
            func_00100610__001136C8(temp_4);
        }
        M2C_FIELD(arg0, void **, 0x29C) = NULL;
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x2A0);
    if (temp_4_2 != NULL) {
        if (M2C_FIELD(temp_4_2, s8 *, 0x2C) != 0) {
            func_001003BC__001136C8(temp_4_2, 3);
        } else {
            func_00100434__001136C8(temp_4_2);
        }
        M2C_FIELD(arg0, void **, 0x2A0) = NULL;
    }
    temp_6 = M2C_FIELD(arg0, void **, 0x2B4);
    if (temp_6 != NULL) {
        if (M2C_FIELD(temp_6, s8 *, 0x145) != 0) {
            temp_2_3 = M2C_FIELD(temp_6, void **, 0x10);
            ((func_001136C8_V3 *)temp_6)->f(3);
        } else {
            temp_2_4 = M2C_FIELD(temp_6, void **, 0x10);
            ((func_001136C8_V4 *)temp_6)->f(3);
        }
        M2C_FIELD(arg0, void **, 0x2B4) = NULL;
    }
    func_001026C8__001136C8(arg0);
}

extern "C" void func_001137E0(void *arg0, s32 arg1) {
    s32 var_18;
    void *temp_3;

    var_18 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x21C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x218)) != 0) || (arg1 != 0)) {
        var_18 = 1;
    }
    if (var_18 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x400000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFBFFFFF);
}

extern "C" void func_00113868(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFBFFFFF);
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.86 */
struct V_113880 { char pad[0x218]; s16 d; char p2[2]; s32 (*f)(void *); };
struct C_113880 { V_113880 *vt; char pad[0x14]; u32 lo : 31; u32 flag : 1; };

extern "C" void func_00113880(C_113880 *arg0, s32 arg1) {
    s32 b = 0;
    if (arg0->vt->f((char *)arg0 + arg0->vt->d) != 0 || arg1 != 0) {
        b = 1;
    }
    arg0->flag = b;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113880);
#endif

extern "C" void func_0011390C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0x7FFFFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00113924);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001142F8);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114624);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001147D0);

inline void *operator new(unsigned int, void *p) { return p; }
struct N_11485C;
extern "C" void func_003B239C__0011485C(N_11485C *) __asm__("func_003B239C");
extern "C" void func_003B2608__0011485C(N_11485C *, const char *, s32) __asm__("func_003B2608");
struct N_11485C {
    s32 x;
    N_11485C(const char *s, s32 n) { func_003B239C__0011485C(this); func_003B2608__0011485C(this, s, n); }
};
extern "C" s32 D_005DF078__0011485C __asm__("D_005DF078");
extern "C" char D_006259C8__0011485C[] __asm__("D_006259C8");
extern "C" N_11485C D_00680878__0011485C __asm__("D_00680878");
struct C_11485C { char pad[0x29C]; N_11485C *n; };

extern "C" N_11485C *func_0011485C(C_11485C *arg0) {
    if (D_005DF078__0011485C == 0) {
        new (&D_00680878__0011485C) N_11485C(D_006259C8__0011485C, 0x2F);
        D_005DF078__0011485C = 1;
    }
    return arg0->n ? arg0->n : &D_00680878__0011485C;
}

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001148E0);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114990);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00114D54);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_00115330);

INCLUDE_ASM("asm/nonmatchings/cod/00112DF8", func_001159C0);

extern "C" void func_00115FE8(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00112DF8", D_00626B08);
