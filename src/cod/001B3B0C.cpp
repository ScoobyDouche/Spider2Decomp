#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B3B0C);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631150);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631160);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631170);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631180);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_00631190);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311A0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311A8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311AC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311B8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311BC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311C8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311CC);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D0);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D4);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311D8);

INCLUDE_RODATA("asm/nonmatchings/cod/001B3B0C", D_006311E0);

INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B5254);

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00146B94__001B6620(void *, void *) __asm__("func_00146B94");
extern "C" void * func_00152A80__001B6620(void *, s32) __asm__("func_00152A80");
extern "C" void * func_001530C4__001B6620(void *, s32) __asm__("func_001530C4");
extern "C" void *func_003C7EA0__001B6620(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_001B6620(void *arg0, s32 arg1) {
    s32 var_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_5_2;
    void *var_17;
    void *var_6;

    temp_5 = M2C_FIELD(arg0, void **, 0);
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x25C)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x258), arg1) != 0) {
        goto block_17;
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0);
    temp_3_2 = M2C_FIELD(temp_5_2, void **, 0x150);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x1EC)((void *)temp_5_2 + M2C_FIELD(temp_3_2, s16 *, 0x1E8), temp_5_2) != 0) {
        goto block_3;
    }
    goto block_10;
block_3:
    temp_4 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_4, s32 *, 0x15C) == 0) {
        goto block_6;
    }
    goto block_8;
block_6:
    var_6 = NULL;
    goto block_9;
block_8:
    var_6 = M2C_FIELD(temp_4, void **, 0x154);
block_9:
    temp_2 = M2C_FIELD(var_6, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *, s32, void *), 0xEC)((void *)var_6 + M2C_FIELD(temp_2, s16 *, 0xE8), arg1, var_6);
    goto block_16;
block_10:
    temp_17 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(arg0, s8 *, 0xC0) == 0) {
        goto block_12;
    }
    temp_2_2 = func_001530C4__001B6620(func_003C7EA0__001B6620(0x88), (s32) temp_17);
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x10);
    var_17 = temp_2_2;
    M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x94)((void *)temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), temp_17);
    temp_2_4 = M2C_FIELD(temp_2_2, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *), 0x9C)((void *)temp_2_2 + M2C_FIELD(temp_2_4, s16 *, 0x98));
    goto block_13;
block_12:
    temp_2_5 = func_00152A80__001B6620(func_003C7EA0__001B6620(0x88), (s32) temp_17);
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x10);
    var_17 = temp_2_5;
    M2C_FIELD(temp_2_6, void (**)(void *, void *), 0x94)((void *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), temp_17);
    temp_2_7 = M2C_FIELD(temp_2_5, void **, 0x10);
    M2C_FIELD(temp_2_7, void (**)(void *), 0x9C)((void *)temp_2_5 + M2C_FIELD(temp_2_7, s16 *, 0x98));
block_13:
    temp_2_8 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_8, void (**)(void *, s32), 0xEC)((void *)var_17 + M2C_FIELD(temp_2_8, s16 *, 0xE8), arg1);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x15C) != 0) {
        goto block_15;
    }
    temp_2_9 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_9, void (**)(void *, M2C_UNK, void *), 0xBC)((void *)var_17 + M2C_FIELD(temp_2_9, s16 *, 0xB8), 0, arg0);
block_15:
    func_00146B94__001B6620(M2C_FIELD(arg0, void **, 0), var_17);
block_16:
    var_2 = 1;
block_17:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B6620);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 151/151 seeds, cover 0.97 */
/* m2c --context */
extern "C" s32 func_00146B94__001B67D0(void *, void *) __asm__("func_00146B94");
extern "C" void * func_00152A80__001B67D0(void *, s32) __asm__("func_00152A80");
extern "C" void * func_001530C4__001B67D0(void *, s32) __asm__("func_001530C4");
extern "C" void *func_003C7EA0__001B67D0(M2C_UNK) __asm__("func_003C7EA0");

extern "C" s32 func_001B67D0(void *arg0, s32 arg1, f32 fparg0) {
    s32 var_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *var_17;
    void *var_6;

    temp_6 = M2C_FIELD(arg0, void **, 0);
    temp_3 = M2C_FIELD(temp_6, void **, 0x150);
    var_2 = 0;
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32), 0x25C)((void *)temp_6 + M2C_FIELD(temp_3, s16 *, 0x258), arg1) != 0) {
        goto block_17;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0);
    temp_3_2 = M2C_FIELD(temp_5, void **, 0x150);
    if (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x1EC)((void *)temp_5 + M2C_FIELD(temp_3_2, s16 *, 0x1E8), temp_5) != 0) {
        goto block_3;
    }
    goto block_10;
block_3:
    temp_4 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(temp_4, s32 *, 0x15C) == 0) {
        goto block_6;
    }
    goto block_8;
block_6:
    var_6 = NULL;
    goto block_9;
block_8:
    var_6 = M2C_FIELD(temp_4, void **, 0x154);
block_9:
    temp_2 = M2C_FIELD(var_6, void **, 0x10);
    M2C_FIELD(temp_2, void (**)(void *, s32, void *, f32), 0xF4)((void *)var_6 + M2C_FIELD(temp_2, s16 *, 0xF0), arg1, var_6, fparg0);
    goto block_16;
block_10:
    temp_17 = M2C_FIELD(arg0, void **, 0);
    if (M2C_FIELD(arg0, s8 *, 0xC0) == 0) {
        goto block_12;
    }
    temp_2_2 = func_001530C4__001B67D0(func_003C7EA0__001B67D0(0x88), (s32) temp_17);
    temp_2_3 = M2C_FIELD(temp_2_2, void **, 0x10);
    var_17 = temp_2_2;
    M2C_FIELD(temp_2_3, void (**)(void *, void *), 0x94)((void *)temp_2_2 + M2C_FIELD(temp_2_3, s16 *, 0x90), temp_17);
    temp_2_4 = M2C_FIELD(temp_2_2, void **, 0x10);
    M2C_FIELD(temp_2_4, void (**)(void *), 0x9C)((void *)temp_2_2 + M2C_FIELD(temp_2_4, s16 *, 0x98));
    goto block_13;
block_12:
    temp_2_5 = func_00152A80__001B67D0(func_003C7EA0__001B67D0(0x88), (s32) temp_17);
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x10);
    var_17 = temp_2_5;
    M2C_FIELD(temp_2_6, void (**)(void *, void *), 0x94)((void *)temp_2_5 + M2C_FIELD(temp_2_6, s16 *, 0x90), temp_17);
    temp_2_7 = M2C_FIELD(temp_2_5, void **, 0x10);
    M2C_FIELD(temp_2_7, void (**)(void *), 0x9C)((void *)temp_2_5 + M2C_FIELD(temp_2_7, s16 *, 0x98));
block_13:
    temp_2_8 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_8, void (**)(void *, s32, f32), 0xF4)((void *)var_17 + M2C_FIELD(temp_2_8, s16 *, 0xF0), arg1, fparg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x15C) != 0) {
        goto block_15;
    }
    temp_2_9 = M2C_FIELD(var_17, void **, 0x10);
    M2C_FIELD(temp_2_9, void (**)(void *, M2C_UNK, void *), 0xBC)((void *)var_17 + M2C_FIELD(temp_2_9, s16 *, 0xB8), 0, arg0);
block_15:
    func_00146B94__001B67D0(M2C_FIELD(arg0, void **, 0), var_17);
block_16:
    var_2 = 1;
block_17:
    return var_2;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B67D0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 725/725 seeds, cover 0.81 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001B6994(void *) __asm__("func_0013E0E4");
