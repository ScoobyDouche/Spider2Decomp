#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AA4C8);

/* m2c --context */
extern "C" s32 * func_001264A0__003AAE94(void *) __asm__("func_001264A0");
extern "C" void *func_003C7EA0__003AAE94(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 *func_003AAE94(void *arg0) {
    char sm2_pad[4];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 **, 0x10) = func_001264A0__003AAE94(func_003C7EA0__003AAE94(0x14));
    return (s32 *) arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AAED8);

struct K3A { s64 w[4]; };
static inline s32 eq3A(const K3A *a, const K3A *b) {
    for (u32 i = 0; i < 4; i++) {
        if (a->w[i] != b->w[i]) return 0;
    }
    return 1;
}
struct L3A { K3A **b; K3A **e; };
extern "C" s32 func_003AAFF4(L3A *l, K3A *k) {
    for (K3A **it = l->b; it != l->e; it++) {
        if (*it != 0 && eq3A(*it, k)) return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB068);

INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB0DC);

extern "C" void func_0058BAD8__003AB268(void *, void *, s32) __asm__("func_0058BAD8");
struct V_3AB268 { s32 *b, *e; };
static inline s32 *cp_3AB268(s32 *f, s32 *l, s32 *r) { if (l != f) func_0058BAD8__003AB268(r, f, (char *)l - (char *)f); return r + (l - f); }
extern "C" void func_003AB268(V_3AB268 *v, s32 x) {
    s32 *pos = v->b;
    while (pos != v->e) {
        if (*pos != 0 && *pos == x) { if (pos + 1 != v->e) cp_3AB268(pos + 1, v->e, pos); --v->e; }
        else pos++;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 *func_003AB2EC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, f32 *, 4) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = -999.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB2EC);
#endif

extern "C" M2C_UNK func_003C7EF0__003AB32C(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_003AB32C(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__003AB32C(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" s8 D_005E27E9__003AB350 __asm__("D_005E27E9");

extern "C" void func_003AB350(void *arg0, f32 fparg0) {
    M2C_FIELD(arg0, f32 *, 0x18) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) (M2C_FIELD(arg0, f32 *, 0xC) + fparg0);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) + fparg0);
    if (D_005E27E9__003AB350 != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    return;
block_4:
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        goto block_6;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
block_6:
    return;
}

struct Unk003AB3A4_0;
struct Unk003AB3A4_0 {
    float f0;
};

extern "C" void func_003AB3A4(Unk003AB3A4_0* a4, float f12) {
    a4->f0 = f12;
}

struct Unk003AB3AC_0;
struct Unk003AB3AC_0 {
    char pad0[0x4];
    float f4;
};

extern "C" void func_003AB3AC(Unk003AB3AC_0* a4, float f12) {
    a4->f4 = f12;
}

struct Unk003AB3B4_0;
struct Unk003AB3B4_0 {
    char pad0[0x8];
    float f8;
};

extern "C" void func_003AB3B4(Unk003AB3B4_0* a4, float f12) {
    a4->f8 = f12;
}

struct Unk003AB3BC_0;
struct Unk003AB3BC_0 {
    char pad0[0xC];
    float fC;
};

extern "C" float func_003AB3BC(Unk003AB3BC_0* a4) {
    return a4->fC;
}

struct Unk003AB3C4_0;
struct Unk003AB3C4_0 {
    float f0;
};

extern "C" void func_003AB3C4(Unk003AB3C4_0* a4, float f12) {
    a4->f0 = f12;
}

extern "C" s32 func_003AB3CC(u32 *arg0, u32 *arg1) {
    return (u32) *arg0 < (u32) *arg1;
}

INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB3DC);

INCLUDE_ASM("asm/nonmatchings/cod/003AA4C8", func_003AB50C);

INCLUDE_RODATA("asm/nonmatchings/cod/003AA4C8", D_0065A830);

INCLUDE_RODATA("asm/nonmatchings/cod/003AA4C8", D_0065A840);

INCLUDE_RODATA("asm/nonmatchings/cod/003AA4C8", D_0065A850);
