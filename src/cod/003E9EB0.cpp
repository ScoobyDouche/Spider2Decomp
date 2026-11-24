#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003E9EB0);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" M2C_UNK func_003C7EF0__003EA0F0(M2C_UNK **) __asm__("func_003C7EF0");
extern "C" M2C_UNK func_003C7F78__003EA0F0(s32) __asm__("func_003C7F78");
extern "C" M2C_UNK func_0055A268__003EA0F0(void *, M2C_UNK) __asm__("func_0055A268");
extern "C" M2C_UNK D_00663680__003EA0F0 __asm__("D_00663680");

extern "C" void func_003EA0F0(M2C_UNK **arg0, s32 arg1) {
    M2C_UNK ***var_16_2;
    s32 *var_16;
    s32 var_17;
    s32 var_17_2;
    void *temp_19;
    void *temp_2;
    void *var_2;

    var_17 = 2;
    var_16 = (s32 *) (arg0 + 508);
    *arg0 = &D_00663680__003EA0F0;
    do {
        var_17 -= 1;
        func_003C7F78__003EA0F0(*var_16);
        var_16 += 1;
    } while (var_17 >= 0);
    temp_19 = arg0 + 410;
    var_16_2 = (M2C_UNK ***) (arg0 + 506);
    var_17_2 = 1;
    do {
        var_17_2 -= 1;
        func_003C7EF0__003EA0F0(*var_16_2);
        var_16_2 += 1;
    } while (var_17_2 >= 0);
    temp_2 = arg0 + 455;
    if ((temp_19 != NULL) && (temp_19 != temp_2)) {
        var_2 = temp_2 - 0x3C;
        do {
            var_2 -= 0x3C;
        } while (temp_19 != var_2);
    }
    func_0055A268__003EA0F0(arg0 + 163, 2);
    if (arg1 & 1) {
        func_003C7EF0__003EA0F0(arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA0F0);
#endif

/* m2c --context */
extern "C" void func_00366030__003EA1D8(void) __asm__("func_00366030");
extern "C" void func_00366058__003EA1D8(void) __asm__("func_00366058");
extern "C" void func_0036C0F8__003EA1D8(s32) __asm__("func_0036C0F8");
extern "C" void func_003EA30C__003EA1D8(void *) __asm__("func_003EA30C");
extern "C" s32 func_0055C2A0__003EA1D8(void) __asm__("func_0055C2A0");
extern "C" M2C_UNK func_00366080__003EA1D8(s32, s32, s32) __asm__("func_00366080");
extern "C" M2C_UNK func_0036BDE0__003EA1D8(s32, s32, s32) __asm__("func_0036BDE0");
extern "C" M2C_UNK D_005E20A8__003EA1D8 __asm__("D_005E20A8");

extern "C" void func_003EA1D8(void *arg0, s32 arg1) {
    s32 temp_2;

    temp_2 = func_0055C2A0__003EA1D8();
    if (temp_2 == 0) {
        goto block_3;
    }
    if (temp_2 != -0xD) {
        goto block_17;
    }
    if (arg1 != 2) {
        goto block_17;
    }
block_3:
    if (arg1 == 2) {
        goto block_11;
    }
    if (arg1 >= 3) {
        goto block_7;
    }
    if (arg1 == 1) {
        goto block_10;
    }
    return;
block_7:
    if (arg1 == 3) {
        goto block_22;
    }
    if (arg1 == 4) {
        goto block_12;
    }
    return;
block_10:
    func_003EA30C__003EA1D8(arg0);
    goto block_22;
block_11:
    func_00366030__003EA1D8();
    goto block_22;
block_12:
    if (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x1C), s32 *, 0x14) >= 0) {
        goto block_14;
    }
    goto block_16;
block_14:
    func_00366058__003EA1D8();
    goto block_22;
block_16:
    func_0036C0F8__003EA1D8(*M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x20), s32 **, 0xC));
    goto block_22;
block_17:
    if (arg1 != 1) {
        goto block_19;
    }
    M2C_FIELD(arg0, s8 *, 0x813) = 0;
block_19:
    if (M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x1C), s32 *, 0x14) < 0) {
        goto block_21;
    }
    func_00366080__003EA1D8(M2C_FIELD(M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x1C), void **, 0xC), s32 *, 0xC), arg1, temp_2);
    goto block_22;
block_21:
    func_0036BDE0__003EA1D8(*M2C_FIELD(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__003EA1D8; sm2_s; }), void **, 0x20), s32 **, 0xC), temp_2, temp_2);
block_22:
    return;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA30C);

extern "C" s32 func_003EA478(u16 arg0)
{
  u32 temp_4;
  temp_4 = arg0 & 0xFF;
  return (((temp_4 >> 4) * 0xA) + (temp_4 & 0xF)) & 0xFF;
}

INCLUDE_ASM("asm/nonmatchings/cod/003E9EB0", func_003EA498);

INCLUDE_RODATA("asm/nonmatchings/cod/003E9EB0", D_00661928);
