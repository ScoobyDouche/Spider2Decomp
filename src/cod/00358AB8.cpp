#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00358AB8);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359660);

/* m2c --context */
extern "C" void func_00351328__003596EC(void *) __asm__("func_00351328");
struct func_003596EC_V1B { char pad[76]; };
struct func_003596EC_V1 : func_003596EC_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003596EC_V2B { char pad[76]; };
struct func_003596EC_V2 : func_003596EC_V2B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
struct func_003596EC_V3B { char pad[76]; };
struct func_003596EC_V3 : func_003596EC_V3B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void f(); };
extern "C" void func_003596EC(void *arg0) {
    void (*temp_5)(void *);
    void (*temp_5_2)(void *);
    void (*temp_5_3)(void *);
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;

    func_00351328__003596EC(arg0);
    temp_3 = M2C_FIELD(arg0, void **, 0xA8);
    temp_2 = M2C_FIELD(temp_3, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0x84);
    ((func_003596EC_V1 *)temp_3)->f();
    temp_3_2 = M2C_FIELD(arg0, void **, 0xAC);
    temp_2_2 = M2C_FIELD(temp_3_2, void **, 0x4C);
    temp_5_2 = M2C_FIELD(temp_2_2, void (**)(void *), 0x84);
    ((func_003596EC_V2 *)temp_3_2)->f();
    temp_3_3 = M2C_FIELD(arg0, void **, 0xB0);
    temp_2_3 = M2C_FIELD(temp_3_3, void **, 0x4C);
    temp_5_3 = M2C_FIELD(temp_2_3, void (**)(void *), 0x84);
    ((func_003596EC_V3 *)temp_3_3)->f();
}

extern "C" void func_00351464__00359758(void *) __asm__("func_00351464");
extern "C" void func_0035AC14__00359758(void *) __asm__("func_0035AC14");

extern "C" void func_00359758(void *arg0) {
    func_00351464__00359758(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x1E7) != 0) {
        func_0035AC14__00359758(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359790);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_003597C8);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A30);

extern "C" M2C_UNK func_00352E78__00359AA4(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" M2C_UNK func_00359C2C__00359AA4(void *) __asm__("func_00359C2C");
extern "C" M2C_UNK D_00652A30__00359AA4 __asm__("D_00652A30");

extern "C" void func_00359AA4(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x164)(arg0 + M2C_FIELD(temp_2, s16 *, 0x160));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__00359AA4(&D_00652A30__00359AA4, 1.0f);
    }
    func_00359C2C__00359AA4(arg0);
}

extern "C" M2C_UNK func_00352E78__00359B0C(M2C_UNK *, f32) __asm__("func_00352E78");
extern "C" M2C_UNK func_00359C2C__00359B0C(void *) __asm__("func_00359C2C");
extern "C" M2C_UNK D_00652A30__00359B0C __asm__("D_00652A30");

extern "C" void func_00359B0C(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_2, void (**)(void *), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158));
    if (temp_16 != M2C_FIELD(arg0, s32 *, 0xC)) {
        func_00352E78__00359B0C(&D_00652A30__00359B0C, 1.0f);
    }
    func_00359C2C__00359B0C(arg0);
}

/* m2c --context */
extern "C" void func_0035A9A4__00359B74(void *, s32) __asm__("func_0035A9A4");
extern "C" void func_0035A9E8__00359B74(void *, s32) __asm__("func_0035A9E8");
extern "C" void func_0035AA50__00359B74(void *, s32) __asm__("func_0035AA50");
extern "C" void func_0035AAA0__00359B74(void *, s32) __asm__("func_0035AAA0");
extern "C" void func_0035AB6C__00359B74(void *, s32) __asm__("func_0035AB6C");
extern "C" void func_0035ABAC__00359B74(void *, s32) __asm__("func_0035ABAC");
extern "C" void func_0035ABEC__00359B74(void *, s32) __asm__("func_0035ABEC");
struct func_00359B74_V1B { char pad[60]; };
struct func_00359B74_V1 : func_00359B74_V1B { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void f(); };
extern "C" void func_00359B74(void *arg0) {
    void (*temp_5)(void *);
    void *temp_2;
    void *temp_3;

    func_0035A9A4__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E0) != 0);
    func_0035A9E8__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E1) != 0);
    func_0035AA50__00359B74(arg0, M2C_FIELD(arg0, s32 *, 0x1D4));
    M2C_FIELD(arg0, s32 *, 0x1CC) = (s32) M2C_FIELD(arg0, s32 *, 0x1D8);
    M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) M2C_FIELD(arg0, s32 *, 0x1DC);
    func_0035AAA0__00359B74(arg0, 0);
    func_0035AAA0__00359B74(arg0, 1);
    func_0035AB6C__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E2) != 0);
    func_0035ABAC__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E3) != 0);
    func_0035ABEC__00359B74(arg0, M2C_FIELD(arg0, s8 *, 0x1E4) != 0);
    temp_3 = M2C_FIELD(arg0, void **, 0x60);
    temp_2 = M2C_FIELD(temp_3, void **, 0x3C);
    temp_5 = M2C_FIELD(temp_2, void (**)(void *), 0xA4);
    ((func_00359B74_V1 *)temp_3)->f();
}

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_00359C2C);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A0A8);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A3AC);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A664);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A6C4);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A724);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A794);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A854);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A8C4);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035A934);