extern "C" void func_001BAD6C__001B6994(void *, s32, void *, f32) __asm__("func_001BAD6C");
extern "C" void func_001BB84C__001B6994(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001B6994(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001B6994(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001B6994(void *) __asm__("func_001BD464");
extern "C" void * func_00231530__001B6994(void *) __asm__("func_00231530");
extern "C" s32 func_0023167C__001B6994(s32) __asm__("func_0023167C");
extern "C" void func_003FC198__001B6994(s32) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001B6994(void *, s32, s32, void *) __asm__("func_003FC2C8");
extern "C" M2C_UNK func_0030AD58__001B6994(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK func_0058BBD4__001B6994(f32 *, M2C_UNK, M2C_UNK) __asm__("func_0058BBD4");
extern "C" s32 func_0058E6C8__001B6994() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00681F40__001B6994 __asm__("D_00681F40");
extern "C" M2C_UNK D_00681F50__001B6994 __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001B6994 __asm__("D_00681F60");

extern "C" s32 func_001B6994(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
    u8 _sm2f[0x2E0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp3C = *(f32 *)(_sm2f + 0x3C);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    f32 &sp4C = *(f32 *)(_sm2f + 0x4C);
    f32 &sp50 = *(f32 *)(_sm2f + 0x50);
    f32 &sp54 = *(f32 *)(_sm2f + 0x54);
    f32 &sp58 = *(f32 *)(_sm2f + 0x58);
    f32 &sp5C = *(f32 *)(_sm2f + 0x5C);
    f32 &sp60 = *(f32 *)(_sm2f + 0x60);
    f32 &sp64 = *(f32 *)(_sm2f + 0x64);
    f32 &sp68 = *(f32 *)(_sm2f + 0x68);
    f32 &sp6C = *(f32 *)(_sm2f + 0x6C);
    f32 &sp70 = *(f32 *)(_sm2f + 0x70);
    f32 &sp74 = *(f32 *)(_sm2f + 0x74);
    f32 &sp78 = *(f32 *)(_sm2f + 0x78);
    f32 &sp7C = *(f32 *)(_sm2f + 0x7C);
    f32 &sp80 = *(f32 *)(_sm2f + 0x80);
    f32 &sp88 = *(f32 *)(_sm2f + 0x88);
    s32 &sp8C = *(s32 *)(_sm2f + 0x8C);
    s8 &sp90 = *(s8 *)(_sm2f + 0x90);
    u8 &sp91 = *(u8 *)(_sm2f + 0x91);
    s8 &sp92 = *(s8 *)(_sm2f + 0x92);
    s8 &sp93 = *(s8 *)(_sm2f + 0x93);
    f32 &spA0 = *(f32 *)(_sm2f + 0xA0);
    f32 &spA4 = *(f32 *)(_sm2f + 0xA4);
    f32 &spA8 = *(f32 *)(_sm2f + 0xA8);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    f32 &spB4 = *(f32 *)(_sm2f + 0xB4);
    f32 &spB8 = *(f32 *)(_sm2f + 0xB8);
    f32 &spC0 = *(f32 *)(_sm2f + 0xC0);
    f32 &spC4 = *(f32 *)(_sm2f + 0xC4);
    f32 &spC8 = *(f32 *)(_sm2f + 0xC8);
    f32 &spD0 = *(f32 *)(_sm2f + 0xD0);
    f32 &spD4 = *(f32 *)(_sm2f + 0xD4);
    f32 &spD8 = *(f32 *)(_sm2f + 0xD8);
    f32 &spDC = *(f32 *)(_sm2f + 0xDC);
    f32 &spE0 = *(f32 *)(_sm2f + 0xE0);
    f32 &spE4 = *(f32 *)(_sm2f + 0xE4);
    f32 &spE8 = *(f32 *)(_sm2f + 0xE8);
    f32 &spEC = *(f32 *)(_sm2f + 0xEC);
    f32 &spF0 = *(f32 *)(_sm2f + 0xF0);
    f32 &spF4 = *(f32 *)(_sm2f + 0xF4);
    f32 &spF8 = *(f32 *)(_sm2f + 0xF8);
    f32 &spFC = *(f32 *)(_sm2f + 0xFC);
    f32 &sp100 = *(f32 *)(_sm2f + 0x100);
    f32 &sp104 = *(f32 *)(_sm2f + 0x104);
    f32 &sp108 = *(f32 *)(_sm2f + 0x108);
    f32 &sp10C = *(f32 *)(_sm2f + 0x10C);
    f32 &sp110 = *(f32 *)(_sm2f + 0x110);
    f32 &sp114 = *(f32 *)(_sm2f + 0x114);
    f32 &sp118 = *(f32 *)(_sm2f + 0x118);
    f32 &sp11C = *(f32 *)(_sm2f + 0x11C);
    f32 &sp120 = *(f32 *)(_sm2f + 0x120);
    f32 &sp128 = *(f32 *)(_sm2f + 0x128);
    s32 &sp12C = *(s32 *)(_sm2f + 0x12C);
    u8 &sp130 = *(u8 *)(_sm2f + 0x130);
    u8 &sp131 = *(u8 *)(_sm2f + 0x131);
    s8 &sp132 = *(s8 *)(_sm2f + 0x132);
    s8 &sp133 = *(s8 *)(_sm2f + 0x133);
    f32 &sp140 = *(f32 *)(_sm2f + 0x140);
    f32 &sp144 = *(f32 *)(_sm2f + 0x144);
    f32 &sp148 = *(f32 *)(_sm2f + 0x148);
    f32 &sp14C = *(f32 *)(_sm2f + 0x14C);
    f32 &sp150 = *(f32 *)(_sm2f + 0x150);
    f32 &sp154 = *(f32 *)(_sm2f + 0x154);
    f32 &sp158 = *(f32 *)(_sm2f + 0x158);
    f32 &sp15C = *(f32 *)(_sm2f + 0x15C);
    f32 &sp160 = *(f32 *)(_sm2f + 0x160);
    f32 &sp164 = *(f32 *)(_sm2f + 0x164);
    f32 &sp168 = *(f32 *)(_sm2f + 0x168);
    f32 &sp16C = *(f32 *)(_sm2f + 0x16C);
    f32 &sp170 = *(f32 *)(_sm2f + 0x170);
    f32 &sp174 = *(f32 *)(_sm2f + 0x174);
    f32 &sp178 = *(f32 *)(_sm2f + 0x178);
    f32 &sp17C = *(f32 *)(_sm2f + 0x17C);
    f32 &sp180 = *(f32 *)(_sm2f + 0x180);
    f32 &sp184 = *(f32 *)(_sm2f + 0x184);
    f32 &sp188 = *(f32 *)(_sm2f + 0x188);
    f32 &sp18C = *(f32 *)(_sm2f + 0x18C);
    f32 &sp190 = *(f32 *)(_sm2f + 0x190);
    f32 &sp194 = *(f32 *)(_sm2f + 0x194);
    f32 &sp198 = *(f32 *)(_sm2f + 0x198);
    f32 &sp19C = *(f32 *)(_sm2f + 0x19C);
    f32 &sp1A0 = *(f32 *)(_sm2f + 0x1A0);
    f32 &sp1A4 = *(f32 *)(_sm2f + 0x1A4);
    f32 &sp1A8 = *(f32 *)(_sm2f + 0x1A8);
    f32 &sp1AC = *(f32 *)(_sm2f + 0x1AC);
    f32 &sp1B0 = *(f32 *)(_sm2f + 0x1B0);
    f32 &sp1B8 = *(f32 *)(_sm2f + 0x1B8);
    u8 &sp1C0 = *(u8 *)(_sm2f + 0x1C0);
    u8 &sp1C1 = *(u8 *)(_sm2f + 0x1C1);
    s8 &sp1C2 = *(s8 *)(_sm2f + 0x1C2);
    s8 &sp1C3 = *(s8 *)(_sm2f + 0x1C3);
    f32 &sp1D0 = *(f32 *)(_sm2f + 0x1D0);
    f32 &sp1D4 = *(f32 *)(_sm2f + 0x1D4);
    f32 &sp1D8 = *(f32 *)(_sm2f + 0x1D8);
    f32 &sp1DC = *(f32 *)(_sm2f + 0x1DC);
    f32 &sp1E0 = *(f32 *)(_sm2f + 0x1E0);
    f32 &sp1E4 = *(f32 *)(_sm2f + 0x1E4);
    f32 &sp1E8 = *(f32 *)(_sm2f + 0x1E8);
    f32 &sp1EC = *(f32 *)(_sm2f + 0x1EC);
    f32 &sp1F0 = *(f32 *)(_sm2f + 0x1F0);
    f32 &sp1F4 = *(f32 *)(_sm2f + 0x1F4);
    f32 &sp1F8 = *(f32 *)(_sm2f + 0x1F8);
    f32 &sp1FC = *(f32 *)(_sm2f + 0x1FC);
    f32 &sp200 = *(f32 *)(_sm2f + 0x200);
    f32 &sp204 = *(f32 *)(_sm2f + 0x204);
    f32 &sp208 = *(f32 *)(_sm2f + 0x208);
    f32 &sp20C = *(f32 *)(_sm2f + 0x20C);
    f32 &sp210 = *(f32 *)(_sm2f + 0x210);
    f32 &sp214 = *(f32 *)(_sm2f + 0x214);
    f32 &sp218 = *(f32 *)(_sm2f + 0x218);
    f32 &sp21C = *(f32 *)(_sm2f + 0x21C);
    f32 &sp220 = *(f32 *)(_sm2f + 0x220);
    f32 &sp228 = *(f32 *)(_sm2f + 0x228);
    s32 &sp22C = *(s32 *)(_sm2f + 0x22C);
    s8 &sp230 = *(s8 *)(_sm2f + 0x230);
    u8 &sp231 = *(u8 *)(_sm2f + 0x231);
    s8 &sp232 = *(s8 *)(_sm2f + 0x232);
    s8 &sp233 = *(s8 *)(_sm2f + 0x233);
    f32 &sp240 = *(f32 *)(_sm2f + 0x240);
    f32 &sp244 = *(f32 *)(_sm2f + 0x244);
    f32 &sp248 = *(f32 *)(_sm2f + 0x248);
    f32 &sp250 = *(f32 *)(_sm2f + 0x250);
    f32 &sp254 = *(f32 *)(_sm2f + 0x254);
    f32 &sp258 = *(f32 *)(_sm2f + 0x258);
    f32 &sp25C = *(f32 *)(_sm2f + 0x25C);
    f32 &sp260 = *(f32 *)(_sm2f + 0x260);
    f32 &sp264 = *(f32 *)(_sm2f + 0x264);
    f32 &sp268 = *(f32 *)(_sm2f + 0x268);
    f32 &sp26C = *(f32 *)(_sm2f + 0x26C);
    f32 &sp270 = *(f32 *)(_sm2f + 0x270);
    f32 &sp274 = *(f32 *)(_sm2f + 0x274);
    f32 &sp278 = *(f32 *)(_sm2f + 0x278);
    f32 &sp27C = *(f32 *)(_sm2f + 0x27C);
    f32 &sp280 = *(f32 *)(_sm2f + 0x280);
    f32 &sp284 = *(f32 *)(_sm2f + 0x284);
    f32 &sp288 = *(f32 *)(_sm2f + 0x288);
    f32 &sp28C = *(f32 *)(_sm2f + 0x28C);
    f32 &sp290 = *(f32 *)(_sm2f + 0x290);
    f32 &sp294 = *(f32 *)(_sm2f + 0x294);
    f32 &sp298 = *(f32 *)(_sm2f + 0x298);
    f32 &sp29C = *(f32 *)(_sm2f + 0x29C);
    f32 &sp2A0 = *(f32 *)(_sm2f + 0x2A0);
    f32 &sp2A8 = *(f32 *)(_sm2f + 0x2A8);
    s32 &sp2AC = *(s32 *)(_sm2f + 0x2AC);
    s8 &sp2B0 = *(s8 *)(_sm2f + 0x2B0);
    u8 &sp2B1 = *(u8 *)(_sm2f + 0x2B1);
    s8 &sp2B2 = *(s8 *)(_sm2f + 0x2B2);
    s8 &sp2B3 = *(s8 *)(_sm2f + 0x2B3);
    void * &sp2C0 = *(void * *)(_sm2f + 0x2C0);
    s32 &sp2C4 = *(s32 *)(_sm2f + 0x2C4);
    void * &sp2C8 = *(void * *)(_sm2f + 0x2C8);
    f32 *var_16_2;
    f32 *var_2;
    f32 *var_4;
    f32 temp_f0;
    f32 temp_f0_10;
    f32 temp_f0_11;
    f32 temp_f0_12;
    f32 temp_f0_13;
    f32 temp_f0_14;
    f32 temp_f0_15;
    f32 temp_f0_16;
    f32 temp_f0_17;
    f32 temp_f0_18;
    f32 temp_f0_19;
    f32 temp_f0_20;
    f32 temp_f0_21;
    f32 temp_f0_22;
    f32 temp_f0_23;
    f32 temp_f0_24;
    f32 temp_f0_25;
    f32 temp_f0_26;
    f32 temp_f0_27;
    f32 temp_f0_28;
    f32 temp_f0_29;
    f32 temp_f0_2;
    f32 temp_f0_30;
    f32 temp_f0_31;
    f32 temp_f0_32;
    f32 temp_f0_33;
    f32 temp_f0_34;
    f32 temp_f0_35;
    f32 temp_f0_36;
    f32 temp_f0_37;
    f32 temp_f0_38;
    f32 temp_f0_39;
    f32 temp_f0_3;
    f32 temp_f0_40;
    f32 temp_f0_41;
    f32 temp_f0_42;
    f32 temp_f0_43;
    f32 temp_f0_44;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f0_7;
    f32 temp_f0_8;
    f32 temp_f0_9;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f1_10;
    f32 temp_f1_11;
    f32 temp_f1_12;
    f32 temp_f1_13;
    f32 temp_f1_14;
    f32 temp_f1_15;
    f32 temp_f1_16;
    f32 temp_f1_17;
    f32 temp_f1_18;
    f32 temp_f1_19;
    f32 temp_f1_20;
    f32 temp_f1_21;
    f32 temp_f1_22;
    f32 temp_f1_23;
    f32 temp_f1_24;
    f32 temp_f1_25;
    f32 temp_f1_26;
    f32 temp_f1_27;
    f32 temp_f1_28;
    f32 temp_f1_29;
    f32 temp_f1_2;
    f32 temp_f1_30;
    f32 temp_f1_31;
    f32 temp_f1_32;
    f32 temp_f1_33;
    f32 temp_f1_34;
    f32 temp_f1_35;
    f32 temp_f1_36;
    f32 temp_f1_37;
    f32 temp_f1_38;
    f32 temp_f1_39;
    f32 temp_f1_3;
    f32 temp_f1_40;
    f32 temp_f1_41;
    f32 temp_f1_42;
    f32 temp_f1_43;
    f32 temp_f1_44;
    f32 temp_f1_45;
    f32 temp_f1_46;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f1_7;
    f32 temp_f1_8;
    f32 temp_f1_9;
    f32 temp_f23;
    f32 temp_f2;
    f32 temp_f2_10;
    f32 temp_f2_11;
    f32 temp_f2_12;
    f32 temp_f2_13;
    f32 temp_f2_14;
    f32 temp_f2_15;
    f32 temp_f2_16;
    f32 temp_f2_17;
    f32 temp_f2_18;
    f32 temp_f2_19;
    f32 temp_f2_20;
    f32 temp_f2_21;
    f32 temp_f2_22;
    f32 temp_f2_23;
    f32 temp_f2_24;
    f32 temp_f2_25;
    f32 temp_f2_26;
    f32 temp_f2_27;
    f32 temp_f2_28;
    f32 temp_f2_29;
    f32 temp_f2_2;
    f32 temp_f2_30;
    f32 temp_f2_31;
    f32 temp_f2_32;
    f32 temp_f2_33;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f2_6;
    f32 temp_f2_7;
    f32 temp_f2_8;
    f32 temp_f2_9;
    f32 temp_f3;
    f32 temp_f3_10;
    f32 temp_f3_11;
    f32 temp_f3_12;
    f32 temp_f3_13;
    f32 temp_f3_14;
    f32 temp_f3_15;
    f32 temp_f3_16;
    f32 temp_f3_17;
    f32 temp_f3_18;
    f32 temp_f3_19;
    f32 temp_f3_20;
    f32 temp_f3_21;
    f32 temp_f3_22;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f3_4;
    f32 temp_f3_5;
    f32 temp_f3_6;
    f32 temp_f3_7;
    f32 temp_f3_8;
    f32 temp_f3_9;
    f32 temp_f4;
    f32 temp_f4_10;
    f32 temp_f4_11;
    f32 temp_f4_12;
    f32 temp_f4_13;
    f32 temp_f4_14;
    f32 temp_f4_15;
    f32 temp_f4_16;
    f32 temp_f4_17;
    f32 temp_f4_18;
    f32 temp_f4_19;
    f32 temp_f4_20;
    f32 temp_f4_21;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f4_6;
    f32 temp_f4_7;
    f32 temp_f4_8;
    f32 temp_f4_9;
    f32 temp_f5;
    f32 temp_f5_10;
    f32 temp_f5_11;
    f32 temp_f5_12;
    f32 temp_f5_13;
    f32 temp_f5_14;
    f32 temp_f5_15;
    f32 temp_f5_16;
    f32 temp_f5_17;
    f32 temp_f5_18;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f5_4;
    f32 temp_f5_5;
    f32 temp_f5_6;
    f32 temp_f5_7;
    f32 temp_f5_8;
    f32 temp_f5_9;
    f32 temp_f6;
    f32 temp_f6_10;
    f32 temp_f6_11;
    f32 temp_f6_12;
    f32 temp_f6_2;
    f32 temp_f6_3;
    f32 temp_f6_4;
    f32 temp_f6_5;
    f32 temp_f6_6;
    f32 temp_f6_7;
    f32 temp_f6_8;
    f32 temp_f6_9;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f7_3;
    f32 temp_f7_4;
    f32 temp_f7_5;
    f32 temp_f7_6;
    f32 temp_f7_7;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f0_4;
    f32 var_f0_5;
    f32 var_f0_6;
    f32 var_f0_7;
    f32 var_f0_8;
    f32 var_f1;
    f32 var_f20;
    f32 var_f20_2;
    f32 var_f21;
    f32 var_f22;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f2_3;
    f32 var_f2_4;
    f32 var_f2_5;
    f32 var_f2_6;
    f32 var_f3;
    f32 var_f3_2;
    f32 var_f3_3;
    f32 var_f3_4;
    f32 var_f3_5;
    f32 var_f3_6;
    f32 var_f4;
    f32 var_f4_2;
    f32 var_f4_3;
    f32 var_f4_4;
    f32 var_f4_5;
    f32 var_f4_6;
    f32 var_f4_7;
    f32 var_f4_8;
    f32 var_f5;
    f32 var_f5_2;
    f32 var_f5_3;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_21;
    s32 temp_23;
    s32 var_16;
    s32 var_16_3;
    s32 var_16_4;
    s32 var_18;
    s32 var_22;
    s32 var_3;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_5;
    s8 var_2_2;
    u8 var_3_4;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_11;
    void *temp_2_12;
    void *temp_2_13;
    void *temp_2_14;
    void *temp_2_15;
    void *temp_2_16;
    void *temp_2_17;
    void *temp_2_18;
    void *temp_2_19;
    void *temp_2_20;
    void *temp_2_21;
    void *temp_2_22;
    void *temp_2_23;
    void *temp_2_24;
    void *temp_2_25;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;
    void *temp_3;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *var_2_10;
    void *var_2_3;
    void *var_2_4;
    void *var_2_5;
    void *var_2_6;
    void *var_2_7;
    void *var_2_8;
    void *var_2_9;

    sp2C0 = arg2;
    sp2C4 = arg4;
    temp_21 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + (arg1 * 4)), s32 *, 0x18);
    temp_16 = func_0023167C__001B6994(temp_21);
    temp_2 = func_00231530__001B6994((void *) temp_21);
    temp_f3 = M2C_FIELD(temp_16, f32 *, 8) - M2C_FIELD(temp_2, f32 *, 8);
    temp_f2 = M2C_FIELD(temp_16, f32 *, 0) - M2C_FIELD(temp_2, f32 *, 0);
    sp4 = 0.0f;
    sp8 = temp_f3;
    temp_f1 = sqrtf((temp_f2 * temp_f2) + (temp_f3 * temp_f3));
    sp0 = temp_f2;
    if (temp_f1 > 0.0001f) {
        temp_f0 = 1.0f / temp_f1;
        sp8 = temp_f3 * temp_f0;
        sp0 = temp_f2 * temp_f0;
    }
    temp_23 = (u32) arg1 < 2U;
    temp_2_2 = sp2C0 + 0x20;
    temp_f1_2 = M2C_FIELD(temp_2_2, f32 *, 4);
    var_22 = 1;
    sp2C8 = temp_2_2;
    if (!(temp_f1_2 > 0.6347656f)) {
        var_22 = 0;
    }
    var_18 = 1;
    if (!(temp_f1_2 < -0.8300781f)) {
        var_18 = 0;
    }
    if ((arg1 == 0) || (arg1 == 2)) {
        temp_2_3 = func_0013E0E4__001B6994(M2C_FIELD(arg0, void **, 0));
        if (M2C_FIELD(temp_2_3, s32 *, 8) & 0x10000000) {
            func_0030AD58__001B6994(temp_2_3);
        }
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x30);
        sp10 = M2C_FIELD(temp_2_4, f32 *, 0);
        sp14 = M2C_FIELD(temp_2_4, f32 *, 4);
        sp18 = M2C_FIELD(temp_2_4, f32 *, 8);
    } else {
        temp_2_5 = func_0013E0E4__001B6994(M2C_FIELD(arg0, void **, 0));
        if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
            func_0030AD58__001B6994(temp_2_5);
        }
        temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
        sp18 = -M2C_FIELD(temp_2_6, f32 *, 8);
        sp10 = -M2C_FIELD(temp_2_6, f32 *, 0);
        sp14 = -M2C_FIELD(temp_2_6, f32 *, 4);
    }
    temp_f4 = (sp10 * sp10) + (sp14 * sp14) + (sp18 * sp18);
    if (temp_f4 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4);
        sp18 *= temp_f0_2;
        sp10 *= temp_f0_2;
        sp14 *= temp_f0_2;
    }
    temp_f23 = (sp10 * sp0) + (sp14 * sp4) + (sp18 * sp8);
    var_f21 = 4.0f;
    var_f22 = 3.0f;
    if (temp_f23 < 0.25f) {
        var_f21 = 1.0f;
        goto block_22;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0);
    temp_3 = M2C_FIELD(temp_5, void **, 0x150);
    if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)((void *)temp_5 + M2C_FIELD(temp_3, s16 *, 0x210), temp_5) != 0) {
        var_f21 = 8.0f;
    }
    temp_f1_3 = M2C_FIELD(arg3, f32 *, 0);
    temp_f2_2 = M2C_FIELD(arg3, f32 *, 4);
    temp_f0_3 = M2C_FIELD(arg3, f32 *, 8);
    if (((temp_f1_3 * temp_f1_3) + (temp_f2_2 * temp_f2_2) + (temp_f0_3 * temp_f0_3)) < 0.0001f) {
block_22:
        var_f22 = 4.0f;
    }
    temp_f1_4 = M2C_FIELD(arg3, f32 *, 8);
    temp_f3_2 = M2C_FIELD(arg3, f32 *, 4);
    temp_f4_2 = (M2C_FIELD(arg3, f32 *, 0) * M2C_FIELD(arg3, f32 *, 0)) + (temp_f3_2 * temp_f3_2) + (temp_f1_4 * temp_f1_4);
    sp20 = M2C_FIELD(arg3, f32 *, 0);
    sp24 = temp_f3_2;
    sp28 = temp_f1_4;
    if (temp_f4_2 > 9.9999994e-11f) {
        temp_f0_4 = 1.0f / sqrtf(temp_f4_2);
        sp28 = temp_f1_4 * temp_f0_4;
        sp20 = M2C_FIELD(arg3, f32 *, 0) * temp_f0_4;
        sp24 = temp_f3_2 * temp_f0_4;
    }
    sp60 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
    sp64 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
    sp68 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
    sp6C = M2C_FIELD(&D_00681F50__001B6994, f32 *, 0);
    sp70 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 4);
    sp74 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 8);
    sp30 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
    sp34 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
    sp38 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
    sp3C = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
    sp40 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
    sp44 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
    sp54 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 0);
    sp58 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 4);
    sp5C = M2C_FIELD(&D_00681F50__001B6994, f32 *, 8);
    sp48 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
    sp4C = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
    sp50 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
    sp92 = 0;
    sp93 = 0;
    sp90 = 0;
    sp91 = 0;
    sp88 = 0.0f;
    sp8C = 0;
    sp7C = 0.0f;
    sp78 = 0.0f;
    sp80 = 0.0f;
    temp_2_7 = func_00231530__001B6994((void *) temp_21);
    temp_f2_3 = var_f21 * sp20;
    temp_f1_5 = var_f21 * sp24;
    temp_f0_5 = var_f21 * sp28;
    spB0 = temp_f2_3;
    spB4 = temp_f1_5;
    spB8 = temp_f0_5;
    temp_f6 = M2C_FIELD(temp_2_7, f32 *, 8) + temp_f0_5;
    temp_f4_3 = M2C_FIELD(temp_2_7, f32 *, 0) + temp_f2_3;
    temp_f5 = M2C_FIELD(temp_2_7, f32 *, 4) + temp_f1_5;
    spA8 = temp_f6;
    spA0 = temp_f4_3;
    spA4 = temp_f5;
    sp30 = temp_f4_3;
    sp34 = temp_f5;
    sp38 = temp_f6;
    if (var_22 == 0) {
        if (temp_23 != 0) {
            if (var_18 != 0) {
                temp_2_8 = func_0013E0E4__001B6994(M2C_FIELD(arg0, void **, 0));
                if (M2C_FIELD(temp_2_8, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001B6994(temp_2_8);
                }
                temp_2_9 = M2C_FIELD(temp_2_8, void **, 0x30);
                temp_2_10 = temp_2_9 + 0x20;
                temp_f1_6 = M2C_FIELD(temp_2_9, f32 *, 0x20) * 3.0f;
                var_f2 = M2C_FIELD(temp_2_10, f32 *, 8) * 3.0f;
                var_f3 = M2C_FIELD(temp_2_10, f32 *, 4) * 3.0f;
                var_f4 = sp30 + temp_f1_6;
                spA0 = temp_f1_6;
                var_f5 = sp34 + var_f3;
                var_f0 = sp38 + var_f2;
                goto block_36;
            }
            temp_f0_6 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 3.0f;
            temp_f1_7 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 3.0f;
            var_f2_2 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 3.0f;
            var_f4_2 = temp_f4_3 + temp_f0_6;
            spA0 = temp_f0_6;
            spA8 = temp_f1_7;
            var_f3_2 = temp_f6 + temp_f1_7;
            var_f0_2 = temp_f5 + var_f2_2;
            goto block_38;
        }
        if (var_18 != 0) {
            temp_2_11 = func_0013E0E4__001B6994(M2C_FIELD(arg0, void **, 0));
            if (M2C_FIELD(temp_2_11, s32 *, 8) & 0x10000000) {
                func_0030AD58__001B6994(temp_2_11);
            }
            temp_2_12 = M2C_FIELD(temp_2_11, void **, 0x30);
            temp_2_13 = temp_2_12 + 0x20;
            temp_f1_8 = M2C_FIELD(temp_2_12, f32 *, 0x20) * 3.0f;
            var_f2 = M2C_FIELD(temp_2_13, f32 *, 8) * 3.0f;
            var_f3 = M2C_FIELD(temp_2_13, f32 *, 4) * 3.0f;
            var_f4 = sp30 - temp_f1_8;
            spA0 = temp_f1_8;
            var_f5 = sp34 - var_f3;
            var_f0 = sp38 - var_f2;
block_36:
            spA8 = var_f2;
            spA4 = var_f3;
            sp30 = var_f4;
            sp38 = var_f0;
            sp34 = var_f5;
        } else {
            temp_f0_7 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 3.0f;
            temp_f1_9 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 3.0f;
            var_f2_2 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 3.0f;
            var_f4_2 = temp_f4_3 - temp_f0_7;
            spA0 = temp_f0_7;
            spA8 = temp_f1_9;
            var_f3_2 = temp_f6 - temp_f1_9;
            var_f0_2 = temp_f5 - var_f2_2;
block_38:
            spA4 = var_f2_2;
            sp30 = var_f4_2;
            sp38 = var_f3_2;
            sp34 = var_f0_2;
        }
    }
    temp_f1_10 = sp10 * 5.0f;
    temp_f2_4 = sp14 * 5.0f;
    temp_f3_3 = sp18 * 5.0f;
    temp_f5_2 = sp30 + temp_f1_10;
    temp_f4_4 = sp34 + temp_f2_4;
    spC0 = temp_f1_10;
    temp_f0_8 = sp38 + temp_f3_3;
    spC4 = temp_f2_4;
    spC8 = temp_f3_3;
    sp3C = temp_f5_2;
    sp40 = temp_f4_4;
    sp44 = temp_f0_8;
    spA0 = temp_f5_2;
    spA4 = temp_f4_4;
    spA8 = temp_f0_8;
    func_003FC2C8__001B6994(&sp30, 0x4003, 0, NULL);
    sp100 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
    sp104 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
    sp108 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
    sp10C = M2C_FIELD(&D_00681F50__001B6994, f32 *, 0);
    sp110 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 4);
    sp114 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 8);
    spD0 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
    spD4 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
    spD8 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
    spDC = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
    spE0 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
    spE4 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
    spF4 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 0);
    spF8 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 4);
    spFC = M2C_FIELD(&D_00681F50__001B6994, f32 *, 8);
    spE8 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
    spEC = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
    spF0 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
    sp132 = 0;
    sp133 = 0;
    sp130 = 0;
    sp131 = 0;
    sp128 = 0.0f;
    sp12C = 0;
    sp11C = 0.0f;
    sp118 = 0.0f;
    sp120 = 0.0f;
    temp_2_14 = func_00231530__001B6994((void *) temp_21);
    temp_f5_3 = M2C_FIELD(temp_2_14, f32 *, 0);
    spD0 = temp_f5_3;
    temp_f6_2 = var_f22 * sp10;
    temp_f2_5 = M2C_FIELD(temp_2_14, f32 *, 4);
    spD4 = temp_f2_5;
    temp_f1_11 = M2C_FIELD(temp_2_14, f32 *, 8);
    temp_f7 = var_f22 * sp14;
    temp_f5_4 = temp_f5_3 + temp_f6_2;
    temp_f4_5 = var_f22 * sp18;
    temp_f8 = var_f21 * sp20;
    sp140 = temp_f6_2;
    temp_f2_6 = temp_f2_5 + temp_f7;
    temp_f6_3 = temp_f5_4 + temp_f8;
    temp_f3_4 = var_f21 * sp24;
    temp_f9 = temp_f1_11 + temp_f4_5;
    temp_f0_9 = var_f21 * sp28;
    sp144 = temp_f7;
    spB0 = temp_f5_4;
    temp_f7_2 = temp_f2_6 + temp_f3_4;
    temp_f5_5 = temp_f9 + temp_f0_9;
    spD8 = temp_f1_11;
    sp148 = temp_f4_5;
    spB4 = temp_f2_6;
    spB8 = temp_f9;
    sp150 = temp_f8;
    sp154 = temp_f3_4;
    sp158 = temp_f0_9;
    spA0 = temp_f6_3;
    spA4 = temp_f7_2;
    spA8 = temp_f5_5;
    spDC = temp_f6_3;
    spE0 = temp_f7_2;
    spE4 = temp_f5_5;
    if (var_22 == 0) {
        if (temp_23 != 0) {
            if (var_18 != 0) {
                temp_2_15 = func_0013E0E4__001B6994(M2C_FIELD(arg0, void **, 0));
                if (M2C_FIELD(temp_2_15, s32 *, 8) & 0x10000000) {
                    func_0030AD58__001B6994(temp_2_15);
                }
                temp_2_16 = M2C_FIELD(temp_2_15, void **, 0x30);
                temp_2_17 = temp_2_16 + 0x20;
                temp_f1_12 = M2C_FIELD(temp_2_16, f32 *, 0x20) * 3.0f;
                var_f2_3 = M2C_FIELD(temp_2_17, f32 *, 8) * 3.0f;
                var_f3_3 = M2C_FIELD(temp_2_17, f32 *, 4) * 3.0f;
                var_f4_3 = spDC + temp_f1_12;
                sp140 = temp_f1_12;
                var_f5_2 = spE0 + var_f3_3;
                var_f0_3 = spE4 + var_f2_3;
                goto block_50;
            }
            temp_f0_10 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 3.0f;
            temp_f1_13 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 3.0f;
            var_f2_4 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 3.0f;
            var_f4_4 = temp_f6_3 + temp_f0_10;
            sp140 = temp_f0_10;
            sp148 = temp_f1_13;
            var_f3_4 = temp_f5_5 + temp_f1_13;
            var_f0_4 = temp_f7_2 + var_f2_4;
            goto block_52;
        }
        if (var_18 != 0) {
            temp_2_18 = func_0013E0E4__001B6994(M2C_FIELD(arg0, void **, 0));
            if (M2C_FIELD(temp_2_18, s32 *, 8) & 0x10000000) {
                func_0030AD58__001B6994(temp_2_18);
            }
            temp_2_19 = M2C_FIELD(temp_2_18, void **, 0x30);
            temp_2_20 = temp_2_19 + 0x20;
            temp_f1_14 = M2C_FIELD(temp_2_19, f32 *, 0x20) * 3.0f;
            var_f2_3 = M2C_FIELD(temp_2_20, f32 *, 8) * 3.0f;
            var_f3_3 = M2C_FIELD(temp_2_20, f32 *, 4) * 3.0f;
            var_f4_3 = spDC - temp_f1_14;
            sp140 = temp_f1_14;
            var_f5_2 = spE0 - var_f3_3;
            var_f0_3 = spE4 - var_f2_3;
block_50:
            sp148 = var_f2_3;
            sp144 = var_f3_3;
            spDC = var_f4_3;
            spE4 = var_f0_3;
            spE0 = var_f5_2;
        } else {
            temp_f0_11 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 3.0f;
            temp_f1_15 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 3.0f;
            var_f2_4 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 3.0f;
            var_f4_4 = temp_f6_3 - temp_f0_11;
            sp140 = temp_f0_11;
            sp148 = temp_f1_15;
            var_f3_4 = temp_f5_5 - temp_f1_15;
            var_f0_4 = temp_f7_2 - var_f2_4;
block_52:
            sp144 = var_f2_4;
            spDC = var_f4_4;
            spE4 = var_f3_4;
            spE0 = var_f0_4;
        }
    }
    if (func_003FC2C8__001B6994(&spD0, 0x4003, 0, NULL) != 0) {
        temp_f1_16 = spF4 * 0.5f;
        temp_f2_7 = spF8 * 0.5f;
        temp_f3_5 = spFC * 0.5f;
        temp_f5_6 = spE8 + temp_f1_16;
        temp_f4_6 = spEC + temp_f2_7;
        temp_f0_12 = spF0 + temp_f3_5;
        spA0 = temp_f1_16;
        spA4 = temp_f2_7;
        spA8 = temp_f3_5;
        spD0 = temp_f5_6;
        spD4 = temp_f4_6;
        spD8 = temp_f0_12;
        sp140 = temp_f5_6;
        sp144 = temp_f4_6;
        sp148 = temp_f0_12;
    } else {
        spD0 = spDC;
        spD4 = spE0;
        spD8 = spE4;
    }
    if (var_22 != 0) {
        sp1A8 = sp118;
        sp160 = spD0;
        sp164 = spD4;
        sp168 = spD8;
        sp16C = spDC;
        sp170 = spE0;
        sp174 = spE4;
        sp1B0 = sp120;
        sp1AC = sp11C;
        sp1C0 = 0;
        sp1C1 = 0;
        sp1C2 = 0;
        sp1C3 = 0;
        if (sp130 != 0) {
            sp1C0 = sp130;
        }
        sp1B8 = sp128;
        sp178 = spE8;
        sp17C = spEC;
        sp180 = spF0;
        sp184 = spF4;
        sp188 = spF8;
        sp18C = spFC;
        sp190 = sp100;
        sp194 = sp104;
        sp198 = sp108;
        sp19C = sp10C;
        sp1A0 = sp110;
        sp1A4 = sp114;
        if (sp131 != sp1C1) {
            sp1C1 = sp131;
        }
        temp_f0_13 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 8.0f;
        temp_f1_17 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 8.0f;
        temp_f2_8 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 8.0f;
        temp_f5_7 = sp160 + temp_f0_13;
        temp_f3_6 = sp164 + temp_f1_17;
        temp_f4_7 = sp168 + temp_f2_8;
        spA0 = temp_f0_13;
        spA4 = temp_f1_17;
        spA8 = temp_f2_8;
        sp16C = temp_f5_7;
        sp170 = temp_f3_6;
        sp174 = temp_f4_7;
        sp140 = temp_f5_7;
        sp144 = temp_f3_6;
        sp148 = temp_f4_7;
        if (func_003FC2C8__001B6994(&sp160, 0x4003, 0, NULL) == 0) {
            temp_f2_9 = sp16C - (M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 4.0f);
            temp_f1_18 = sp170 - (M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 4.0f);
            temp_f3_7 = sp174 - (M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 4.0f);
            temp_f0_14 = sp20 * 8.0f;
            temp_f5_8 = sp24 * 8.0f;
            temp_f4_8 = sp28 * 8.0f;
            sp160 = temp_f2_9;
            sp164 = temp_f1_18;
            sp168 = temp_f3_7;
            temp_f2_10 = temp_f2_9 - temp_f0_14;
            temp_f1_19 = temp_f1_18 - temp_f5_8;
            temp_f3_8 = temp_f3_7 - temp_f4_8;
            sp140 = sp16C;
            sp144 = sp170;
            sp148 = sp174;
            spB0 = temp_f0_14;
            spB4 = temp_f5_8;
            spB8 = temp_f4_8;
            sp16C = temp_f2_10;
            sp170 = temp_f1_19;
            sp174 = temp_f3_8;
            spA0 = temp_f2_10;
            spA4 = temp_f1_19;
            spA8 = temp_f3_8;
            if (func_003FC2C8__001B6994(&sp160, 0x4003, 0, NULL) == 0) {
                temp_f0_15 = sp20 * 8.0f;
                temp_f4_9 = sp24 * 8.0f;
                temp_f7_3 = sp140 - temp_f0_15;
                temp_f1_20 = sp28 * 8.0f;
                sp160 = sp140;
                temp_f6_4 = sp144 - temp_f4_9;
                temp_f2_11 = sp148 - temp_f1_20;
                sp164 = sp144;
                sp168 = sp148;
                spB0 = temp_f0_15;
                sp16C = temp_f7_3;
                sp170 = temp_f6_4;
                sp174 = temp_f2_11;
                spB4 = temp_f4_9;
                spB8 = temp_f1_20;
                spA0 = temp_f7_3;
                spA4 = temp_f6_4;
                spA8 = temp_f2_11;
                func_003FC2C8__001B6994(&sp160, 0x4003, 0, NULL);
            }
        } else {
            temp_2_21 = func_00231530__001B6994((void *) temp_21);
            temp_f6_5 = sp184 * 0.5f;
            temp_f5_9 = sp188 * 0.5f;
            temp_f4_10 = sp18C * 0.5f;
            sp160 = M2C_FIELD(temp_2_21, f32 *, 0);
            temp_f3_9 = sp178 - temp_f6_5;
            temp_f2_12 = sp17C - temp_f5_9;
            temp_f1_21 = sp180 - temp_f4_10;
            sp164 = M2C_FIELD(temp_2_21, f32 *, 4);
            sp16C = temp_f3_9;
            sp168 = M2C_FIELD(temp_2_21, f32 *, 8);
            sp170 = temp_f2_12;
            sp174 = temp_f1_21;
            spA0 = temp_f6_5;
            spA4 = temp_f5_9;
            spA8 = temp_f4_10;
            sp140 = temp_f3_9;
            sp144 = temp_f2_12;
            sp148 = temp_f1_21;
            func_003FC2C8__001B6994(&sp160, 0x4003, 0, NULL);
        }
        sp200 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
        sp204 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
        sp208 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
        sp20C = M2C_FIELD(&D_00681F50__001B6994, f32 *, 0);
        sp210 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 4);
        sp214 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 8);
        sp1D0 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
        sp1D4 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
        sp1D8 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
        sp1DC = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
        sp1E0 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
        sp1E4 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
        sp1F4 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 0);
        sp1F8 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 4);
        sp1FC = M2C_FIELD(&D_00681F50__001B6994, f32 *, 8);
        sp1E8 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
        sp1EC = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
        sp1F0 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
        sp232 = 0;
        sp233 = 0;
        sp230 = 0;
        sp231 = 0;
        sp228 = 0.0f;
        sp22C = 0;
        sp21C = 0.0f;
        sp218 = 0.0f;
        sp220 = 0.0f;
        temp_2_22 = func_00231530__001B6994((void *) temp_21);
        temp_f5_10 = M2C_FIELD(temp_2_22, f32 *, 0);
        sp1D0 = temp_f5_10;
        temp_f1_22 = M2C_FIELD(temp_2_22, f32 *, 4);
        temp_f6_6 = var_f22 * sp10;
        temp_f4_11 = var_f22 * sp14;
        temp_f2_13 = var_f22 * sp18;
        sp1D4 = temp_f1_22;
        temp_f0_16 = M2C_FIELD(temp_2_22, f32 *, 8);
        temp_f5_11 = temp_f5_10 + temp_f6_6;
        temp_f1_23 = temp_f1_22 + temp_f4_11;
        temp_f8_2 = var_f21 * sp20;
        temp_f7_4 = var_f21 * sp24;
        temp_f9_2 = temp_f0_16 + temp_f2_13;
        temp_f3_10 = var_f21 * sp28;
        sp1D8 = temp_f0_16;
        spB0 = temp_f6_6;
        temp_f10 = temp_f5_11 + temp_f8_2;
        temp_f6_7 = temp_f1_23 + temp_f7_4;
        temp_f0_17 = temp_f9_2 + temp_f3_10;
        spB4 = temp_f4_11;
        spB8 = temp_f2_13;
        spA0 = temp_f5_11;
        spA4 = temp_f1_23;
        sp1DC = temp_f10;
        sp1E0 = temp_f6_7;
        spA8 = temp_f9_2;
        sp1E4 = temp_f0_17;
        sp240 = temp_f8_2;
        sp244 = temp_f7_4;
        sp248 = temp_f3_10;
        sp140 = temp_f10;
        sp144 = temp_f6_7;
        sp148 = temp_f0_17;
        if (func_003FC2C8__001B6994(&sp1D0, 0x4003, 0, NULL) != 0) {
            temp_f1_24 = sp1F4 * 0.5f;
            temp_f2_14 = sp1F8 * 0.5f;
            temp_f3_11 = sp1FC * 0.5f;
            temp_f5_12 = sp1E8 + temp_f1_24;
            temp_f4_12 = sp1EC + temp_f2_14;
            temp_f0_18 = sp1F0 + temp_f3_11;
            sp140 = temp_f1_24;
            sp144 = temp_f2_14;
            sp148 = temp_f3_11;
            sp1D0 = temp_f5_12;
            sp1D4 = temp_f4_12;
            sp1D8 = temp_f0_18;
            sp240 = temp_f5_12;
            sp244 = temp_f4_12;
            sp248 = temp_f0_18;
        } else {
            sp1D0 = sp1DC;
            sp1D4 = sp1E0;
            sp1D8 = sp1E4;
        }
        temp_f0_19 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 8.0f;
        temp_f1_25 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 8.0f;
        temp_f2_15 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 8.0f;
        temp_f5_13 = sp1D0 - temp_f0_19;
        temp_f3_12 = sp1D4 - temp_f1_25;
        temp_f4_13 = sp1D8 - temp_f2_15;
        sp140 = temp_f0_19;
        sp144 = temp_f1_25;
        sp148 = temp_f2_15;
        sp1DC = temp_f5_13;
        sp1E0 = temp_f3_12;
        sp1E4 = temp_f4_13;
        sp240 = temp_f5_13;
        sp244 = temp_f3_12;
        sp248 = temp_f4_13;
        if (func_003FC2C8__001B6994(&sp1D0, 0x4003, 0, NULL) == 0) {
            temp_f2_16 = sp1DC + (M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 4.0f);
            temp_f1_26 = sp1E0 + (M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 4.0f);
            temp_f3_13 = sp1E4 + (M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 4.0f);
            temp_f0_20 = sp20 * 8.0f;
            temp_f5_14 = sp24 * 8.0f;
            temp_f4_14 = sp28 * 8.0f;
            sp1D0 = temp_f2_16;
            sp1D4 = temp_f1_26;
            sp1D8 = temp_f3_13;
            temp_f2_17 = temp_f2_16 - temp_f0_20;
            temp_f1_27 = temp_f1_26 - temp_f5_14;
            temp_f3_14 = temp_f3_13 - temp_f4_14;
            sp240 = sp1DC;
            sp244 = sp1E0;
            sp248 = sp1E4;
            spA0 = temp_f0_20;
            spA4 = temp_f5_14;
            spA8 = temp_f4_14;
            sp1DC = temp_f2_17;
            sp1E0 = temp_f1_27;
            sp1E4 = temp_f3_14;
            sp140 = temp_f2_17;
            sp144 = temp_f1_27;
            sp148 = temp_f3_14;
            var_3 = 0;
            if (func_003FC2C8__001B6994(&sp1D0, 0x4003, 0, NULL) == 0) {
                temp_f0_21 = sp20 * 8.0f;
                temp_f4_15 = sp24 * 8.0f;
                temp_f7_5 = sp240 - temp_f0_21;
                temp_f1_28 = sp28 * 8.0f;
                sp1D0 = sp240;
                temp_f6_8 = sp244 - temp_f4_15;
                temp_f2_18 = sp248 - temp_f1_28;
                sp1D4 = sp244;
                sp1D8 = sp248;
                spA0 = temp_f0_21;
                sp1DC = temp_f7_5;
                sp1E0 = temp_f6_8;
                sp1E4 = temp_f2_18;
                spA4 = temp_f4_15;
                spA8 = temp_f1_28;
                sp140 = temp_f7_5;
                sp144 = temp_f6_8;
                sp148 = temp_f2_18;
                func_003FC2C8__001B6994(&sp1D0, 0x4003, 0, NULL);
                goto block_77;
            }
        } else {
            temp_2_23 = func_00231530__001B6994((void *) temp_21);
            temp_f6_9 = sp1F4 * 0.5f;
            temp_f5_15 = sp1F8 * 0.5f;
            temp_f4_16 = sp1FC * 0.5f;
            sp1D0 = M2C_FIELD(temp_2_23, f32 *, 0);
            temp_f3_15 = sp1E8 - temp_f6_9;
            temp_f2_19 = sp1EC - temp_f5_15;
            temp_f1_29 = sp1F0 - temp_f4_16;
            sp1D4 = M2C_FIELD(temp_2_23, f32 *, 4);
            sp1DC = temp_f3_15;
            sp1D8 = M2C_FIELD(temp_2_23, f32 *, 8);
            sp1E0 = temp_f2_19;
            sp1E4 = temp_f1_29;
            sp140 = temp_f6_9;
            sp144 = temp_f5_15;
            sp148 = temp_f4_16;
            sp240 = temp_f3_15;
            sp244 = temp_f2_19;
            sp248 = temp_f1_29;
            func_003FC2C8__001B6994(&sp1D0, 0x4003, 0, NULL);
block_77:
            var_3 = 0;
        }
        var_16 = 0;
        if (arg1 >= 0) {
            if (arg1 >= 2) {
                if (arg1 < 4) {
                    var_3 = 0;
                    if (sp90 == 0) {
                        var_3 = sp230 == 0;
                    }
                    var_16 = 0;
                }
            } else {
                var_3 = 0;
                if (sp90 == 0) {
                    var_3 = (s8) sp1C0 == 0;
                }
                var_16 = 1;
            }
        }
        if (var_3 != 0) {
            sp30 = sp3C;
            sp34 = sp40;
            sp38 = sp44;
            if (var_16 != 0) {
                temp_f0_22 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 8.0f;
                var_f3_5 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 8.0f;
                temp_f1_30 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 8.0f;
                var_f4_5 = sp44 + temp_f0_22;
                sp148 = temp_f0_22;
                var_f2_5 = sp3C + temp_f1_30;
                sp140 = temp_f1_30;
                var_f0_5 = sp40 + var_f3_5;
            } else {
                temp_f0_23 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 8.0f;
                var_f3_5 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 8.0f;
                temp_f1_31 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 8.0f;
                var_f4_5 = sp44 - temp_f0_23;
                sp148 = temp_f0_23;
                var_f2_5 = sp3C - temp_f1_31;
                sp140 = temp_f1_31;
                var_f0_5 = sp40 - var_f3_5;
            }
            sp144 = var_f3_5;
            sp44 = var_f4_5;
            sp3C = var_f2_5;
            sp40 = var_f0_5;
            sp240 = var_f2_5;
            sp244 = var_f0_5;
            sp248 = var_f4_5;
            if (func_003FC2C8__001B6994(&sp30, 0x4003, 0, NULL) == 0) {
                sp240 = sp3C;
                sp244 = sp40;
                sp248 = sp44;
                if (var_16 != 0) {
                    temp_f1_32 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 4.0f;
                    temp_f0_24 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 4.0f;
                    temp_f3_16 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 4.0f;
                    spA0 = temp_f1_32;
                    var_f4_6 = sp44 - temp_f0_24;
                    spA8 = temp_f0_24;
                    temp_f2_20 = sp3C - temp_f1_32;
                    spA4 = temp_f3_16;
                    var_f0_6 = sp40 - temp_f3_16;
                    sp38 = var_f4_6;
                    sp30 = temp_f2_20;
                    sp140 = temp_f2_20;
                    sp34 = var_f0_6;
                } else {
                    temp_f0_25 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 4.0f;
                    temp_f3_17 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 4.0f;
                    temp_f1_33 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 4.0f;
                    var_f4_6 = sp44 + temp_f0_25;
                    spA8 = temp_f0_25;
                    temp_f2_21 = sp3C + temp_f1_33;
                    spA0 = temp_f1_33;
                    var_f0_6 = sp40 + temp_f3_17;
                    spA4 = temp_f3_17;
                    sp38 = var_f4_6;
                    sp30 = temp_f2_21;
                    sp34 = var_f0_6;
                    sp140 = temp_f2_21;
                }
                sp144 = var_f0_6;
                sp148 = var_f4_6;
                temp_f0_26 = sp10 * 5.0f;
                temp_f1_34 = sp14 * 5.0f;
                temp_f2_22 = sp18 * 5.0f;
                temp_f5_16 = sp30 - temp_f0_26;
                temp_f3_18 = sp34 - temp_f1_34;
                temp_f4_17 = sp38 - temp_f2_22;
                spA0 = temp_f0_26;
                spA4 = temp_f1_34;
                spA8 = temp_f2_22;
                sp3C = temp_f5_16;
                sp40 = temp_f3_18;
                sp44 = temp_f4_17;
                sp140 = temp_f5_16;
                sp144 = temp_f3_18;
                sp148 = temp_f4_17;
                if (func_003FC2C8__001B6994(&sp30, 0x4003, 0, NULL) == 0) {
                    temp_f0_27 = sp10 * 5.0f;
                    temp_f4_18 = sp14 * 5.0f;
                    temp_f7_6 = sp240 - temp_f0_27;
                    temp_f1_35 = sp18 * 5.0f;
                    sp30 = sp240;
                    temp_f6_10 = sp244 - temp_f4_18;
                    temp_f2_23 = sp248 - temp_f1_35;
                    sp34 = sp244;
                    sp38 = sp248;
                    spA0 = temp_f0_27;
                    sp3C = temp_f7_6;
                    sp40 = temp_f6_10;
                    sp44 = temp_f2_23;
                    spA4 = temp_f4_18;
                    spA8 = temp_f1_35;
                    sp140 = temp_f7_6;
                    sp144 = temp_f6_10;
                    sp148 = temp_f2_23;
                    func_003FC2C8__001B6994(&sp30, 0x4003, 0, NULL);
                }
            }
            if (sp90 == 0) {
                sp30 = sp3C;
                sp34 = sp40;
                sp38 = sp44;
                if (var_16 == 0) {
                    temp_f1_36 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 8.0f;
                    temp_f0_28 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 8.0f;
                    temp_f3_19 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 8.0f;
                    sp140 = temp_f1_36;
                    var_f4_7 = sp44 + temp_f0_28;
                    sp148 = temp_f0_28;
                    temp_f2_24 = sp3C + temp_f1_36;
                    sp144 = temp_f3_19;
                    var_f0_7 = sp40 + temp_f3_19;
                    sp44 = var_f4_7;
                    sp3C = temp_f2_24;
                    sp240 = temp_f2_24;
                    sp40 = var_f0_7;
                } else {
                    temp_f0_29 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 8.0f;
                    temp_f3_20 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 8.0f;
                    temp_f1_37 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 8.0f;
                    var_f4_7 = sp44 - temp_f0_29;
                    sp148 = temp_f0_29;
                    temp_f2_25 = sp3C - temp_f1_37;
                    sp140 = temp_f1_37;
                    var_f0_7 = sp40 - temp_f3_20;
                    sp144 = temp_f3_20;
                    sp44 = var_f4_7;
                    sp3C = temp_f2_25;
                    sp40 = var_f0_7;
                    sp240 = temp_f2_25;
                }
                sp244 = var_f0_7;
                sp248 = var_f4_7;
                if (func_003FC2C8__001B6994(&sp30, 0x4003, 0, NULL) == 0) {
                    sp240 = sp3C;
                    sp244 = sp40;
                    sp248 = sp44;
                    if (var_16 == 0) {
                        var_f1 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 4.0f;
                        var_f3_6 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 4.0f;
                        var_f2_6 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 4.0f;
                        var_f5_3 = sp44 - var_f1;
                        var_f4_8 = sp3C - var_f3_6;
                        var_f0_8 = sp40 - var_f2_6;
                    } else {
                        var_f1 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 8) * 4.0f;
                        var_f3_6 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 0) * 4.0f;
                        var_f2_6 = M2C_FIELD(&D_00681F40__001B6994, f32 *, 4) * 4.0f;
                        var_f5_3 = sp44 + var_f1;
                        var_f4_8 = sp3C + var_f3_6;
                        var_f0_8 = sp40 + var_f2_6;
                    }
                    spA8 = var_f1;
                    spA0 = var_f3_6;
                    spA4 = var_f2_6;
                    sp38 = var_f5_3;
                    sp30 = var_f4_8;
                    sp34 = var_f0_8;
                    sp140 = var_f4_8;
                    sp144 = var_f0_8;
                    sp148 = var_f5_3;
                    temp_f0_30 = sp10 * 5.0f;
                    temp_f1_38 = sp14 * 5.0f;
                    temp_f2_26 = sp18 * 5.0f;
                    temp_f5_17 = sp30 - temp_f0_30;
                    temp_f3_21 = sp34 - temp_f1_38;
                    temp_f4_19 = sp38 - temp_f2_26;
                    spA0 = temp_f0_30;
                    spA4 = temp_f1_38;
                    spA8 = temp_f2_26;
                    sp3C = temp_f5_17;
                    sp40 = temp_f3_21;
                    sp44 = temp_f4_19;
                    sp140 = temp_f5_17;
                    sp144 = temp_f3_21;
                    sp148 = temp_f4_19;
                    var_16_2 = &sp240;
                    if (func_003FC2C8__001B6994(&sp30, 0x4003, 0, NULL) == 0) {
                        temp_f0_31 = sp10 * 5.0f;
                        temp_f4_20 = sp14 * 5.0f;
                        temp_f7_7 = sp240 - temp_f0_31;
                        temp_f1_39 = sp18 * 5.0f;
                        sp30 = sp240;
                        temp_f6_11 = sp244 - temp_f4_20;
                        temp_f2_27 = sp248 - temp_f1_39;
                        sp34 = sp244;
                        sp38 = sp248;
                        spA0 = temp_f0_31;
                        sp3C = temp_f7_7;
                        sp40 = temp_f6_11;
                        sp44 = temp_f2_27;
                        spA4 = temp_f4_20;
                        spA8 = temp_f1_39;
                        sp140 = temp_f7_7;
                        sp144 = temp_f6_11;
                        sp148 = temp_f2_27;
                        func_003FC2C8__001B6994(&sp30, 0x4003, 0, NULL);
                        goto block_108;
                    }
                } else {
                    goto block_108;
                }
            } else {
                goto block_108;
            }
        } else {
block_108:
            var_16_2 = &sp240;
        }
        func_0058BBD4__001B6994(var_16_2, 0, 0xC);
        if (sp90 != 0) {
            temp_f0_32 = sp48 - sp30;
            temp_f2_28 = sp4C - sp34;
            sp140 = temp_f0_32;
            temp_f1_40 = sp50 - sp38;
            sp144 = temp_f2_28;
            temp_f0_33 = sqrtf((temp_f0_32 * temp_f0_32) + (temp_f2_28 * temp_f2_28) + (temp_f1_40 * temp_f1_40));
            sp148 = temp_f1_40;
            temp_f0_34 = 1.0f - fabsf(temp_f0_33 - 2.0f);
            sp240 = temp_f0_34;
            if (temp_f0_34 < 0.1f) {
                sp240 = 0.1f;
            }
            if (sp240 > 1.0f) {
                sp240 = 1.0f;
            }
        }
        if ((s8) sp1C0 != 0) {
            temp_f0_35 = sp178 - sp160;
            temp_f2_29 = sp17C - sp164;
            sp140 = temp_f0_35;
            temp_f1_41 = sp180 - sp168;
            sp144 = temp_f2_29;
            temp_f0_36 = sqrtf((temp_f0_35 * temp_f0_35) + (temp_f2_29 * temp_f2_29) + (temp_f1_41 * temp_f1_41));
            sp148 = temp_f1_41;
            temp_f0_37 = 1.0f - fabsf(temp_f0_36 - 2.0f);
            sp244 = temp_f0_37;
            if (temp_f0_37 < 0.1f) {
                sp244 = 0.1f;
            }
            if (sp244 > 1.0f) {
                sp244 = 1.0f;
            }
        }
        if (sp230 != 0) {
            temp_f0_38 = sp1E8 - sp1D0;
            temp_f2_30 = sp1EC - sp1D4;
            sp140 = temp_f0_38;
            temp_f1_42 = sp1F0 - sp1D8;
            sp144 = temp_f2_30;
            temp_f0_39 = sqrtf((temp_f0_38 * temp_f0_38) + (temp_f2_30 * temp_f2_30) + (temp_f1_42 * temp_f1_42));
            sp148 = temp_f1_42;
            temp_f0_40 = 1.0f - fabsf(temp_f0_39 - 2.0f);
            sp248 = temp_f0_40;
            if (temp_f0_40 < 0.1f) {
                sp248 = 0.1f;
            }
            if (sp248 > 1.0f) {
                sp248 = 1.0f;
            }
        }
        if (arg1 >= 0) {
            if (arg1 < 2) {
                sp248 = 0.0f;
                sp244 *= 2.0f;
            } else if (arg1 < 4) {
                sp244 = 0.0f;
                sp248 *= 2.0f;
            }
        }
        var_f20 = 0.0f;
        var_2 = var_16_2;
        var_3_2 = 2;
        do {
            temp_f0_41 = *var_2;
            if (temp_f0_41 > 0.0f) {
                var_f20 += temp_f0_41;
            }
            var_3_2 -= 1;
            var_2 += 1;
        } while (var_3_2 >= 0);
        var_5 = -1;
        if (var_f20 > 0.0f) {
            var_3_3 = 0;
            temp_f1_43 = var_f20 * ((f32) func_0058E6C8__001B6994() * 4.656613e-10f);
            var_f20_2 = 0.0f;
loop_135:
            temp_f0_42 = *var_16_2;
            if (!(temp_f0_42 > 0.0f) || (var_f20_2 += temp_f0_42, var_5 = var_3_3, !(temp_f1_43 <= var_f20_2))) {
                var_3_3 += 1;
                var_16_2 += 1;
                if (var_3_3 >= 3) {
                    var_5 = -1;
                } else {
                    goto loop_135;
                }
            }
        }
        if ((u32) var_5 < 3U) {
            sp280 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
            sp284 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
            sp288 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
            sp28C = M2C_FIELD(&D_00681F50__001B6994, f32 *, 0);
            sp290 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 4);
            sp294 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 8);
            sp250 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
            sp254 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
            sp258 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
            sp25C = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
            sp260 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
            sp264 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
            sp2B2 = 0;
            sp2B3 = 0;
            sp2B0 = 0;
            sp2B1 = 0;
            sp2A8 = 0.0f;
            sp2AC = 0;
            sp29C = 0.0f;
            sp274 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 0);
            sp278 = M2C_FIELD(&D_00681F50__001B6994, f32 *, 4);
            sp27C = M2C_FIELD(&D_00681F50__001B6994, f32 *, 8);
            sp268 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 0);
            sp26C = M2C_FIELD(&D_00681F60__001B6994, f32 *, 4);
            sp270 = M2C_FIELD(&D_00681F60__001B6994, f32 *, 8);
            sp298 = 0.0f;
            sp2A0 = 0.0f;
            if (var_5 != 1) {
                if (var_5 < 2) {
                    var_2_2 = sp2B0;
                    if (var_5 != 0) {

                    } else {
                        sp298 = sp78;
                        sp250 = sp30;
                        sp254 = sp34;
                        sp258 = sp38;
                        sp25C = sp3C;
                        sp260 = sp40;
                        sp264 = sp44;
                        sp2A0 = sp80;
                        sp29C = sp7C;
                        if ((u8) sp90 != 0) {
                            sp2B0 = (u8) sp90;
                        }
                        sp2A8 = sp88;
                        sp268 = sp48;
                        sp26C = sp4C;
                        sp270 = sp50;
                        sp274 = sp54;
                        sp278 = sp58;
                        sp27C = sp5C;
                        sp280 = sp60;
                        sp284 = sp64;
                        sp288 = sp68;
                        sp28C = sp6C;
                        sp290 = sp70;
                        sp294 = sp74;
                        var_3_4 = sp91;
                        goto block_155;
                    }
                } else {
                    var_2_2 = (s8) sp2B0;
                    if (var_5 != 2) {

                    } else {
                        sp298 = sp218;
                        sp250 = sp1D0;
                        sp254 = sp1D4;
                        sp258 = sp1D8;
                        sp25C = sp1DC;
                        sp260 = sp1E0;
                        sp264 = sp1E4;
                        sp2A0 = sp220;
                        sp29C = sp21C;
                        if ((u8) sp230 != 0) {
                            sp2B0 = (u8) sp230;
                        }
                        sp2A8 = sp228;
                        sp268 = sp1E8;
                        sp26C = sp1EC;
                        sp270 = sp1F0;
                        sp274 = sp1F4;
                        sp278 = sp1F8;
                        sp27C = sp1FC;
                        sp280 = sp200;
                        sp284 = sp204;
                        sp288 = sp208;
                        sp28C = sp20C;
                        sp290 = sp210;
                        sp294 = sp214;
                        var_3_4 = sp231;
                        goto block_155;
                    }
                }
            } else {
                sp298 = sp1A8;
                sp250 = sp160;
                sp254 = sp164;
                sp258 = sp168;
                sp25C = sp16C;
                sp260 = sp170;
                sp264 = sp174;
                sp2A0 = sp1B0;
                sp29C = sp1AC;
                if (sp1C0 != 0) {
                    sp2B0 = sp1C0;
                }
                sp2A8 = sp1B8;
                sp268 = sp178;
                sp26C = sp17C;
                sp270 = sp180;
                sp274 = sp184;
                sp278 = sp188;
                sp27C = sp18C;
                sp280 = sp190;
                sp284 = sp194;
                sp288 = sp198;
                sp28C = sp19C;
                sp290 = sp1A0;
                sp294 = sp1A4;
                var_3_4 = sp1C1;
block_155:
                if (var_3_4 != sp2B1) {
                    sp2B1 = var_3_4;
                }
                var_2_2 = (s8) sp2B0;
            }
            if (var_2_2 != 0) {
                var_16_3 = 0;
                if ((sp2C4 != 0) || (temp_2_24 = func_0023167C__001B6994(temp_21), temp_f2_31 = sp268 - M2C_FIELD(temp_2_24, f32 *, 0), temp_f0_43 = sp26C - M2C_FIELD(temp_2_24, f32 *, 4), temp_f1_44 = sp270 - M2C_FIELD(temp_2_24, f32 *, 8), sp140 = temp_f2_31, sp144 = temp_f0_43, sp148 = temp_f1_44, (((temp_f2_31 * temp_f2_31) + (temp_f0_43 * temp_f0_43) + (temp_f1_44 * temp_f1_44)) > 4.0f)) || (temp_f23 < 0.0f)) {
                    var_16_3 = 1;
                }
                temp_16_2 = arg1 * 4;
                if (var_16_3 != 0) {
                    var_2_3 = arg0 + temp_16_2;
                    temp_4 = M2C_FIELD(var_2_3, void **, 0x4C);
                    if (M2C_FIELD(temp_4, s32 *, 0xC) != 0) {
                        func_001BB84C__001B6994(temp_4);
                        var_2_3 = arg0 + temp_16_2;
                    }
                    temp_4_2 = M2C_FIELD(var_2_3, void **, 0x6C);
                    var_2_4 = arg0 + temp_16_2;
                    if (M2C_FIELD(temp_4_2, s32 *, 0x1C) != 0) {
                        func_001BBA7C__001B6994(temp_4_2);
                        var_2_4 = arg0 + temp_16_2;
                    }
                    temp_4_3 = M2C_FIELD(var_2_4, void **, 0x7C);
                    var_2_5 = arg0 + temp_16_2;
                    if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
                        func_001BC9C8__001B6994(temp_4_3);
                        var_2_5 = arg0 + temp_16_2;
                    }
                    temp_4_4 = M2C_FIELD(var_2_5, void **, 0x8C);
                    var_2_6 = arg0 + temp_16_2;
                    if (M2C_FIELD(temp_4_4, s32 *, 0x84) != 0) {
                        func_001BD464__001B6994(temp_4_4);
                        var_2_6 = arg0 + temp_16_2;
                    }
                    temp_5_2 = M2C_FIELD(var_2_6, void **, 0x5C);
                    if ((M2C_FIELD(temp_5_2, s32 *, 0xDC) == 0) || (M2C_FIELD(var_2_6, s32 *, 0x9C) != 3)) {
                        func_001BAD6C__001B6994(temp_5_2, temp_21, &sp250, 0.5f);
                    }
                }
            }
            func_003FC198__001B6994((s32) &sp250);
            func_003FC198__001B6994((s32) &sp1D0);
            var_4 = &sp160;
            goto block_197;
        }
        func_003FC198__001B6994((s32) &sp1D0);
        func_003FC198__001B6994((s32) &sp160);
        goto block_199;
    }
    sp188 = sp118;
    sp140 = spD0;
    sp144 = spD4;
    sp148 = spD8;
    sp14C = spDC;
    sp150 = spE0;
    sp154 = spE4;
    sp190 = sp120;
    sp18C = sp11C;
    sp1A0 = 0;
    (*(s8 *) ((s8 *) &sp1A0 + 0x1)) = 0;
    (*(s8 *) ((s8 *) &sp1A0 + 0x2)) = 0;
    (*(s8 *) ((s8 *) &sp1A0 + 0x3)) = 0;
    if (sp130 != 0) {
        sp1A0 = sp130;
    }
    sp198 = sp128;
    sp158 = spE8;
    sp15C = spEC;
    sp160 = spF0;
    sp164 = spF4;
    sp168 = spF8;
    sp16C = spFC;
    sp170 = sp100;
    sp174 = sp104;
    sp178 = sp108;
    sp17C = sp10C;
    sp180 = sp110;
    sp184 = sp114;
    if (sp131 != (*(s8 *) ((s8 *) &sp1A0 + 0x1))) {
        (*(s8 *) ((s8 *) &sp1A0 + 0x1)) = sp131;
    }
    temp_f2_32 = M2C_FIELD(sp2C8, f32 *, 8) * 10.0f;
    temp_f6_12 = M2C_FIELD(sp2C0, f32 *, 0x20) * 10.0f;
    temp_f3_22 = M2C_FIELD(sp2C8, f32 *, 4) * 10.0f;
    temp_f5_18 = sp140 - temp_f6_12;
    temp_f1_45 = sp148 - temp_f2_32;
    temp_f4_21 = sp144 - temp_f3_22;
    spB8 = temp_f2_32;
    spB0 = temp_f6_12;
    spB4 = temp_f3_22;
    sp154 = temp_f1_45;
    sp14C = temp_f5_18;
    sp150 = temp_f4_21;
    spA0 = temp_f5_18;
    spA4 = temp_f4_21;
    spA8 = temp_f1_45;
    func_003FC2C8__001B6994(&sp140, 0x4003, 0, NULL);
    if ((s8) sp1A0 != 0) {
        var_16_4 = arg1 * 4;
        if (sp2C4 == 0) {
            temp_2_25 = func_0023167C__001B6994(temp_21);
            temp_f2_33 = sp158 - M2C_FIELD(temp_2_25, f32 *, 0);
            temp_f0_44 = sp15C - M2C_FIELD(temp_2_25, f32 *, 4);
            temp_f1_46 = sp160 - M2C_FIELD(temp_2_25, f32 *, 8);
            spA0 = temp_f2_33;
            spA4 = temp_f0_44;
            spA8 = temp_f1_46;
            if (((temp_f2_33 * temp_f2_33) + (temp_f0_44 * temp_f0_44) + (temp_f1_46 * temp_f1_46)) > 4.0f) {
                var_16_4 = arg1 * 4;
                goto block_185;
            }
            goto block_198;
        }
block_185:
        var_2_7 = arg0 + var_16_4;
        temp_4_5 = M2C_FIELD(var_2_7, void **, 0x4C);
        if (M2C_FIELD(temp_4_5, s32 *, 0xC) != 0) {
            func_001BB84C__001B6994(temp_4_5);
            var_2_7 = arg0 + var_16_4;
        }
        temp_4_6 = M2C_FIELD(var_2_7, void **, 0x6C);
        var_2_8 = arg0 + var_16_4;
        if (M2C_FIELD(temp_4_6, s32 *, 0x1C) != 0) {
            func_001BBA7C__001B6994(temp_4_6);
            var_2_8 = arg0 + var_16_4;
        }
        temp_4_7 = M2C_FIELD(var_2_8, void **, 0x7C);
        var_2_9 = arg0 + var_16_4;
        if (M2C_FIELD(temp_4_7, s32 *, 0x1C) != 0) {
            func_001BC9C8__001B6994(temp_4_7);
            var_2_9 = arg0 + var_16_4;
        }
        temp_4_8 = M2C_FIELD(var_2_9, void **, 0x8C);
        var_2_10 = arg0 + var_16_4;
        if (M2C_FIELD(temp_4_8, s32 *, 0x84) != 0) {
            func_001BD464__001B6994(temp_4_8);
            var_2_10 = arg0 + var_16_4;
        }
        temp_5_3 = M2C_FIELD(var_2_10, void **, 0x5C);
        if ((M2C_FIELD(temp_5_3, s32 *, 0xDC) == 0) || (M2C_FIELD(var_2_10, s32 *, 0x9C) != 3)) {
            func_001BAD6C__001B6994(temp_5_3, temp_21, &sp140, 0.5f);
        }
        var_4 = &sp140;
block_197:
        func_003FC198__001B6994((s32) var_4);
        func_003FC198__001B6994((s32) &spD0);
        func_003FC198__001B6994((s32) &sp30);
        return 1;
    }
