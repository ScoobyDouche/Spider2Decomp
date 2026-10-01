#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6B50);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6C54);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6CC0);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6CDC);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A6FCC);

extern "C" M2C_UNK func_005084D8(s32);
extern "C" s32 D_0060A06C;

extern "C" void func_004A7198(void) {
    func_005084D8(D_0060A06C);
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729B0);

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729C0);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A71B8);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A7E44);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A7EF0);

struct Unk004A7F5C_0;
struct Unk004A7F5C_0 {
    int f0;
    int f4;
};

extern "C" int func_004A7F5C(int, Unk004A7F5C_0* a5) {
    a5->f0 = 0;
    a5->f4 = 500;
    return 500;
}

INCLUDE_RODATA("asm/nonmatchings/cod/004A6B50", D_006729E0);

INCLUDE_ASM("asm/nonmatchings/cod/004A6B50", func_004A7F6C);
