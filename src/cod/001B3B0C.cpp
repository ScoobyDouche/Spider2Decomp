#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B3B0C);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631150);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631160);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631170);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631180);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631190);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311AC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311BC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311CC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311E0);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B5254);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B6620);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B67D0);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B6994);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8AE4);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8DA4);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8E60);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8F1C);

/* m2c --context */
extern "C" s32 func_001B8FD8(s32 arg0, s32 arg1) {
    s32 var_2;
    s32 var_6;
    void *temp_3;

    temp_3 = M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x5C);
    var_6 = 0;
    if (M2C_FIELD(temp_3, s32 *, 0xDC) != 0) {
        var_2 = 0;
        if (M2C_FIELD(temp_3, f32 *, 0x10) > 0.0f) {
            var_2 = 1;
        }
        var_6 = var_2 ^ 1;
    }
    return var_6;
}

/* m2c --context */
extern "C" s32 func_001B9018(s32 arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x4C), s32 *, 0xC);
}

/* m2c --context */
extern "C" s32 func_001B902C(s32 arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x7C), s32 *, 0x1C);
}

struct I1B9 { char pad[0x84]; s32 v; };
struct S1B9 { char pad[0x8C]; I1B9 *p[4]; s32 st[4]; };
extern "C" s32 func_001B9040(S1B9 *arg0, s32 i) {
    s32 r = 0;
    if (arg0->p[i]->v != 0 || arg0->st[i] == 5) r = 1;
    return r;
}

/* m2c --context */
extern "C" void func_001B9078(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C) = arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001B9088(void *) __asm__("func_0013E0E4");
extern "C" void * func_001B364C__001B9088(void *) __asm__("func_001B364C");
extern "C" void func_001B36C0__001B9088(void *, s32) __asm__("func_001B36C0");
extern "C" s32 func_001B36E4__001B9088(void *, void *, f32) __asm__("func_001B36E4");
extern "C" s32 func_001B6994__001B9088(void *, s32, void *, void *, s32) __asm__("func_001B6994");
extern "C" void func_001B9078__001B9088(s32, s32, s32) __asm__("func_001B9078");
extern "C" s32 func_001BDA0C__001B9088(void *, void *) __asm__("func_001BDA0C");
extern "C" void func_0030AD58__001B9088(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_00681F60__001B9088 __asm__("D_00681F60");

extern "C" void func_001B9088(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s64 sp[6];
    s32 temp_5;
    void *temp_2;
    void *temp_4;

    if (arg2 == 5) {
        temp_5 = arg1 * 4;
        temp_4 = M2C_FIELD((arg0 + temp_5), void **, 0x8C);
        if (M2C_FIELD(temp_4, s32 *, 0x84) == 0) {
            if (func_001BDA0C__001B9088(temp_4, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_5), void **, 0x18)) != 0) {
                func_001B9078__001B9088((s32) arg0, arg1, 5);
            }
        }
    } else if (arg2 == 3) {
        if (M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C) != arg2) {
            func_001B364C__001B9088(sp);
            temp_2 = func_0013E0E4__001B9088(M2C_FIELD(arg0, void **, 0));
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__001B9088(temp_2);
            }
            func_001B36E4__001B9088(sp, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 8.0f);
            func_001B6994__001B9088(arg0, arg1, sp, &D_00681F60__001B9088, 1);
            func_001B36C0__001B9088(sp, 2);
        }
        func_001B9078__001B9088((s32) arg0, arg1, arg2);
    } else {
        func_001B9078__001B9088((s32) arg0, arg1, arg2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9088);
#endif

/* m2c --context */
extern "C" s32 func_001B91CC(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 var_3;

    temp_2 = M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C);
    var_3 = 0;
    if (temp_2 != 0) {
        var_3 = temp_2 != 3;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B91F0);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B92C4);

extern "C" int func_001B93CC(void) {
    return 0;
}

extern "C" M2C_UNK func_001B2028();

extern "C" void func_001B93D4(void) {
    func_001B2028();
}