block_198:
    func_003FC198__001B6994((s32) &sp140);
block_199:
    func_003FC198__001B6994((s32) &spD0);
    func_003FC198__001B6994((s32) &sp30);
    return 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B6994);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 17/17 seeds, cover 0.99 */
/* hand repair: offset vector at sp+0 (copy at sp+0x10) set per side; rodata constants; rand gets the stale a0-a3 */
extern "C" void func_001BAB7C__001B8AE4(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001B8AE4(void *) __asm__("func_001BB84C");
extern "C" void func_001BBDD8__001B8AE4(s32, s32, void *) __asm__("func_001BBDD8");
extern "C" void func_001BC9C8__001B8AE4(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001B8AE4(void *) __asm__("func_001BD464");
extern "C" s32 func_0058E6C8__001B8AE4(s32, s32, s32, s32) __asm__("func_0058E6C8");
extern "C" f32 D_0063128C__001B8AE4 __asm__("D_0063128C");
extern "C" f32 D_00631290__001B8AE4 __asm__("D_00631290");
extern "C" f32 D_00631294__001B8AE4 __asm__("D_00631294");
extern "C" f32 D_00631298__001B8AE4 __asm__("D_00631298");
extern "C" f32 D_0063129C__001B8AE4 __asm__("D_0063129C");
extern "C" f32 D_006312A0__001B8AE4 __asm__("D_006312A0");
extern "C" f32 D_006312A4__001B8AE4 __asm__("D_006312A4");

extern "C" void func_001B8AE4(u8 *p, s32 k, s32 r6, s32 r7) {
    u8 f[0x20] __attribute__((aligned(16)));
    f32 *v = (f32 *)f, *w = (f32 *)(f + 0x10);
    u8 *q = p + k * 4;
    s32 t = *(s32 *)(*(u8 **)(p + 0x48) + k * 4 + 0x18);
    u8 *o = *(u8 **)(q + 0x5C);
    if (*(s32 *)(o + 0xDC) != 0) func_001BAB7C__001B8AE4(o);
    o = *(u8 **)(q + 0x4C);
    if (*(s32 *)(o + 0xC) != 0) func_001BB84C__001B8AE4(o);
    o = *(u8 **)(q + 0x7C);
    if (*(s32 *)(o + 0x1C) != 0) func_001BC9C8__001B8AE4(o);
    o = *(u8 **)(q + 0x8C);
    if (*(s32 *)(o + 0x84) != 0) func_001BD464__001B8AE4(o);
    f32 two = D_0063128C__001B8AE4, neg1 = D_00631290__001B8AE4;
    *(s32 *)&v[0] = 0;
    v[1] = two;
    v[2] = neg1;
    if (k == 0 || k == 1) {
        f32 sc = D_00631294__001B8AE4, one = D_00631298__001B8AE4, half = D_0063129C__001B8AE4;
        f32 a;
        if (k == 0) {
            a = ((f32)func_0058E6C8__001B8AE4((s32)o, k, r6, r7) * sc - one) * half + two;
        } else {
            a = -(((f32)func_0058E6C8__001B8AE4((s32)o, k, r6, r7) * sc - one) * half + D_006312A0__001B8AE4);
        }
        f32 r = (f32)func_0058E6C8__001B8AE4((s32)o, k, r6, r7);
        w[0] = a; w[2] = neg1; v[0] = a; v[2] = neg1;
        f32 b = (r * sc - one) * half + D_006312A0__001B8AE4;
        w[1] = b; v[1] = b;
    } else if (k == 2) {
        w[0] = two; w[2] = neg1; *(s32 *)&w[1] = 0;
        v[0] = two; v[1] = w[1]; v[2] = neg1;
    } else if (k == 3) {
        w[2] = neg1; *(s32 *)&w[1] = 0;
        f32 m = D_006312A4__001B8AE4;
        w[0] = m;
        v[0] = m; v[1] = w[1]; v[2] = neg1;
    }
    func_001BBDD8__001B8AE4(*(s32 *)(q + 0x6C), t, f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8AE4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001BAB7C__001B8DA4(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001B8DA4(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001B8DA4(void *) __asm__("func_001BBA7C");
extern "C" void func_001BCE10__001B8DA4(void *, s32) __asm__("func_001BCE10");
extern "C" void func_001BD464__001B8DA4(void *) __asm__("func_001BD464");
extern "C" void func_001B8DA4(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_2;
    void *var_2_2;
    void *var_2_3;

    temp_16 = arg1 * 4;
    temp_4 = M2C_FIELD((arg0 + temp_16), void **, 0x5C);
    temp_18 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_16), s32 *, 0x18);
    if (M2C_FIELD(temp_4, s32 *, 0xDC) != 0) {
        func_001BAB7C__001B8DA4(temp_4);
    }
    var_2 = arg0 + temp_16;
    temp_4_2 = M2C_FIELD(var_2, void **, 0x4C);
    if (M2C_FIELD(temp_4_2, s32 *, 0xC) != 0) {
        func_001BB84C__001B8DA4(temp_4_2);
        var_2 = arg0 + temp_16;
    }
    temp_4_3 = M2C_FIELD(var_2, void **, 0x6C);
    var_2_2 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
        func_001BBA7C__001B8DA4(temp_4_3);
        var_2_2 = arg0 + temp_16;
    }
    temp_4_4 = M2C_FIELD(var_2_2, void **, 0x8C);
    var_2_3 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_4, s32 *, 0x84) != 0) {
        func_001BD464__001B8DA4(temp_4_4);
        var_2_3 = arg0 + temp_16;
    }
    func_001BCE10__001B8DA4(M2C_FIELD(var_2_3, void **, 0x7C), temp_18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8DA4);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001BAB7C__001B8E60(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB900__001B8E60(void *, s32) __asm__("func_001BB900");
extern "C" void func_001BBA7C__001B8E60(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001B8E60(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001B8E60(void *) __asm__("func_001BD464");
extern "C" void func_001B8E60(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_2;
    void *var_2_2;
    void *var_2_3;

    temp_16 = arg1 * 4;
    temp_4 = M2C_FIELD((arg0 + temp_16), void **, 0x5C);
    temp_18 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_16), s32 *, 0x18);
    if (M2C_FIELD(temp_4, s32 *, 0xDC) != 0) {
        func_001BAB7C__001B8E60(temp_4);
    }
    var_2 = arg0 + temp_16;
    temp_4_2 = M2C_FIELD(var_2, void **, 0x6C);
    if (M2C_FIELD(temp_4_2, s32 *, 0x1C) != 0) {
        func_001BBA7C__001B8E60(temp_4_2);
        var_2 = arg0 + temp_16;
    }
    temp_4_3 = M2C_FIELD(var_2, void **, 0x7C);
    var_2_2 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
        func_001BC9C8__001B8E60(temp_4_3);
        var_2_2 = arg0 + temp_16;
    }
    temp_4_4 = M2C_FIELD(var_2_2, void **, 0x8C);
    var_2_3 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_4, s32 *, 0x84) != 0) {
        func_001BD464__001B8E60(temp_4_4);
        var_2_3 = arg0 + temp_16;
    }
    func_001BB900__001B8E60(M2C_FIELD(var_2_3, void **, 0x4C), temp_18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8E60);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001BAB7C__001B8F1C(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001B8F1C(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001B8F1C(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001B8F1C(void *) __asm__("func_001BC9C8");
extern "C" void func_001BE230__001B8F1C(void *, s32) __asm__("func_001BE230");
extern "C" void func_001B8F1C(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_18;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *var_2;
    void *var_2_2;
    void *var_2_3;

    temp_16 = arg1 * 4;
    temp_4 = M2C_FIELD((arg0 + temp_16), void **, 0x5C);
    temp_18 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_16), s32 *, 0x18);
    if (M2C_FIELD(temp_4, s32 *, 0xDC) != 0) {
        func_001BAB7C__001B8F1C(temp_4);
    }
    var_2 = arg0 + temp_16;
    temp_4_2 = M2C_FIELD(var_2, void **, 0x6C);
    if (M2C_FIELD(temp_4_2, s32 *, 0x1C) != 0) {
        func_001BBA7C__001B8F1C(temp_4_2);
        var_2 = arg0 + temp_16;
    }
    temp_4_3 = M2C_FIELD(var_2, void **, 0x7C);
    var_2_2 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
        func_001BC9C8__001B8F1C(temp_4_3);
        var_2_2 = arg0 + temp_16;
    }
    temp_4_4 = M2C_FIELD(var_2_2, void **, 0x4C);
    var_2_3 = arg0 + temp_16;
    if (M2C_FIELD(temp_4_4, s32 *, 0xC) != 0) {
        func_001BB84C__001B8F1C(temp_4_4);
        var_2_3 = arg0 + temp_16;
    }
    func_001BE230__001B8F1C(M2C_FIELD(var_2_3, void **, 0x8C), temp_18);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B8F1C);
#endif

/* m2c --context */
extern "C" s32 func_001B8FD8(s32 arg0, s32 arg1) {
    s32 var_2;
    s32 var_6;
    void *temp_3;

    temp_3 = M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x5C);
    var_6 = 0;
    if (M2C_FIELD(temp_3, s32 *, 0xDC) != 0) {
        var_2 = 0;
        if (M2C_FIELD(temp_3, f32 *, 0x10) > 0.0f) {
            var_2 = 1;
        }
        var_6 = var_2 ^ 1;
    }
    return var_6;
}

