#include "common.h"
#include "m2c_macros.h"

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" void func_003B2608__0015A050(void *, s32, s32) __asm__("func_003B2608");
extern "C" M2C_UNK D_00628E68__0015A050 __asm__("D_00628E68");

extern "C" void func_0015A050(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    if (arg2 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x84) = 2.0f;
    func_003B2608__0015A050(arg0 + 0x30, (s32) &D_00628E68__0015A050, 0x18);
    func_003B2608__0015A050(arg0 + 0x50, (s32) &D_00628E68__0015A050, 0x18);
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.2f;
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015A050);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015A0FC);

extern "C" void func_0015A050__0015A210(void *, s32, s32) __asm__("func_0015A050");
extern "C" void func_0015A294__0015A210(void *, void *) __asm__("func_0015A294");
struct S0015A210 { char pad[0xa4]; s32 a4; char p2[0xb4-0xa8]; s32 b4; };
extern "C" void func_0015A210(S0015A210 *p, s32 a, s32 b) {
  func_0015A050__0015A210(p, b, 1);
  p->a4 = a;
  p->b4 = 2;
  func_0015A294__0015A210(p, ((void *)"lighthouse_charge"));
}

/* m2c --context */
extern "C" void func_0015A050__0015A264(void *, s32, s32) __asm__("func_0015A050");
extern "C" void func_0015A264(void *arg0, s32 arg1) {
    func_0015A050__0015A264(arg0, arg1, 1);
    M2C_FIELD(arg0, s32 *, 0xB4) = 3;
}

/* m2c --context */
extern "C" void func_003B2608__0015A294(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_0015A294(s32 arg0, s32 arg1) {
    func_003B2608__0015A294(arg0 + 0x30, arg1, 0x18);
}

/* m2c --context */
extern "C" void func_003B2608__0015A2B4(void *, s32, s32) __asm__("func_003B2608");
extern "C" void func_0015A2B4(s32 arg0, s32 arg1) {
    func_003B2608__0015A2B4(arg0 + 0x50, arg1, 0x18);
}

INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015A2D4);

INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015A6EC);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0CC);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0D0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0D4);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0D8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A0DC);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", jtbl_0062A0E0);

INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015B624);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A170);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A19C);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1A0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1A4);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1A8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1AC);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1B0);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1B4);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A1B8);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", jtbl_0062A1C0);

INCLUDE_ASM("asm/nonmatchings/cod/0015A050", func_0015C548);

/* m2c --context */
extern "C" void func_001596C4__0015C910(void *, f32) __asm__("func_001596C4");
extern "C" s32 func_0015A2D4__0015C910(void *, f32) __asm__("func_0015A2D4");
extern "C" s32 func_0015A6EC__0015C910(void *, f32) __asm__("func_0015A6EC");
extern "C" s32 func_0015B624__0015C910(void *, f32) __asm__("func_0015B624");
extern "C" s32 func_0015C548__0015C910(void *, f32) __asm__("func_0015C548");

extern "C" s32 func_0015C910(void *arg0, f32 fparg0) {
    s32 temp_3;

    func_001596C4__0015C910(arg0, fparg0);
    temp_3 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_3 == 1) {
        goto block_8;
    }
    if (temp_3 >= 2) {
        goto block_4;
    }
    if (temp_3 == 0) {
        goto block_7;
    }
    return 1;
block_4:
    if (temp_3 == 2) {
        goto block_9;
    }
    if (temp_3 == 3) {
        goto block_10;
    }
    return 1;
block_7:
    return func_0015A2D4__0015C910(arg0, fparg0);
block_8:
    return func_0015A6EC__0015C910(arg0, fparg0);
block_9:
    return func_0015B624__0015C910(arg0, fparg0);
block_10:
    return func_0015C548__0015C910(arg0, fparg0);
}

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A200);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A22C);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A230);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A234);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A238);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A23C);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", D_0062A240);

INCLUDE_RODATA("asm/nonmatchings/cod/0015A050", jtbl_0062A250);
