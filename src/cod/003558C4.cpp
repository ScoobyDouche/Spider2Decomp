#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_003558C4);

INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_003559C8);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_00355E00(void *arg0) {
    s16 temp_3;
    s32 temp_3_2;

    temp_3 = M2C_FIELD(arg0, s16 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_3_2 = temp_3 + 1;
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) (temp_3_2 - (((s32) ((temp_3_2 > -1) ? temp_3_2 : (temp_3 + 4)) >> 2) * 4));
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355E00);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355E30);

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 0.89 */
extern "C" M2C_UNK func_00351B14__00355ED8(void *, M2C_UNK, M2C_UNK) __asm__("func_00351B14");
extern "C" M2C_UNK func_00351C38__00355ED8(void *, void *) __asm__("func_00351C38");
extern "C" M2C_UNK func_00351C5C__00355ED8(void *) __asm__("func_00351C5C");
extern "C" s32 func_0035439C__00355ED8(s32) __asm__("func_0035439C");
extern "C" M2C_UNK func_00356A20__00355ED8(void *, M2C_UNK) __asm__("func_00356A20");
extern "C" void *func_00356CC0__00355ED8(s32, void *) __asm__("func_00356CC0");
extern "C" void *func_00369A14__00355ED8(s32, void *) __asm__("func_00369A14");
extern "C" M2C_UNK func_0036B630__00355ED8(void *, M2C_UNK) __asm__("func_0036B630");
extern "C" void *func_0036B738__00355ED8(s32, void *) __asm__("func_0036B738");
extern "C" M2C_UNK func_0038BC90__00355ED8(s32 *) __asm__("func_0038BC90");
extern "C" M2C_UNK func_0038BDA4__00355ED8(s32 *, f32) __asm__("func_0038BDA4");
extern "C" M2C_UNK func_0038BF2C__00355ED8(s32 *) __asm__("func_0038BF2C");
extern "C" s32 func_0038C41C__00355ED8(s32) __asm__("func_0038C41C");
extern "C" void *func_0038CB48__00355ED8(s32, void *) __asm__("func_0038CB48");
extern "C" M2C_UNK func_0038D320__00355ED8(void *, M2C_UNK) __asm__("func_0038D320");
extern "C" s32 func_003C7EA0__00355ED8(M2C_UNK) __asm__("func_003C7EA0");
extern "C" M2C_UNK func_00457A7C__00355ED8(void *) __asm__("func_00457A7C");
extern "C" M2C_UNK D_005E20A8__00355ED8 __asm__("D_005E20A8");
extern "C" s32 D_005E20E0__00355ED8 __asm__("D_005E20E0");
extern "C" void *D_005F2C68__00355ED8 __asm__("D_005F2C68");
extern "C" s32 D_00608304__00355ED8 __asm__("D_00608304");
extern "C" M2C_UNK D_00656998__00355ED8 __asm__("D_00656998");

extern "C" void *func_00355ED8(void *arg0) {
    M2C_UNK (*temp_6)(void *, s32);
    M2C_UNK (*temp_6_2)(void *, s32);
    s32 temp_2;
    u32 temp_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    func_00351B14__00355ED8(arg0, 4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &D_00656998__00355ED8;
    if (D_00608304__00355ED8 == 1) {
        temp_4 = M2C_MFC0(9);
        if (temp_4 < (u32) M2C_FIELD(D_005F2C68__00355ED8, u32 *, 8)) {
            M2C_FIELD(D_005F2C68__00355ED8, s32 *, 0xC) = (s32) (M2C_FIELD(D_005F2C68__00355ED8, s32 *, 0xC) + 1);
        }
        M2C_FIELD(D_005F2C68__00355ED8, u32 *, 8) = temp_4;
        M2C_FIELD(arg0, u64 *, 0x48) = (u64) ((u64) M2C_FIELD(D_005F2C68__00355ED8, u32 *, 8) >> 0x10);
    } else {
        M2C_FIELD(arg0, u64 *, 0x48) = 0U;
    }
    func_00457A7C__00355ED8(arg0 + 0x5C);
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    temp_2 = func_0038C41C__00355ED8(func_003C7EA0__00355ED8(0x198));
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x44) = func_0035439C__00355ED8(func_003C7EA0__00355ED8(0x18));
    func_0038BC90__00355ED8(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24));
    if (D_005E20E0__00355ED8 != 0) {
        func_00351C38__00355ED8(arg0, func_0036B738__00355ED8(func_003C7EA0__00355ED8(0x78), arg0));
        temp_2_2 = func_00369A14__00355ED8(func_003C7EA0__00355ED8(0x258), arg0);
        temp_3 = M2C_FIELD(temp_2_2, void **, 0x5C);
        temp_6 = M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32), 0x19C);
        temp_6(temp_2_2 + M2C_FIELD(temp_3, s16 *, 0x198), *M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24));
        func_0036B630__00355ED8(temp_2_2, 0);
        func_00351C38__00355ED8(arg0, temp_2_2);
        func_00351C38__00355ED8(arg0, func_00356CC0__00355ED8(func_003C7EA0__00355ED8(0xA0), arg0));
        temp_2_3 = func_0038CB48__00355ED8(func_003C7EA0__00355ED8(0x7C), arg0);
        temp_2_4 = M2C_FIELD(temp_2_3, void **, 0x5C);
        temp_6_2 = M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, s32), 0x174);
        temp_6_2(temp_2_3 + M2C_FIELD(temp_2_4, s16 *, 0x170), *M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24));
        func_0038D320__00355ED8(temp_2_3, 0);
        func_00351C38__00355ED8(arg0, temp_2_3);
        D_005E20E0__00355ED8 = 0;
        M2C_FIELD(arg0, s8 *, 0x74) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 0x74) = 1;
    }
    func_00356A20__00355ED8(arg0, 0);
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    func_0038BF2C__00355ED8(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24));
    func_0038BDA4__00355ED8(M2C_FIELD(({ u8 *sm2_s = (u8 *)&D_005E20A8__00355ED8; sm2_s; }), s32 **, 0x24), 0.01f);
    func_00351C5C__00355ED8(arg0);
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/003558C4", func_00355ED8);
#endif

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_00652588);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_00652598);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525A8);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525B8);

INCLUDE_RODATA("asm/nonmatchings/cod/003558C4", D_006525C8);
