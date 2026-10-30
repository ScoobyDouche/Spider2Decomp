#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BF344);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BF8E8);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFB98);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFC24);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFF40);

extern "C" M2C_UNK func_00457A7C(void *);

extern "C" void *func_003BFF70(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_00457A7C(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003BFFBC);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0030);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C00C0);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0138);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0190);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0334);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C03A8);

/* m2c --context */
extern "C" void func_003CAA38__003C04C4(void *) __asm__("func_003CAA38");
extern "C" void *D_005E3A18__003C04C4 __asm__("D_005E3A18");
extern "C" void *D_005E3A1C__003C04C4 __asm__("D_005E3A1C");

extern "C" void func_003C04C4() {
    s32 temp_3;
    s32 temp_4;
    s32 var_2;

    if (D_005E3A18__003C04C4 != NULL) {
        func_003CAA38__003C04C4(D_005E3A18__003C04C4);
    }
    char *sm2_g = (char *) D_005E3A1C__003C04C4;
    if (D_005E3A1C__003C04C4 != NULL) {
        temp_4 = M2C_FIELD(sm2_g, s32 *, 0);
        temp_3 = M2C_FIELD(sm2_g, s32 *, 4);
        var_2 = temp_4;
        if (temp_4 != temp_3) {
            do {
                var_2 += 0x28;
            } while (var_2 != temp_3);
        }
        M2C_FIELD(sm2_g, s32 *, 4) = temp_4;
    }
}

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0534);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0594);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0604);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0660);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C06BC);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0740);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0A94);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0B20);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0B98);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C0F14);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C1354);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C13F0);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C14C0);

INCLUDE_ASM("asm/nonmatchings/cod/003BF344", func_003C1AEC);

INCLUDE_RODATA("asm/nonmatchings/cod/003BF344", D_0065C42C);
