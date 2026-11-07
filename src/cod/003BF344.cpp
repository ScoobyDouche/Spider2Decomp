#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BF344);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BF8E8);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFB98);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFC24);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFF40);

extern "C" M2C_UNK func_00457A7C(void *);

extern "C" void *func_003BFF70(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_00457A7C(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFFBC);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0030);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C00C0);

extern "C" f32 func_003C0138(f32 *arg0) {
    f32 t = arg0[6];
    if (t > 0.0f) t = 1.0f - arg0[5] / t; else t = 1.0f;
    return arg0[2] + (arg0[3] - arg0[2]) * t;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0190);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0334);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C03A8);

/* m2c --context */
extern "C" void func_003CAA38__003C04C4(void *) __asm__("func_003CAA38");
extern "C" void *D_005E3A18__003C04C4 __asm__("D_005E3A18");
extern "C" void *D_005E3A1C__003C04C4 __asm__("D_005E3A1C");

extern "C" void func_003C04C4() {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    if (D_005E3A18__003C04C4 != NULL) {
        func_003CAA38__003C04C4(D_005E3A18__003C04C4);
    }
    char *sm2_g = (char *) D_005E3A1C__003C04C4;
    if (D_005E3A1C__003C04C4 != NULL) {
        temp_4 = M2C_FIELD(sm2_g, s32 *, 0);
        temp_3 = M2C_FIELD(sm2_g, s32 *, 4);
        var_2 = temp_4;
        if (temp_4 != temp_3) {
            do {
                var_2 += 0x28;
            } while (var_2 != temp_3);
        }
        M2C_FIELD(sm2_g, s32 *, 4) = temp_4;
    }
}

struct LNB_003C0534 { LNB_003C0534 *next; LNB_003C0534 *prev; };
struct LN_003C0534 : LNB_003C0534 { s32 data; };
struct LIB_003C0534 {
    LNB_003C0534 *node;
    LIB_003C0534(LNB_003C0534 *x) : node(x) {}
    LIB_003C0534() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_003C0534 &x) const { return node != x.node; }
};
struct LI_003C0534 : LIB_003C0534 {
    LI_003C0534(LN_003C0534 *x) : LIB_003C0534(x) {}
    LI_003C0534() {}
    LI_003C0534(const LI_003C0534 &x) : LIB_003C0534(x.node) {}
    s32 &operator*() const { return ((LN_003C0534 *)node)->data; }
    LI_003C0534 &operator++() { incr(); return *this; }
};
struct LL_003C0534 { LN_003C0534 *node; LI_003C0534 begin() { return (LN_003C0534 *)node->next; } LI_003C0534 end() { return node; } };
struct H_003C0534 { s32 a; LL_003C0534 l; };
extern "C" H_003C0534 *D_005E3A18__003C0534 __asm__("D_005E3A18");
extern "C" s32 func_003C0534(void) {
    s32 n = 0;
    for (LI_003C0534 it = D_005E3A18__003C0534->l.begin(); it != D_005E3A18__003C0534->l.end(); ++it)
        n += (*it >> 2) & 1;
    return n;
}

struct LNB_003C0594 { LNB_003C0594 *next; LNB_003C0594 *prev; };
struct LN_003C0594 : LNB_003C0594 { s32 data; };
struct LIB_003C0594 {
    LNB_003C0594 *node;
    LIB_003C0594(LNB_003C0594 *x) : node(x) {}
    LIB_003C0594() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_003C0594 &x) const { return node != x.node; }
};
struct LI_003C0594 : LIB_003C0594 {
    LI_003C0594(LN_003C0594 *x) : LIB_003C0594(x) {}
    LI_003C0594() {}
    LI_003C0594(const LI_003C0594 &x) : LIB_003C0594(x.node) {}
    s32 &operator*() const { return ((LN_003C0594 *)node)->data; }
    LI_003C0594 &operator++() { incr(); return *this; }
};
struct LL_003C0594 { LN_003C0594 *node; LI_003C0594 begin() { return (LN_003C0594 *)node->next; } LI_003C0594 end() { return node; } };
struct H_003C0594 { s32 a; LL_003C0594 l; };
extern "C" H_003C0594 *D_005E3A18__003C0594 __asm__("D_005E3A18");
extern "C" s32 func_003C0594(void) {
    s32 n = 0;
    for (LI_003C0594 it = D_005E3A18__003C0594->l.begin(); it != D_005E3A18__003C0594->l.end(); ++it)
        if ((*it >> 2) & 1) { if (((*it >> 3) & 1) == 0) n++; }
    return n;
}

struct LNB_003C0604 { LNB_003C0604 *next; LNB_003C0604 *prev; };
struct LN_003C0604 : LNB_003C0604 { s32 data; };
struct LIB_003C0604 {
    LNB_003C0604 *node;
    LIB_003C0604(LNB_003C0604 *x) : node(x) {}
    LIB_003C0604() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_003C0604 &x) const { return node != x.node; }
};
struct LI_003C0604 : LIB_003C0604 {
    LI_003C0604(LN_003C0604 *x) : LIB_003C0604(x) {}
    LI_003C0604() {}
    LI_003C0604(const LI_003C0604 &x) : LIB_003C0604(x.node) {}
    s32 &operator*() const { return ((LN_003C0604 *)node)->data; }
    LI_003C0604 &operator++() { incr(); return *this; }
};
struct LL_003C0604 { LN_003C0604 *node; LI_003C0604 begin() { return (LN_003C0604 *)node->next; } LI_003C0604 end() { return node; } };
struct H_003C0604 { s32 a; LL_003C0604 l; };
extern "C" H_003C0604 *D_005E3A18__003C0604 __asm__("D_005E3A18");
extern "C" s32 func_003C0604(void) {
    s32 n = 0;
    for (LI_003C0604 it = D_005E3A18__003C0604->l.begin(); it != D_005E3A18__003C0604->l.end(); ++it)
        n += *it & 1;
    return n;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0660);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C06BC);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0740);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0A94);

/* m2c --context */
extern "C" s32 func_0058F890__003C0B20(s32, s32) __asm__("func_0058F890");
extern "C" void *D_005E3A1C__003C0B20 __asm__("D_005E3A1C");

extern "C" s32 func_003C0B20(s32 arg0) {
    s32 var_16;
    s32 var_4;

    var_16 = M2C_FIELD(D_005E3A1C__003C0B20, s32 *, 0);
    if (var_16 != M2C_FIELD(D_005E3A1C__003C0B20, s32 *, 4)) {
        var_4 = var_16;
loop_2:
        if (func_0058F890__003C0B20(var_4, arg0) == 0) {
            return 1;
        }
        var_16 += 0x28;
        var_4 = var_16;
        if (var_16 == M2C_FIELD(D_005E3A1C__003C0B20, s32 *, 4)) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0B98);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0F14);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C1354);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C13F0);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C14C0);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C1AEC);

INCLUDE_RODATA("asm/nonmatchings/cod/003BF344", D_0065C42C);