/* m2c --context */
extern "C" s32 func_001B9018(s32 arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x4C), s32 *, 0xC);
}

/* m2c --context */
extern "C" s32 func_001B902C(s32 arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((arg0 + (arg1 << 2)), void **, 0x7C), s32 *, 0x1C);
}

struct I1B9 { char pad[0x84]; s32 v; };
struct S1B9 { char pad[0x8C]; I1B9 *p[4]; s32 st[4]; };
extern "C" s32 func_001B9040(S1B9 *arg0, s32 i) {
    s32 r = 0;
    if (arg0->p[i]->v != 0 || arg0->st[i] == 5) r = 1;
    return r;
}

/* m2c --context */
extern "C" void func_001B9078(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C) = arg2;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.79 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001B9088(void *) __asm__("func_0013E0E4");
extern "C" void * func_001B364C__001B9088(void *) __asm__("func_001B364C");
extern "C" void func_001B36C0__001B9088(void *, s32) __asm__("func_001B36C0");
extern "C" s32 func_001B36E4__001B9088(void *, void *, f32) __asm__("func_001B36E4");
extern "C" s32 func_001B6994__001B9088(void *, s32, void *, void *, s32) __asm__("func_001B6994");
extern "C" void func_001B9078__001B9088(s32, s32, s32) __asm__("func_001B9078");
extern "C" s32 func_001BDA0C__001B9088(void *, void *) __asm__("func_001BDA0C");
extern "C" void func_0030AD58__001B9088(void *) __asm__("func_0030AD58");
extern "C" M2C_UNK D_00681F60__001B9088 __asm__("D_00681F60");

extern "C" void func_001B9088(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s64 sp[6];
    s32 temp_5;
    void *temp_2;
    void *temp_4;

    if (arg2 == 5) {
        temp_5 = arg1 * 4;
        temp_4 = M2C_FIELD((arg0 + temp_5), void **, 0x8C);
        if (M2C_FIELD(temp_4, s32 *, 0x84) == 0) {
            if (func_001BDA0C__001B9088(temp_4, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x48) + temp_5), void **, 0x18)) != 0) {
                func_001B9078__001B9088((s32) arg0, arg1, 5);
            }
        }
    } else if (arg2 == 3) {
        if (M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C) != arg2) {
            func_001B364C__001B9088(sp);
            temp_2 = func_0013E0E4__001B9088(M2C_FIELD(arg0, void **, 0));
            if (M2C_FIELD(temp_2, s32 *, 8) & 0x10000000) {
                func_0030AD58__001B9088(temp_2);
            }
            func_001B36E4__001B9088(sp, M2C_FIELD(temp_2, s32 *, 0x30) + 0x30, 8.0f);
            func_001B6994__001B9088(arg0, arg1, sp, &D_00681F60__001B9088, 1);
            func_001B36C0__001B9088(sp, 2);
        }
        func_001B9078__001B9088((s32) arg0, arg1, arg2);
    } else {
        func_001B9078__001B9088((s32) arg0, arg1, arg2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9088);
#endif

/* m2c --context */
extern "C" s32 func_001B91CC(s32 arg0, s32 arg1) {
    s32 temp_2;
    s32 var_3;

    temp_2 = M2C_FIELD((arg0 + (arg1 << 2)), s32 *, 0x9C);
    var_3 = 0;
    if (temp_2 != 0) {
        var_3 = temp_2 != 3;
    }
    return var_3;
}

#ifdef NON_MATCHING
/* equivalent: eq 184/184 seeds, cover 1.00 */
/* ghidra */
struct code_001B91F0 {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" void func_001B9078__001B91F0(s32, s32, s32) __asm__("func_001B9078");
extern "C" void func_001BAB7C__001B91F0(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001B91F0(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001B91F0(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001B91F0(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001B91F0(void *) __asm__("func_001BD464");

extern "C" void func_001B91F0(s32 param_1,s32 param_2) {
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2 * 4;
  iVar3 = (int)param_1;
  pvVar1 = *(void **)(iVar3 + iVar2 + 0x4c);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    pvVar1 = *(void **)(iVar3 + iVar2 + 0x5c);
  }
  else {
    func_001BB84C__001B91F0(pvVar1);
    pvVar1 = *(void **)(iVar3 + iVar2 + 0x5c);
  }
  if (*(int *)((int)pvVar1 + 0xdc) != 0) {
    func_001BAB7C__001B91F0(pvVar1);
  }
  pvVar1 = *(void **)(iVar3 + iVar2 + 0x6c);
  if (*(int *)((int)pvVar1 + 0x1c) != 0) {
    func_001BBA7C__001B91F0(pvVar1);
  }
  pvVar1 = *(void **)(iVar3 + iVar2 + 0x7c);
  if (*(int *)((int)pvVar1 + 0x1c) != 0) {
    func_001BC9C8__001B91F0(pvVar1);
  }
  pvVar1 = *(void **)(iVar3 + iVar2 + 0x8c);
  if (*(int *)((int)pvVar1 + 0x84) != 0) {
    func_001BD464__001B91F0(pvVar1);
  }
  func_001B9078__001B91F0(param_1,param_2,0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B91F0);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001B92C4(...);
extern "C" float D_006312AC__001B92C4 __asm__("D_006312AC");
extern "C" void func_001B9078__001B92C4(s32, s32, s32) __asm__("func_001B9078");
extern "C" void func_00230EA0__001B92C4(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__001B92C4(void *, void *) __asm__("func_00231074");

extern "C" void func_001B92C4(void *param_1,s32 param_2) {
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_2;
  if (*(int *)((int)param_1 + iVar3 * 4 + 0x9c) == 0) {
    if (iVar3 - 2U < 2) {
      func_001B9078__001B92C4((s32)(int)param_1,param_2,2);
    }
    else {
      func_001B9078__001B92C4((s32)(int)param_1,param_2,1);
    }
  }
  iVar3 = iVar3 * 4;
  if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x5c) + 0xdc) == 0) {
    if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x6c) + 0x1c) == 0) {
      if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x4c) + 0xc) == 0) {
        if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x7c) + 0x1c) == 0) {
          if (*(int *)(*(int *)((int)param_1 + iVar3 + 0x8c) + 0x84) == 0) {
            return;
          }
          iVar2 = *(int *)((int)param_1 + 0x48);
        }
        else {
          iVar2 = *(int *)((int)param_1 + 0x48);
        }
      }
      else {
        iVar2 = *(int *)((int)param_1 + 0x48);
      }
    }
    else {
      iVar2 = *(int *)((int)param_1 + 0x48);
    }
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x48);
  }
  pvVar1 = *(void **)(iVar2 + iVar3 + 0x18);
  func_00231074__001B92C4(pvVar1,(void *)0x1);
  func_00230EA0__001B92C4(pvVar1,D_006312AC__001B92C4,0.0);
  *(u32 *)((int)pvVar1 + 0xc0) = *(u32 *)((int)pvVar1 + 0xc0) | 1;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B92C4);
#endif

extern "C" int func_001B93CC(void) {
    return 0;
}

extern "C" M2C_UNK func_001B2028();

extern "C" void func_001B93D4(void) {
    func_001B2028();
}

struct V3_1B { f32 x, y, z; V3_1B() {} V3_1B(const V3_1B &o) : x(o.x), y(o.y), z(o.z) {} };
extern "C" s32 func_001B0C68__001B93F0(void *, V3_1B *, s32, s32, s32, f32) __asm__("func_001B0C68");
extern "C" void func_001B93F0(void *a, const V3_1B *v, s32 b, s32 c, s32 d, f32 f) {
    V3_1B t(*v);
    func_001B0C68__001B93F0(a, &t, b, c, d, f);
}

extern "C" M2C_UNK func_001B267C();

