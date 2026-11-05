#include "common.h"
#include "m2c_macros.h"

extern "C" void func_00159650__001FBE44(void *, s32) __asm__("func_00159650");
extern "C" void func_003FC198__001FBE44(s32) __asm__("func_003FC198");
extern "C" M2C_UNK D_0062F6C8__001FBE44 __asm__("D_0062F6C8");

extern "C" void func_001FBE44(void *arg0, s32 arg1) {
    func_003FC198__001FBE44(arg0 + 0x48);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001FBE44;
    func_00159650__001FBE44(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FBE90(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FBEE0(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FBEE8);

/* m2c --context */
extern "C" void func_001FC06C(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" int func_001FC0BC(void) {
    return 0;
}

extern "C" void func_00159650__001FC0C4(void *, s32) __asm__("func_00159650");
extern "C" void func_001B36C0__001FC0C4(s32, M2C_UNK) __asm__("func_001B36C0");
extern "C" M2C_UNK D_0062F6C8__001FC0C4 __asm__("D_0062F6C8");

extern "C" void func_001FC0C4(void *arg0, s32 arg1) {
    func_001B36C0__001FC0C4(arg0 + 0x80, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062F6C8__001FC0C4;
    func_00159650__001FC0C4(arg0, arg1);
}

/* m2c --context */
extern "C" void func_001FC114(void *arg0) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *), 0xA4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xA0));
    if (arg0 != NULL) {
        temp_2_2 = M2C_FIELD(arg0, void **, 0x10);
        M2C_FIELD(temp_2_2, void (**)(void *, M2C_UNK), 0x5C)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x58), 3);
    }
}

extern "C" M2C_UNK func_003D8F14();

extern "C" void func_001FC164(void) {
    func_003D8F14();
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC180);

extern "C" int func_001FC230(void) {
    return 1;
}

extern "C" M2C_UNK func_001FAD78(M2C_UNK, M2C_UNK);

extern "C" void func_001FC238(void) {
    func_001FAD78(1, 0xFFFF);
}

extern "C" M2C_UNK func_001FAD78(M2C_UNK, M2C_UNK);

extern "C" void func_001FC258(void) {
    func_001FAD78(0, 0xFFFF);
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC278);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC51C);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC638);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC78C);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FC8EC);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A40);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A50);

INCLUDE_RODATA("asm/nonmatchings/cod/001FBE44", D_00638A60);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FCDD0);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FD8BC);

struct N1F { N1F *next; N1F *prev; s32 val; };
struct It1F { N1F *n; It1F(N1F *x) : n(x) {} bool operator!=(const It1F &o) const { return n != o.n; } void operator++() { n = n->next; } s32 &operator*() const { return n->val; } };
struct L1F { N1F *node; It1F begin() { return It1F(node->next); } It1F end() { return It1F(node); } };
struct O1F { char p[0xB4]; L1F list; };
extern "C" s32 func_001FD9C4(O1F *arg0, s32 arg1) {
    It1F e = arg0->list.end();
    for (It1F it = arg0->list.begin(); it != e; ++it) {
        if (*it == arg1) return 1;
    }
    return 0;
}

extern "C" M2C_UNK func_0013A6CC(s32);

extern "C" void func_001FD9F8(s32 arg0) {
    func_0013A6CC(arg0 + 0xB0);
}

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FDA14);

INCLUDE_ASM("asm/nonmatchings/cod/001FBE44", func_001FDA88);

struct Unk001FDACC_0;
struct Unk001FDACC_0 {
    char pad0[0xC4];
    int fC4;
};

extern "C" void func_001FDACC(Unk001FDACC_0* a4, int a5) {
    a4->fC4 = a5;
}
