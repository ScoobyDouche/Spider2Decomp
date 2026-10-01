#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/003692B8", func_003692B8);

INCLUDE_ASM("asm/nonmatchings/cod/003692B8", func_0036933C);

INCLUDE_ASM("asm/nonmatchings/cod/003692B8", func_0036946C);

INCLUDE_ASM("asm/nonmatchings/cod/003692B8", func_003694FC);

INCLUDE_ASM("asm/nonmatchings/cod/003692B8", func_00369568);

struct Unk003698E8_X;
struct Unk003698E8_C {
    char pad[0x4C];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(Unk003698E8_X*);
};
struct Unk003698E8_O { char pad[0x74]; Unk003698E8_C* items[14]; };

extern "C" void func_003698E8(Unk003698E8_O* o, Unk003698E8_X* x) {
    for (int i = 0; i < 14; i++) {
        o->items[i]->v18(x);
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003692B8", func_0036994C);
