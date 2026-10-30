#include "common.h"
#include "m2c_macros.h"

extern "C" void *func_00328DC0__004610D4(void *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");
extern "C" M2C_UNK func_003B239C__004610D4(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__004610D4(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__004610D4(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_0066AF68__004610D4 __asm__("D_0066AF68");

extern "C" s32 func_004610D4(s32, s32 *arg1) {
    s64 sp[4];
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    if (!(func_0058C4C0__004610D4(*arg1, &D_0066AF68__004610D4, 0x400) != 0)) {
        return 0;
    }
    temp_16 = *arg1;
    func_003B239C__004610D4(sp);
    func_003B2608__004610D4(sp, temp_16, 0x2C);
    temp_2 = func_00328DC0__004610D4(sp, 0x1F, 1);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x1A4)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x1A0));
    }
    return M2C_FIELD(temp_2, s32 *, 0x38);
    return 0;
}

extern "C" void func_00461164(void) {
}

extern "C" void func_0046116C(void) {
}

extern "C" void func_00461174(void) {
}

extern "C" void *func_00328DC0__0046117C(void *, M2C_UNK, M2C_UNK) __asm__("func_00328DC0");
extern "C" M2C_UNK func_003B239C__0046117C(void *) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B2608__0046117C(void *, s32, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058C4C0__0046117C(s32, M2C_UNK *, M2C_UNK) __asm__("func_0058C4C0");
extern "C" M2C_UNK D_0066AF68__0046117C __asm__("D_0066AF68");

extern "C" s32 func_0046117C(s32, s32 *arg1) {
    s64 sp[4];
    s32 temp_16;
    void *temp_2;
    void *temp_3;

    if (!(func_0058C4C0__0046117C(*arg1, &D_0066AF68__0046117C, 0x400) != 0)) {
        return 0;
    }
    temp_16 = *arg1;
    func_003B239C__0046117C(sp);
    func_003B2608__0046117C(sp, temp_16, 0x2C);
    temp_2 = func_00328DC0__0046117C(sp, 0x1F, 1);
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, void **, 0);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *), 0x8C)(temp_2 + M2C_FIELD(temp_3, s16 *, 0x88));
    }
    return M2C_FIELD(temp_2, s32 *, 0x38);
    return 0;
}

extern "C" void func_0046120C(void) {
}

extern "C" void func_00461214(void) {
}

extern "C" void func_0046121C(void) {
}

/* m2c --context */
extern "C" void func_003C7EF0__00461224(s32) __asm__("func_003C7EF0");
extern "C" void func_003FC198__00461224(s32) __asm__("func_003FC198");
struct LNB_00461224 { LNB_00461224 *next; LNB_00461224 *prev; };
struct LN_00461224 : LNB_00461224 { s32 data; };
struct LIB_00461224 {
    LNB_00461224 *node;
    LIB_00461224(LNB_00461224 *x) : node(x) {}
    LIB_00461224() {}
    void incr() { node = node->next; }
    bool operator!=(const LIB_00461224 &x) const { return node != x.node; }
};
struct LI_00461224 : LIB_00461224 {
    LI_00461224(LN_00461224 *x) : LIB_00461224(x) {}
    LI_00461224() {}
    LI_00461224(const LI_00461224 &x) : LIB_00461224(x.node) {}
    s32 &operator*() const { return ((LN_00461224 *)node)->data; }
    LI_00461224 &operator++() { incr(); return *this; }
};
struct LL_00461224 { LN_00461224 *node; LI_00461224 begin() { return (LN_00461224 *)node->next; } LI_00461224 end() { return node; } };
extern "C" void func_00461224(s32 arg0, void *arg1) {
    M2C_UNK *sp0;
    M2C_UNK **sp10;
    M2C_UNK **temp_2;
    M2C_UNK *temp_3;
    M2C_UNK *temp_3_2;
    s32 temp_16;

    LI_00461224 it = ((LL_00461224 *)((char *)arg1 + 4))->begin();
    LI_00461224 e = ((LL_00461224 *)((char *)arg1 + 4))->end();
    for (; it != e; ++it) {
        temp_16 = (*(s32 *)&*it);
        if (temp_16 != 0) {
            func_003FC198__00461224(temp_16);
            func_003C7EF0__00461224(temp_16);
        }
    }
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608ED8;
extern "C" M2C_UNK func_00461224__ext __asm__("func_00461224");

extern "C" void func_00461288(void) {
    D_00608ED8 = func_0042047C(&func_00461224__ext);
}

extern "C" void func_004612B0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004612B8);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004613C4);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046151C);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004616AC);

struct Unk00461760_0;
struct Unk00461760_0 {
    int f0;
};
extern "C" Unk00461760_0 D_00608EE4;

extern "C" int func_00461760(void) {
    return (&D_00608EE4)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046176C);

/* m2c --context */
extern "C" void func_003AA0FC__004617D0(void *, s32, s32, s32) __asm__("func_003AA0FC");
extern "C" void func_004616AC__004617D0(void) __asm__("func_004616AC");
extern "C" void *D_005E2710__004617D0 __asm__("D_005E2710");
extern "C" s32 D_00608EE0__004617D0 __asm__("D_00608EE0");
extern "C" s32 D_00608EE8__004617D0 __asm__("D_00608EE8");

extern "C" void func_004617D0() {
    func_003AA0FC__004617D0(D_005E2710__004617D0, D_00608EE8__004617D0, 0, 1);
    D_00608EE0__004617D0 = 1;
    func_004616AC__004617D0();
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608EDC;
extern "C" M2C_UNK func_004617D0__ext __asm__("func_004617D0");

extern "C" void func_00461810(void) {
    D_00608EDC = func_0042047C(&func_004617D0__ext);
}

extern "C" void func_00461838(void) {
}

extern "C" void func_00461840(void) {
}

extern "C" void func_00461848(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461850);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461904);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046198C);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461A10);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461B7C);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461C38);
