#include "common.h"
#include "m2c_macros.h"

extern "C" M2C_UNK func_0043C1D8__ext(s32, M2C_UNK) __asm__("func_0043C1D8");

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_004378FC);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00437E54);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00437FA4);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438104);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438288);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438468);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_004386D8);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438964);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00438F04);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439218);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439630);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_004397A8);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439908);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439C14);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439DC4);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_00439F20);

INCLUDE_RODATA("asm/nonmatchings/cod/004378FC", D_0066980C);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A21C);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A5DC);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A688);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A7A4);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A838);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043A92C);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043AAA8);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043AB50);

INCLUDE_RODATA("asm/nonmatchings/cod/004378FC", D_00669830);

INCLUDE_RODATA("asm/nonmatchings/cod/004378FC", D_00669840);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043ABF8);

extern "C" void func_0043AF88(void *, s32, s32);
extern "C" void func_0043ADC4(void *arg0, s32 arg1, s32 arg2) { s32 old = M2C_FIELD(arg0, s32 *, 4); M2C_FIELD(arg0, s32 *, 4) = arg1; if (arg1 != old) func_0043AF88(arg0, 1, arg2); }

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043ADEC);

struct S_0043AE50 { char p[0x44]; s32 a[10]; f32 f[13]; char q; char on; };
extern "C" void func_0043AE50(S_0043AE50 *s, s32 i, s32 v, f32 f) { s->a[i] = v; s->f[i] = f; s->on = 1; }

struct S_0043AE70 { char p[0x58]; s32 a[10]; f32 f[8]; char q; char on; };
extern "C" void func_0043AE70(S_0043AE70 *s, s32 i, s32 v, f32 f) { s->a[i] = v; s->f[i] = f; s->on = 1; }

struct Unk0043AE90_0;
struct Unk0043AE90_0 {
    char pad0[0x94];
    float f94;
};

extern "C" void func_0043AE90(Unk0043AE90_0* a4, float f12) {
    a4->f94 = f12;
}

extern "C" void func_0043AE98(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0xA0) = 1;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xA0) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043AEB0);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043AF88);

extern "C" void func_0043BEB8(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043BEC0);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C15C);

extern "C" void *func_0043C1A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 *arg4, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5) {
    M2C_FIELD(arg0, M2C_UNK32 *, 0x24) = 0;
    M2C_FIELD(arg0, f32 *, 0) = fparg0;
    M2C_FIELD(arg0, f32 *, 4) = fparg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, f32 *, 0x14) = fparg4;
    M2C_FIELD(arg0, f32 *, 8) = fparg2;
    M2C_FIELD(arg0, f32 *, 0xC) = fparg3;
    M2C_FIELD(arg0, f32 *, 0x18) = fparg5;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, f32 *, 0x24) = *arg4;
    return arg0;
}

extern "C" M2C_UNK func_003C7EF0__0043C1D8(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_0043C1D8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__0043C1D8(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" s32 * func_0043C15C__0043C1FC(void *) __asm__("func_0043C15C");
extern "C" s32 func_0043C2C8__0043C1FC(void *) __asm__("func_0043C2C8");
extern "C" s32 *func_0043C1FC(void *arg0) {
    func_0043C15C__0043C1FC(arg0 + 4);
    func_0043C15C__0043C1FC(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    func_0043C2C8__0043C1FC(arg0);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 1;
    return (s32 *) arg0;
}

extern "C" M2C_UNK func_003C7EF0(s32);
extern "C" M2C_UNK func_0043C1D8__ext(s32, M2C_UNK) __asm__("func_0043C1D8");

extern "C" void func_0043C270(s32 arg0, s32 arg1) {
    func_0043C1D8__ext(arg0 + 0x2C, 2);
    func_0043C1D8__ext(arg0 + 4, 2);
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C2C8);

extern "C" void *D_00608D28;

extern "C" void func_0043C304(void) {
    M2C_FIELD(D_00608D28, s32 *, 0x28) = (s32) (M2C_FIELD(D_00608D28, s32 *, 0x28) & 0xFFFFFFFD);
}

extern "C" M2C_UNK func_0043C370__ext() __asm__("func_0043C370");
extern "C" void *D_00608D28;

extern "C" void func_0043C324(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_0043C370__ext();
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(D_00608D28, s32 *, 0x28) = (s32) (M2C_FIELD(D_00608D28, s32 *, 0x28) | 2);
}

/* m2c --context */
extern "C" void func_0043C2C8__0043C370(void *) __asm__("func_0043C2C8");
struct func_0043C370_V1B { char pad[4]; };
struct func_0043C370_V1 : func_0043C370_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_0043C370(void *arg0) {
    void *temp_2;
    void *temp_5;

    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_0043C2C8__0043C370(arg0);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        temp_5 = M2C_FIELD(arg0, void **, 0);
        if (temp_5 != NULL) {
            temp_2 = M2C_FIELD(temp_5, void **, 4);
            ((func_0043C370_V1 *)temp_5)->f();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C3E4);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C794);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C824);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043C9B4);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043CB74);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043CD88);

