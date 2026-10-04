#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039E57C);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F250);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F49C);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039F7CC);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_0039FB20);

extern "C" M2C_UNK func_00315ED4();

extern "C" void func_003A1668(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x108) == 0) {
        func_00315ED4();
    }
}

extern "C" M2C_UNK func_002F7784(s32, s32);
extern "C" s32 func_003BABC0(void *);

extern "C" void func_003A1690(void *arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0);
    if ((M2C_FIELD(temp_3, s32 (**)(void *), 0x24)(arg0 + M2C_FIELD(temp_3, s16 *, 0x20)) != 0) && (func_003BABC0(arg0 + 0xF8) != 0)) {
        temp_3_2 = M2C_FIELD(arg0, void **, 0);
        func_002F7784(M2C_FIELD(temp_3_2, s32 (**)(void *), 0x24)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0x20)), M2C_FIELD(arg0, s32 *, 0xF8));
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A1700);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A19F8);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A1AFC);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A20AC);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A2350);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A2460);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A28C8);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A291C);

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A29C8);

INCLUDE_RODATA("asm/nonmatchings/cod/0039E57C", D_0065A458);

extern "C" M2C_UNK func_00328B3C__003A2A0C(M2C_UNK *) __asm__("func_00328B3C");

extern "C" void func_003A2A0C(void) {
    func_00328B3C__003A2A0C((void *)"void melee_item::init_defaults()");
}

INCLUDE_ASM("asm/nonmatchings/cod/0039E57C", func_003A2A2C);
