#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA2D4);

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA7D8);

extern "C" s32 D_00609EB8;

extern "C" void func_004AA844(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((D_00609EB8 << 0x10) | M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0x1C), u16 *, 0x10));
}

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AA86C);

INCLUDE_ASM("asm/nonmatchings/cod/004AA2D4", func_004AB0CC);

struct Unk004AB138_0;
struct Unk004AB138_0 {
    int f0;
    int f4;
};

extern "C" int func_004AB138(int, Unk004AB138_0* a5) {
    a5->f4 = 0;
    a5->f0 = 1;
    return 1;
}
