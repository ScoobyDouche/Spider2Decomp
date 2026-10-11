#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_001325A8);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132818);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_001328C0);

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132978);

extern "C" M2C_UNK func_00132A84();
extern "C" M2C_UNK func_002F2604(s32);
extern "C" M2C_UNK func_002F279C(s32);

extern "C" void func_00132A18(s32 arg0) {
    func_00132A84();
    func_002F2604(arg0 + 0x14);
    func_002F279C(arg0 + 0x20);
}

/* m2c --context */
extern "C" s32 func_00132BCC__00132A4C(void *) __asm__("func_00132BCC");
extern "C" void func_00132A4C(void *arg0) {
    func_00132BCC__00132A4C(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    M2C_FIELD(arg0, s8 *, 0x47) = 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/001325A8", func_00132A84);

struct Unk00132BCC_0;
struct Unk00132BCC_1;
struct Unk00132BCC_0 {
    char pad0[0x4];
    int f4;
};
struct Unk00132BCC_1 {
    char pad0[0xC];
    Unk00132BCC_0* fC;
};

extern "C" int func_00132BCC(Unk00132BCC_1* a4) {
    return a4->fC->f4;
}
