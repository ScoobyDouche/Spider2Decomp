#include "common.h"

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_00289CB4);

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A21C);

struct Unk0028A898_0;
struct Unk0028A898_1;
struct Unk0028A898_2;
struct Unk0028A898_0 {
    char pad0[0x7B8];
    int f7B8;
};
struct Unk0028A898_1 {
    char pad0[0x138];
    Unk0028A898_0* f138;
};
struct Unk0028A898_2 {
    Unk0028A898_1* f0;
};
extern "C" Unk0028A898_2 D_00608314;

extern "C" int func_0028A898(void) {
    return (&D_00608314)->f0->f138->f7B8;
}

extern "C" void *D_00608314__0028A8AC __asm__("D_00608314");
extern "C" s32 func_0028A8AC(void)
{
  return *((s32 *) (((s8 *) (*((void **) (((s8 *) D_00608314__0028A8AC) + 0x138)))) + 0x7BC));
}

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A8C0);

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A950);

INCLUDE_ASM("asm/nonmatchings/cod/00289CB4", func_0028A9A8);
