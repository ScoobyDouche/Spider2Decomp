#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00461C7C);

extern "C" s32 func_003BABC0__00461DB0(void *) __asm__("func_003BABC0");
extern "C" M2C_UNK func_003BC34C__00461DB0(s32) __asm__("func_003BC34C");

extern "C" void func_00461DB0(s32 arg0) {
    if (func_003BABC0__00461DB0(arg0) != 0) {
        func_003BC34C__00461DB0(func_003BABC0__00461DB0(arg0));
    }
}

extern "C" M2C_UNK func_003BABC0();

extern "C" void func_00461DEC(void) {
    func_003BABC0();
}

struct Unk00461E08_0;
struct Unk00461E08_0 {
    char pad0[0x4];
    int f4;
};

extern "C" void func_00461E08(Unk00461E08_0* a4, int a5) {
    a4->f4 = a5;
}

struct Unk00461E10_0;
struct Unk00461E10_0 {
    char pad0[0x10];
    float f10;
};

extern "C" float func_00461E10(Unk00461E10_0* a4) {
    return a4->f10;
}

INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00461E18);

/* m2c --context */
extern "C" void func_00461E94__00461E78(s32, f32) __asm__("func_00461E94");
extern "C" void func_00461E78(void *arg0) {
    func_00461E94__00461E78((s32) arg0, 0.0f);
}

/* m2c --context */
extern "C" s32 func_003BABC0__00461E94(void *) __asm__("func_003BABC0");
extern "C" void func_003BC080__00461E94(void *, f32) __asm__("func_003BC080");
extern "C" void func_00461E94(s32 arg0, f32 fparg0) {
    if (func_003BABC0__00461E94((void *) arg0) != 0) {
        func_003BC080__00461E94(func_003BABC0__00461E94((void *) arg0), fparg0);
    }
}

/* m2c --context */
extern "C" void func_00461EFC__00461EE0(void *, s32, f32) __asm__("func_00461EFC");
extern "C" void func_00461EE0(void *arg0, s32 arg1) {
    func_00461EFC__00461EE0(arg0, arg1, 0.0f);
}

INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00461EFC);

INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00461FF8);

extern "C" M2C_UNK func_003BBF60(s32, s32);
extern "C" M2C_UNK func_00457E60(s32);

extern "C" M2C_UNK func_003BABC0__c73(void *) __asm__("func_003BABC0");
extern "C" void func_004621AC(void *arg0) {
    func_00457E60(arg0 + 0x30);
    if (func_003BABC0__c73(arg0) != 0) {
        func_003BBF60(func_003BABC0__c73(arg0), M2C_FIELD(arg0, s32 *, 0x30));
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BABC0__004621FC(void *) __asm__("func_003BABC0");
extern "C" f32 func_003BC4E4__004621FC(void *) __asm__("func_003BC4E4");
extern "C" M2C_UNK func_0043F7AC__004621FC(s32, M2C_UNK, f32, f32, f32) __asm__("func_0043F7AC");

extern "C" void func_004621FC(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 temp_2;

    temp_2 = func_003BABC0__004621FC((void *) arg0);
    if (temp_2 != 0) {
        func_0043F7AC__004621FC(arg0 + 8, 0, func_003BC4E4__004621FC((void *) temp_2), fparg1, fparg0);
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_004621FC);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BABC0__00462260(void *) __asm__("func_003BABC0");
extern "C" f32 func_003BC4E4__00462260(void *) __asm__("func_003BC4E4");
extern "C" void func_0043F7AC__00462260(s32, s32, f32, f32, f32) __asm__("func_0043F7AC");

extern "C" void func_00462260(s32 arg0, f32 fparg0) {
    s32 temp_2;

    temp_2 = func_003BABC0__00462260((void *) arg0);
    if (!(temp_2 != 0)) {
        return;
    }
    func_0043F7AC__00462260(arg0 + 8, 0, func_003BC4E4__00462260((void *) temp_2), 0.0f, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_00462260);
#endif

#ifdef NON_MATCHING
/* equivalent: eq 64/64 seeds, cover 1.00 */
/* m2c --context */
extern "C" s32 func_003BABC0__004622B8(void *) __asm__("func_003BABC0");
extern "C" void func_003BC164__004622B8(void *) __asm__("func_003BC164");
extern "C" s32 func_003BC774__004622B8(void *) __asm__("func_003BC774");
extern "C" void func_0043F7AC__004622B8(s32, s32, f32, f32, f32) __asm__("func_0043F7AC");

extern "C" void func_004622B8(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 temp_2;

    temp_2 = func_003BABC0__004622B8((void *) arg0);
    if (!(temp_2 != 0)) {
        return;
    }
    if (func_003BC774__004622B8((void *) temp_2) != 3) {
        func_003BC164__004622B8((void *) temp_2);
    }
    func_0043F7AC__004622B8(arg0 + 8, 0, 0.0f, fparg1, fparg0);
}
#else
INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_004622B8);
#endif

INCLUDE_ASM("asm/nonmatchings/cod/00461C7C", func_0046233C);

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608F00;
extern "C" M2C_UNK func_0046233C;

extern "C" void func_00462414(void) {
    D_00608F00 = func_0042047C(&func_0046233C);
}

extern "C" void func_0046243C(void) {
}

extern "C" void func_00462444(void) {
}

INCLUDE_RODATA("asm/nonmatchings/cod/00461C7C", D_0066B460);

INCLUDE_RODATA("asm/nonmatchings/cod/00461C7C", D_0066B480);

INCLUDE_RODATA("asm/nonmatchings/cod/00461C7C", D_0066B488);
