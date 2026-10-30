#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466554);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004666B8);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466770);

extern "C" void func_0046681C(void) {
}

extern "C" void func_00466824(void) {
}

extern "C" void func_0046682C(void) {
}

extern "C" void func_00466834(void) {
}

extern "C" void func_0046683C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466844);

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090CC;
extern "C" M2C_UNK func_00466844;

extern "C" void func_004668A4(void) {
    D_006090CC = func_0042047C(&func_00466844);
}

extern "C" void func_004668CC(void) {
}

extern "C" void func_004668D4(void) {
}

extern "C" void func_004668DC(void) {
}

struct LNodeB_004668E4 { LNodeB_004668E4 *next; LNodeB_004668E4 *prev; };
struct LNode_004668E4 : LNodeB_004668E4 { s32 data; };
struct LIterB_004668E4 {
    LNodeB_004668E4 *node;
    LIterB_004668E4(LNodeB_004668E4 *x) : node(x) {}
    LIterB_004668E4() {}
    void incr() { node = node->next; }
    bool operator==(const LIterB_004668E4 &x) const { return node == x.node; }
    bool operator!=(const LIterB_004668E4 &x) const { return node != x.node; }
};
struct LIter_004668E4 : LIterB_004668E4 {
    LIter_004668E4(LNode_004668E4 *x) : LIterB_004668E4(x) {}
    LIter_004668E4() {}
    LIter_004668E4(const LIter_004668E4 &x) : LIterB_004668E4(x.node) {}
    s32 &operator*() const { return ((LNode_004668E4 *)node)->data; }
    LIter_004668E4 &operator++() { incr(); return *this; }
};
struct List_004668E4 { LNode_004668E4 *node; LIter_004668E4 begin() { return (LNode_004668E4 *)node->next; } LIter_004668E4 end() { return node; } };
struct Own_004668E4 { s32 a; List_004668E4 l; };
extern "C" void func_0018A3A0__004668E4(s32) __asm__("func_0018A3A0");
extern "C" void func_004668E4(s32 arg0, Own_004668E4 *o) {
    LIter_004668E4 it = o->l.begin();
    LIter_004668E4 e = o->l.end();
    for (; it != e; ++it) func_0018A3A0__004668E4(*it);
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090D0;
extern "C" M2C_UNK func_004668E4__ext __asm__("func_004668E4");

extern "C" void func_0046692C(void) {
    D_006090D0 = func_0042047C(&func_004668E4__ext);
}

extern "C" void func_00466954(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_0046695C);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004669D0);

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_006090D4;
extern "C" s32 D_006090D8;
extern "C" M2C_UNK func_0046695C;
extern "C" M2C_UNK func_004669D0;

extern "C" void func_00466A50(void) {
    D_006090D4 = func_0042047C(&func_0046695C);
    D_006090D8 = func_0042047C(&func_004669D0);
}

extern "C" void func_00466A8C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466A94);

extern "C" void func_00466C48(void) {
}

extern "C" void func_00466C50(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466C58);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466C90);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466D4C);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466DBC);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466E78);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466ED0);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466F38);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00466FA0);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467018);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467090);

extern "C" M2C_UNK func_0041D344(s32, s32, M2C_UNK);
extern "C" s32 func_0041DD88(s32, void *, s32);

extern "C" s32 func_00467128(void *arg0, s32 arg1, s32 arg2) {
    s32 var_2;

    var_2 = 0;
    if (arg2 == 0) {
        goto block_3;
    }
    if (arg0 == NULL) {
        goto block_3;
    }
    var_2 = func_0041DD88(arg2, arg0, arg1) != 0;
block_3:
    if (var_2 == 0) {
        goto block_5;
    }
    goto block_7;
block_5:
    return 0;
block_7:
    func_0041D344(arg2, M2C_FIELD(arg0, s32 *, 4), 0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467194);

extern "C" s32 func_0041E824(s32, s32, M2C_UNK, s32 *);
extern "C" s32 D_006090E4;

extern "C" s32 func_00467240(s32 arg0, s32 arg1) {
    s32 var_2;

    D_006090E4 = 0;
    var_2 = 0;
    if (arg1 != 0) {
        var_2 = func_0041E824(arg1, arg0, 0, &D_006090E4);
    }
    return var_2;
}

extern "C" void func_0046727C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467284);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004672BC);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004672F4);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467348);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467384);

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_004673C0);

/* m2c --context */
extern "C" void func_0030EFEC__004674B8(void *, s32) __asm__("func_0030EFEC");
extern "C" s32 func_003B2AD8__004674B8(s32) __asm__("func_003B2AD8");
extern "C" s32 func_003B2C6C__004674B8(void) __asm__("func_003B2C6C");
extern "C" s32 D_00608314__004674B8 __asm__("D_00608314");
extern "C" void *D_00608F08__004674B8 __asm__("D_00608F08");

extern "C" void func_004674B8(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg0) {
    case 1:
        func_0030EFEC__004674B8(D_00608314__004674B8 + 0x80, arg1);
        func_0030EFEC__004674B8(D_00608F08__004674B8, arg1);
        func_0030EFEC__004674B8(D_00608F08__004674B8 + 0x70, arg1);
    default:
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
        break;
    case 6:
        if (arg2 != 0) {
            func_003B2AD8__004674B8(arg2);
        }
        break;
    case 7:
        func_003B2C6C__004674B8();
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00466554", func_00467560);
