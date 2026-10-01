#include "common.h"
#include "m2c_macros.h"

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C480);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C4DE8);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6708);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C67EC);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C687C);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6908);

extern "C" s32 func_003C67EC(s32);
extern "C" M2C_UNK func_003C6AD8(s32, s32, s32);

extern "C" void func_003C693C(s32 arg0, s32 arg1, s32 arg2) {
    func_003C6AD8(func_003C67EC(arg1), arg0, arg2);
}

struct Unk003C6980_A;
struct Unk003C6980_B;
struct Unk003C6980_C;
extern "C" Unk003C6980_C* func_003C6908(Unk003C6980_B*);
extern "C" void func_003C6C54(Unk003C6980_C*, Unk003C6980_A*);
extern "C" void func_003C687C(Unk003C6980_B*);

extern "C" void func_003C6980(Unk003C6980_A* a, Unk003C6980_B* b) {
    Unk003C6980_C* c = func_003C6908(b);
    if (c) {
        func_003C6C54(c, a);
    }
    func_003C687C(b);
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C69CC);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6A78);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6AD8);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6C54);

extern "C" M2C_UNK func_003C6D94();
extern "C" f32 D_005E3AA8;

extern "C" void func_003C6D40(f32 fparg0) {
    f32 temp_f0;

    temp_f0 = D_005E3AA8 - fparg0;
    D_005E3AA8 = temp_f0;
    if (temp_f0 < 0.0f) {
        D_005E3AA8 = 0.0f;
    }
    if (D_005E3AA8 <= 0.0f) {
        func_003C6D94();
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C6D94);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C70AC);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C7118);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C715C);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C725C);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C729C);

struct Unk003C72A8_0;
struct Unk003C72A8_0 {
    int f0;
};
extern "C" Unk003C72A8_0 D_005E3AB4;

extern "C" int func_003C72A8(void) {
    return (&D_005E3AB4)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C72B4);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C74B4);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C74EC);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C759C);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C76EC);

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C774C);

extern "C" M2C_UNK func_003C77E8();

extern "C" void func_003C77CC(void) {
    func_003C77E8();
}

INCLUDE_ASM("asm/nonmatchings/cod/003C4DE8", func_003C77E8);

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C4B0);

INCLUDE_RODATA("asm/nonmatchings/cod/003C4DE8", D_0065C4C4);