extern "C" void func_0043CE88(void) {
}

extern "C" void func_0043CE90(void) {
}

extern "C" void *func_003C7EA0__0043CE98(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_0045A3C4__0043CE98(void *, M2C_UNK) __asm__("func_0045A3C4");

extern "C" void *func_0043CE98(void *arg0, s32 arg1) {
    char sm2_pad[4];
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_2 = func_003C7EA0__0043CE98(0x10);
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = 0;
    M2C_FIELD(temp_2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0xC) = temp_2;
    func_0045A3C4__0043CE98(temp_2, 0x20);
    return arg0;
}

extern "C" void func_001395AC__0043CEEC(void *, u32) __asm__("func_001395AC");
extern "C" void func_003C7EF0__0043CEEC(void *) __asm__("func_003C7EF0");
struct Alloc_0043CEEC {
    static void deallocate(void *p, u32 n) {
        if (n > 128) func_003C7EF0__0043CEEC(p);
        else func_001395AC__0043CEEC(p, n);
    }
};
struct E_0043CEEC { char d[0x8]; ~E_0043CEEC() {} };
static inline void destroy_0043CEEC(E_0043CEEC *first, E_0043CEEC *last) { for (; first != last; ++first) first->~E_0043CEEC(); }
struct Vec_0043CEEC {
    E_0043CEEC *start, *finish, *x, *end_of_storage;
    ~Vec_0043CEEC() {
        destroy_0043CEEC(start, finish);
        if (start) Alloc_0043CEEC::deallocate(start, (end_of_storage - start) * sizeof(E_0043CEEC));
    }
};
struct X_0043CEEC { char pad[0xc]; Vec_0043CEEC *v; };
extern "C" void func_0043CEEC(X_0043CEEC *x, s32 flags) {
    Vec_0043CEEC *v = x->v;
    if (v) {
        v->~Vec_0043CEEC();
        func_003C7EF0__0043CEEC(v);
    }
    x->v = 0;
    if (flags & 1) func_003C7EF0__0043CEEC(x);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004378FC", D_006698CC);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043CFB0);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043D51C);

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043D570);

/* m2c --context */
extern "C" f32 func_0043D628(void *arg0, s32 arg1) {
    s32 temp_4;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    temp_4 = M2C_FIELD(temp_3, s32 *, 0);
    if ((u32) arg1 >= (u32) ((s32) (M2C_FIELD(temp_3, s32 *, 4) - temp_4) >> 3)) {
        return 0.0f;
    }
    return M2C_FIELD((temp_4 + (arg1 << 3)), f32 *, 4);
}

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043D65C);

/* m2c --context */
struct E43 { s32 a, b; };
struct V { E43 *begin, *end; u32 size() { return end - begin; } bool empty() { return begin == end; } E43 &back() { return *(end - 1); } };
extern "C" s32 func_0043D704(void *arg0) {
    V *v = M2C_FIELD(arg0, V **, 0xC); E43 *b = v->begin; v = (V*)v->end; if ((E43*)v - b != 0) return ((E43*)v)[-1].a; return -1;
}

INCLUDE_ASM("asm/nonmatchings/cod/004378FC", func_0043D730);

extern "C" s32 func_0043D7E4(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0xC);
    return (s32) (M2C_FIELD(temp_3, s32 *, 4) - M2C_FIELD(temp_3, s32 *, 0)) >> 3;
}

extern "C" M2C_UNK func_002B0A4C(s32);
extern "C" M2C_UNK func_0043D730(void *);
extern "C" M2C_UNK func_0043D854__ext(void *) __asm__("func_0043D854");

extern "C" void func_0043D7FC(void *arg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0xC);
    if (((s32) (M2C_FIELD(temp_2, s32 *, 4) - M2C_FIELD(temp_2, s32 *, 0)) >> 3) != 0) {
        func_0043D730(arg0);
        func_0043D854__ext(arg0);
        func_002B0A4C(M2C_FIELD(arg0, s32 *, 0) + 0x528);
    }
}

/* m2c --context */
extern "C" void func_0043D854(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xC);
    temp_4 = M2C_FIELD(temp_5, s32 *, 0);
    temp_3 = M2C_FIELD(temp_5, s32 *, 4);
    if (temp_4 != temp_3) {
        var_2 = temp_4;
        do {
            var_2 += 8;
        } while (var_2 != temp_3);
    }
    M2C_FIELD(temp_5, s32 *, 4) = temp_4;
}