extern "C" void func_001B9428(void) {
    func_001B267C();
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_0013E0E4__001B9444(void *) __asm__("func_0013E0E4");
extern "C" void func_00146B94__001B9444(void *, void *) __asm__("func_00146B94");
extern "C" void func_001B364C__001B9444(void *) __asm__("func_001B364C");
extern "C" void func_001B36C0__001B9444(void *, s32) __asm__("func_001B36C0");
extern "C" void func_001B36E4__001B9444(void *, void *, f32) __asm__("func_001B36E4");
extern "C" u8 *func_001BE558__001B9444(void *, void *) __asm__("func_001BE558");
extern "C" void func_001BE70C__001B9444(void *, void *, f32) __asm__("func_001BE70C");
extern "C" u8 *func_001C04EC__001B9444(void *, void *) __asm__("func_001C04EC");
extern "C" void func_001C07A4__001B9444(void *, void *, void *, f32) __asm__("func_001C07A4");
extern "C" void func_0030AD58__001B9444(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__001B9444(s32) __asm__("func_003C7EA0");
extern "C" void func_003FC198__001B9444(void *) __asm__("func_003FC198");
extern "C" s32 func_003FC2C8__001B9444(void *, s32, void *, void *) __asm__("func_003FC2C8");
extern "C" f32 D_00681F50__001B9444[] __asm__("D_00681F50");
extern "C" f32 D_00681F60__001B9444[] __asm__("D_00681F60");
extern "C" f32 D_006312B0__001B9444 __asm__("D_006312B0");
extern "C" f32 D_006312B4__001B9444 __asm__("D_006312B4");
extern "C" f32 D_006312B8__k __asm__("D_006312B8");
extern "C" f32 D_006312BC__001B9444 __asm__("D_006312BC");
extern "C" f32 D_006312C0__001B9444 __asm__("D_006312C0");
extern "C" f32 D_006312C4__001B9444 __asm__("D_006312C4");
extern "C" f32 D_006312C8__001B9444 __asm__("D_006312C8");
extern "C" f32 D_006312CC__k __asm__("D_006312CC");

struct Hit_001B9444 {
    s32 found;
    f32 at[3];
    f32 depth;
    f32 point[3];
    f32 normal[3];
};
static inline void put_001B9444(f32 *to, f32 *from) {
    f32 x = from[0], y = from[1], z = from[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline void add_001B9444(f32 *to, f32 *a, f32 *b) {
    f32 x = a[0] + b[0], y = a[1] + b[1], z = a[2] + b[2];
    to[0] = x;
    to[1] = y;
    to[2] = z;
}
static inline f32 dot_001B9444(f32 *a, f32 *b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
static inline f32 *place_001B9444(u8 *o) {
    if (*(s32 *)(o + 8) & 0x10000000) func_0030AD58__001B9444(o);
    return *(f32 **)(o + 0x30) + 12;
}
static inline void begin_001B9444(u8 *state, void *owner) {
    u8 *vt = *(u8 **)(state + 0x10);
    ((void (*)(void *, void *))*(u32 *)(vt + 0x94))(state + *(s16 *)(vt + 0x90), owner);
    vt = *(u8 **)(state + 0x10);
    ((void (*)(void *))*(u32 *)(vt + 0x9C))(state + *(s16 *)(vt + 0x98));
}
/* crawls onto the surface that was hit */
static inline void crawl_001B9444(u8 *self, Hit_001B9444 *hit, void *way) {
    void *owner = *(void **)self;
    u8 *state = func_001C04EC__001B9444(func_003C7EA0__001B9444(0xB0), owner);
    begin_001B9444(state, owner);
    func_001C07A4__001B9444(state, hit, way, D_006312B8__k);
    func_00146B94__001B9444(*(void **)self, state);
}
/* leaps to the point that was hit */
static inline void leap_001B9444(u8 *self, Hit_001B9444 *hit) {
    void *owner = *(void **)self;
    u8 *state = func_001BE558__001B9444(func_003C7EA0__001B9444(0xC0), owner);
    begin_001B9444(state, owner);
    func_001BE70C__001B9444(state, hit->at, D_006312CC__k);
    func_00146B94__001B9444(*(void **)self, state);
}
static inline void walk_001B9444(u8 *self, void *to, void *way) {
    u8 *vt = *(u8 **)(self + 0x14);
    ((void (*)(void *, void *, void *, s32, s32, s32, f32))*(u32 *)(vt + 0x10C))(self + *(s16 *)(vt + 0x108), to, way, 1, 1, 0,
                                                                                D_006312B8__k);
}
extern "C" void func_001B9444(u8 *self, u8 *from, f32 *to, void *way, Hit_001B9444 *known) {
    struct {
        Hit_001B9444 first;
        s32 pad1;
        f32 goal[4];
        f32 slide[4];
        f32 v[4];
        Hit_001B9444 next;
        s32 pad2;
        struct {
            f32 from[3], to[3], hit[3], normal[3], hit2[3], normal2[3];
            s32 a, b, c, d, e, g;
            s8 flags[4];
        } ray;
        f32 off[4];
    } f __attribute__((aligned(16)));
    f32 *up = (f32 *)(from + 0x20);
    f32 *pos;
    f32 n, floor;
    volatile f32 px, py, pz;

    func_001B364C__001B9444(&f.first);
    if (known != 0) {
        f.first.found = known->found;
        put_001B9444(f.first.at, known->at);
        f.first.depth = known->depth;
        put_001B9444(f.first.point, known->point);
        put_001B9444(f.first.normal, known->normal);
    } else {
        func_001B36E4__001B9444(&f.first, to, D_006312B0__001B9444);
    }
    if (D_006312B4__001B9444 < up[1] && D_006312B4__001B9444 < f.first.normal[1]) {
        add_001B9444(f.goal, f.first.point, f.first.normal);
        walk_001B9444(self, f.goal, way);
        func_001B36C0__001B9444(&f.first, 2);
        return;
    }
    if (D_006312BC__001B9444 < dot_001B9444(up, f.first.normal)) {
        crawl_001B9444(self, &f.first, way);
        func_001B36C0__001B9444(&f.first, 2);
        return;
    }
    put_001B9444(f.goal, to);
    /* the way there along the surface it stands on */
    pos = place_001B9444(func_0013E0E4__001B9444(*(void **)self));
    f.slide[0] = to[0] - pos[0];
    f.slide[1] = to[1] - pos[1];
    f.slide[2] = to[2] - pos[2];
    n = dot_001B9444(f.slide, up);
    px = n * up[0];
    py = n * up[1];
    pz = n * up[2];
    f.v[0] = px;
    f.v[1] = py;
    f.v[2] = pz;
    f.slide[0] = f.slide[0] - px;
    f.slide[1] = f.slide[1] - py;
    f.slide[2] = f.slide[2] - pz;
    func_001B364C__001B9444(&f.next);
    add_001B9444(f.v, place_001B9444(func_0013E0E4__001B9444(*(void **)self)), f.slide);
    func_001B36E4__001B9444(&f.next, f.v, D_006312B0__001B9444);
    if (f.next.found == 0) {
        leap_001B9444(self, &f.first);
        func_001B36C0__001B9444(&f.next, 2);
        func_001B36C0__001B9444(&f.first, 2);
        return;
    }
    if (D_006312B4__001B9444 < up[1]) {
        add_001B9444(f.v, f.next.point, f.next.normal);
        walk_001B9444(self, f.v, way);
    } else {
        crawl_001B9444(self, &f.next, way);
    }
    if (D_006312B4__001B9444 < f.first.normal[1]) {
        /* down from above the wall to the floor beyond it */
        put_001B9444(f.ray.from, D_00681F60__001B9444);
        put_001B9444(f.ray.to, D_00681F60__001B9444);
        put_001B9444(f.ray.hit, D_00681F60__001B9444);
        put_001B9444(f.ray.normal, D_00681F50__001B9444);
        put_001B9444(f.ray.hit2, D_00681F60__001B9444);
        put_001B9444(f.ray.normal2, D_00681F50__001B9444);
        f.ray.flags[0] = 0;
        f.ray.flags[1] = 0;
        f.ray.flags[2] = 0;
        f.ray.flags[3] = 0;
        f.ray.a = 0;
        f.ray.b = 0;
        f.ray.c = 0;
        f.ray.e = 0;
        f.ray.g = 0;
        px = f.next.normal[0] * D_006312C0__001B9444;
        py = f.next.normal[1] * D_006312C0__001B9444;
        pz = f.next.normal[2] * D_006312C0__001B9444;
        floor = D_006312C4__001B9444;
        f.off[0] = px;
        f.off[1] = py;
        f.off[2] = pz;
        add_001B9444(f.v, f.next.point, f.off);
        put_001B9444(f.ray.from, f.v);
        put_001B9444(f.ray.to, f.v);
        f.ray.to[1] = f.first.point[1] - floor;
        if (func_003FC2C8__001B9444(&f.ray, 0x4003, 0, 0) != 0) {
            px = f.ray.normal[0] * D_006312C8__001B9444;
            py = f.ray.normal[1] * D_006312C8__001B9444;
            pz = f.ray.normal[2] * D_006312C8__001B9444;
            f.v[0] = px;
            f.v[1] = py;
            f.v[2] = pz;
            add_001B9444(f.off, f.ray.hit, f.v);
            func_001B36E4__001B9444(&f.next, f.off, D_006312B8__k);
        } else {
            f.v[0] = 0.0f;
            f.v[1] = floor;
            f.v[2] = 0.0f;
            f.off[0] = f.ray.to[0] + f.v[0];
            f.off[1] = f.ray.to[1] + f.v[1];
            f.off[2] = f.ray.to[2];
            func_001B36E4__001B9444(&f.next, f.off, D_006312B0__001B9444);
        }
        if (f.next.found != 0) crawl_001B9444(self, &f.next, way);
        walk_001B9444(self, to, way);
        func_003FC198__001B9444(&f.ray);
    } else if (D_006312BC__001B9444 < dot_001B9444(f.next.normal, f.first.normal)) {
        crawl_001B9444(self, &f.first, way);
    } else {
        leap_001B9444(self, &f.first);
    }
    func_001B36C0__001B9444(&f.next, 2);
    func_001B36C0__001B9444(&f.first, 2);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9444);
#endif

extern "C" void func_001B36C0__001B9DDC(void *, s32) __asm__("func_001B36C0");
struct T_001B9DDC {
    char d[0x30];
    T_001B9DDC() __asm__("func_001B364C");
    ~T_001B9DDC() { func_001B36C0__001B9DDC(this, 2); }
    void set(void *, f32) __asm__("func_001B36E4");
};
struct O_001B9DDC { char pad[8]; u32 flags; char pad2[0x24]; char *m; };
struct A_001B9DDC { void *g; };
extern "C" s32 func_001BA090__001B9DDC(A_001B9DDC *) __asm__("func_001BA090");
extern "C" O_001B9DDC *func_0013E0E4__001B9DDC(void *) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001B9DDC(O_001B9DDC *) __asm__("func_0030AD58");
extern "C" void func_001B9444__001B9DDC(A_001B9DDC *, T_001B9DDC *, s32, s32, s32, f32) __asm__("func_001B9444");
extern "C" void func_001B9DDC(A_001B9DDC *a, s32 x, s32 y, f32 f) {
    if (func_001BA090__001B9DDC(a) == 0) {
        T_001B9DDC t;
        O_001B9DDC *o = func_0013E0E4__001B9DDC(a->g);
        if (o->flags & 0x10000000) func_0030AD58__001B9DDC(o);
        t.set(o->m + 0x30, 8.0f);
        func_001B9444__001B9DDC(a, &t, x, y, 0, f);
    }
}

extern "C" M2C_UNK func_001B2DA0();

extern "C" void func_001B9EA8(void) {
    func_001B2DA0();
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef s32 code_001B9EC4(...);
extern "C" float D_006312D4__001B9EC4 __asm__("D_006312D4");
extern "C" s32 func_0013E0E4__001B9EC4(void *) __asm__("func_0013E0E4");
extern "C" f32 func_002FE174__001B9EC4(void *) __asm__("func_002FE174");
extern "C" void func_0030AD58__001B9EC4(void *) __asm__("func_0030AD58");

extern "C" s32 func_001B9EC4(void *param_1,void *param_2) {
  int iVar1;
  void *pvVar2;
  s32 lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  u32 uVar7;
  
  lVar3 = func_0013E0E4__001B9EC4(*(void **)param_2);
  pvVar2 = (void *)lVar3;
  if ((*(u32 *)((int)pvVar2 + 8) & 0x10000000) == 0) {
    iVar4 = *(int *)((int)pvVar2 + 0x30);
  }
  else {
    func_0030AD58__001B9EC4(pvVar2);
    iVar4 = *(int *)((int)pvVar2 + 0x30);
  }
  lVar3 = func_0013E0E4__001B9EC4(*(void **)param_2);
  iVar1 = *(int *)lVar3;
  pvVar2 = (void *)(**(code_001B9EC4 **)(iVar1 + 0x234))((int)(int *)lVar3 + (int)*(short *)(iVar1 + 0x230));
  fVar6 = func_002FE174__001B9EC4(pvVar2);
  fVar6 = fVar6 - D_006312D4__001B9EC4;
  fVar5 = *(float *)(iVar4 + 0x34);
  uVar7 = *(u32 *)(iVar4 + 0x38);
  *(u32 *)param_1 = *(u32 *)(iVar4 + 0x30);
  *(u32 *)((int)param_1 + 8) = uVar7;
  *(float *)((int)param_1 + 4) = fVar5 - fVar6;
  return (s32)(int)param_1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001B9EC4);
#endif

extern "C" void func_001B9F88(void) {
}

extern "C" M2C_UNK func_001B33E0(s32);
extern "C" M2C_UNK func_001B3990();

extern "C" void func_001B9F90(s32 arg0) {
    func_001B3990();
    func_001B33E0(arg0);
}

/* m2c --context */
extern "C" void func_001B340C__001B9FBC(s32) __asm__("func_001B340C");
extern "C" void func_001B38AC__001B9FBC(void *) __asm__("func_001B38AC");
extern "C" void func_001B9078__001B9FBC(s32, s32, s32) __asm__("func_001B9078");
struct func_001B9FBC_V1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual s32 f(s32); };
extern "C" void func_001B9FBC(void *arg0) {
    void **temp_6;
    void *temp_3;

    func_001B340C__001B9FBC((s32) arg0);
    temp_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void ***, 0x20);
    temp_3 = *temp_6;
    M2C_FIELD(arg0, s32 *, 0x48) = ((func_001B9FBC_V1 *)temp_6)->f(2);
    func_001B38AC__001B9FBC(arg0);
    func_001B9078__001B9FBC((s32) arg0, 0, 1);
    func_001B9078__001B9FBC((s32) arg0, 1, 1);
    func_001B9078__001B9FBC((s32) arg0, 2, 2);
    func_001B9078__001B9FBC((s32) arg0, 3, 2);
}

extern "C" M2C_UNK func_00147028(s32, M2C_UNK);

extern "C" void func_001BA04C(s32 *arg0) {
    func_00147028(*arg0, 0);
}

extern "C" M2C_UNK func_0044B474(M2C_UNK *, M2C_UNK);
extern "C" M2C_UNK D_00681D08;

extern "C" void func_001BA06C(void) {
    func_0044B474(&D_00681D08, 2);
}

#ifdef NON_MATCHING
/* equivalent: eq 128/128 seeds, cover 1.00; arm 24/24 states, cover 1.00 (structured inputs) */
extern "C" u8 *func_00139374__001BA090(void *, void *, f32) __asm__("func_00139374");
extern "C" u8 *func_0013E0E4__001BA090(void *) __asm__("func_0013E0E4");
extern "C" s32 func_00146B94__001BA090(void *, void *) __asm__("func_00146B94");
extern "C" void *func_001B364C__001BA090(void *) __asm__("func_001B364C");
extern "C" void func_001B36C0__001BA090(void *, s32) __asm__("func_001B36C0");
extern "C" s32 func_001B36E4__001BA090(void *, void *, f32) __asm__("func_001B36E4");
extern "C" void func_001B9444__001BA090(void *, void *, void *, s32, void *, f32) __asm__("func_001B9444");
extern "C" void func_001BA06C__001BA090(void) __asm__("func_001BA06C");
extern "C" void func_001BA648__001BA090(void *) __asm__("func_001BA648");
extern "C" u8 *func_001BE558__001BA090(void *, void *) __asm__("func_001BE558");
extern "C" void func_001BE70C__001BA090(void *, void *, f32) __asm__("func_001BE70C");
extern "C" u8 *func_001BED9C__001BA090(void *, void *) __asm__("func_001BED9C");
extern "C" void func_001BEEB4__001BA090(void *, void *, void *, f32) __asm__("func_001BEEB4");
extern "C" void func_0030AD58__001BA090(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__001BA090(s32) __asm__("func_003C7EA0");
extern "C" void *func_0044B418__001BA090(void *) __asm__("func_0044B418");
extern "C" void func_0044B4FC__001BA090(void *) __asm__("func_0044B4FC");
extern "C" u8 *func_0044BC80__001BA090(void *, void *, s32, s32, f32) __asm__("func_0044BC80");
extern "C" s32 func_0044C0E8__001BA090(void *, void *, void *, void *) __asm__("func_0044C0E8");
extern "C" s32 func_0058C9F8__001BA090(void (*)(void)) __asm__("func_0058C9F8");
extern "C" s32 D_005DFC20__001BA090 __asm__("D_005DFC20");
extern "C" f32 D_006312D8__001BA090 __asm__("D_006312D8");
extern "C" f32 D_006312DC__001BA090 __asm__("D_006312DC");
extern "C" f32 D_006312E0__001BA090 __asm__("D_006312E0");
extern "C" f32 D_006312E4__001BA090 __asm__("D_006312E4");
extern "C" f32 D_006312E8__001BA090 __asm__("D_006312E8");
extern "C" u8 D_00681D08__001BA090[] __asm__("D_00681D08");

struct PointData_001BA090 {
    s32 field0;
    f32 fields[10];
};

struct Point_001BA090 {
    PointData_001BA090 data;
    s32 padding;
};

struct Frame_001BA090 {
    Point_001BA090 start;
    Point_001BA090 finish;
    Point_001BA090 previous;
    Point_001BA090 current;
    s32 argument;
};

extern "C" s32 func_001BA090(void *arg0, void *arg1, s32 arg2, f32 arg3)
{
    Frame_001BA090 frame;
    u8 *self = (u8 *)arg0;
    u8 *target = (u8 *)arg1;
    u8 *owner;
    u8 *obj;
    u8 *vt;
    u8 *graph;
    u8 *transform;
    u8 *first;
    u8 *last;
    u8 *iter;
    u8 *next;
    u8 *following;
    u8 *end;
    u8 *link;
    u8 *result;
    u8 *action;
    s32 type;
    f32 limit;
    f32 radius;

    frame.argument = arg2;
    owner = *(u8 **)self;
    obj = *(u8 **)(owner + 0x20);
    graph = *(u8 **)(obj + 0x6C);

    if (!graph) {
        vt = *(u8 **)obj;
        if (((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))
                (obj + *(s16 *)(vt + 0x2D0))) {
            owner = *(u8 **)self;
            obj = *(u8 **)(owner + 0x20);
            vt = *(u8 **)obj;
            obj = ((u8 *(*)(void *))*(u32 *)(vt + 0x2D4))
                (obj + *(s16 *)(vt + 0x2D0));
            graph = *(u8 **)(obj + 0x6C);
        }
        if (!graph)
            return 0;
    }

    transform = func_0013E0E4__001BA090(*(u8 **)self);
    if (*(s32 *)(transform + 0x08) & 0x10000000)
        func_0030AD58__001BA090(transform);

    limit = D_006312D8__001BA090;
    first = func_0044BC80__001BA090(graph, *(u8 **)(transform + 0x30) + 0x30,
                          -1, 1, limit);
    last = func_0044BC80__001BA090(graph, target, -1, 1, limit);

    if (!first || !last)
        return 0;

    if (!D_005DFC20__001BA090) {
        func_0044B418__001BA090(D_00681D08__001BA090);
        D_005DFC20__001BA090 = 1;
        func_0058C9F8__001BA090(func_001BA06C__001BA090);
    }

    func_0044B4FC__001BA090(D_00681D08__001BA090);
    if (!func_0044C0E8__001BA090(graph, first, last, D_00681D08__001BA090))
        return 0;

    func_001B364C__001BA090(&frame.start);
    func_001B364C__001BA090(&frame.finish);
    func_001B364C__001BA090(&frame.previous);
    func_001B364C__001BA090(&frame.current);

    transform = func_0013E0E4__001BA090(*(u8 **)self);
    if (*(s32 *)(transform + 0x08) & 0x10000000)
        func_0030AD58__001BA090(transform);

    radius = D_006312DC__001BA090;
    func_001B36E4__001BA090(&frame.start, *(u8 **)(transform + 0x30) + 0x30,
                  radius);
    func_001B36E4__001BA090(&frame.finish, target, radius);

    frame.previous.data = frame.start.data;

    iter = *(u8 **)(D_00681D08__001BA090 + 0x28);
    end = *(u8 **)(D_00681D08__001BA090 + 0x2C);
    next = iter + 4;
    following = next;
    if (following != end)
        following += 4;

    func_001B36E4__001BA090(&frame.current, *(u8 **)iter, D_006312E0__001BA090);
    func_001B9444__001BA090(self, &frame.previous, target, frame.argument,
                  &frame.current, arg3);

    while (iter != end) {
        frame.previous.data = frame.current.data;

        if (next != end) {
            func_001B36E4__001BA090(&frame.current, *(u8 **)next, D_006312E0__001BA090);
            link = *(u8 **)(*(u8 **)iter + 0x14);

            result = 0;
            if (link) {
                vt = *(u8 **)(link + 0x04);
                type = ((s32 (*)(void *))*(u32 *)(vt + 0x1C))
                    (link + *(s16 *)(vt + 0x18));
                if (type == 10)
                    result = func_00139374__001BA090(link, *(u8 **)next, arg3);
            }

            if (!result) {
                func_001B9444__001BA090(self, &frame.previous, target,
                              frame.argument, &frame.current, arg3);
            } else {
                vt = *(u8 **)(result + 0x04);
                type = ((s32 (*)(void *))*(u32 *)(vt + 0x1C))
                    (result + *(s16 *)(vt + 0x18));

                if (type == 7 || type == 9) {
                    owner = *(u8 **)self;

                    if (type == 9 && following != end) {
                        action = func_001BED9C__001BA090(func_003C7EA0__001BA090(0xC8), owner);

                        vt = *(u8 **)(action + 0x10);
                        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))
                            (action + *(s16 *)(vt + 0x90), owner);

                        vt = *(u8 **)(action + 0x10);
                        ((void (*)(void *))*(u32 *)(vt + 0x9C))
                            (action + *(s16 *)(vt + 0x98));

                        func_001BEEB4__001BA090(action, *(u8 **)next,
                                      *(u8 **)following, D_006312E8__001BA090);
                    } else {
                        action = func_001BE558__001BA090(func_003C7EA0__001BA090(0xC0), owner);

                        vt = *(u8 **)(action + 0x10);
                        ((void (*)(void *, void *))*(u32 *)(vt + 0x94))
                            (action + *(s16 *)(vt + 0x90), owner);

                        vt = *(u8 **)(action + 0x10);
                        ((void (*)(void *))*(u32 *)(vt + 0x9C))
                            (action + *(s16 *)(vt + 0x98));

                        func_001BE70C__001BA090(action, *(u8 **)next, D_006312E4__001BA090);
                    }

                    func_00146B94__001BA090(*(u8 **)self, action);
                }
            }
        }

        iter += 4;
        if (next != end)
            next += 4;
        if (following != end)
            following += 4;
    }

    frame.current.data = frame.finish.data;
    func_001B9444__001BA090(self, &frame.previous, target, frame.argument,
                  &frame.current, arg3);
    func_001BA648__001BA090(self);

    func_001B36C0__001BA090(&frame.current, 2);
    func_001B36C0__001BA090(&frame.previous, 2);
    func_001B36C0__001BA090(&frame.finish, 2);
    func_001B36C0__001BA090(&frame.start, 2);

    return 1;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BA090);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 135/135 seeds, cover 0.99 */
extern "C" M2C_UNK func_003B239C__001BA648(...) __asm__("func_003B239C");
extern "C" M2C_UNK func_003B23C4__001BA648(s64 *, void *) __asm__("func_003B23C4");
extern "C" M2C_UNK func_003B2608__001BA648(s64 *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 D_005DFC24__001BA648 __asm__("D_005DFC24");
extern "C" M2C_UNK D_006312F0__001BA648 __asm__("D_006312F0");
extern "C" s64 D_00681D48__001BA648 __asm__("D_00681D48");

extern "C" void func_001BA648(void **arg0) {
    void *sp0;
    void *sp10;
    void *sp20;
    s64 sp30[4];
    s64 sp50[4];
    s32 var_2;
    s32 var_2_2;
    s64 *var_4;
    s64 *var_4_2;
    s64 *var_5;
    s64 *var_6_2;
    u32 var_6;
    u32 var_7;
    void *temp_16;
    void *temp_16_2;
    void *temp_18;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *var_2_3;
    void *var_2_4;
    void *var_4_3;

    temp_18 = *arg0;
    if (M2C_FIELD(temp_18, s32 *, 0x15C) < 2) {
        goto block_44;
    }
    if (D_005DFC24__001BA648 != 0) {
        goto block_3;
    }
    func_003B239C__001BA648(&D_00681D48__001BA648);
    func_003B2608__001BA648(&D_00681D48__001BA648, &D_006312F0__001BA648, 0x2F);
    D_005DFC24__001BA648 = 1;
block_3:
    temp_4 = M2C_FIELD(temp_18, void **, 0x154);
    sp0 = temp_4;
    sp10 = temp_4;
    if (temp_4 == NULL) {
        goto block_5;
    }
    sp10 = M2C_FIELD(temp_4, void **, 0x38);
block_5:
    sp20 = NULL;
    if (sp10 == NULL) {
        goto block_43;
    }
loop_7:
    temp_16 = sp0 + 0x18;
    func_003B239C__001BA648(sp30);
    if (temp_16 == sp30) {
        goto block_9;
    }
    func_003B23C4__001BA648(sp30, temp_16);
block_9:
    var_6 = 0;
    var_5 = &D_00681D48__001BA648;
    var_4 = sp30;
loop_10:
    var_6 += 1;
    if (*var_4 != *var_5) {
        goto block_25;
    }
    var_5 += 1;
    var_4 += 1;
    if (var_6 < 4U) {
        goto loop_10;
    }
    var_2 = 1;
block_13:
    if (var_2 == 0) {
        goto block_36;
    }
    temp_16_2 = sp10 + 0x18;
    func_003B239C__001BA648(sp50, var_5, var_6);
    if (temp_16_2 == sp50) {
        goto block_16;
    }
    func_003B23C4__001BA648(sp50, temp_16_2);
block_16:
    temp_5 = sp0;
    var_6_2 = &D_00681D48__001BA648;
    var_4_2 = sp50;
    var_7 = 0;
loop_17:
    var_7 += 1;
    if (*var_4_2 != *var_6_2) {
        goto block_24;
    }
    var_6_2 += 1;
    var_4_2 += 1;
    if (var_7 < 4U) {
        goto loop_17;
    }
    var_2_2 = 1;
block_20:
    if (var_2_2 == 0) {
        goto block_34;
    }
    var_4_3 = NULL;
    if (temp_5 == NULL) {
        goto block_33;
    }
    temp_2 = M2C_FIELD(temp_5, void **, 0x3C);
    var_4_3 = M2C_FIELD(temp_5, void **, 0x38);
    if (temp_2 == NULL) {
        goto block_26;
    }
    M2C_FIELD(temp_2, void **, 0x38) = var_4_3;
    goto block_27;
block_24:
    var_2_2 = 0;
    goto block_20;
block_25:
    var_2 = 0;
    goto block_13;
block_26:
    M2C_FIELD(M2C_FIELD(temp_5, void **, 0x40), void **, 0) = var_4_3;
block_27:
    temp_3 = M2C_FIELD(temp_5, void **, 0x38);
    if (temp_3 != NULL) {
        goto block_29;
    }
    goto block_31;
block_29:
    M2C_FIELD(temp_3, void **, 0x3C) = (void *) M2C_FIELD(temp_5, void **, 0x3C);
    goto block_32;
block_31:
    M2C_FIELD(M2C_FIELD(temp_5, void **, 0x40), void **, 4) = (void *) M2C_FIELD(temp_5, void **, 0x3C);
block_32:
    temp_3_2 = M2C_FIELD(temp_5, void **, 0x40);
    M2C_FIELD(temp_3_2, s32 *, 8) = (s32) (M2C_FIELD(temp_3_2, s32 *, 8) - 1);
    M2C_FIELD(temp_5, void **, 0x38) = NULL;
    M2C_FIELD(temp_5, void **, 0x3C) = NULL;
    M2C_FIELD(temp_5, void **, 0x40) = NULL;
block_33:
    sp0 = var_4_3;
    sp20 = var_4_3;
    temp_2_2 = M2C_FIELD(temp_5, void **, 0x10);
    M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, s64 *, u32), 0x8C)((void *)temp_5 + M2C_FIELD(temp_2_2, s16 *, 0x88), temp_5, var_6_2, var_7);
    var_2_3 = sp0;
    sp10 = var_2_3;
    goto block_40;
block_34:
    var_2_3 = sp10;
    if (temp_5 == NULL) {
        goto block_40;
    }
    var_2_4 = M2C_FIELD(temp_5, void **, 0x38);
    goto block_38;
block_36:
    if (sp0 == NULL) {
        goto block_39;
    }
    var_2_4 = M2C_FIELD(sp0, void **, 0x38);
block_38:
    sp0 = var_2_4;
block_39:
    var_2_3 = sp10;
block_40:
    if (var_2_3 == NULL) {
        goto block_42;
    }
    sp10 = M2C_FIELD(var_2_3, void **, 0x38);
block_42:
    sp20 = NULL;
    if (sp10 != NULL) {
        goto loop_7;
    }
block_43:
block_44:
    return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BA648);
#endif

extern "C" M2C_UNK func_001B1294();

extern "C" void func_001BA890(void) {
    func_001B1294();
}

/* m2c --context */
extern "C" void func_001B12B4__001BA8AC(void *, s32, s32) __asm__("func_001B12B4");
extern "C" void func_001BAB7C__001BA8AC(void *) __asm__("func_001BAB7C");
extern "C" void func_001BB84C__001BA8AC(void *) __asm__("func_001BB84C");
extern "C" void func_001BBA7C__001BA8AC(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC9C8__001BA8AC(void *) __asm__("func_001BC9C8");
extern "C" void func_001BD464__001BA8AC(void *) __asm__("func_001BD464");
extern "C" void func_001BA8AC(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_17;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *var_16;

    var_17 = 3;
    var_16 = arg0 + 0x8C;
    do {
        temp_4 = M2C_FIELD(var_16, void **, -0x40);
        if (M2C_FIELD(temp_4, s32 *, 0xC) != 0) {
            func_001BB84C__001BA8AC(temp_4);
        }
        temp_4_2 = M2C_FIELD(var_16, void **, -0x30);
        if (M2C_FIELD(temp_4_2, s32 *, 0xDC) != 0) {
            func_001BAB7C__001BA8AC(temp_4_2);
        }
        temp_4_3 = M2C_FIELD(var_16, void **, -0x20);
        if (M2C_FIELD(temp_4_3, s32 *, 0x1C) != 0) {
            func_001BBA7C__001BA8AC(temp_4_3);
        }
        temp_4_4 = M2C_FIELD(var_16, void **, -0x10);
        if (M2C_FIELD(temp_4_4, s32 *, 0x1C) != 0) {
            func_001BC9C8__001BA8AC(temp_4_4);
        }
        temp_4_5 = M2C_FIELD(var_16, void **, 0);
        var_17 -= 1;
        if (M2C_FIELD(temp_4_5, s32 *, 0x84) != 0) {
            func_001BD464__001BA8AC(temp_4_5);
        }
        var_16 += 4;
    } while (var_17 >= 0);
    func_001B12B4__001BA8AC((void *) arg0, arg1, arg2);
}

/* m2c --context */
extern "C" void func_003FCC74__001BA98C(void *) __asm__("func_003FCC74");
extern "C" M2C_UNK D_00681F50__001BA98C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BA98C __asm__("D_00681F60");

extern "C" s32 func_001BA98C(void *arg0, s32 arg1, s32 arg2) {
    void *temp_10;
    void *temp_11;
    void *temp_12;
    void *temp_13;
    void *temp_8;
    void *temp_9;

    temp_13 = arg0 + 0x14;
    temp_8 = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_9 = arg0 + 0x38;
    temp_10 = arg0 + 0x2C;
    temp_11 = arg0 + 0x44;
    temp_12 = arg0 + 0x50;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_13, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_13, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_8, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_8, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s8 *, 0x76) = 0;
    M2C_FIELD(arg0, s8 *, 0x77) = 0;
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(temp_13, s32 *, 0x58) = 0;
    M2C_FIELD(temp_13, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 0);
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(&D_00681F60__001BA98C, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 0);
    M2C_FIELD(temp_12, f32 *, 4) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 4);
    M2C_FIELD(temp_12, f32 *, 8) = (f32) M2C_FIELD(&D_00681F50__001BA98C, f32 *, 8);
    M2C_FIELD(temp_13, s32 *, 0x48) = 0;
    M2C_FIELD(temp_13, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s8 *, 0x76) != 0) {
        func_003FCC74__001BA98C(temp_13);
    }
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, f32 *, 0x94) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, f32 *, 0xBC) = 1.0f;
    return (s32) arg0;
}

