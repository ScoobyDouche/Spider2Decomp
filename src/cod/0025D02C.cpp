#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025D02C);

extern "C" s32 func_0025D384(s32, void *arg1) {
    if ((arg1 == NULL) || (M2C_FIELD(arg1, s8 *, 0x60) == 0)) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025D3A8);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025E848);

INCLUDE_RODATA("asm/nonmatchings/cod/0025D02C", D_0064113C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F398);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F83C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025F8FC);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FA18);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FB1C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FD94);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0025FF20);

extern "C" void **func_0013E0E4__0026033C() __asm__("func_0013E0E4");

extern "C" void func_0026033C(s32, s32 arg1) {
    M2C_UNK (*temp_6)(void *, s32);
    void **temp_2;
    void *temp_3;

    temp_2 = func_0013E0E4__0026033C();
    temp_3 = *temp_2;
    temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32), 0x474);
    temp_6((void *)temp_2 + M2C_FIELD(temp_3, s16 *, 0x470), arg1);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0025D02C", D_00641198);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260378);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260638);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_002606F8);

/* m2c --context */
extern "C" s32 func_0013E0E4__002607C4(void *) __asm__("func_0013E0E4");
extern "C" s32 func_002606F8__002607C4(void *, void *) __asm__("func_002606F8");
extern "C" s32 func_002607C4(void *arg0) {
    s32 temp_2;
    s32 var_3;

    temp_2 = func_002606F8__002607C4(func_0013E0E4__002607C4(arg0), NULL);
    var_3 = 0;
    if (temp_2 != 0) {
        var_3 = (M2C_FIELD(temp_2, u8 *, 0x36) & 3) != 0;
    }
    return var_3;
}

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260804);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_002608FC);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00260DC8);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0026101C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00261458);

extern "C" M2C_UNK func_00140DE4();

extern "C" void func_00261680(void) {
    func_00140DE4();
}

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_0026169C);

INCLUDE_ASM("asm/nonmatchings/cod/0025D02C", func_00261C4C);