struct V3_1B { f32 x, y, z; V3_1B() {} V3_1B(const V3_1B &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" s32 func_001B0C68__001B93F0(void *, V3_1B *, s32, s32, s32, f32) __asm__("func_001B0C68");
extern "C" void func_001B93F0(void *a, const V3_1B *v, s32 b, s32 c, s32 d, f32 f) {
    V3_1B t(*v);
    func_001B0C68__001B93F0(a, &t, b, c, d, f);
}

extern "C" M2C_UNK func_001B267C();

extern "C" void func_001B9428(void) {
    func_001B267C();
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9444);

extern "C" void func_001B36C0__001B9DDC(void *, s32) __asm__("func_001B36C0");
struct T_001B9DDC {
    char d[0x30];
    T_001B9DDC() __asm__("func_001B364C");
    ~T_001B9DDC() { func_001B36C0__001B9DDC(this, 2); }
    void set(void *, f32) __asm__("func_001B36E4");
};
struct O_001B9DDC { char pad[8]; u32 flags; char pad2[0x24]; char *m; };
struct A_001B9DDC { void *g; };
extern "C" s32 func_001BA090__001B9DDC(A_001B9DDC *) __asm__("func_001BA090");
extern "C" O_001B9DDC *func_0013E0E4__001B9DDC(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001B9DDC(O_001B9DDC *) __asm__("func_0030AD58");
extern "C" void func_001B9444__001B9DDC(A_001B9DDC *, T_001B9DDC *, s32, s32, s32, f32) __asm__("func_001B9444");
extern "C" void func_001B9DDC(A_001B9DDC *a, s32 x, s32 y, f32 f) {
    if (func_001BA090__001B9DDC(a) == 0) {
        T_001B9DDC t;
        O_001B9DDC *o = func_0013E0E4__001B9DDC(a->g);
        if (o->flags & 0x10000000) func_0030AD58__001B9DDC(o);
        t.set(o->m + 0x30, 8.0f);
        func_001B9444__001B9DDC(a, &t, x, y, 0, f);
    }
}

extern "C" M2C_UNK func_001B2DA0();

extern "C" void func_001B9EA8(void) {
    func_001B2DA0();
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9EC4);

extern "C" void func_001B9F88(void) {
}

extern "C" M2C_UNK func_001B33E0(s32);
extern "C" M2C_UNK func_001B3990();

extern "C" void func_001B9F90(s32 arg0) {
    func_001B3990();
    func_001B33E0(arg0);
}

/* m2c --context */
extern "C" void func_001B340C__001B9FBC(s32) __asm__("func_001B340C");
extern "C" void func_001B38AC__001B9FBC(void *) __asm__("func_001B38AC");
extern "C" void func_001B9078__001B9FBC(s32, s32, s32) __asm__("func_001B9078");
struct func_001B9FBC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" void func_001B9FBC(void *arg0) {
    void **temp_6;
    void *temp_3;

    func_001B340C__001B9FBC((s32) arg0);
    temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x20);
    temp_3 = *temp_6;
    M2C_FIELD(arg0, s32 *, 0x48) = ((func_001B9FBC_V1 *)temp_6)->f(2);
    func_001B38AC__001B9FBC(arg0);
    func_001B9078__001B9FBC((s32) arg0, 0, 1);
    func_001B9078__001B9FBC((s32) arg0, 1, 1);
    func_001B9078__001B9FBC((s32) arg0, 2, 2);
    func_001B9078__001B9FBC((s32) arg0, 3, 2);
}

extern "C" M2C_UNK func_00147028(s32, M2C_UNK);

extern "C" void func_001BA04C(s32 *arg0) {
    func_00147028(*arg0, 0);
}

extern "C" M2C_UNK func_0044B474(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681D08;

extern "C" void func_001BA06C(void) {
    func_0044B474(&D_00681D08, 2);
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BA090);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BA648);

extern "C" M2C_UNK func_001B1294();

extern "C" void func_001BA890(void) {
    func_001B1294();
}

/* m2c --context */
extern "C" void func_001B12B4__001BA8AC(void *, s32, s32) __asm__("func_001B12B4");
extern "C" void func_001BAB7C__001BA8AC(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001BA8AC(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001BA8AC(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001BA8AC(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001BA8AC(void *) __asm__("func_001BD464");
extern "C" void func_001BA8AC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_17;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *var_16;

    var_17 = 3;
    var_16 = arg0 + 0x8C;
    do {
        temp_4 = M2C_FIELD(var_16, void **, -0x40);
        if (M2C_FIELD(temp_4, s32 *, 0xC) != 0) {
            func_001BB84C__001BA8AC(temp_4);
        }
        temp_4_2 = M2C_FIELD(var_16, void **, -0x30);
        if (M2C_FIELD(temp_4_2, s32 *, 0xDC) != 0) {
            func_001BAB7C__001BA8AC(temp_4_2);
        }
        temp_4_3 = M2C_FIELD(var_16, void **, -0x20);
        if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
            func_001BBA7C__001BA8AC(temp_4_3);
        }
        temp_4_4 = M2C_FIELD(var_16, void **, -0x10);
        if (M2C_FIELD(temp_4_4, s32 *, 0x1C) != 0) {
            func_001BC9C8__001BA8AC(temp_4_4);
        }
        temp_4_5 = M2C_FIELD(var_16, void **, 0);
        var_17 -= 1;
        if (M2C_FIELD(temp_4_5, s32 *, 0x84) != 0) {
            func_001BD464__001BA8AC(temp_4_5);
        }
        var_16 += 4;
    } while (var_17 >= 0);
    func_001B12B4__001BA8AC((void *) arg0, arg1, arg2);
}

/* m2c --context */
extern "C" void func_003FCC74__001BA98C(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00681F50__001BA98C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BA98C __asm__("D_00681F60");

extern "C" s32 func_001BA98C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_10;
    void *temp_11;
    void *temp_12;
    void *temp_13;
    void *temp_8;
    void *temp_9;

    temp_13 = arg0 + 0x14;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_9 = arg0 + 0x38;
    temp_10 = arg0 + 0x2C;
    temp_11 = arg0 + 0x44;
    temp_12 = arg0 + 0x50;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_13, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_13, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x76) = 0;
    M2C_FIELD(arg0, s8 *, 0x77) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(temp_13, s32 *, 0x58) = 0;
    M2C_FIELD(temp_13, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 8);
    M2C_FIELD(temp_13, s32 *, 0x48) = 0;
    M2C_FIELD(temp_13, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x76) != 0) {
        func_003FCC74__001BA98C(temp_13);
    }
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, f32 *, 0xBC) = 1.0f;
    return (s32) arg0;
}