extern "C" void func_001BAB7C__001BAB24(void *) __asm__("func_001BAB7C");
extern "C" void func_003C7EF0__001BAB24(void *) __asm__("func_003C7EF0");
extern "C" void func_003FC198__001BAB24(void *) __asm__("func_003FC198");

extern "C" void func_001BAB24(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        func_001BAB7C__001BAB24(arg0);
    }
    func_003FC198__001BAB24(arg0 + 0x14);
    if (arg1 & 1) {
        func_003C7EF0__001BAB24(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00230EA0__001BAB7C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001BAB7C(s32, s32) __asm__("func_00232520");
extern "C" s32 func_002380B4__001BAB7C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BAB7C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BAB7C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_001BAB7C(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_5;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) & 0xFFFFFFFE);
    temp_5 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_5 != 0) {
        func_00232520__001BAB7C((s32) M2C_FIELD(arg0, void **, 8), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    func_00230EA0__001BAB7C(M2C_FIELD(arg0, void **, 8), 0.0f, 0.5f);
    temp_16 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    temp_2 = func_002380B4__001BAB7C(temp_16, (s32) M2C_FIELD(arg0, void **, 8));
    func_00239200__001BAB7C(temp_16, temp_2, 0.0f, 0.5f);
    func_00239298__001BAB7C(temp_16, temp_2, 0.0f, 0.5f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAB7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 45/45 seeds, cover 1.00 */
/* hand repair: float/int arg split (EABI), float globals */
extern "C" f32 D_00631304__001BAC44 __asm__("D_00631304");
extern "C" f32 D_005E54A4__001BAC44 __asm__("D_005E54A4");
extern "C" f32 D_00631308__001BAC44 __asm__("D_00631308");
extern "C" f32 D_0063130C__001BAC44 __asm__("D_0063130C");
extern "C" f32 D_00631310__001BAC44 __asm__("D_00631310");
extern "C" f32 D_00631314__001BAC44 __asm__("D_00631314");
extern "C" void func_00230EA0__001BAC44(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232450__001BAC44(void *, void *) __asm__("func_00232450");
extern "C" void *func_00235CF4__001BAC44(void *, void *) __asm__("func_00235CF4");
extern "C" void func_00235D50__001BAC44(void *, void *, s32, s32, f32, f32) __asm__("func_00235D50");
extern "C" s32 func_002380B4__001BAC44(void *, void *) __asm__("func_002380B4");
extern "C" void func_00239200__001BAC44(void *, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BAC44(void *, s32, f32, f32) __asm__("func_00239298");
extern "C" void *func_003C7EA0__001BAC44(s32) __asm__("func_003C7EA0");

extern "C" void func_001BAC44(u8 *p) {
    u32 fr[4];
    *(u32 *)(p + 0xdc) = 1;
    f32 k = D_00631304__001BAC44;
    *(u32 *)(*(u8 **)(p + 8) + 0xc0) |= 1;
    void *m = func_003C7EA0__001BAC44(0x30);
    void *o = func_00235CF4__001BAC44(m, *(void **)(p + 8));
    fr[0] = 0;
    fr[2] = 0;
    *(f32 *)&fr[1] = D_005E54A4__001BAC44 * D_00631308__001BAC44;
    func_00235D50__001BAC44(o, fr, 1, 0, D_0063130C__001BAC44, D_00631310__001BAC44);
    *(s32 *)(p + 0xd8) = func_00232450__001BAC44(*(void **)(p + 8), o);
    func_00230EA0__001BAC44(*(void **)(p + 8), k, *(f32 *)(p + 0xc) * D_00631314__001BAC44);
    void *a = *(void **)(p + 4);
    s32 r = func_002380B4__001BAC44(a, *(void **)(p + 8));
    func_00239200__001BAC44(a, r, 0.0f, k);
    func_00239298__001BAC44(a, r, 0.0f, k);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAC44);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_0013E0E4__001BAD6C(void *) __asm__("func_0013E0E4");
extern "C" void func_001BAC44__001BAD6C(void *) __asm__("func_001BAC44");
extern "C" void * func_00231530__001BAD6C(void *) __asm__("func_00231530");
extern "C" s32 func_0023167C__001BAD6C(s32) __asm__("func_0023167C");
extern "C" s32 * func_00231684__001BAD6C(void *, void *) __asm__("func_00231684");
extern "C" s32 func_00238610__001BAD6C(void *, void *, void *, void *) __asm__("func_00238610");
extern "C" void func_0030AD58__001BAD6C(void *) __asm__("func_0030AD58");
extern "C" void func_003B2608__001BAD6C(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_00448F88__001BAD6C(void *, void *, void *, void *) __asm__("func_00448F88");
extern "C" s32 func_0044A548__001BAD6C(void *, void *, f32) __asm__("func_0044A548");
extern "C" M2C_UNK D_00631318__001BAD6C __asm__("D_00631318");
extern "C" M2C_UNK D_00681F40__001BAD6C __asm__("D_00681F40");
extern "C" M2C_UNK D_00681F50__001BAD6C __asm__("D_00681F50");
extern "C" M2C_UNK D_00681F60__001BAD6C __asm__("D_00681F60");

extern "C" void func_001BAD6C(void *arg0, s32 arg1, void *arg2, f32 fparg0) {
    struct { f32 x, y, z; } spv0;
    struct { f32 x, y, z; } spv10;
    struct { f32 x, y, z; } spv20;
    struct { f32 x, y, z; } spv30;
    struct { f32 x, y, z; } spv40;
    struct { f32 x, y, z; } spv50;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f0_5;
    f32 temp_f0_6;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f2_4;
    f32 temp_f2_5;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f4_3;
    f32 temp_f4_4;
    f32 temp_f4_5;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f2;
    s32 temp_17_2;
    u8 temp_3_2;
    u8 temp_3_4;
    void *temp_10;
    void *temp_11;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;
    void *temp_7;
    void *temp_9;

    temp_2 = arg2 + 0xC;
    temp_9 = arg0 + 0x14;
    temp_3 = arg0 + 0x20;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, f32 *, 0x10) = fparg0;
    M2C_FIELD(arg0, f32 *, 0xC) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_9, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_9, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) M2C_FIELD(arg2, f32 *, 0xC);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(temp_2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(temp_2, f32 *, 8);
    M2C_FIELD(temp_9, s32 *, 0x48) = (s32) M2C_FIELD(arg2, s32 *, 0x48);
    M2C_FIELD(temp_9, s32 *, 0x50) = (s32) M2C_FIELD(arg2, s32 *, 0x50);
    M2C_FIELD(temp_9, s32 *, 0x4C) = (s32) M2C_FIELD(arg2, s32 *, 0x4C);
    temp_3_2 = M2C_FIELD(arg2, u8 *, 0x60);
    if (temp_3_2 != M2C_FIELD(arg0, u8 *, 0x74)) {
        M2C_FIELD(arg0, u8 *, 0x74) = temp_3_2;
    }
    temp_2_2 = arg2 + 0x18;
    temp_11 = arg0 + 0x2C;
    temp_3_3 = arg2 + 0x24;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg2, f32 *, 0x18);
    temp_10 = arg0 + 0x38;
    temp_4 = arg2 + 0x30;
    temp_5 = arg0 + 0x44;
    temp_6 = arg2 + 0x3C;
    temp_7 = arg0 + 0x50;
    M2C_FIELD(temp_11, f32 *, 4) = (f32) M2C_FIELD(temp_2_2, f32 *, 4);
    M2C_FIELD(temp_11, f32 *, 8) = (f32) M2C_FIELD(temp_2_2, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(arg2, f32 *, 0x24);
    M2C_FIELD(temp_10, f32 *, 4) = (f32) M2C_FIELD(temp_3_3, f32 *, 4);
    M2C_FIELD(temp_10, f32 *, 8) = (f32) M2C_FIELD(temp_3_3, f32 *, 8);
    M2C_FIELD(temp_9, s32 *, 0x58) = (s32) M2C_FIELD(arg2, s32 *, 0x58);
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) M2C_FIELD(arg2, f32 *, 0x30);
    M2C_FIELD(temp_5, f32 *, 4) = (f32) M2C_FIELD(temp_4, f32 *, 4);
    M2C_FIELD(temp_5, f32 *, 8) = (f32) M2C_FIELD(temp_4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(arg2, f32 *, 0x3C);
    M2C_FIELD(temp_7, f32 *, 4) = (f32) M2C_FIELD(temp_6, f32 *, 4);
    M2C_FIELD(temp_7, f32 *, 8) = (f32) M2C_FIELD(temp_6, f32 *, 8);
    temp_3_4 = M2C_FIELD(arg2, u8 *, 0x61);
    if (temp_3_4 != M2C_FIELD(arg0, u8 *, 0x75)) {
        M2C_FIELD(arg0, u8 *, 0x75) = temp_3_4;
    }
    temp_16 = arg0 + 0xC0;
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f2 = M2C_FIELD(temp_10, f32 *, 8) * 0.1f;
    temp_f4 = M2C_FIELD(temp_10, f32 *, 4) * 0.1f;
    spv10.z = temp_f2;
    temp_f1 = temp_f5 * 0.1f;
    spv10.y = temp_f4;
    spv10.x = temp_f1;
    spv0.x = M2C_FIELD(arg0, f32 *, 0x2C) + temp_f1;
    spv0.z = M2C_FIELD(temp_11, f32 *, 8) + temp_f2;
    spv0.y = M2C_FIELD(temp_11, f32 *, 4) + temp_f4;
    spv10.x = -temp_f5;
    spv10.z = -M2C_FIELD(temp_10, f32 *, 8);
    spv10.y = -M2C_FIELD(temp_10, f32 *, 4);
    temp_2_3 = func_0023167C__001BAD6C(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(temp_2_3, f32 *, 0);
    M2C_FIELD(temp_16, f32 *, 4) = (f32) M2C_FIELD(temp_2_3, f32 *, 4);
    M2C_FIELD(temp_16, f32 *, 8) = (f32) M2C_FIELD(temp_2_3, f32 *, 8);
    func_00231684__001BAD6C(&spv20.x, (void *) M2C_FIELD(arg0, s32 *, 8));
    temp_2_4 = arg0 + 0xCC;
    M2C_FIELD(arg0, f32 *, 0xCC) = spv40.x;
    M2C_FIELD(temp_2_4, f32 *, 4) = (f32) M2C_FIELD(&spv40.x, f32 *, 4);
    M2C_FIELD(temp_2_4, f32 *, 8) = (f32) M2C_FIELD(&spv40.x, f32 *, 8);
    temp_f4_2 = spv0.y - M2C_FIELD(temp_16, f32 *, 4);
    temp_f1_2 = spv0.z - M2C_FIELD(temp_16, f32 *, 8);
    temp_f3 = spv0.x - M2C_FIELD(arg0, f32 *, 0xC0);
    spv20.y = temp_f4_2;
    spv20.z = temp_f1_2;
    temp_f2_2 = sqrtf((temp_f3 * temp_f3) + (temp_f4_2 * temp_f4_2) + (temp_f1_2 * temp_f1_2));
    spv20.x = temp_f3;
    if (temp_f2_2 > 0.0001f) {
        temp_f0 = 1.0f / temp_f2_2;
        var_f2 = temp_f3 * temp_f0;
        spv20.z = temp_f1_2 * temp_f0;
        var_f0 = temp_f4_2 * temp_f0;
        goto block_10;
    }
    temp_2_5 = func_0013E0E4__001BAD6C(*M2C_FIELD(arg0, void ***, 0));
    if (M2C_FIELD(temp_2_5, s32 *, 8) & 0x10000000) {
        func_0030AD58__001BAD6C(temp_2_5);
    }
    temp_2_6 = M2C_FIELD(temp_2_5, void **, 0x30);
    temp_f2_3 = M2C_FIELD(temp_2_6, f32 *, 0x20);
    spv20.x = temp_f2_3;
    temp_2_7 = temp_2_6 + 0x20;
    temp_f3_2 = M2C_FIELD(temp_2_7, f32 *, 4);
    spv20.y = temp_f3_2;
    temp_f1_3 = M2C_FIELD(temp_2_7, f32 *, 8);
    temp_f4_3 = (temp_f2_3 * temp_f2_3) + (temp_f3_2 * temp_f3_2) + (temp_f1_3 * temp_f1_3);
    spv20.z = temp_f1_3;
    if (temp_f4_3 > 9.9999994e-11f) {
        temp_f0_2 = 1.0f / sqrtf(temp_f4_3);
        var_f2 = temp_f2_3 * temp_f0_2;
        spv20.z = temp_f1_3 * temp_f0_2;
        var_f0 = temp_f3_2 * temp_f0_2;
block_10:
        spv20.x = var_f2;
        spv20.y = var_f0;
    }
    spv30.x = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 0);
    spv30.y = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 4);
    spv30.z = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 8);
    if (((spv10.x * M2C_FIELD(arg0, f32 *, 0xCC)) + (spv10.y * M2C_FIELD(temp_2_4, f32 *, 4)) + (spv10.z * M2C_FIELD(temp_2_4, f32 *, 8))) > 0.0f) {
        temp_f0_3 = -spv10.x;
        temp_f1_4 = -spv10.y;
        temp_f2_4 = -spv10.z;
        spv30.x = temp_f0_3;
        spv30.y = temp_f1_4;
        spv30.z = temp_f2_4;
        spv40.x = temp_f0_3;
        spv40.y = temp_f1_4;
        spv40.z = temp_f2_4;
    } else {
        temp_2_8 = func_00231530__001BAD6C((void *) M2C_FIELD(arg0, s32 *, 8));
        temp_f0_4 = M2C_FIELD(temp_2_8, f32 *, 8) - M2C_FIELD(temp_16, f32 *, 8);
        temp_f3_3 = M2C_FIELD(temp_2_8, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC0);
        temp_f4_4 = M2C_FIELD(temp_2_8, f32 *, 4) - M2C_FIELD(temp_16, f32 *, 4);
        spv30.z = temp_f0_4;
        spv40.z = temp_f0_4;
        spv30.x = temp_f3_3;
        spv30.y = temp_f4_4;
        spv40.x = temp_f3_3;
        spv40.y = temp_f4_4;
    }
    temp_f4_5 = (spv30.x * spv30.x) + (spv30.y * spv30.y) + (spv30.z * spv30.z);
    if (temp_f4_5 > 9.9999994e-11f) {
        temp_f0_5 = 1.0f / sqrtf(temp_f4_5);
        spv30.z *= temp_f0_5;
        spv30.x *= temp_f0_5;
        spv30.y *= temp_f0_5;
    }
    spv40.x = spv20.x;
    spv40.y = spv20.y;
    spv40.z = spv20.z;
    spv50.x = spv30.x;
    spv50.y = spv30.y;
    spv50.z = spv30.z;
    if (func_0044A548__001BAD6C(&spv40.x, &spv50.x, 0.01f) != 0) {
        if (spv10.y < 0.0f) {
            spv30.x = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 0);
            spv30.y = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 4);
            spv30.z = M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 8);
        } else {
            temp_f1_5 = -M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 0);
            temp_f2_5 = -M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 8);
            temp_f0_6 = -M2C_FIELD(&D_00681F40__001BAD6C, f32 *, 4);
            spv30.x = temp_f1_5;
            spv30.z = temp_f2_5;
            spv30.y = temp_f0_6;
            spv40.x = temp_f1_5;
            spv40.y = temp_f0_6;
            spv40.z = temp_f2_5;
        }
        spv40.x = spv20.x;
        spv40.y = spv20.y;
        spv40.z = spv20.z;
        spv50.x = spv30.x;
        spv50.y = spv30.y;
        spv50.z = spv30.z;
        if (func_0044A548__001BAD6C(&spv40.x, &spv50.x, 0.01f) != 0) {
            spv30.x = M2C_FIELD(&D_00681F50__001BAD6C, f32 *, 0);
            spv30.y = M2C_FIELD(&D_00681F50__001BAD6C, f32 *, 4);
            spv30.z = M2C_FIELD(&D_00681F50__001BAD6C, f32 *, 8);
        }
    }
    temp_17 = arg0 + 0x80;
    func_00448F88__001BAD6C(temp_17, &spv30.x, &spv20.x, &D_00681F60__001BAD6C);
    func_00448F88__001BAD6C(temp_17, arg0 + 0x90, arg0 + 0xA0, &D_00681F60__001BAD6C);
    if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
        func_001BAC44__001BAD6C(arg0);
    }
    temp_17_2 = M2C_FIELD(arg0, s32 *, 8);
    temp_16_2 = M2C_FIELD(arg0, void **, 4);
    func_003B2608__001BAD6C(&spv40.x, (s32) &D_00631318__001BAD6C, 0x18);
    func_00238610__001BAD6C(temp_16_2, (void *) temp_17_2, &spv40.x, NULL);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BAD6C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 621/621 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
