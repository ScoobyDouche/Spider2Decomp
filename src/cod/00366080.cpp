#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366080);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366390);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003663D0);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366418);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036645C);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003664B8);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366518);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366578);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036660C);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366614);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003666B4);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036676C);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003667C8);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366B28);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366BE8);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366DA4);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366E28);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366F24);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366F78);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00366FCC);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036703C);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367194);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003671E8);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367250);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003672B8);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367360);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367404);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003674C0);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367548);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367618);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003676B0);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003676DC);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003676E4);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367778);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003678A0);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367AC0);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367BB4);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367C50);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367DE8);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367E48);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00367FFC);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036805C);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368134);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003685A0);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368630);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003686B0);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368754);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003687D4);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368840);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368AE4);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368B48);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368D5C);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368E40);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00368F28);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369000);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003691D4);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003691FC);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369234);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003692B8);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036933C);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036946C);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_003694FC);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369568);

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

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036994C);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654330);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_00369A14);

INCLUDE_ASM("asm/nonmatchings/cod/00366080", func_0036A1E4);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654350);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654360);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654370);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654378);

INCLUDE_RODATA("asm/nonmatchings/cod/00366080", D_00654380);
