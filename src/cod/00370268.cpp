#include "common.h"
#include "m2c_macros.h"

extern "C" s32 func_0034A930__00370268(s32, M2C_UNK *) __asm__("func_0034A930");
extern "C" s32 func_0034AA94__00370268(s32, M2C_UNK) __asm__("func_0034AA94");

extern "C" void func_00370268(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = func_0034A930__00370268(arg1, ((void *)"bc_icon_spidey"));
    M2C_FIELD(arg0, s32 *, 8) = func_0034A930__00370268(arg1, ((void *)"bc_distant_marker_a"));
    M2C_FIELD(arg0, s32 *, 0xC) = func_0034A930__00370268(arg1, ((void *)"bc_distant_marker_b"));
    M2C_FIELD(arg0, s32 *, 0x10) = func_0034A930__00370268(arg1, ((void *)"bc_distant_marker_c"));
    M2C_FIELD(arg0, s32 *, 0x14) = func_0034A930__00370268(arg1, ((void *)"bc_icon_blackcat"));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0034A930__00370268(arg1, ((void *)"bc_2_distant_marker_a"));
    M2C_FIELD(arg0, s32 *, 0x20) = func_0034A930__00370268(arg1, ((void *)"bc_2_distant_marker_b"));
    M2C_FIELD(arg0, s32 *, 0x24) = func_0034A930__00370268(arg1, ((void *)"bc_2_distant_marker_c"));
    M2C_FIELD(arg0, s32 *, 0x28) = func_0034A930__00370268(arg1, ((void *)"bc_2_distant_marker_d"));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0034A930__00370268(arg1, ((void *)"bc_2_icon_spidey"));
    M2C_FIELD(arg0, s32 *, 0x30) = func_0034A930__00370268(arg1, ((void *)"bc_2_icon_spidey_arrow"));
    M2C_FIELD(arg0, s32 *, 0x34) = func_0034A930__00370268(arg1, ((void *)"bc_2_icon_blackcat"));
    M2C_FIELD(arg0, s32 *, 0x38) = func_0034A930__00370268(arg1, ((void *)"bc_2_icon_blackcat_arrow"));
    M2C_FIELD(arg0, s32 *, 0x3C) = func_0034AA94__00370268(arg1, 9);
    M2C_FIELD(arg0, s32 *, 0x40) = func_0034AA94__00370268(arg1, 0xA);
}

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003703B8);

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_0037053C);

/* m2c --context */
extern "C" void func_0034BE34__0037066C(void *, s32, s32) __asm__("func_0034BE34");
struct func_0037066C_V1B { char pad[76]; };
struct func_0037066C_V1 : func_0037066C_V1B { virtual void v0(); virtual void v1(); virtual void f(s32); };
struct func_0037066C_V2B { char pad[76]; };
struct func_0037066C_V2 : func_0037066C_V2B { virtual void v0(); virtual void v1(); virtual void f(s32); };
struct func_0037066C_V3B { char pad[76]; };
struct func_0037066C_V3 : func_0037066C_V3B { virtual void v0(); virtual void v1(); virtual void f(s32); };
struct func_0037066C_V4B { char pad[76]; };
struct func_0037066C_V4 : func_0037066C_V4B { virtual void v0(); virtual void v1(); virtual void f(s32); };
struct func_0037066C_V5B { char pad[76]; };
struct func_0037066C_V5 : func_0037066C_V5B { virtual void v0(); virtual void v1(); virtual void f(s32); };
extern "C" void func_0037066C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_6;
    void *temp_6_2;
    void *temp_6_3;
    void *temp_6_4;
    void *temp_6_5;

    if (M2C_FIELD(arg0, s8 *, 0) != 0) {
        goto block_10;
    }
    if (arg1 == 0) {
        goto block_9;
    }
    if (arg2 == 0) {
        goto block_4;
    }
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
    goto block_5;
block_4:
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
block_5:
    if (M2C_FIELD(arg0, s8 *, 0x48) == 0) {
        goto block_7;
    }
    func_0034BE34__0037066C(M2C_FIELD(arg0, void **, 0x3C), 0, 0);
    temp_6 = M2C_FIELD(arg0, void **, 0x18);
    temp_2 = M2C_FIELD(temp_6, void **, 0x4C);
    ((func_0037066C_V1 *)temp_6)->f(0);
    goto block_8;
block_7:
    func_0034BE34__0037066C(M2C_FIELD(arg0, void **, 0x40), 0, 0);
    temp_6_2 = M2C_FIELD(arg0, void **, 0x2C);
    temp_2_2 = M2C_FIELD(temp_6_2, void **, 0x4C);
    ((func_0037066C_V2 *)temp_6_2)->f(0);
    temp_6_3 = M2C_FIELD(arg0, void **, 0x30);
    temp_2_3 = M2C_FIELD(temp_6_3, void **, 0x4C);
    ((func_0037066C_V3 *)temp_6_3)->f(0);
    temp_6_4 = M2C_FIELD(arg0, void **, 0x34);
    temp_2_4 = M2C_FIELD(temp_6_4, void **, 0x4C);
    ((func_0037066C_V4 *)temp_6_4)->f(0);
    temp_6_5 = M2C_FIELD(arg0, void **, 0x38);
    temp_2_5 = M2C_FIELD(temp_6_5, void **, 0x4C);
    ((func_0037066C_V5 *)temp_6_5)->f(0);
block_8:
block_9:
    if (M2C_FIELD(arg0, s8 *, 0) == 0) {
        goto block_12;
    }
block_10:
    if (arg1 != 0) {
        goto block_13;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
block_12:
    if (arg1 == 0) {
        goto block_14;
    }
block_13:
    M2C_FIELD(arg0, s8 *, 0) = 1;
    return;
block_14:
    M2C_FIELD(arg0, s8 *, 0) = 0;
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003707A8);

INCLUDE_ASM("asm/nonmatchings/cod/00370268", func_003708F8);

extern "C" M2C_UNK D_00656DE0__003709FC __asm__("D_00656DE0");

extern "C" void *func_003709FC(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &D_00656DE0__003709FC;
    M2C_FIELD(arg0, s32 *, 0x34) = 8;
    return arg0;
}