extern "C" void func_001BAB7C__001BAB24(void *) __asm__("func_001BAB7C");
extern "C" void func_003C7EF0__001BAB24(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__001BAB24(void *) __asm__("func_003FC198");

extern "C" void func_001BAB24(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        func_001BAB7C__001BAB24(arg0);
    }
    func_003FC198__001BAB24(arg0 + 0x14);
    if (arg1 & 1) {
        func_003C7EF0__001BAB24(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00230EA0__001BAB7C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001BAB7C(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__001BAB7C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BAB7C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BAB7C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_001BAB7C(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_5;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) & 0xFFFFFFFE);
    temp_5 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_5 != 0) {
        func_00232520__001BAB7C((s32) M2C_FIELD(arg0, void **, 8), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    func_00230EA0__001BAB7C(M2C_FIELD(arg0, void **, 8), 0.0f, 0.5f);
    temp_16 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    temp_2 = func_002380B4__001BAB7C(temp_16, (s32) M2C_FIELD(arg0, void **, 8));
    func_00239200__001BAB7C(temp_16, temp_2, 0.0f, 0.5f);
    func_00239298__001BAB7C(temp_16, temp_2, 0.0f, 0.5f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAB7C);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAC44);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAD6C);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB384);

struct Unk001BB7E4_S { int a, b, c, d; };
extern "C" Unk001BB7E4_S* func_001BB7E4(Unk001BB7E4_S* s, int a, int b) { s->a = a; s->b = b; s->c = 0; s->d = 0; return s; }

extern "C" M2C_UNK func_001BB84C();
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_001BB7FC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_001BB84C();
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB84C);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB884);

