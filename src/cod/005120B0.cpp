#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 130/130 seeds, cover 0.96 */
extern "C" M2C_UNK func_004D2C78__005120B0(M2C_UNK *, void *, u8, void *, void *, u8 *, M2C_UNK *, M2C_UNK *, f32) __asm__("func_004D2C78");
extern "C" M2C_UNK func_004D2C88__005120B0(M2C_UNK *, M2C_UNK) __asm__("func_004D2C88");
extern "C" M2C_UNK *D_0060A4DC__005120B0 __asm__("D_0060A4DC");
extern "C" M2C_UNK D_00611088__005120B0 __asm__("D_00611088");
extern "C" u8 D_006110C8__005120B0 __asm__("D_006110C8");
extern "C" M2C_UNK D_00674530__005120B0 __asm__("D_00674530");
extern "C" f32 D_0067A348__005120B0 __asm__("D_0067A348");
extern "C" u8 D_0069F7F0__005120B0 __asm__("D_0069F7F0");
extern "C" M2C_UNK D_0069F800__005120B0 __asm__("D_0069F800");
extern "C" M2C_UNK D_0069F810__005120B0 __asm__("D_0069F810");
extern "C" M2C_UNK D_0069F850__005120B0 __asm__("D_0069F850");
extern "C" M2C_UNK func_00511EE4__005120B0 __asm__("func_00511EE4");

extern "C" void func_005120B0__def(s32 arg0, s32 arg1) __asm__("func_005120B0");
extern "C" void func_005120B0__def(s32 arg0, s32 arg1) {
    M2C_UNK32 sp4;
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    M2C_UNK32 sp18;
    M2C_UNK32 sp1C;
    M2C_UNK32 sp20;
    M2C_UNK32 sp24;
    f32 sp28;
    M2C_UNK32 sp2C;
    M2C_UNK32 sp30;
    M2C_UNK32 sp34;
    M2C_UNK32 sp38;
    f32 sp3C;
    void *temp_5;
    void *temp_7;
    void *temp_8;

    if (arg1 == 0xFFFF) {
        if (arg0 != 0) {
            sp4 = 0;
            sp8 = 0;
            spC = 0;
            sp10 = 0;
            sp14 = D_0067A348__005120B0;
            temp_5 = (u8 *)&D_0069F810__005120B0 + 0x10;
            temp_7 = (u8 *)&D_0069F810__005120B0 + 0x20;
            temp_8 = (u8 *)&D_0069F810__005120B0 + 0x30;
            D_0069F7F0__005120B0 = D_006110C8__005120B0;
            M2C_FIELD(&D_0069F810__005120B0, f32 *, 0) = (f32) D_0067A348__005120B0;
            M2C_FIELD(&D_0069F800__005120B0, f32 *, 0) = (f32) D_0067A348__005120B0;
            M2C_FIELD(&D_0069F800__005120B0, f32 *, 0xC) = (f32) D_0067A348__005120B0;
            sp3C = D_0067A348__005120B0;
            M2C_FIELD(&D_0069F810__005120B0, M2C_UNK32 *, 4) = sp4;
            M2C_FIELD(&D_0069F810__005120B0, M2C_UNK32 *, 8) = sp8;
            M2C_FIELD(&D_0069F810__005120B0, M2C_UNK32 *, 0xC) = spC;
            M2C_FIELD(&D_0069F810__005120B0, M2C_UNK32 *, 0x10) = sp10;
            M2C_FIELD(&D_0069F800__005120B0, f32 *, 4) = (f32) D_0067A348__005120B0;
            M2C_FIELD(&D_0069F800__005120B0, f32 *, 8) = (f32) D_0067A348__005120B0;
            sp28 = D_0067A348__005120B0;
            sp18 = 0;
            sp1C = 0;
            sp20 = 0;
            sp24 = 0;
            sp2C = 0;
            sp30 = 0;
            sp34 = 0;
            sp38 = 0;
            M2C_FIELD(temp_5, f32 *, 4) = (f32) D_0067A348__005120B0;
            M2C_FIELD(temp_5, M2C_UNK32 *, 0xC) = sp1C;
            M2C_FIELD(temp_7, M2C_UNK32 *, 0xC) = sp2C;
            M2C_FIELD(&D_0069F810__005120B0, M2C_UNK32 *, 0x30) = sp30;
            M2C_FIELD(temp_8, f32 *, 0xC) = (f32) D_0067A348__005120B0;
            M2C_FIELD(temp_5, M2C_UNK32 *, 8) = sp18;
            M2C_FIELD(&D_0069F810__005120B0, M2C_UNK32 *, 0x20) = sp20;
            M2C_FIELD(temp_7, M2C_UNK32 *, 4) = sp24;
            M2C_FIELD(temp_7, f32 *, 8) = sp28;
            M2C_FIELD(temp_8, M2C_UNK32 *, 4) = sp34;
            M2C_FIELD(temp_8, M2C_UNK32 *, 8) = sp38;
            func_004D2C78__005120B0(&D_00611088__005120B0, temp_5, D_006110C8__005120B0, temp_7, temp_8, &D_0069F7F0__005120B0, &D_0069F810__005120B0, &D_0069F800__005120B0, D_0067A348__005120B0);
            M2C_FIELD(&D_0069F850__005120B0, M2C_UNK **, 0) = (M2C_UNK *) D_0060A4DC__005120B0;
            M2C_FIELD(&D_0069F850__005120B0, M2C_UNK **, 8) = &func_00511EE4__005120B0;
            D_0060A4DC__005120B0 = &D_0069F850__005120B0;
            M2C_FIELD(&D_0069F850__005120B0, M2C_UNK **, 4) = &D_00674530__005120B0;
            return;
        }
        func_004D2C88__005120B0(&D_00611088__005120B0, 2);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/005120B0", func_005120B0);
#endif

extern "C" void func_00512228(s32 arg0, s32 arg1) {
    M2C_UFIELD(arg1, 0) = M2C_UFIELD(arg0, 0x28);
}

extern "C" M2C_UNK func_005120B0(M2C_UNK, M2C_UNK);

extern "C" void func_00512240(void) {
    func_005120B0(1, 0xFFFF);
}

extern "C" M2C_UNK func_005120B0(M2C_UNK, M2C_UNK);

extern "C" void func_00512260(void) {
    func_005120B0(0, 0xFFFF);
}

INCLUDE_RODATA("asm/nonmatchings/cod/005120B0", D_0067A348);
