#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/0030D400", D_006487A8);

INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030D400);

extern "C" s32 func_0030D9E4(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x5A) = (u8) (M2C_FIELD(arg0, u8 *, 0x5A) & 0xFE);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030D9F8);

struct Unk0030DAF0_0;
struct Unk0030DAF0_0 {
    char pad0[0x5B];
    char f5B;
};

extern "C" void func_0030DAF0(Unk0030DAF0_0* a4, int a5) {
    a4->f5B = a5;
}

/* m2c --context */
extern "C" void func_0030DAF8(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) | 0x200);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8)) & ~0x200);
}

INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030DB1C);

INCLUDE_ASM("asm/nonmatchings/cod/0030D400", func_0030DB70);