extern "C" M2C_UNK func_001BB884();

extern "C" void func_001BB900(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_001BB884();
    }
}

extern "C" void func_001BB92C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_001BC2D4__001BB934(void *) __asm__("func_001BC2D4");
extern "C" void * func_001BC698__001BB934(void *) __asm__("func_001BC698");
extern "C" s32 func_0058E6C8__001BB934() __asm__("func_0058E6C8");

extern "C" s32 *func_001BB934(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    func_001BC2D4__001BB934(arg0 + 0x24);
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    func_001BC698__001BB934(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((((f32) func_0058E6C8__001BB934() * 9.313226e-10f) - 1.0f) + 3.0f);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) ((((f32) func_0058E6C8__001BB934() * 9.313226e-10f) - 1.0f) + 2.0f);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB934);
#endif

extern "C" void func_001BBA7C__001BBA14(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC2E8__001BBA14(void *, M2C_UNK) __asm__("func_001BC2E8");
extern "C" void func_001BC6A4__001BBA14(void *, M2C_UNK) __asm__("func_001BC6A4");
extern "C" void func_003C7EF0__001BBA14(void *) __asm__("func_003C7EF0");

extern "C" void func_001BBA14(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_001BBA7C__001BBA14(arg0);
    }
    func_001BC6A4__001BBA14(arg0 + 0x34, 2);
    func_001BC2E8__001BBA14(arg0 + 0x24, 2);
    if (arg1 & 1) {
        func_003C7EF0__001BBA14(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBA7C);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBB84);

extern "C" M2C_UNK func_001BBB84();

extern "C" void func_001BBDD8(void *arg0, s32 arg1, void *arg2) {
    void *temp_3;

    temp_3 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_001BBB84();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBE20);

struct Unk001BC2D4_S { int a, b, c; };
extern "C" Unk001BC2D4_S* func_001BC2D4(Unk001BC2D4_S* s) { s->c = 0; s->a = 0; s->b = 0; return s; }

extern "C" M2C_UNK func_003C7EF0__001BC2E8(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001BC2E8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001BC2E8(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_002F7784__001BC30C(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__001BC30C(void *) __asm__("func_003BABC0");
struct func_001BC30C_V1 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_001BC30C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_001BC30C(void *arg0, void *arg1) {
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (func_003BABC0__001BC30C(arg0 + 4) != 0) {
        temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void ***, 0x6C);
        temp_3 = *temp_5;
        if (((func_001BC30C_V1 *)temp_5)->f() != 0) {
            temp_5_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void ***, 0x6C);
            temp_3_2 = *temp_5_2;
            func_002F7784__001BC30C(((func_001BC30C_V2 *)temp_5_2)->f(), M2C_FIELD(arg0, s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC39C);

extern "C" M2C_UNK func_001BC39C();

extern "C" void func_001BC4C0(void) {
    func_001BC39C();
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC4DC);

struct Unk001BC698_S { int a, b; };
extern "C" Unk001BC698_S* func_001BC698(Unk001BC698_S* s) { s->b = 0; return s; }

extern "C" M2C_UNK func_003C7EF0__001BC6A4(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001BC6A4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001BC6A4(arg0, temp_5);
    }
}

struct Unk001BC6C8_0;
struct Unk001BC6C8_0 {
    char pad0[0x4];
    int f4;
};

extern "C" void func_001BC6C8(Unk001BC6C8_0* a4) {
    a4->f4 = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC6D0);

extern "C" M2C_UNK func_001BC6D0();

extern "C" void func_001BC75C(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_001BC6D0();
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC77C);

struct Unk001BC95C_S { int a, b, c; char pad[0xC]; int x18, x1C; };
extern "C" Unk001BC95C_S* func_001BC95C(Unk001BC95C_S* s, int a, int b) { s->a = a; s->b = b; s->c = 0; s->x1C = 0; s->x18 = 0; return s; }

extern "C" M2C_UNK func_001BC9C8();
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_001BC978(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_001BC9C8();
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC9C8);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BCA9C);

extern "C" M2C_UNK func_001BCA9C();

extern "C" void func_001BCE10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_001BCA9C();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BCE3C);
