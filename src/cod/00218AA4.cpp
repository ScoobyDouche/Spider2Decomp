#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218AA4);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218B94);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218E9C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00218FBC);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219148);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219244);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219400);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219504);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219640);

struct Unk002197C8_0;
struct Unk002197C8_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_002197C8(int, Unk002197C8_0* a5, int a6) {
    a5->f2C = a6;
    return 1;
}

struct Unk002197D4_0;
struct Unk002197D4_0 {
    char pad0[0x2C];
    int f2C;
};

extern "C" int func_002197D4(int, Unk002197D4_0* a5) {
    return a5->f2C;
}

extern "C" void *func_002197DC(s32, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0x30) = 0;
    return arg1 + 0x30;
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_002197E8);

extern "C" M2C_UNK func_00219148(s32, s32);

extern "C" void func_00219928(s32, s32 arg1, s32 arg2) {
    func_00219148(arg1, arg2);
}

extern "C" void func_00219948(s32, s32 arg1, s32 arg2) {
    func_00219148(arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219968);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219978);

struct Unk002199BC_0;
struct Unk002199BC_0 {
    char pad0[0x44];
    int f44;
};

extern "C" int func_002199BC(int, Unk002199BC_0* a5, int a6) {
    a5->f44 = a6;
    return 1;
}

struct Unk002199C8_0;
struct Unk002199C8_0 {
    char pad0[0x44];
    int f44;
};

extern "C" int func_002199C8(int, Unk002199C8_0* a5) {
    return a5->f44;
}

struct Unk002199D0_0;
struct Unk002199D0_0 {
    char pad0[0x48];
    short f48;
    short f4A;
};

extern "C" int func_002199D0(int, Unk002199D0_0* a5) {
    a5->f48 = 0;
    a5->f4A = 0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_002199E0);

extern "C" M2C_UNK func_00219BF8(s32, s32);

extern "C" void func_00219A50(s32, s32 arg1, s32 arg2) {
    func_00219BF8(arg1, arg2);
}

extern "C" void func_00219A70(s32, s32 arg1, s32 arg2) {
    func_00219BF8(arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219A90);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219B78);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219BF8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219D0C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219E1C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219EE0);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_00219F9C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A054);

INCLUDE_RODATA("asm/nonmatchings/cod/00218AA4", D_006393E8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A224);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A3D0);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A440);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A5A8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A7E8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A900);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021A944);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021ADB4);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021AE04);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021AF90);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B00C);

extern "C" int func_0021B030(int a4) {
    return (a4 + 100);
}

extern "C" int func_0021B038(int a4) {
    return (a4 + 88);
}

extern "C" s32 func_0021B040(void *arg0) {
    s32 var_5;

    var_5 = 0;
    if ((M2C_FIELD(arg0, s32 *, 0) != M2C_FIELD(arg0, s32 *, 4)) || (M2C_FIELD(arg0, s32 *, 0x20) != M2C_FIELD(arg0, s32 *, 0x24)) || (M2C_FIELD(arg0, s32 *, 0x30) != M2C_FIELD(arg0, s32 *, 0x34))) {
        var_5 = M2C_FIELD(arg0, s32 *, 0x84) == 0;
    }
    return var_5;
}

extern "C" s32 func_0021B080(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x94) != 0;
}

extern "C" s32 func_0021B08C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84) != 0;
}

extern "C" int func_0021B098(int a4) {
    return (a4 + 76);
}

extern "C" void func_0021B0A0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B0A8);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B35C);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B694);

INCLUDE_ASM("asm/nonmatchings/cod/00218AA4", func_0021B948);

INCLUDE_RODATA("asm/nonmatchings/cod/00218AA4", D_00639700);