/* m2c --context */
extern "C" void * func_00231530__001BB384(void *) __asm__("func_00231530");
extern "C" void func_002315E8__001BB384(void *, void *) __asm__("func_002315E8");
extern "C" s32 * func_00231684__001BB384(void *, void *) __asm__("func_00231684");
extern "C" void func_002321D4__001BB384(void *, void *) __asm__("func_002321D4");
extern "C" s32 func_002324D0__001BB384(void *, s32) __asm__("func_002324D0");
extern "C" void func_00235B50__001BB384(void *, void *) __asm__("func_00235B50");
extern "C" s32 func_002380B4__001BB384(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238610__001BB384(void *, void *, void *, void *) __asm__("func_00238610");
extern "C" void func_00239200__001BB384(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BB384(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_003B2608__001BB384(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_003FC1B4__001BB384(void *) __asm__("func_003FC1B4");
extern "C" M2C_UNK func_004141F0__001BB384(f32 *, M2C_UNK *, f32) __asm__("func_004141F0");
extern "C" f32 D_005E54A4__001BB384 __asm__("D_005E54A4");
extern "C" M2C_UNK D_00631340__001BB384 __asm__("D_00631340");

extern "C" void func_001BB384(void *arg0, f32 fparg0) {
    u8 _sm2f[0xD0] __attribute__((aligned(16)));
    f32 &sp0 = *(f32 *)(_sm2f + 0x0);
    s32 (&sp)[1] = *(s32 (*)[1])(_sm2f + 0x0);
    f32 &sp4 = *(f32 *)(_sm2f + 0x4);
    f32 &sp8 = *(f32 *)(_sm2f + 0x8);
    f32 &sp10 = *(f32 *)(_sm2f + 0x10);
    f32 &sp14 = *(f32 *)(_sm2f + 0x14);
    f32 &sp18 = *(f32 *)(_sm2f + 0x18);
    f32 &sp20 = *(f32 *)(_sm2f + 0x20);
    f32 &sp24 = *(f32 *)(_sm2f + 0x24);
    f32 &sp28 = *(f32 *)(_sm2f + 0x28);
    f32 &sp30 = *(f32 *)(_sm2f + 0x30);
    f32 &sp34 = *(f32 *)(_sm2f + 0x34);
    f32 &sp38 = *(f32 *)(_sm2f + 0x38);
    f32 &sp40 = *(f32 *)(_sm2f + 0x40);
    f32 &sp44 = *(f32 *)(_sm2f + 0x44);
    f32 &sp48 = *(f32 *)(_sm2f + 0x48);
    M2C_UNK &sp50 = *(M2C_UNK *)(_sm2f + 0x50);
    M2C_UNK &sp70 = *(M2C_UNK *)(_sm2f + 0x70);
    f32 &sp90 = *(f32 *)(_sm2f + 0x90);
    f32 &spB0 = *(f32 *)(_sm2f + 0xB0);
    M2C_UNK &spB4 = *(M2C_UNK *)(_sm2f + 0xB4);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f6;
    f32 temp_f6_2;
    f32 temp_f7;
    f32 temp_f7_2;
    f32 temp_f8;
    f32 var_f0;
    s32 temp_16_2;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_18;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_2_6;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_3;
    void *temp_3_2;

    func_003FC1B4__001BB384(arg0 + 0x14);
    temp_2 = arg0 + 0x38;
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f4 = M2C_FIELD(temp_2, f32 *, 4) * 0.1f;
    temp_3 = arg0 + 0x2C;
    temp_f2 = M2C_FIELD(temp_2, f32 *, 8) * 0.1f;
    sp14 = temp_f4;
    temp_f1 = temp_f5 * 0.1f;
    sp18 = temp_f2;
    sp10 = temp_f1;
    sp0 = M2C_FIELD(arg0, f32 *, 0x2C) + temp_f1;
    sp8 = M2C_FIELD(temp_3, f32 *, 8) + temp_f2;
    sp4 = M2C_FIELD(temp_3, f32 *, 4) + temp_f4;
    sp10 = -temp_f5;
    sp18 = -M2C_FIELD(temp_2, f32 *, 8);
    sp14 = -M2C_FIELD(temp_2, f32 *, 4);
    if ((M2C_FIELD(arg0, f32 *, 0x10) > 0.0f) && (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (func_002380B4__001BB384(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8)) << 2)), s32 *, 0x9C) != 3)) {
        temp_f0 = M2C_FIELD(arg0, f32 *, 0x10) - fparg0;
        M2C_FIELD(arg0, f32 *, 0x10) = temp_f0;
        if (temp_f0 < 0.0f) {
            M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
        }
        temp_16 = arg0 + 0xC0;
        temp_f21 = 1.0f - (M2C_FIELD(arg0, f32 *, 0x10) / M2C_FIELD(arg0, f32 *, 0xC));
        func_004141F0__001BB384(&spB0, &spB4, temp_f21 * 3.1415927f);
        sp20 = sp0 - M2C_FIELD(arg0, f32 *, 0xC0);
        sp24 = sp4 - M2C_FIELD(temp_16, f32 *, 4);
        sp28 = sp8 - M2C_FIELD(temp_16, f32 *, 8);
        temp_2_2 = func_00231530__001BB384((void *) M2C_FIELD(arg0, s32 *, 8));
        temp_3_2 = arg0 + 0x90;
        temp_f3 = sp0 - M2C_FIELD(temp_2_2, f32 *, 0);
        temp_f2_2 = sp4 - M2C_FIELD(temp_2_2, f32 *, 4);
        temp_f1_2 = sp8 - M2C_FIELD(temp_2_2, f32 *, 8);
        temp_f7 = M2C_FIELD(temp_3_2, f32 *, 8);
        temp_f8 = M2C_FIELD(temp_3_2, f32 *, 4);
        temp_f6 = M2C_FIELD(arg0, f32 *, 0x90);
        sp30 = temp_f3;
        sp34 = temp_f2_2;
        var_f0 = fabsf((temp_f3 * temp_f6) + (temp_f2_2 * temp_f8) + (temp_f1_2 * temp_f7)) * 0.75f;
        sp38 = temp_f1_2;
        if (var_f0 < 2.0f) {
            var_f0 = 2.0f;
        }
        temp_f5_2 = spB0 * var_f0;
        temp_2_3 = arg0 + 0xA0;
        temp_17 = M2C_FIELD(arg0, s32 *, 4);
        temp_f7_2 = temp_f5_2 * temp_f7;
        temp_f6_2 = temp_f5_2 * temp_f6;
        temp_f20 = 1.0f - spB0;
        temp_f5_3 = temp_f5_2 * temp_f8;
        temp_f0_2 = sqrtf((sp20 * sp20) + (sp24 * sp24) + (sp28 * sp28)) * temp_f21;
        temp_f4_2 = temp_f0_2 * M2C_FIELD(temp_2_3, f32 *, 8);
        temp_f1_3 = temp_f0_2 * M2C_FIELD(arg0, f32 *, 0xA0);
        sp48 = temp_f4_2;
        temp_f0_3 = temp_f0_2 * M2C_FIELD(temp_2_3, f32 *, 4);
        sp40 = temp_f1_3;
        sp44 = temp_f0_3;
        sp40 = temp_f6_2;
        sp44 = temp_f5_3;
        sp30 = M2C_FIELD(arg0, f32 *, 0xC0) + temp_f1_3 + temp_f6_2;
        sp48 = temp_f7_2;
        sp38 = M2C_FIELD(temp_16, f32 *, 8) + temp_f4_2 + temp_f7_2;
        sp34 = M2C_FIELD(temp_16, f32 *, 4) + temp_f0_3 + temp_f5_3;
        temp_2_4 = func_002380B4__001BB384(temp_17, M2C_FIELD(arg0, s32 *, 8));
        func_00239200__001BB384(temp_17, temp_2_4, temp_f20, 0.0f);
        func_00239298__001BB384(temp_17, temp_2_4, temp_f20, 0.0f);
        func_002315E8__001BB384((void *) M2C_FIELD(arg0, s32 *, 8), &sp30);
        func_002321D4__001BB384((void *) M2C_FIELD(arg0, s32 *, 8), &sp10);
        if (M2C_FIELD(arg0, f32 *, 0x10) <= 0.0f) {
            temp_18 = M2C_FIELD(arg0, s32 *, 4);
            temp_17_2 = M2C_FIELD(arg0, s32 *, 8);
            func_003B2608__001BB384(&sp50, (s32) &D_00631340__001BB384, 0x18);
            func_00238610__001BB384((void *) temp_18, (void *) temp_17_2, &sp50, NULL);
        }
        goto block_10;
    }
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        func_002315E8__001BB384((void *) M2C_FIELD(arg0, s32 *, 8), sp);
        func_002321D4__001BB384((void *) M2C_FIELD(arg0, s32 *, 8), &sp10);
        temp_16_2 = M2C_FIELD(arg0, s32 *, 4);
        temp_2_5 = func_002380B4__001BB384(temp_16_2, M2C_FIELD(arg0, s32 *, 8));
        func_00239200__001BB384(temp_16_2, temp_2_5, 1.0f, 0.0f);
        func_00239298__001BB384(temp_16_2, temp_2_5, 1.0f, 0.0f);
block_10:
        if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
            temp_2_6 = func_002324D0__001BB384((void *) M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xD8));
            if (temp_2_6 != 0) {
                func_00231684__001BB384(&sp70, (void *) M2C_FIELD(arg0, s32 *, 8));
                temp_f0_4 = -(D_005E54A4__001BB384 * 10.0f);
                sp28 = temp_f0_4 * M2C_FIELD(&sp90, f32 *, 8);
                sp20 = temp_f0_4 * sp90;
                sp24 = temp_f0_4 * M2C_FIELD(&sp90, f32 *, 4);
                func_00235B50__001BB384((void *) temp_2_6, &sp20);
            }
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB384);
#endif

struct Unk001BB7E4_S { int a, b, c, d; };
extern "C" Unk001BB7E4_S* func_001BB7E4(Unk001BB7E4_S* s, int a, int b) { s->a = a; s->b = b; s->c = 0; s->d = 0; return s; }

extern "C" M2C_UNK func_001BB84C();
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_001BB7FC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_001BB84C();
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

/* ghidra */
typedef void code_001BB84C(...);
extern "C" void func_002320F4__001BB84C(void *, f32) __asm__("func_002320F4");

