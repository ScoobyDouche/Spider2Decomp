#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0014B874", func_0014B874);

INCLUDE_ASM("asm/nonmatchings/cod/0014B874", func_0014B970);

extern "C" void func_0014BA4C(void) {
}

extern "C" void func_0014BA54(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x20);
}

struct Unk0014BA70_0;
struct Unk0014BA70_0 {
    int f0;
};

extern "C" void func_0014BA70(Unk0014BA70_0* a4) {
    a4->f0 = 0;
}

struct Unk0014BA78_0;
struct Unk0014BA78_1;
struct Unk0014BA78_0 {
    char pad0[0x20];
    int f20;
};
struct Unk0014BA78_1 {
    char pad0[0x14];
    Unk0014BA78_0* f14;
};

extern "C" int func_0014BA78(Unk0014BA78_1* a4) {
    return a4->f14->f20;
}

extern "C" M2C_UNK func_0013E0E4(s32);

extern "C" void func_0014BA84(void *arg0) {
    func_0013E0E4(M2C_FIELD(arg0, s32 *, 0x14));
}

INCLUDE_ASM("asm/nonmatchings/cod/0014B874", func_0014BAA0);

extern "C" s32 func_00147EF8(s32, s32, s32, s32, M2C_UNK);
extern "C" s32 *func_0014BAA0();

extern "C" s32 func_0014BAEC(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_2;

    temp_2 = func_0014BAA0();
    if (temp_2 == NULL) {
        goto block_2;
    }
    goto block_4;
block_2:
    return 0;
block_4:
    return func_00147EF8(*temp_2, arg0, arg1, arg2, 0);
}

extern "C" M2C_UNK func_0013E0F0(s32);

extern "C" void func_0014BB4C(void *arg0) {
    func_0013E0F0(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E174(s32);

extern "C" void func_0014BB68(void *arg0) {
    func_0013E174(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E248(s32);

extern "C" void func_0014BB84(void *arg0) {
    func_0013E248(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E290(s32);

extern "C" void func_0014BBA0(void *arg0) {
    func_0013E290(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E2D8(s32);

extern "C" void func_0014BBBC(void *arg0) {
    func_0013E2D8(M2C_FIELD(arg0, s32 *, 0x14));
}

extern "C" M2C_UNK func_0013E3C4(s32);

extern "C" void func_0014BBD8(void *arg0) {
    func_0013E3C4(M2C_FIELD(arg0, s32 *, 0x14));
}
