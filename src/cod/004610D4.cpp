#include "common.h"
#include "m2c_macros.h"

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004610D4);

extern "C" void func_00461164(void) {
}

extern "C" void func_0046116C(void) {
}

extern "C" void func_00461174(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046117C);

extern "C" void func_0046120C(void) {
}

extern "C" void func_00461214(void) {
}

extern "C" void func_0046121C(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461224);

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608ED8;
extern "C" M2C_UNK func_00461224;

extern "C" void func_00461288(void) {
    D_00608ED8 = func_0042047C(&func_00461224);
}

extern "C" void func_004612B0(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004612B8);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004613C4);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046151C);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_004616AC);

struct Unk00461760_0;
struct Unk00461760_0 {
    int f0;
};
extern "C" Unk00461760_0 D_00608EE4;

extern "C" int func_00461760(void) {
    return (&D_00608EE4)->f0;
}

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046176C);

/* m2c --context */
extern "C" void func_003AA0FC__004617D0(void *, s32, s32, s32) __asm__("func_003AA0FC");
extern "C" void func_004616AC__004617D0(void) __asm__("func_004616AC");
extern "C" void *D_005E2710__004617D0 __asm__("D_005E2710");
extern "C" s32 D_00608EE0__004617D0 __asm__("D_00608EE0");
extern "C" s32 D_00608EE8__004617D0 __asm__("D_00608EE8");

extern "C" void func_004617D0() {
    func_003AA0FC__004617D0(D_005E2710__004617D0, D_00608EE8__004617D0, 0, 1);
    D_00608EE0__004617D0 = 1;
    func_004616AC__004617D0();
}

extern "C" s32 func_0042047C(M2C_UNK *);
extern "C" s32 D_00608EDC;
extern "C" M2C_UNK func_004617D0__ext __asm__("func_004617D0");

extern "C" void func_00461810(void) {
    D_00608EDC = func_0042047C(&func_004617D0__ext);
}

extern "C" void func_00461838(void) {
}

extern "C" void func_00461840(void) {
}

extern "C" void func_00461848(void) {
}

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461850);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461904);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_0046198C);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461A10);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461B7C);

INCLUDE_ASM("asm/nonmatchings/cod/004610D4", func_00461C38);