extern "C" void func_001BB84C__def(int param_1) __asm__("func_001BB84C");
extern "C" void func_001BB84C__def(int param_1) {
  func_002320F4__001BB84C(*(void **)(param_1 + 8), 0.5f);
  *(u32 *)(param_1 + 0xc) = 0;
  return;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00230EA0__001BB884(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_00231074__001BB884(void *, void *) __asm__("func_00231074");
extern "C" void func_00232018__001BB884(void *, s32, f32) __asm__("func_00232018");
extern "C" s32 func_0023215C__001BB884(s32) __asm__("func_0023215C");
extern "C" M2C_UNK D_00681F60__001BB884 __asm__("D_00681F60");

extern "C" void func_001BB884__def(void *arg0) __asm__("func_001BB884");
extern "C" void func_001BB884__def(void *arg0) {
    s32 temp_16;

    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    if (func_0023215C__001BB884(M2C_FIELD(arg0, s32 *, 8)) == 0) {
        func_00232018__001BB884((void *) M2C_FIELD(arg0, s32 *, 8), (s32) &D_00681F60__001BB884, -1.0f);
    }
    temp_16 = M2C_FIELD(arg0, s32 *, 8);
    func_00231074__001BB884((void *) temp_16, (void *)1);
    func_00230EA0__001BB884((void *) temp_16, 1.0f, 0.0f);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB884);
#endif

extern "C" M2C_UNK func_001BB884();

extern "C" void func_001BB900(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_001BB884();
    }
}

extern "C" void func_001BB92C(void) {
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void * func_001BC2D4__001BB934(void *) __asm__("func_001BC2D4");
extern "C" void * func_001BC698__001BB934(void *) __asm__("func_001BC698");
extern "C" s32 func_0058E6C8__001BB934() __asm__("func_0058E6C8");

extern "C" s32 *func_001BB934(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    func_001BC2D4__001BB934(arg0 + 0x24);
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    func_001BC698__001BB934(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((((f32) func_0058E6C8__001BB934() * 9.313226e-10f) - 1.0f) + 3.0f);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) ((((f32) func_0058E6C8__001BB934() * 9.313226e-10f) - 1.0f) + 2.0f);
    return (s32 *) arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BB934);
#endif

extern "C" void func_001BBA7C__001BBA14(void *) __asm__("func_001BBA7C");
extern "C" void func_001BC2E8__001BBA14(void *, M2C_UNK) __asm__("func_001BC2E8");
extern "C" void func_001BC6A4__001BBA14(void *, M2C_UNK) __asm__("func_001BC6A4");
extern "C" void func_003C7EF0__001BBA14(void *) __asm__("func_003C7EF0");

extern "C" void func_001BBA14(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_001BBA7C__001BBA14(arg0);
    }
    func_001BC6A4__001BBA14(arg0 + 0x34, 2);
    func_001BC2E8__001BBA14(arg0 + 0x24, 2);
    if (arg1 & 1) {
        func_003C7EF0__001BBA14(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_001BC30C__001BBA7C(void *, void *) __asm__("func_001BC30C");
extern "C" void func_001BC6C8__001BBA7C(void *, s32) __asm__("func_001BC6C8");
extern "C" void func_00230EA0__001BBA7C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001BBA7C(s32, s32) __asm__("func_00232520");
extern "C" void func_0023270C__001BBA7C(void *, s32) __asm__("func_0023270C");
extern "C" s32 func_002380B4__001BBA7C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BBA7C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BBA7C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_001BBA7C(void *arg0) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    s32 temp_5;
    void *temp_4_2;

    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_5 != 0) {
        func_00232520__001BBA7C(M2C_FIELD(arg0, s32 *, 8), temp_5);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_0023270C__001BBA7C((void *) M2C_FIELD(arg0, s32 *, 8), 2);
    temp_4 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_4, s32 *, 0xC0) = (s32) (M2C_FIELD(temp_4, s32 *, 0xC0) & 0xFFFFFFFE);
    func_00230EA0__001BBA7C((void *) M2C_FIELD(arg0, s32 *, 8), 0.0f, 0.5f);
    temp_16 = M2C_FIELD(arg0, s32 *, 4);
    temp_2 = func_002380B4__001BBA7C(temp_16, M2C_FIELD(arg0, s32 *, 8));
    func_00239200__001BBA7C(temp_16, temp_2, 0.0f, 0.5f);
    func_00239298__001BBA7C(temp_16, temp_2, 0.0f, 0.5f);
    temp_4_2 = arg0 + 0x34;
    if (M2C_FIELD(temp_4_2, s32 *, 4) != 0) {
        func_001BC6C8__001BBA7C(temp_4_2, (s32) arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        func_001BC30C__001BBA7C(arg0 + 0x24, arg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBA7C);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 163/163 seeds, cover 1.00; arm 24/24 states, cover 1.00 (drafted by LLM) */
extern "C" f32 D_00631388__001BBB84 __asm__("D_00631388");
extern "C" f32 D_0063138C__001BBB84 __asm__("D_0063138C");
extern "C" f32 D_00631390__001BBB84 __asm__("D_00631390");
extern "C" f32 D_00631394__001BBB84 __asm__("D_00631394");
extern "C" f32 D_00631398__001BBB84 __asm__("D_00631398");
extern "C" f32 D_0063139C__001BBB84 __asm__("D_0063139C");
extern "C" f32 D_006313A0__001BBB84 __asm__("D_006313A0");
extern "C" f32 D_006313A4__001BBB84 __asm__("D_006313A4");
extern "C" f32 D_006313A8__001BBB84 __asm__("D_006313A8");
extern "C" f32 D_006313AC__001BBB84 __asm__("D_006313AC");
extern "C" f32 D_006313B0__001BBB84 __asm__("D_006313B0");
extern "C" u8 D_00681F40__001BBB84[] __asm__("D_00681F40");

extern "C" void func_00230EA0__001BBB84(void *, f32, f32) __asm__("func_00230EA0");
extern "C" void func_0023270C__001BBB84(void *, s32) __asm__("func_0023270C");
extern "C" void *func_003C7EA0__001BBB84(s32) __asm__("func_003C7EA0");
extern "C" void *func_0023338C__001BBB84(void *, void *) __asm__("func_0023338C");
extern "C" void *func_0023167C__001BBB84(void *) __asm__("func_0023167C");
extern "C" s32 func_0058E6C8__001BBB84(void) __asm__("func_0058E6C8");
extern "C" void func_002333E8__001BBB84(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002333E8");
extern "C" s32 func_00232450__001BBB84(void *, void *) __asm__("func_00232450");
extern "C" s32 func_002380B4__001BBB84(s32, void *) __asm__("func_002380B4");
extern "C" void func_00239200__001BBB84(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BBB84(s32, s32, f32, f32) __asm__("func_00239298");

extern "C" void func_001BBB84__def(u8 *self) __asm__("func_001BBB84");
extern "C" void func_001BBB84__def(u8 *self)
{
    *(s32 *)(self + 0x1C) = 1;
    u8 *p = *(u8 **)(self + 8);
    f32 half = D_0063138C__001BBB84;
    f32 one = D_00631388__001BBB84;
    f32 scale = D_00631390__001BBB84;
    *(s32 *)(p + 0xC0) |= 1;
    f32 threeQuarters = D_00631394__001BBB84;
    func_00230EA0__001BBB84(*(void **)(self + 8), one, half);
    func_0023270C__001BBB84(*(void **)(self + 8), 3);
    void *res = func_003C7EA0__001BBB84(0x6C);
    u8 *obj = (u8 *)func_0023338C__001BBB84(res, *(void **)(self + 8));
    void *other = func_0023167C__001BBB84(*(void **)(self + 8));

    f32 x = ((f32)func_0058E6C8__001BBB84() * scale - one) * D_00631398__001BBB84 + D_0063139C__001BBB84;
    f32 y = ((f32)func_0058E6C8__001BBB84() * scale - one) * D_006313A0__001BBB84 + threeQuarters;
    f32 angle = (f32)func_0058E6C8__001BBB84() * D_006313A4__001BBB84 * D_006313A8__001BBB84;
    func_002333E8__001BBB84(obj, other, D_00681F40__001BBB84, 0, 1, 0, x, y, angle, one, one);

    s32 r = func_0058E6C8__001BBB84();
    *(f32 *)(obj + 0x5C) = one;
    *(f32 *)(obj + 0x40) = ((f32)r * scale - one) * D_006313AC__001BBB84 + D_006313B0__001BBB84;
    *(s32 *)(self + 0x18) = func_00232450__001BBB84(*(void **)(self + 8), obj);

    s32 r2 = func_0058E6C8__001BBB84();
    s32 handle = *(s32 *)(self + 4);
    f32 v = ((f32)r2 * scale - one) * half + threeQuarters;
    s32 id = func_002380B4__001BBB84(handle, *(void **)(self + 8));
    func_00239200__001BBB84(handle, id, one, v);
    func_00239298__001BBB84(handle, id, one, v);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBB84);
#endif

extern "C" M2C_UNK func_001BBB84();

extern "C" void func_001BBDD8(void *arg0, s32 arg1, void *arg2) {
    void *temp_3;

    temp_3 = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
    M2C_FIELD(temp_3, f32 *, 4) = (f32) M2C_FIELD(arg2, f32 *, 4);
    M2C_FIELD(temp_3, f32 *, 8) = (f32) M2C_FIELD(arg2, f32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_001BBB84();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 657/657 seeds, cover 0.98; arm 24/24 states, cover 0.19 (drafted by LLM) */
extern "C" u8 *func_002324D0__001BBE20(u8 *a, s32 b) __asm__("func_002324D0");
extern "C" f32 *func_00231530__001BBE20(u8 *a) __asm__("func_00231530");
extern "C" u8 *func_0013E0E4__001BBE20(s32 a) __asm__("func_0013E0E4");
extern "C" void func_0030AD58__001BBE20(u8 *a) __asm__("func_0030AD58");
extern "C" f32 *func_0023167C__001BBE20(u8 *a) __asm__("func_0023167C");
extern "C" void func_002321D4__001BBE20(u8 *a, f32 *b) __asm__("func_002321D4");
extern "C" void func_001BC4DC__001BBE20(u8 *a, u8 *b, f32 c) __asm__("func_001BC4DC");
extern "C" void func_001BC77C__001BBE20(u8 *a, u8 *b, f32 c) __asm__("func_001BC77C");
extern "C" s32 func_003AA328__001BBE20(u8 *a) __asm__("func_003AA328");
extern "C" void func_001BC4C0__001BBE20(u8 *a, u8 *b) __asm__("func_001BC4C0");
extern "C" void func_001BC75C__001BBE20(u8 *a, u8 *b, s32 c) __asm__("func_001BC75C");
extern "C" s32 func_0058E6C8__001BBE20(void) __asm__("func_0058E6C8");
extern "C" s32 func_002380B4__001BBE20(u8 *a, u8 *b) __asm__("func_002380B4");
extern "C" void func_00239200__001BBE20(u8 *a, s32 b, f32 c, f32 d) __asm__("func_00239200");
extern "C" void func_00239298__001BBE20(u8 *a, s32 b, f32 c, f32 d) __asm__("func_00239298");
extern "C" u8 *D_005E2710__001BBE20 __asm__("D_005E2710");
static inline f32 *mat_001BBE20(u8 *e) { if (*(u32 *)(e + 8) & 0x10000000) func_0030AD58__001BBE20(e); return *(f32 **)(e + 0x30); }
extern "C" void func_001BBE20(u8 *a, f32 dt) {
    struct { f32 r[4], q[4], p[4], t[4], u[4], w[4]; } v;
    f32 s, *m;
    u8 *o = func_002324D0__001BBE20(*(u8 **)(a + 8), *(s32 *)(a + 0x18));
    u8 *vt;
    if (o != 0 && (vt = *(u8 **)(o + 0x18), ((s32 (*)(u8 *))*(u32 *)(vt + 0x14))(o + *(s16 *)(vt + 0x10)) == 0)) {
        f32 *b = func_00231530__001BBE20(*(u8 **)(a + 8));
        m = mat_001BBE20(func_0013E0E4__001BBE20(**(s32 **)a));
        s = *(f32 *)(a + 0xC);
        v.t[0] = s * m[0]; v.t[1] = s * m[1]; v.t[2] = s * m[2];
        v.p[0] = b[0] + v.t[0]; v.p[1] = b[1] + v.t[1]; v.p[2] = b[2] + v.t[2];
        m = mat_001BBE20(func_0013E0E4__001BBE20(**(s32 **)a));
        s = *(f32 *)(a + 0x10);
        v.u[0] = s * m[4]; v.u[1] = s * m[5]; v.u[2] = s * m[6];
        v.q[0] = v.p[0] + v.u[0]; v.q[1] = v.p[1] + v.u[1]; v.q[2] = v.p[2] + v.u[2];
        m = mat_001BBE20(func_0013E0E4__001BBE20(**(s32 **)a));
        s = *(f32 *)(a + 0x14);
        v.w[0] = s * m[8]; v.w[1] = s * m[9]; v.w[2] = s * m[10];
        v.r[0] = v.q[0] + v.w[0]; v.r[1] = v.q[1] + v.w[1]; v.r[2] = v.q[2] + v.w[2];
        u8 *g = D_005E2710__001BBE20;
        *(f32 *)(o + 0x1C) = v.r[0]; *(f32 *)(o + 0x20) = v.r[1]; *(f32 *)(o + 0x24) = v.r[2];
        m = mat_001BBE20(*(u8 **)(g + 0x1C8)) + 12;
        f32 *c = func_0023167C__001BBE20(*(u8 **)(a + 8));
        v.r[0] = m[0] - c[0]; v.r[1] = m[1] - c[1]; v.r[2] = m[2] - c[2];
        func_002321D4__001BBE20(*(u8 **)(a + 8), v.r);
    } else *(s32 *)(a + 0x18) = 0;
    if (*(s32 *)(a + 0x24) != 0) { func_001BC4DC__001BBE20(a + 0x24, a, dt); return; }
    if (*(s32 *)(a + 0x38) != 0) { func_001BC77C__001BBE20(a + 0x34, a, dt); return; }
    if (func_003AA328__001BBE20(D_005E2710__001BBE20)) return;
    s = *(f32 *)(a + 0x20) - dt; *(f32 *)(a + 0x20) = s; if (s < 0.0f) *(f32 *)(a + 0x20) = 0.0f;
    s = *(f32 *)(a + 0x30) - dt; *(f32 *)(a + 0x30) = s; if (s < 0.0f) *(f32 *)(a + 0x30) = 0.0f;
    if (*(f32 *)(a + 0x20) <= 0.0f) {
        func_001BC4C0__001BBE20(a + 0x24, a);
        *(f32 *)(a + 0x20) = (f32)func_0058E6C8__001BBE20() * 9.313225746154785e-10f - 1.0f + 3.0f;
    } else if (*(f32 *)(a + 0x30) <= 0.0f) {
        func_001BC75C__001BBE20(a + 0x34, a, func_0058E6C8__001BBE20() % 3 + 1);
        *(f32 *)(a + 0x30) = (f32)func_0058E6C8__001BBE20() * 9.313225746154785e-10f - 1.0f + 2.0f;
    } else {
        o = *(u8 **)(a + 4);
        u8 *p = o + func_002380B4__001BBE20(o, *(u8 **)(a + 8)) * 4;
        if (!(*(f32 *)(p + 0x2E8) - *(f32 *)(p + 0x2D8) < -0.0001f)) {
            o = *(u8 **)(a + 4);
            s32 i = func_002380B4__001BBE20(o, *(u8 **)(a + 8));
            func_00239200__001BBE20(o, i, 0.0f, 0.5f);
            func_00239298__001BBE20(o, i, 0.0f, 0.5f);
        }
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BBE20);
#endif

struct Unk001BC2D4_S { int a, b, c; };
extern "C" Unk001BC2D4_S* func_001BC2D4(Unk001BC2D4_S* s) { s->c = 0; s->a = 0; s->b = 0; return s; }

extern "C" M2C_UNK func_003C7EF0__001BC2E8(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001BC2E8(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001BC2E8(arg0, temp_5);
    }
}

/* m2c --context */
extern "C" void func_002F7784__001BC30C(s32, s32) __asm__("func_002F7784");
extern "C" s32 func_003BABC0__001BC30C(void *) __asm__("func_003BABC0");
struct func_001BC30C_V1 { virtual void v0(); virtual void v1(); virtual s32 f(); };
struct func_001BC30C_V2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 f(); };
extern "C" void func_001BC30C(void *arg0, void *arg1) {
    void **temp_5;
    void **temp_5_2;
    void *temp_3;
    void *temp_3_2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (func_003BABC0__001BC30C(arg0 + 4) != 0) {
        temp_5 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void ***, 0x6C);
        temp_3 = *temp_5;
        if (((func_001BC30C_V1 *)temp_5)->f() != 0) {
            temp_5_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void ***, 0x6C);
            temp_3_2 = *temp_5_2;
            func_002F7784__001BC30C(((func_001BC30C_V2 *)temp_5_2)->f(), M2C_FIELD(arg0, s32 *, 4));
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_002380B4__001BC39C(s32, s32) __asm__("func_002380B4");
extern "C" s32 func_00238610__001BC39C(void *, void *, void *, void *) __asm__("func_00238610");
extern "C" void func_00239200__001BC39C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BC39C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_003B2608__001BC39C(void *, s32, s32) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__001BC39C() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_006313D0__001BC39C __asm__("D_006313D0");

extern "C" void func_001BC39C__def(void *arg0, void *arg1) __asm__("func_001BC39C");
extern "C" void func_001BC39C__def(void *arg0, void *arg1) {
    s64 sp[4];
    f32 temp_f20;
    s32 temp_2;
    void *temp_16;
    void *temp_19;
    void *temp_20;

    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_20 = M2C_FIELD(arg1, void **, 4);
    temp_19 = M2C_FIELD(arg1, void **, 8);
    func_003B2608__001BC39C(sp, (s32) &D_006313D0__001BC39C, 0x18);
    func_00238610__001BC39C(temp_20, temp_19, sp, arg0 + 4);
    temp_f20 = ((((f32) func_0058E6C8__001BC39C() * 9.313226e-10f) - 1.0f) * 0.025f) + 0.1f;
    M2C_FIELD(arg0, f32 *, 8) = temp_f20;
    temp_16 = M2C_FIELD(arg1, void **, 4);
    temp_2 = func_002380B4__001BC39C((s32) temp_16, (s32) M2C_FIELD(arg1, void **, 8));
    func_00239200__001BC39C((s32) temp_16, temp_2, 1.0f, temp_f20);
    func_00239298__001BC39C((s32) temp_16, temp_2, 1.0f, temp_f20);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC39C);
#endif

extern "C" M2C_UNK func_001BC39C();

extern "C" void func_001BC4C0(void) {
    func_001BC39C();
}

#ifdef NON_MATCHING
/* equivalent: eq 216/216 seeds, cover 1.00; arm 24/24 states, cover 1.00 */
extern "C" void *func_003BABC0__001BC4DC(void *, void *) __asm__("func_003BABC0");
extern "C" u32 func_003BC774__001BC4DC(void *) __asm__("func_003BC774");
extern "C" void func_001BC30C__001BC4DC(void *, void *) __asm__("func_001BC30C");
extern "C" s32 func_0058E6C8__001BC4DC(void) __asm__("func_0058E6C8");
extern "C" void *func_002380B4__001BC4DC(void *, void *) __asm__("func_002380B4");
extern "C" void func_00239200__001BC4DC(void *, void *, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BC4DC(void *, void *, f32, f32) __asm__("func_00239298");

extern "C" void func_001BC4DC(u8 *a0, u8 *a1, f32 f12) {
    u8 *p = *(u8 **)(*(u8 **)(a1 + 8) + 0x6C);
    u8 *vt = *(u8 **)p;
    s32 ok = 0;
    if (((s32 (*)(void *))(*(void **)(vt + 0x1C)))(p + *(s16 *)(vt + 0x18)) != 0) {
        p = *(u8 **)(*(u8 **)(a1 + 8) + 0x6C);
        vt = *(u8 **)p;
        void *res = ((void *(*)(void *))(*(void **)(vt + 0x24)))(p + *(s16 *)(vt + 0x20));
        u32 key = *(u32 *)(a0 + 4);
        void *found = func_003BABC0__001BC4DC(&key, res);
        if (found != 0 && func_003BC774__001BC4DC(found) < 4u) {
            ok = 1;
        }
    }
    if (!ok) {
        func_001BC30C__001BC4DC(a0, a1);
        return;
    }
    f32 t = *(f32 *)(a0 + 8) - f12;
    if (t < 0.0f) {
        t = 0.0f;
    }
    *(f32 *)(a0 + 8) = t;
    if (*(f32 *)(a0 + 8) <= 0.0f) {
        f32 r1 = ((f32)func_0058E6C8__001BC4DC() * 9.313225746e-10f - 1.0f) * 0.02500000037f + 0.1000000015f;
        *(f32 *)(a0 + 8) = r1;
        f32 r2 = ((f32)func_0058E6C8__001BC4DC() * 9.313225746e-10f - 1.0f) * 0.3000000119f + 0.6999999881f;
        f32 dur = *(f32 *)(a0 + 8);
        void *ctrl = *(void **)(a1 + 4);
        void *h = func_002380B4__001BC4DC(ctrl, *(void **)(a1 + 8));
        func_00239200__001BC4DC(ctrl, h, r2, dur);
        func_00239298__001BC4DC(ctrl, h, r2, dur);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC4DC);
#endif

struct Unk001BC698_S { int a, b; };
extern "C" Unk001BC698_S* func_001BC698(Unk001BC698_S* s) { s->b = 0; return s; }

extern "C" M2C_UNK func_003C7EF0__001BC6A4(void *, s32) __asm__("func_003C7EF0");

extern "C" void func_001BC6A4(void *arg0, s32 arg1) {
    s32 temp_5;

    temp_5 = arg1 & 1;
    if (temp_5 != 0) {
        func_003C7EF0__001BC6A4(arg0, temp_5);
    }
}

struct Unk001BC6C8_0;
struct Unk001BC6C8_0 {
    char pad0[0x4];
    int f4;
};

extern "C" void func_001BC6C8(Unk001BC6C8_0* a4) {
    a4->f4 = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001BC6D0(...);
extern "C" float D_00631404__001BC6D0 __asm__("D_00631404");
extern "C" float D_00631408__001BC6D0 __asm__("D_00631408");
extern "C" s32 func_002380B4__001BC6D0(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BC6D0(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BC6D0(s32, s32, f32, f32) __asm__("func_00239298");

extern "C" void func_001BC6D0__def(void *param_1,void *param_2) __asm__("func_001BC6D0");
extern "C" void func_001BC6D0__def(void *param_1,void *param_2) {
  s32 lVar1;
  s32 lVar2;
  
  *(u32 *)((int)param_1 + 4) = 1;
  lVar2 = (s32)*(int *)((int)param_2 + 4);
  lVar1 = func_002380B4__001BC6D0(lVar2,(s32)*(int *)((int)param_2 + 8));
  func_00239200__001BC6D0(lVar2,lVar1,D_00631404__001BC6D0,D_00631408__001BC6D0);
  func_00239298__001BC6D0(lVar2,lVar1,D_00631404__001BC6D0,D_00631408__001BC6D0);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC6D0);
#endif

extern "C" M2C_UNK func_001BC6D0();

extern "C" void func_001BC75C(s32 *arg0, s32, s32 arg2) {
    *arg0 = arg2;
    func_001BC6D0();
}

#ifdef NON_MATCHING
/* equivalent: eq, cover 1.00; ARM 24/24 states, cover 0.96 */
extern "C" M2C_UNK func_001BC6C8__001BC77C(s32 *, void *) __asm__("func_001BC6C8");
extern "C" s32 func_002380B4__001BC77C(s32, s32) __asm__("func_002380B4");
extern "C" M2C_UNK func_00238610__001BC77C(s32, s32, void *, M2C_UNK) __asm__("func_00238610");
extern "C" M2C_UNK func_00239200__001BC77C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" M2C_UNK func_00239298__001BC77C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" M2C_UNK func_003B2608__001BC77C(void *, M2C_UNK *, M2C_UNK) __asm__("func_003B2608");
extern "C" s32 func_0058E6C8__001BC77C() __asm__("func_0058E6C8");
extern "C" M2C_UNK D_00631410__001BC77C __asm__("D_00631410");

extern "C" void func_001BC77C(s32 *arg0, void *arg1) {
    s64 sp[4];
    f32 f;
    s32 o, i;

    o = M2C_FIELD(arg1, s32 *, 4);
    i = func_002380B4__001BC77C(o, M2C_FIELD(arg1, s32 *, 8));
    if (M2C_FIELD(o + (i << 2), f32 *, 0x2D8) <= 0.0f) {
        f = ((((f32) func_0058E6C8__001BC77C() * 9.313226e-10f) - 1.0f) * 0.25f) + 0.4f;
        o = M2C_FIELD(arg1, s32 *, 4);
        i = func_002380B4__001BC77C(o, M2C_FIELD(arg1, s32 *, 8));
        func_00239200__001BC77C(o, i, 1.0f, f);
        func_00239298__001BC77C(o, i, 1.0f, f);
        i = M2C_FIELD(arg1, s32 *, 4);
        o = M2C_FIELD(arg1, s32 *, 8);
        func_003B2608__001BC77C(sp, &D_00631410__001BC77C, 0x18);
        func_00238610__001BC77C(i, o, sp, 0);
        if (--*arg0 <= 0) {
            func_001BC6C8__001BC77C(arg0, arg1);
            return;
        }
    }
    o = M2C_FIELD(arg1, s32 *, 4);
    i = func_002380B4__001BC77C(o, M2C_FIELD(arg1, s32 *, 8));
    if (M2C_FIELD(o + (i << 2), f32 *, 0x2D8) >= 1.0f) {
        o = M2C_FIELD(arg1, s32 *, 4);
        i = func_002380B4__001BC77C(o, M2C_FIELD(arg1, s32 *, 8));
        func_00239200__001BC77C(o, i, 0.0f, 0.125f);
        func_00239298__001BC77C(o, i, 0.0f, 0.125f);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC77C);
#endif

struct Unk001BC95C_S { int a, b, c; char pad[0xC]; int x18, x1C; };
extern "C" Unk001BC95C_S* func_001BC95C(Unk001BC95C_S* s, int a, int b) { s->a = a; s->b = b; s->c = 0; s->x1C = 0; s->x18 = 0; return s; }

extern "C" M2C_UNK func_001BC9C8();
extern "C" M2C_UNK func_003C7EF0(void *);

extern "C" void func_001BC978(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_001BC9C8();
    }
    if (arg1 & 1) {
        func_003C7EF0(arg0);
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* ghidra */
typedef void code_001BC9C8(...);
extern "C" float D_00631430__001BC9C8 __asm__("D_00631430");
extern "C" void func_00230EA0__001BC9C8(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_00232520__001BC9C8(s32, s32) __asm__("func_00232520");
extern "C" void func_0023270C__001BC9C8(void *, s32) __asm__("func_0023270C");
extern "C" s32 func_002380B4__001BC9C8(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BC9C8(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BC9C8(s32, s32, f32, f32) __asm__("func_00239298");

extern "C" void func_001BC9C8__def(void *param_1) __asm__("func_001BC9C8");
extern "C" void func_001BC9C8__def(void *param_1) {
  s32 lVar1;
  void *pvVar2;
  s32 lVar3;
  float fVar4;
  
  *(u32 *)((int)param_1 + 0x1c) = 0;
  if ((s32)*(int *)((int)param_1 + 0x18) == 0) {
    pvVar2 = *(void **)((int)param_1 + 8);
  }
  else {
    func_00232520__001BC9C8((s32)*(int *)((int)param_1 + 8),(s32)*(int *)((int)param_1 + 0x18));
    pvVar2 = *(void **)((int)param_1 + 8);
  }
  *(u32 *)((int)param_1 + 0x18) = 0;
  func_0023270C__001BC9C8(pvVar2,2);
  fVar4 = D_00631430__001BC9C8;
  *(u32 *)(*(int *)((int)param_1 + 8) + 0xc0) =
       *(u32 *)(*(int *)((int)param_1 + 8) + 0xc0) & 0xfffffffe;
  func_00230EA0__001BC9C8(*(void **)((int)param_1 + 8),0.0f,fVar4);
  lVar3 = (s32)*(int *)((int)param_1 + 4);
  lVar1 = func_002380B4__001BC9C8(lVar3,(s32)*(int *)((int)param_1 + 8));
  func_00239200__001BC9C8(lVar3,lVar1,0.0f,fVar4);
  func_00239298__001BC9C8(lVar3,lVar1,0.0f,fVar4);
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BC9C8);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 25/25 seeds, cover 0.80 */
/* ghidra */
struct code_001BCA9C {
    void operator()() { return ((void (*)())(void *)this)(); }
    template <class A0> void operator()(A0 a0) { return ((void (*)(A0))(void *)this)(a0); }
    template <class A0, class A1> void operator()(A0 a0, A1 a1) { return ((void (*)(A0, A1))(void *)this)(a0, a1); }
    template <class A0, class A1, class A2> void operator()(A0 a0, A1 a1, A2 a2) { return ((void (*)(A0, A1, A2))(void *)this)(a0, a1, a2); }
    template <class A0, class A1, class A2, class A3> void operator()(A0 a0, A1 a1, A2 a2, A3 a3) { return ((void (*)(A0, A1, A2, A3))(void *)this)(a0, a1, a2, a3); }
    template <class A0, class A1, class A2, class A3, class A4> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4) { return ((void (*)(A0, A1, A2, A3, A4))(void *)this)(a0, a1, a2, a3, a4); }
    template <class A0, class A1, class A2, class A3, class A4, class A5> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ((void (*)(A0, A1, A2, A3, A4, A5))(void *)this)(a0, a1, a2, a3, a4, a5); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6))(void *)this)(a0, a1, a2, a3, a4, a5, a6); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8); }
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9> void operator()(A0 a0, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return ((void (*)(A0, A1, A2, A3, A4, A5, A6, A7, A8, A9))(void *)this)(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }
};
extern "C" float D_00631434__001BCA9C __asm__("D_00631434");
extern "C" float D_00631438__001BCA9C __asm__("D_00631438");
extern "C" u32 D_0063143C__001BCA9C __asm__("D_0063143C");
extern "C" u32 D_00631440__001BCA9C __asm__("D_00631440");
extern "C" float D_00631444__001BCA9C __asm__("D_00631444");
extern "C" u32 D_00631448__001BCA9C __asm__("D_00631448");
extern "C" float D_0063144C__001BCA9C __asm__("D_0063144C");
extern "C" float D_00631454__001BCA9C __asm__("D_00631454");
extern "C" float D_00631450__001BCA9C __asm__("D_00631450");
extern "C" u32 D_00681F60__001BCA9C __asm__("D_00681F60");
extern "C" s32 func_0013E0E4__001BCA9C(void *) __asm__("func_0013E0E4");
extern "C" void func_00230EA0__001BCA9C(void *, f32, f32) __asm__("func_00230EA0");
extern "C" s32 func_0023167C__001BCA9C(s32) __asm__("func_0023167C");
extern "C" s32 func_00232450__001BCA9C(void *, void *) __asm__("func_00232450");
extern "C" void func_0023270C__001BCA9C(void *, s32) __asm__("func_0023270C");
extern "C" void * func_0023338C__001BCA9C(void *, s32) __asm__("func_0023338C");
extern "C" void func_002333E8__001BCA9C(void *, void *, void *, s32, s32, s32, f32, f32, f32, f32, f32) __asm__("func_002333E8");
extern "C" void * func_00234A24__001BCA9C(void *, s32) __asm__("func_00234A24");
extern "C" void func_00234B04__001BCA9C(void *, s32, s32, f32, f32, f32, f32, f32, f32) __asm__("func_00234B04");
extern "C" s32 func_002380B4__001BCA9C(s32, s32) __asm__("func_002380B4");
extern "C" void func_0030AD58__001BCA9C(void *) __asm__("func_0030AD58");
extern "C" void *func_003C7EA0__001BCA9C(s32) __asm__("func_003C7EA0");

extern "C" void func_001BCA9C__def(void *param_1) __asm__("func_001BCA9C");
extern "C" void func_001BCA9C__def(void *param_1) {
  bool bVar1;
  float fVar2;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  s32 lVar7;
  u32 uVar8;
  u32 uVar9;
  float fVar10;
  u8 _frame[0x70] __attribute__((aligned(16)));   /* the original frame */
  float &fStack_70 = *(float *)(_frame + 0x0);
  float &fStack_6c = *(float *)(_frame + 0x4);
  float &fStack_68 = *(float *)(_frame + 0x8);
  float &fStack_60 = *(float *)(_frame + 0x10);
  float &fStack_5c = *(float *)(_frame + 0x14);
  float &fStack_58 = *(float *)(_frame + 0x18);
  float &fStack_50 = *(float *)(_frame + 0x20);
  float &fStack_4c = *(float *)(_frame + 0x24);
  float &fStack_48 = *(float *)(_frame + 0x28);
  
  bVar1 = false;
  *(u32 *)((int)param_1 + 0x1c) = 1;
  fVar10 = D_00631438__001BCA9C;
  fVar2 = D_00631434__001BCA9C;
  pvVar3 = (void *)(*(u32 *)(*(int *)((int)param_1 + 8) + 0xc0) | 1);
  *(void **)(*(int *)((int)param_1 + 8) + 0xc0) = pvVar3;
  func_00230EA0__001BCA9C(*(void **)((int)param_1 + 8),fVar2,fVar10);
  func_0023270C__001BCA9C(*(void **)((int)param_1 + 8),3);
  pvVar3 = func_0023338C__001BCA9C(func_003C7EA0__001BCA9C(0x6c),(s32)*(int *)((int)param_1 + 8));
  lVar7 = func_002380B4__001BCA9C((s32)*(int *)((int)param_1 + 4),(s32)*(int *)((int)param_1 + 8));
  if ((lVar7 == 0) || (lVar7 == 2)) {
    bVar1 = true;
    iVar4 = *(int *)((int)param_1 + 4);
  }
  else {
    iVar4 = *(int *)((int)param_1 + 4);
  }
  uVar8 = func_002380B4__001BCA9C((s32)iVar4,(s32)*(int *)((int)param_1 + 8));
  if (bVar1) {
    lVar7 = func_0013E0E4__001BCA9C((void *)**(u32 **)param_1);
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pfVar5 = *(float **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__001BCA9C(pvVar6);
      pfVar5 = *(float **)((int)pvVar6 + 0x30);
    }
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fStack_48 = pfVar5[2];
  }
  else {
    lVar7 = func_0013E0E4__001BCA9C((void *)**(u32 **)param_1);
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      pfVar5 = *(float **)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__001BCA9C(pvVar6);
      pfVar5 = *(float **)((int)pvVar6 + 0x30);
    }
    fStack_48 = -pfVar5[2];
    fStack_50 = -*pfVar5;
    fStack_4c = -pfVar5[1];
  }
  lVar7 = func_0013E0E4__001BCA9C((void *)**(u32 **)param_1);
  pvVar6 = (void *)lVar7;
  if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
    iVar4 = *(int *)((int)pvVar6 + 0x30);
  }
  else {
    func_0030AD58__001BCA9C(pvVar6);
    iVar4 = *(int *)((int)pvVar6 + 0x30);
  }
  fStack_60 = fStack_50 - *(float *)(iVar4 + 0x20);
  fStack_5c = fStack_4c - *(float *)(iVar4 + 0x24);
  fStack_58 = fStack_48 - *(float *)(iVar4 + 0x28);
  if (uVar8 < 2) {
    lVar7 = func_0013E0E4__001BCA9C((void *)**(u32 **)param_1);
    pvVar6 = (void *)lVar7;
    if ((*(u32 *)((int)pvVar6 + 8) & 0x10000000) == 0) {
      iVar4 = *(int *)((int)pvVar6 + 0x30);
    }
    else {
      func_0030AD58__001BCA9C(pvVar6);
      iVar4 = *(int *)((int)pvVar6 + 0x30);
    }
    pfVar5 = (float *)(iVar4 + 0x10);
  }
  else {
    pfVar5 = (float *)&D_00681F60__001BCA9C;
  }
  fStack_70 = fStack_60 + *pfVar5;
  fStack_6c = fStack_5c + pfVar5[1];
  fStack_68 = fStack_58 + pfVar5[2];
  if (bVar1) {
    uVar9 = D_0063143C__001BCA9C;
  }
  else {
    uVar9 = D_00631440__001BCA9C;
  }
  *(u32 *)((int)param_1 + 0xc) = uVar9;
  uVar9 = D_00631448__001BCA9C;
  fVar2 = D_00631444__001BCA9C;
  *(float *)((int)param_1 + 0x14) = D_00631444__001BCA9C;
  *(u32 *)((int)param_1 + 0x10) = uVar9;
  fVar10 = D_00631434__001BCA9C;
  lVar7 = func_0023167C__001BCA9C((s32)*(int *)((int)param_1 + 8));
  pvVar6 = (void *)lVar7;
  func_002333E8__001BCA9C(pvVar3,pvVar6,&fStack_70,0,1,0,fVar2,D_00631438__001BCA9C,0.0f,fVar10,fVar10);
  pvVar6 = func_00234A24__001BCA9C(func_003C7EA0__001BCA9C(0x44),(s32)*(int *)((int)param_1 + 8));
  func_00234B04__001BCA9C(pvVar6,1,1,fVar10,D_0063144C__001BCA9C,fVar10,D_0063144C__001BCA9C,D_00631450__001BCA9C,D_00631454__001BCA9C);
  ((void (*)(void *, void *, s32, s32))*(void **)(*(int *)((int)pvVar3 + 0x18) + 0x1c))
            ((void *)((int)pvVar3 + (int)*(short *)(*(int *)((int)pvVar3 + 0x18) + 0x18)),pvVar6,1,0);
  lVar7 = func_00232450__001BCA9C(*(void **)((int)param_1 + 8),pvVar3);
  *(int *)((int)param_1 + 0x18) = (int)lVar7;
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BCA9C);
#endif

extern "C" M2C_UNK func_001BCA9C();

extern "C" void func_001BCE10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        func_001BCA9C();
    }
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.96 */
/* ghidra */
typedef s32 code_001BCE3C(...);
extern "C" float D_00631458__001BCE3C __asm__("D_00631458");
extern "C" float D_0063145C__001BCE3C __asm__("D_0063145C");
extern "C" float D_00631460__001BCE3C __asm__("D_00631460");
extern "C" float D_00631464__001BCE3C __asm__("D_00631464");
extern "C" s32 func_0013E0E4__001BCE3C(void *) __asm__("func_0013E0E4");
extern "C" void * func_00231530__001BCE3C(void *) __asm__("func_00231530");
extern "C" s32 func_002324D0__001BCE3C(void *, s32) __asm__("func_002324D0");
extern "C" s32 func_002380B4__001BCE3C(s32, s32) __asm__("func_002380B4");
extern "C" void func_00239200__001BCE3C(s32, s32, f32, f32) __asm__("func_00239200");
extern "C" void func_00239298__001BCE3C(s32, s32, f32, f32) __asm__("func_00239298");
extern "C" void func_0030AD58__001BCE3C(void *) __asm__("func_0030AD58");

extern "C" void func_001BCE3C(void *param_1,float param_2) {
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  s32 lVar4;
  void *pvVar5;
  s32 lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar4 = func_002324D0__001BCE3C(*(void **)((int)param_1 + 8),(s32)*(int *)((int)param_1 + 0x18));
  if (lVar4 == 0) {
    *(u32 *)((int)param_1 + 0x18) = 0;
  }
  else {
    iVar7 = (int)lVar4;
    lVar4 = (**(code_001BCE3C **)(*(int *)(iVar7 + 0x18) + 0x14))
                      (iVar7 + *(short *)(*(int *)(iVar7 + 0x18) + 0x10));
    if (lVar4 == 0) {
      pfVar1 = func_00231530__001BCE3C(*(void **)((int)param_1 + 8));
      lVar4 = func_0013E0E4__001BCE3C((void *)**(u32 **)param_1);
      pvVar5 = (void *)lVar4;
      if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
        pfVar2 = *(float **)((int)pvVar5 + 0x30);
      }
      else {
        func_0030AD58__001BCE3C(pvVar5);
        pfVar2 = *(float **)((int)pvVar5 + 0x30);
      }
      fVar14 = *(float *)((int)param_1 + 0xc);
      fVar21 = pfVar2[2];
      fVar20 = *pfVar2;
      fVar10 = pfVar2[1];
      fVar11 = pfVar1[2];
      fVar8 = *pfVar1;
      fVar17 = pfVar1[1];
      lVar4 = func_0013E0E4__001BCE3C((void *)**(u32 **)param_1);
      pvVar5 = (void *)lVar4;
      if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x30);
      }
      else {
        func_0030AD58__001BCE3C(pvVar5);
        iVar3 = *(int *)((int)pvVar5 + 0x30);
      }
      fVar15 = *(float *)((int)param_1 + 0x10);
      fVar12 = *(float *)(iVar3 + 0x10);
      fVar9 = *(float *)(iVar3 + 0x18);
      fVar18 = *(float *)(iVar3 + 0x14);
      lVar4 = func_0013E0E4__001BCE3C((void *)**(u32 **)param_1);
      pvVar5 = (void *)lVar4;
      if ((*(u32 *)((int)pvVar5 + 8) & 0x10000000) == 0) {
        iVar3 = *(int *)((int)pvVar5 + 0x30);
      }
      else {
        func_0030AD58__001BCE3C(pvVar5);
        iVar3 = *(int *)((int)pvVar5 + 0x30);
      }
      fVar16 = *(float *)((int)param_1 + 0x14);
      fVar19 = *(float *)(iVar3 + 0x28);
      fVar13 = *(float *)(iVar3 + 0x24);
      *(float *)(iVar7 + 0x1c) =
           fVar8 + fVar14 * fVar20 + fVar15 * fVar12 + fVar16 * *(float *)(iVar3 + 0x20);
      *(float *)(iVar7 + 0x20) = fVar17 + fVar14 * fVar10 + fVar15 * fVar18 + fVar16 * fVar13;
      *(float *)(iVar7 + 0x24) = fVar11 + fVar14 * fVar21 + fVar15 * fVar9 + fVar16 * fVar19;
    }
    else {
      *(u32 *)((int)param_1 + 0x18) = 0;
    }
  }
  iVar7 = *(int *)((int)param_1 + 4);
  lVar4 = func_002380B4__001BCE3C((s32)iVar7,(s32)*(int *)((int)param_1 + 8));
  iVar3 = *(int *)((int)param_1 + 4);
  lVar6 = (s32)iVar3;
  if (D_00631458__001BCE3C < *(float *)(iVar7 + (int)lVar4 * 4 + 0x2d8)) {
    lVar4 = func_002380B4__001BCE3C(lVar6,(s32)*(int *)((int)param_1 + 8));
    func_00239200__001BCE3C(lVar6,lVar4,0.0,D_0063145C__001BCE3C);
    func_00239298__001BCE3C(lVar6,lVar4,0.0,D_0063145C__001BCE3C);
  }
  else {
    lVar4 = func_002380B4__001BCE3C(lVar6,(s32)*(int *)((int)param_1 + 8));
    if (*(float *)(iVar3 + (int)lVar4 * 4 + 0x2d8) < D_00631460__001BCE3C) {
      lVar6 = (s32)*(int *)((int)param_1 + 4);
      lVar4 = func_002380B4__001BCE3C(lVar6,(s32)*(int *)((int)param_1 + 8));
      func_00239200__001BCE3C(lVar6,lVar4,D_00631464__001BCE3C,D_0063145C__001BCE3C);
      func_00239298__001BCE3C(lVar6,lVar4,D_00631464__001BCE3C,D_0063145C__001BCE3C);
    }
  }
  return;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001B3B0C", func_001BCE3C);
#endif
