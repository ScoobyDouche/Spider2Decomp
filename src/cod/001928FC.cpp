#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_001928FC);

extern "C" M2C_UNK func_001ECDF4();

extern "C" void func_00192AC4(void) {
    func_001ECDF4();
}

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_00192AE0);

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_001932A4);

extern "C" f32 func_001F071C__001933B4(void *, s32) __asm__("func_001F071C");
extern "C" s32 func_0040FD8C__001933B4(s32) __asm__("func_0040FD8C");

extern "C" f32 func_001933B4(void *arg0, s32 arg1) {
    if (func_0040FD8C__001933B4(M2C_FIELD(arg0, s32 *, 0x100) + 0x5C) == 0) {
        return 0.0f;
    }
    if (arg1 != 6) {
        return func_001F071C__001933B4(arg0, arg1);
    }
    return 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_00193420);

extern "C" void func_00193580(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
}

extern "C" void func_00193594(void) {
}

extern "C" M2C_UNK func_001F24E0();

extern "C" void func_0019359C(void) {
    func_001F24E0();
}

extern "C" M2C_UNK func_001F2504();

extern "C" void func_001935B8(void) {
    func_001F2504();
}

extern "C" M2C_UNK func_001F2528();

extern "C" void func_001935D4(void) {
    func_001F2528();
}

extern "C" M2C_UNK func_001F2544__001935F0(void *) __asm__("func_001F2544");
extern "C" void func_001935F0(void *arg0)
{
  func_001F2544__001935F0(arg0);
  *((s32 *) (((s8 *) arg0) + 0x16C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x170)) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
extern "C" s32 func_00159B50__0019361C(void *) __asm__("func_00159B50");
extern "C" void func_001EB8D0__0019361C(void *) __asm__("func_001EB8D0");
extern "C" s32 func_0030E51C__0019361C(s32, M2C_UNK *, void *, M2C_UNK) __asm__("func_0030E51C");
extern "C" s32 func_0030F1FC__0019361C(s32, M2C_UNK) __asm__("func_0030F1FC");
extern "C" s32 D_005E1CB8__0019361C __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062CEE8__0019361C __asm__("D_0062CEE8");
extern "C" M2C_UNK func_0019448C__0019361C __asm__("func_0019448C");

extern "C" void *func_0019361C(void *arg0) {
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    func_001EB8D0__0019361C(arg0);
    M2C_FIELD(arg0, s8 *, 0x168) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062CEE8__0019361C;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    if (D_005E1CB8__0019361C == 0) {
        M2C_FIELD(arg0, s32 *, 0x178) = func_0030E51C__0019361C(func_0030F1FC__0019361C(func_00159B50__0019361C(arg0), 1), &func_0019448C__0019361C, arg0, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xE8), f32 *, 0x18) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF4), f32 *, 0x18) = 1.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), f32 *, 0x18) = 20.0f;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xF8), f32 *, 0x18) = 10.0f;
        M2C_FIELD(arg0, f32 *, 0x110) = 3000.0f;
        M2C_FIELD(arg0, s8 *, 0x168) = 0;
        temp_3 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3, s32 *, 0x50) & ~4);
        temp_4 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4, s32 *, 0x50) & ~1);
        temp_3_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_3_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x50) & ~2);
        temp_4_2 = M2C_FIELD(arg0, void **, 0x100);
        M2C_FIELD(temp_4_2, s32 *, 0x50) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x50) & ~0x20);
        M2C_FIELD(arg0, f32 *, 0x11C) = 2.0f;
        M2C_FIELD(arg0, f32 *, 0x120) = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x16C) = 0;
        M2C_FIELD(arg0, s32 *, 0x170) = 0;
    }
    return arg0;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/001928FC", func_0019361C);
#endif

/* m2c --context */
extern "C" s32 func_00159B50__00193758(void *) __asm__("func_00159B50");
extern "C" void func_001EBC44__00193758(void *, s32) __asm__("func_001EBC44");
extern "C" s32 func_0030E600__00193758(s32, s32) __asm__("func_0030E600");
extern "C" s32 func_0030F1FC__00193758(void *, s32) __asm__("func_0030F1FC");
extern "C" s32 D_005E1CB8__00193758 __asm__("D_005E1CB8");
extern "C" M2C_UNK D_0062CEE8__00193758 __asm__("D_0062CEE8");

extern "C" void func_00193758(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &D_0062CEE8__00193758;
    if (D_005E1CB8__00193758 == 0) {
        func_0030E600__00193758(func_0030F1FC__00193758(func_00159B50__00193758(arg0), 1), M2C_FIELD(arg0, s32 *, 0x178));
    }
    func_001EBC44__00193758(arg0, arg1);
}
