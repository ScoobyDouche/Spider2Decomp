#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001554A8", func_001554A8);

INCLUDE_ASM("asm/nonmatchings/cod/001554A8", func_0015556C);

struct Unk001555CC_0;
struct Unk001555CC_1;
struct Unk001555CC_0 {
    float f0;
    float f4;
    float f8;
};
struct Unk001555CC_1 {
    float f0;
    float f4;
    float f8;
};

extern "C" Unk001555CC_1* func_001555CC(Unk001555CC_1* a4, int, Unk001555CC_0* a6) {
    a4->f0 = a6->f0;
    a4->f4 = a6->f4;
    a4->f8 = a6->f8;
    return a4;
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681310;

extern "C" void func_001555EC(void) {
    func_00457DD0(&D_00681310, 2);
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681320;

extern "C" void func_00155610(void) {
    func_00457DD0(&D_00681320, 2);
}

extern "C" M2C_UNK func_00457DD0(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681330;

extern "C" void func_00155634(void) {
    func_00457DD0(&D_00681330, 2);
}