/* m2c --context */
extern "C" void func_0035A664__0035A9A4(void *) __asm__("func_0035A664");
extern "C" void *D_00608314__0035A9A4 __asm__("D_00608314");

extern "C" void func_0035A9A4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1E5) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1E5) = 0;
    }
    M2C_FIELD(M2C_FIELD(D_00608314__0035A9A4, void **, 0x138), s32 *, 0x750) = (s32) (M2C_FIELD(arg0, s8 *, 0x1E5) != 0);
    func_0035A664__0035A9A4(arg0);
}

extern "C" void func_0035A6C4__0035A9E8(void *) __asm__("func_0035A6C4");
extern "C" void func_0043C304__0035A9E8(s32) __asm__("func_0043C304");
extern "C" void func_0043C324__0035A9E8(s32) __asm__("func_0043C324");
extern "C" void *D_00608D28__0035A9E8 __asm__("D_00608D28");

extern "C" void func_0035A9E8(void *arg0, s32 arg1) {
    s32 temp_2;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1E6) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x1E6) = 0;
    }
    func_0035A6C4__0035A9E8(arg0);
    temp_2 = M2C_FIELD(D_00608D28__0035A9E8, s32 *, 4);
    if (M2C_FIELD(arg0, s8 *, 0x1E6) != 0) {
        func_0043C304__0035A9E8(temp_2);
        return;
    }
    func_0043C324__0035A9E8(temp_2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035AA50);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A88);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A94);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A98);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652A9C);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", D_00652AA0);

INCLUDE_RODATA("asm/nonmatchings/cod/00358AB8", jtbl_00652AB0);

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035AAA0);

/* m2c --context */
extern "C" void func_002EBD64__0035AB6C(void *) __asm__("func_002EBD64");
extern "C" void func_0035A854__0035AB6C(void *) __asm__("func_0035A854");
extern "C" s32 func_003A7590__0035AB6C(s32, s32) __asm__("func_003A7590");
extern "C" s32 D_005E2710__0035AB6C __asm__("D_005E2710");
extern "C" void *D_00608314__0035AB6C __asm__("D_00608314");

extern "C" void func_0035AB6C(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(D_00608314__0035AB6C, void **, 0x138), s32 *, 0x768) = arg1;
    func_0035A854__0035AB6C(arg0);
    func_002EBD64__0035AB6C(func_003A7590__0035AB6C(D_005E2710__0035AB6C, 0));
}

/* m2c --context */
extern "C" void func_002EBD64__0035ABAC(void *) __asm__("func_002EBD64");
extern "C" void func_0035A8C4__0035ABAC(void *) __asm__("func_0035A8C4");
extern "C" s32 func_003A7590__0035ABAC(s32, s32) __asm__("func_003A7590");
extern "C" s32 D_005E2710__0035ABAC __asm__("D_005E2710");
extern "C" void *D_00608314__0035ABAC __asm__("D_00608314");

extern "C" void func_0035ABAC(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(D_00608314__0035ABAC, void **, 0x138), s32 *, 0x76C) = arg1;
    func_0035A8C4__0035ABAC(arg0);
    func_002EBD64__0035ABAC(func_003A7590__0035ABAC(D_005E2710__0035ABAC, 0));
}

/* m2c --context */
extern "C" void func_0035A934__0035ABEC(void *) __asm__("func_0035A934");
extern "C" void *D_00608314__0035ABEC __asm__("D_00608314");

extern "C" void func_0035ABEC(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(D_00608314__0035ABEC, void **, 0x138), s32 *, 0x770) = arg1;
    func_0035A934__0035ABEC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035AC14);

extern "C" s32 D_005E244C;

extern "C" s32 func_0035AC90(void) {
    return D_005E244C == 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00358AB8", func_0035ACA0);
